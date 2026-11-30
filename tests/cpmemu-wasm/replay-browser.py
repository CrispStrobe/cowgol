#!/usr/bin/env python3
"""Replay an external CP/M corpus in a browser page and dedicated workers.

Use an external process deadline: a synchronous WASM run cannot be interrupted
by a timer on the same page. CI invokes this script through a 90-second timeout.
Fixture files stay outside the public compiler checkout and are served only by
the explicitly configured loopback /fixtures/ route.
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
    def __init__(self, *args, bundle, manifest, **kwargs):
        self.bundle = bundle
        self.manifest = manifest
        super().__init__(*args, **kwargs)

    def log_message(self, *args):
        pass

    def do_GET(self):
        request_path = unquote(urlsplit(self.path).path)
        if request_path == '/__test__':
            data = b'<!doctype html><meta charset=utf-8><title>CP/M WASM replay qualification</title>'
            content_type = 'text/html; charset=utf-8'
        else:
            file_path = None
            if request_path == '/manifest.json':
                file_path = self.manifest
            elif request_path in ('/harness/replay.mjs', '/harness/replay-worker.mjs'):
                file_path = HERE / request_path.rsplit('/', 1)[-1]
            else:
                for route, directory in (('/bundle/', self.bundle), ('/fixtures/', self.manifest.parent)):
                    if request_path.startswith(route):
                        candidate = (directory / request_path[len(route):]).resolve()
                        if candidate.is_relative_to(directory):
                            file_path = candidate
                        break
            if file_path is None or not file_path.is_file():
                self.send_error(404)
                return
            data = file_path.read_bytes()
            content_type = {'.mjs': 'text/javascript', '.wasm': 'application/wasm'}.get(
                file_path.suffix, mimetypes.guess_type(str(file_path))[0] or 'application/octet-stream')
        self.send_response(200)
        self.send_header('Content-Type', content_type)
        self.send_header('Content-Length', str(len(data)))
        self.send_header('Cache-Control', 'no-store')
        self.end_headers()
        self.wfile.write(data)


PAGE_QUALIFICATION = r"""async () => {
    const hostUrl = new URL('/bundle/cpm-host.mjs', location.origin).href;
    const wasmUrl = new URL('/bundle/cpmemu.wasm', location.origin).href;
    const manifestUrl = new URL('/manifest.json', location.origin).href;
    const assetRoot = new URL('/fixtures/', location.origin).href;
    const workerUrl = '/harness/replay-worker.mjs';
    const {runCpmWasm} = await import(hostUrl);
    const {replayCpmCorpus, sha256} = await import('/harness/replay.mjs');
    async function fetchBytes(url) {
        const response = await fetch(url);
        if (!response.ok) throw new Error(`fetch failed (${response.status}): ${url}`);
        return new Uint8Array(await response.arrayBuffer());
    }
    function inWorker(kind) {
        return new Promise((resolve, reject) => {
            const worker = new Worker(workerUrl, {type: 'module'});
            const timer = setTimeout(() => {worker.terminate(); reject(new Error('CP/M worker deadline'));}, 45000);
            const finish = error => {clearTimeout(timer); worker.terminate(); if (error) reject(error);};
            worker.onerror = event => finish(new Error(event.message || 'CP/M worker failed'));
            worker.onmessage = ({data}) => {
                finish();
                if (data.error) reject(new Error(data.error)); else resolve(data);
            };
            worker.postMessage({kind, hostUrl, wasmUrl, manifestUrl, assetRoot});
        });
    }
    const manifestBytes = await fetchBytes(manifestUrl);
    const manifest = JSON.parse(new TextDecoder().decode(manifestBytes));
    const page = await replayCpmCorpus(manifest, {
        run: runCpmWasm,
        wasmBinary: await fetchBytes(wasmUrl),
        loadAsset: relative => fetchBytes(new URL(relative, assetRoot)),
    });
    page.manifest = {bytes: manifestBytes.length, sha256: await sha256(manifestBytes)};
    const worker = (await inWorker('replay')).result;
    if (JSON.stringify(page) !== JSON.stringify(worker)) throw new Error('page/worker replay receipt mismatch');
    let heartbeatTicks = 0;
    await new Promise((resolve, reject) => {
        const stuck = new Worker(workerUrl, {type: 'module'});
        let heartbeat;
        let stop;
        let ready = false;
        const deadline = setTimeout(() => finish(new Error('infinite CP/M worker did not start')), 10000);
        function finish(error) {
            clearTimeout(deadline); clearTimeout(stop); clearInterval(heartbeat); stuck.terminate();
            if (error) reject(error); else resolve();
        }
        stuck.onerror = event => finish(new Error(event.message || 'infinite CP/M worker failed'));
        stuck.onmessage = ({data}) => {
            if (data.error || data.ready !== true || ready) {
                finish(new Error(data.error || 'bad CP/M loop handshake'));
                return;
            }
            ready = true;
            heartbeat = setInterval(() => {++heartbeatTicks;}, 10);
            stop = setTimeout(() => {
                if (!heartbeatTicks) finish(new Error('parent did not remain responsive'));
                else finish();
            }, 120);
        };
        stuck.postMessage({kind: 'loop', hostUrl, wasmUrl});
    });
    const recovered = await inWorker('return');
    if (recovered.status !== 0 || recovered.stdout.length || recovered.stderr.length ||
        recovered.files.length || !Number.isSafeInteger(recovered.steps) || recovered.steps < 1) {
        throw new Error('fresh CP/M worker did not recover after cancellation');
    }
    return {
        pageRuns: page.executions, workerRuns: worker.executions,
        positiveCasesPassedPerContext: page.positiveCasesPassed,
        negativeControlsDetectedPerContext: page.negativeControlsDetected,
        pageWorkerReceiptsEqual: true,
        mainThreadResponsive: heartbeatTicks > 0, heartbeatTicks,
        infiniteWorkerEnteredGuest: true, infiniteWorkerTerminated: true,
        freshWorkerPassed: true, freshWorker: recovered,
        page, worker,
    };
}"""


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--bundle', required=True, type=Path)
    parser.add_argument('--manifest', required=True, type=Path)
    parser.add_argument('--browser', choices=('chromium', 'firefox', 'webkit'), default='chromium')
    parser.add_argument('--output', required=True, type=Path)
    parser.add_argument('--executable', help='optional installed browser executable')
    args = parser.parse_args()
    bundle, manifest = args.bundle.resolve(), args.manifest.resolve()
    for required in (bundle / 'cpm-host.mjs', bundle / 'cpmemu.mjs', bundle / 'cpmemu.wasm', manifest):
        if not required.is_file():
            parser.error(f'required input does not exist: {required}')
    from playwright.sync_api import sync_playwright

    server = ThreadingHTTPServer(('127.0.0.1', 0), partial(Handler, bundle=bundle, manifest=manifest))
    thread = threading.Thread(target=server.serve_forever, daemon=True)
    thread.start()
    try:
        with sync_playwright() as playwright:
            options = {'headless': True}
            if args.executable:
                options['executable_path'] = args.executable
            browser = getattr(playwright, args.browser).launch(**options)
            try:
                page = browser.new_page()
                page.set_default_timeout(45000)
                page.goto(f'http://127.0.0.1:{server.server_port}/__test__')
                result = page.evaluate(PAGE_QUALIFICATION)
                receipt = {'schemaVersion': 1, 'browser': args.browser, 'version': browser.version, **result}
            finally:
                browser.close()
    finally:
        server.shutdown()
        server.server_close()
        thread.join(timeout=5)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(receipt, indent=2) + '\n')
    print(json.dumps({key: value for key, value in receipt.items() if key not in ('page', 'worker')}, indent=2))


if __name__ == '__main__':
    main()
