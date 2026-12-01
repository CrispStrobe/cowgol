#!/usr/bin/env python3
"""Run the portable host in an actual browser page and a dedicated worker.

Requires Playwright and its selected browser. No SDK is needed for the pinned
fixtures. --artifact-root tests newly built bundles, including their copied host.
"""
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
            self.wfile.write(b"<!doctype html><meta charset=utf-8><title>Cowgol WASM qualification</title>")
        else:
            super().do_GET()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--browser", choices=("chromium", "firefox", "webkit"), default="chromium")
    parser.add_argument("--executable", help="optional installed browser executable")
    parser.add_argument("--artifact-root", type=Path, help="fresh target artifacts, inside the repository")
    parser.add_argument("--output", type=Path, help="optional JSON qualification receipt")
    args = parser.parse_args()
    from playwright.sync_api import sync_playwright

    target = args.artifact_root.resolve() if args.artifact_root else ROOT / "tests/brickwright-wasm/fixtures/cowgol-applications"
    relative = target.relative_to(ROOT).as_posix()
    host = relative + "/wasm32-wasi/application-host.mjs" if args.artifact_root else "rt/cgen-wasm/application-host.mjs"
    server = ThreadingHTTPServer(("127.0.0.1", 0), partial(Handler, directory=str(ROOT)))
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
                page.set_default_timeout(30000)
                page.goto(f"http://127.0.0.1:{server.server_port}/__cowgol_test__")
                result = page.evaluate("""async ({assetPath, hostPath}) => {
                    const hostUrl = new URL(hostPath, location.origin + '/').href;
                    const assetRoot = new URL(assetPath + '/', location.origin + '/').href;
                    const {runCowgolWasm} = await import(hostUrl);
                    const {qualifyApplications} = await import('/tests/brickwright-wasm/application-scenarios.mjs');
                    const {qualifyResourceLimits} = await import('/tests/brickwright-wasm/application-resource-scenarios.mjs');
                    const {qualifyManagedWorkers} = await import('/tests/brickwright-wasm/application-managed-scenarios.mjs');
                    const runtimeUrl = new URL('./application-worker.mjs', hostUrl).href;
                    const {createCowgolWorkerRunner} = await import(runtimeUrl);
                    const workerUrl = '/tests/brickwright-wasm/application-worker.mjs';
                    const inWorker = data => new Promise((resolve, reject) => {
                        const worker = new Worker(workerUrl, {type: 'module'});
                        const timer = setTimeout(() => {worker.terminate(); reject(new Error('worker deadline'));}, 10000);
                        worker.onerror = event => {clearTimeout(timer); worker.terminate(); reject(new Error(event.message));};
                        worker.onmessage = ({data}) => {
                            clearTimeout(timer); worker.terminate();
                            if (data.error) reject(new Error(data.error)); else resolve(data);
                        };
                        worker.postMessage({...data, hostUrl, assetRoot});
                    });
                    const main = await qualifyApplications(runCowgolWasm, async target => {
                        const response = await fetch(new URL(target + '/program.wasm', assetRoot));
                        if (!response.ok) throw new Error('fixture fetch failed: ' + response.status);
                        return new Uint8Array(await response.arrayBuffer());
                    });
                    const worker = await inWorker({kind: 'applications'});
                    if (JSON.stringify(main) !== JSON.stringify(worker.result)) throw new Error('page/worker result mismatch');
                    const resourceLimits = await qualifyResourceLimits(runCowgolWasm);
                    const resourceWorker = await inWorker({kind: 'resources'});
                    if (JSON.stringify(resourceLimits) !== JSON.stringify(resourceWorker.result)) throw new Error('resource page/worker mismatch');
                    const managedWorkers = await qualifyManagedWorkers(createCowgolWorkerRunner, onEntered => {
                        const url = new URL('/tests/brickwright-wasm/application-managed-browser-worker.mjs', location.origin);
                        url.searchParams.set('runtime', runtimeUrl);
                        const worker = new Worker(url, {type: 'module'});
                        worker.addEventListener('message', ({data}) => {if (data.entered) onEntered();});
                        return worker;
                    });
                    let heartbeat = false;
                    await new Promise((resolve, reject) => {
                        const stuck = new Worker(workerUrl, {type: 'module'});
                        const deadline = setTimeout(() => {stuck.terminate(); reject(new Error('loop worker did not start'));}, 10000);
                        stuck.onerror = event => {clearTimeout(deadline); stuck.terminate(); reject(new Error(event.message));};
                        stuck.onmessage = ({data}) => {
                            if (!data.ready) {clearTimeout(deadline); stuck.terminate(); reject(new Error(data.error || 'bad handshake')); return;}
                            // The browser's main thread must remain responsive during the loop.
                            setTimeout(() => {heartbeat = true; stuck.terminate(); clearTimeout(deadline); resolve();}, 100);
                        };
                        stuck.postMessage({kind: 'loop', hostUrl});
                    });
                    const recovered = await inWorker({kind: 'text'});
                    if (!heartbeat || recovered.status !== 0 || new TextDecoder().decode(new Uint8Array(recovered.stdout)) !== 'worker recovered\\n') {
                        throw new Error('worker cancellation/recovery failed');
                    }
                    return {programs: main.length, pageRuns: 6, workerRuns: 6, callbackEvents: main[1].events.length,
                        mainThreadResponsive: heartbeat, infiniteWorkerTerminated: true, freshWorkerPassed: true,
                        resourceLimits, managedWorkers};
                }""", {"assetPath": relative, "hostPath": host})
                receipt = {"browser": args.browser, "version": browser.version, "artifactRoot": relative,
                           "host": host, **result}
            finally:
                browser.close()
    finally:
        server.shutdown()
        server.server_close()
        thread.join(timeout=5)
    if args.output:
        args.output.parent.mkdir(parents=True, exist_ok=True)
        args.output.write_text(json.dumps(receipt, indent=2) + "\n")
    print(json.dumps(receipt, indent=2))


if __name__ == "__main__":
    main()
