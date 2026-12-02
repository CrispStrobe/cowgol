#!/usr/bin/env python3
"""Compile real Cowgol in a browser and boot each COM on the existing BW Z80.

The loopback server exposes only the specified bundle, machine, public fixture
and harness directories. An external process deadline must bound synchronous
page execution; CI uses timeout in addition to the worker deadlines below.
"""
import argparse
from functools import partial
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
import json
import mimetypes
from pathlib import Path
import threading
from urllib.parse import unquote, urlsplit

HERE = Path(__file__).resolve().parent


class Handler(BaseHTTPRequestHandler):
    def __init__(self, *args, routes, **kwargs):
        self.routes = routes
        super().__init__(*args, **kwargs)

    def log_message(self, *args):
        pass

    def do_GET(self):
        request = unquote(urlsplit(self.path).path)
        if request == "/__test__":
            data = b"<!doctype html><meta charset=utf-8><title>Cowgol compiler and BW CP/M qualification</title>"
            content_type = "text/html; charset=utf-8"
        else:
            path = None
            for route, directory in self.routes.items():
                if request.startswith(route):
                    candidate = (directory / request[len(route):]).resolve()
                    if candidate.is_relative_to(directory):
                        path = candidate
                    break
            if path is None or not path.is_file():
                self.send_error(404)
                return
            data = path.read_bytes()
            content_type = {".mjs": "text/javascript", ".js": "text/javascript",
                            ".wasm": "application/wasm"}.get(
                path.suffix, mimetypes.guess_type(str(path))[0] or "application/octet-stream")
        self.send_response(200)
        self.send_header("Content-Type", content_type)
        self.send_header("Content-Length", str(len(data)))
        self.send_header("Cache-Control", "no-store")
        self.end_headers()
        self.wfile.write(data)


PAGE = r"""async (packageVariant) => {
  const {loadEnvironment, qualify, check} = await import('/harness/qualification.mjs');
  const config = {
    packageVariant,
    bundleUrl: new URL('/bundle/', location.origin).href,
    boardUrl: new URL('/board/', location.origin).href,
    manifestUrl: new URL('/fixtures/manifest.json', location.origin).href,
  };
  const workerUrl = '/harness/browser-worker.mjs';
  function inWorker(kind) {
    return new Promise((resolve, reject) => {
      const worker = new Worker(workerUrl, {type: 'module'});
      const timer = setTimeout(() => finish(new Error('CP/M compiler worker deadline')), 60000);
      let settled = false;
      function finish(error, result) {
        if (settled) return;
        settled = true;
        clearTimeout(timer); worker.terminate();
        if (error) reject(error); else resolve(result);
      }
      worker.onerror = event => finish(new Error(event.message || 'worker failed'));
      worker.onmessage = ({data}) => finish(data.error ? new Error(data.error) : null, data.result);
      worker.postMessage({kind, config});
    });
  }
  const environment = await loadEnvironment(config);
  const page = await qualify(environment);
  const worker = await inWorker('qualify');
  check(JSON.stringify(page) === JSON.stringify(worker), 'page/worker receipts differ');
  let heartbeatTicks = 0;
  await new Promise((resolve, reject) => {
    const stuck = new Worker(workerUrl, {type: 'module'});
    let heartbeat, stop;
    let entered = false;
    let settled = false;
    const deadline = setTimeout(() => finish(new Error('infinite guest did not start')), 30000);
    function finish(error) {
      if (settled) return;
      settled = true;
      clearTimeout(deadline); clearTimeout(stop); clearInterval(heartbeat); stuck.terminate();
      if (error) reject(error); else resolve();
    }
    stuck.onerror = event => finish(new Error(event.message || 'loop worker failed'));
    stuck.onmessage = ({data}) => {
      if (data.error || data.entered !== true || entered) {
        finish(new Error(data.error || 'invalid entered-guest handshake'));
        return;
      }
      entered = true;
      heartbeat = setInterval(() => {++heartbeatTicks;}, 10);
      stop = setTimeout(() => finish(heartbeatTicks > 0 ? null : new Error('parent event loop was blocked')), 120);
    };
    stuck.postMessage({kind: 'loop', config});
  });
  const recovered = await inWorker('recover');
  check(recovered.stdout === '42\r\n', 'fresh worker recovery failed');
  return {pageRuns: page.executions, workerRuns: worker.executions,
    pageWorkerReceiptsEqual: true, parentResponsive: heartbeatTicks > 0, heartbeatTicks,
    guestEnteredLoop: true, workerTerminated: true, freshWorkerPassed: true,
    page, worker, recovered};
}"""


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--bundle", required=True, type=Path)
    parser.add_argument("--board", required=True, type=Path)
    parser.add_argument("--manifest", required=True, type=Path)
    parser.add_argument("--browser", choices=("chromium", "firefox", "webkit"), default="chromium")
    parser.add_argument("--output", required=True, type=Path)
    parser.add_argument("--executable")
    parser.add_argument("--package-variant", choices=("production", "reference"), default="production")
    args = parser.parse_args()
    bundle, board, manifest = args.bundle.resolve(), args.board.resolve(), args.manifest.resolve()
    if manifest.name != "manifest.json":
        parser.error("the native reference manifest must be named manifest.json")
    for path in (bundle / "cowgol-cpm.mjs", bundle / "board-host.mjs",
                 board / "src/cpm-system.js", manifest):
        if not path.is_file():
            parser.error(f"missing input: {path}")
    from playwright.sync_api import sync_playwright
    routes = {"/bundle/": bundle, "/board/": board, "/fixtures/": manifest.parent, "/harness/": HERE}
    server = ThreadingHTTPServer(("127.0.0.1", 0), partial(Handler, routes=routes))
    thread = threading.Thread(target=server.serve_forever, daemon=True)
    thread.start()
    try:
        with sync_playwright() as playwright:
            options = {"headless": True}
            if args.executable:
                options["executable_path"] = args.executable
            browser = getattr(playwright, args.browser).launch(**options)
            try:
                page = browser.new_page()
                page.set_default_timeout(60000)
                page.goto(f"http://127.0.0.1:{server.server_port}/__test__")
                result = page.evaluate(PAGE, args.package_variant)
                receipt = {"schemaVersion": 1, "environment": "browser", "browser": args.browser,
                           "version": browser.version, **result}
            finally:
                browser.close()
    finally:
        server.shutdown()
        server.server_close()
        thread.join(timeout=5)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(receipt, indent=2) + "\n")
    print(json.dumps({key: value for key, value in receipt.items()
                      if key not in ("page", "worker", "recovered")}, indent=2))


if __name__ == "__main__":
    main()
