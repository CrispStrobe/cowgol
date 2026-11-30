#!/usr/bin/env python3
"""Qualify one compiler payload in a real browser page and dedicated worker."""
import argparse
from functools import partial
from http.server import SimpleHTTPRequestHandler, ThreadingHTTPServer
import json
from pathlib import Path
import threading

ROOT = Path(__file__).resolve().parents[2]


class Handler(SimpleHTTPRequestHandler):
    def log_message(self, *args):
        pass

    def do_GET(self):
        if self.path == "/__cowgol_test__":
            self.send_response(200)
            self.send_header("Content-Type", "text/html; charset=utf-8")
            self.end_headers()
            self.wfile.write(b"<!doctype html><meta charset=utf-8><title>Cowgol compiler profiles</title>")
        else:
            super().do_GET()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("directory", type=Path)
    parser.add_argument("--browser", choices=("chromium", "firefox", "webkit"), default="chromium")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    from playwright.sync_api import sync_playwright

    api = "/" + args.directory.resolve().relative_to(ROOT).as_posix() + "/cowgol.mjs"
    server = ThreadingHTTPServer(("127.0.0.1", 0), partial(Handler, directory=str(ROOT)))
    thread = threading.Thread(target=server.serve_forever, daemon=True)
    thread.start()
    try:
        with sync_playwright() as playwright:
            browser = getattr(playwright, args.browser).launch(headless=True)
            try:
                page = browser.new_page()
                page.set_default_timeout(60000)
                page.goto(f"http://127.0.0.1:{server.server_port}/__cowgol_test__")
                result = page.evaluate("""async apiPath => {
                    const apiUrl = new URL(apiPath, location.origin).href;
                    const {qualifyCompilerProfiles, profileCases} = await import('/tests/brickwright-wasm/compiler-profile-scenarios.mjs');
                    const runtime = await fetch(new URL('./runtime.json', apiUrl)).then(response => response.json());
                    const main = await qualifyCompilerProfiles(await import(apiUrl), {}, runtime);
                    const worker = await new Promise((resolve, reject) => {
                        const worker = new Worker('/tests/brickwright-wasm/compiler-profile-worker.mjs', {type: 'module'});
                        const timer = setTimeout(() => {worker.terminate(); reject(new Error('compiler worker deadline'));}, 60000);
                        worker.onerror = event => {clearTimeout(timer); worker.terminate(); reject(new Error(event.message));};
                        worker.onmessage = ({data}) => {
                            clearTimeout(timer); worker.terminate();
                            if (data.error) reject(new Error(data.error)); else resolve(data);
                        };
                        worker.postMessage({apiUrl});
                    });
                    if (JSON.stringify(main) !== JSON.stringify(worker)) throw new Error('page/worker output mismatch');
                    return {main, worker: worker.summary, cases: profileCases};
                }""", api)
                receipt = {"browser": args.browser, "version": browser.version,
                           "page": result["main"]["summary"], "worker": result["worker"]}
            finally:
                browser.close()
    finally:
        server.shutdown()
        server.server_close()
        thread.join(timeout=5)
    args.output.mkdir(parents=True, exist_ok=True)
    for generated in result["main"]["results"]:
        (args.output / (generated["name"] + ".c")).write_text(generated["c"])
    (args.output / "cases.json").write_text(json.dumps(result["cases"], indent=2) + "\n")
    (args.output / "receipt.json").write_text(json.dumps(receipt, indent=2) + "\n")
    print(json.dumps(receipt, indent=2))


if __name__ == "__main__":
    main()
