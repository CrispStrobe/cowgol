#!/usr/bin/env python3
"""Run the actual Cowgol/CrispLLVM Wasm chain in a page and module workers."""
import argparse
from functools import partial
import hashlib
from http.server import SimpleHTTPRequestHandler, ThreadingHTTPServer
import json
from pathlib import Path
import subprocess
import sys
import threading
from urllib.parse import unquote, urlsplit

ROOT = Path(__file__).resolve().parents[2]


def sha256(value):
    return hashlib.sha256(value).hexdigest()


class Handler(SimpleHTTPRequestHandler):
    roots = {}

    def log_message(self, *args):
        pass

    def translate_path(self, path):
        requested = unquote(urlsplit(path).path)
        for prefix, root in self.roots.items():
            if requested.startswith(prefix):
                result = (root / requested[len(prefix):]).resolve()
                if not result.is_relative_to(root):
                    return str(ROOT / ".missing-request")
                return str(result)
        return super().translate_path(path)

    def do_GET(self):
        if self.path == "/__portable_test__":
            self.send_response(200)
            self.send_header("Content-Type", "text/html; charset=utf-8")
            self.end_headers()
            self.wfile.write(b'<!doctype html><meta charset=utf-8><link rel="icon" href="data:,"><title>Cowgol portable WASI qualification</title>')
        else:
            super().do_GET()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--cowgol", type=Path, required=True)
    parser.add_argument("--package", type=Path, required=True)
    parser.add_argument("--reference", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--browser", choices=("chromium", "firefox", "webkit"), required=True)
    parser.add_argument("--executable")
    parser.add_argument("--browser-arg", action="append", default=[])
    parser.add_argument("--development-runtime", type=Path)
    parser.add_argument("--source-commit")
    args = parser.parse_args()
    from playwright.sync_api import sync_playwright

    compiler_bytes = (args.cowgol / "manifest.json").read_bytes()
    compiler = json.loads(compiler_bytes)
    if args.source_commit and compiler["sourceCommit"] != args.source_commit:
        raise ValueError("Cowgol compiler source pin mismatch")
    if compiler.get("sourceDirty") or compiler["target"] != "wasm-tools":
        raise ValueError("Cowgol requires a clean compiler package")
    for row in compiler["files"]:
        content = (args.cowgol / row["path"]).read_bytes()
        if len(content) != row["size"] or sha256(content) != row["sha256"]:
            raise ValueError("Cowgol compiler package mismatch: " + row["path"])
    pin = json.loads((ROOT / "scripts/crispllvm-package.json").read_bytes())
    if sha256((args.package / "manifest.json").read_bytes()) != pin["manifestSha256"]:
        raise ValueError("CrispLLVM manifest pin mismatch")
    reference = json.loads(args.reference.read_bytes())
    if reference["cowgolSourceCommit"] != compiler["sourceCommit"]:
        raise ValueError("compiler and native reference source mismatch")
    source_commit = subprocess.check_output(["git", "-C", str(ROOT), "rev-parse", "HEAD"], text=True).strip()
    # This independent oracle supplies expected arithmetic sources and outcomes;
    # it does not compile Cowgol or provide a browser compilation service.
    arithmetic = json.loads(subprocess.check_output(
        [sys.executable, str(ROOT / "tests/crispllvm/arithmetic-fixtures.py")], text=True))
    reference_expectation = {"sourceCommit": source_commit, "cowgolSourceCommit": compiler["sourceCommit"],
                             "arithmetic": arithmetic, "oracleSources": {path: sha256((ROOT / path).read_bytes()) for path in [
                                 "tests/crispllvm/arithmetic-fixtures.py", "tests/test_cgen_division.py"]}}
    context = {"cowgol": "/__cowgol__/", "package": "/__crispllvm__/",
               "cowgolManifestSha256": sha256(compiler_bytes), "cowgolSourceCommit": compiler["sourceCommit"],
               "manifestSha256": pin["manifestSha256"]}
    Handler.roots = {"/__cowgol__/": args.cowgol.resolve(), "/__crispllvm__/": args.package.resolve(),
                     "/__reference__/": args.reference.resolve().parent}
    if args.development_runtime:
        context["developmentRuntime"] = "/__development_runtime__/"
        Handler.roots["/__development_runtime__/"] = args.development_runtime.resolve()
    server = ThreadingHTTPServer(("127.0.0.1", 0), partial(Handler, directory=str(ROOT)))
    thread = threading.Thread(target=server.serve_forever, daemon=True)
    thread.start()
    report = {"schema": "cowgol-crispllvm-browser-qualification/1", "pass": False,
              "browser": args.browser, "sourceCommit": source_commit, "cowgolSourceCommit": compiler["sourceCommit"],
              "cowgolManifestSha256": sha256(compiler_bytes), "crispllvmManifestSha256": pin["manifestSha256"],
              "referenceSha256": sha256(args.reference.read_bytes()),
              "developmentRuntime": bool(args.development_runtime), "browserArgs": args.browser_arg,
              "sources": {str(path.relative_to(ROOT)): sha256(path.read_bytes()) for path in [
                  Path(__file__).resolve(), ROOT / "tests/crispllvm/portable-browser-loader.mjs",
                  ROOT / "tests/crispllvm/portable-browser-worker.mjs", ROOT / "tests/crispllvm/portable-scenarios.mjs",
                  ROOT / "tests/crispllvm/portable-reference.mjs", ROOT / "tests/crispllvm/fixtures.mjs",
                  ROOT / "tests/crispllvm/arithmetic-fixtures.py", ROOT / "tests/test_cgen_division.py"]}}
    if args.development_runtime:
        report["developmentRuntimeFiles"] = {name: sha256((args.development_runtime / name).read_bytes()) for name in [
            "crispllvm.mjs", "crispllvm-compiler.mjs", "crispllvm-compiler-worker.mjs"]}
    offline = {phase: {"requests": 0, "windows": 0, "urls": []} for phase in ("page", "worker")}
    report["offlineCompilationAndExecution"] = offline
    report["offlineScope"] = "browser-context request denial after each bulk page/worker preload; lifecycle loads remain online"
    network = {"phase": None}

    def network_gate(_source, phase, blocked):
        if phase not in offline or not isinstance(blocked, bool):
            raise ValueError("invalid compiler network gate")
        if blocked:
            if network["phase"] is not None:
                raise ValueError("compiler network gate already active")
            network["phase"] = phase
            offline[phase]["windows"] += 1
        else:
            if network["phase"] != phase:
                raise ValueError("compiler network gate phase mismatch")
            network["phase"] = None
            if offline[phase]["requests"]:
                raise ValueError(f"{phase} compiler attempted network requests after preload")

    def route_request(route):
        phase = network["phase"]
        if phase is None:
            route.continue_()
        else:
            offline[phase]["requests"] += 1
            if len(offline[phase]["urls"]) < 8:
                offline[phase]["urls"].append(route.request.url)
            route.abort()
    try:
        with sync_playwright() as playwright:
            options = {"headless": True}
            if args.browser_arg:
                options["args"] = args.browser_arg
            if args.executable:
                options["executable_path"] = args.executable
            browser = getattr(playwright, args.browser).launch(**options)
            try:
                report["version"] = browser.version
                browser_context = browser.new_context(service_workers="block")
                browser_context.route("**/*", route_request)
                browser_context.expose_binding("__qualificationNetworkGate", network_gate)
                page = browser_context.new_page()
                page.set_default_timeout(600000)
                page.goto(f"http://127.0.0.1:{server.server_port}/__portable_test__")
                result = page.evaluate("""async ({context, referenceUrl, referenceExpectation}) => {
                    const {loadPortableBrowser} = await import('/tests/crispllvm/portable-browser-loader.mjs');
                    const {qualifyPortable, qualifyPortableLifecycle} = await import('/tests/crispllvm/portable-scenarios.mjs');
                    const {validatePortableReference} = await import('/tests/crispllvm/portable-reference.mjs');
                    const reference = await fetch(referenceUrl).then(response => response.json());
                    validatePortableReference(reference, referenceExpectation);
                    const services = await loadPortableBrowser(context);
                    let main;
                    await globalThis.__qualificationNetworkGate('page', true);
                    try {
                        main = await qualifyPortable(services, reference, {arithmetic: false, onProgress: async () => {
                            if (globalThis.gc) {await new Promise(resolve => setTimeout(resolve, 0)); globalThis.gc();}
                        }});
                    } finally { await globalThis.__qualificationNetworkGate('page', false); }
                    const worker = await new Promise((resolve, reject) => {
                        const worker = new Worker('/tests/crispllvm/portable-browser-worker.mjs', {type: 'module'});
                        let gated = false, settled = false;
                        const finish = async (error, value) => {
                            if (settled) return;
                            settled = true; clearTimeout(timer); worker.terminate();
                            if (gated) {
                                try {await globalThis.__qualificationNetworkGate('worker', false);}
                                catch (gateError) {error = gateError;}
                            }
                            error ? reject(error) : resolve(value);
                        };
                        const timer = setTimeout(() => {void finish(new Error('portable worker deadline'));}, 600000);
                        worker.onerror = event => {void finish(new Error(event.message));};
                        worker.onmessage = async ({data}) => {
                            if (data.type === 'qualification-preloaded') {
                                try {
                                    await globalThis.__qualificationNetworkGate('worker', true);
                                    gated = true;
                                    if (settled) {await globalThis.__qualificationNetworkGate('worker', false); return;}
                                    worker.postMessage({type: 'qualification-start'});
                                } catch (error) {await finish(error);}
                                return;
                            }
                            await finish(data.error ? new Error(data.error) : null, data.report);
                        };
                        worker.postMessage({qualification: true, context, referenceUrl, referenceExpectation});
                    });
                    if (JSON.stringify(main) !== JSON.stringify(worker)) throw new Error('page/worker output mismatch');
                    let ready;
                    const makeWorker = () => {
                        let readyResolve;
                        ready = new Promise(resolve => {readyResolve = resolve;});
                        const worker = new Worker('/tests/crispllvm/portable-browser-worker.mjs', {type: 'module'});
                        worker.addEventListener('message', ({data}) => {if (data.type === 'qualification-ready') readyResolve();});
                        return worker;
                    };
                    const lifecycle = await qualifyPortableLifecycle({createCowgolWasiCompiler: services.createCowgolWasiCompiler,
                        makeWorker, context, onReady: () => ready, runWasiConsole: services.adapter.runWasiConsole});
                    return {page: main, worker, lifecycle};
                }""", {"context": context, "referenceUrl": "/__reference__/" + args.reference.name,
                        "referenceExpectation": reference_expectation})
                report.update(result)
                if network["phase"] is not None or any(row["requests"] or row["windows"] != 1 for row in offline.values()):
                    raise ValueError("page and worker must complete exactly one request-free compiler execution window")
                report["pass"] = True
            finally:
                browser.close()
    except Exception as error:
        report["error"] = str(error)
        raise
    finally:
        server.shutdown()
        server.server_close()
        thread.join(timeout=5)
        args.output.parent.mkdir(parents=True, exist_ok=True)
        args.output.write_text(json.dumps(report, indent=2) + "\n")
    print(json.dumps({"pass": report["pass"], "browser": report["browser"], "version": report.get("version"),
                      "pageExecutions": len(report["page"]["results"]), "workerExecutions": len(report["worker"]["results"]),
                      "lifecycle": len(report["lifecycle"]), "output": str(args.output)}, indent=2))


if __name__ == "__main__":
    main()
