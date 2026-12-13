#!/usr/bin/env python3
"""Run Cowgol → readable EM → ACK image → full EM interpreter in a real page and worker."""
import argparse
import asyncio
from functools import partial
import hashlib
from http.server import SimpleHTTPRequestHandler, ThreadingHTTPServer
import json
import re
from pathlib import Path
import tempfile
import threading

from wasm_packages import package_identity, verified_runner

HERE = Path(__file__).resolve().parent


class PackageHandler(SimpleHTTPRequestHandler):
    extensions_map = {**SimpleHTTPRequestHandler.extensions_map, ".mjs": "text/javascript",
                      ".wasm": "application/wasm"}

    def end_headers(self):
        # Apply to the page and every worker script. ACK imports verified local
        # interpreter glue from a Blob; package fetches must stay on loopback.
        self.send_header("Content-Security-Policy",
                         "default-src 'none'; script-src 'self' blob: 'wasm-unsafe-eval'; "
                         "worker-src 'self'; connect-src 'self'")
        super().end_headers()

    def log_message(self, *args):
        pass


def check_refusal(refusal, limit, counted=False):
    diagnostic = f"em_int: instruction limit of {limit} exceeded"
    if counted:
        count, pc, size = (refusal.get(field) for field in ("instructionsExecuted", "nextPC", "textBytes"))
        if (type(count) is not int or count != limit or type(pc) is not int or type(size) is not int
                or not 0 <= pc < size):
            raise ValueError(f"invalid counted stop at {limit}")
        diagnostic += f" ({count} executed, next EM PC {pc})"
    elif any(field in refusal for field in ("instructionsExecuted", "nextPC", "textBytes")):
        raise ValueError("unexpected legacy diagnostic fields")
    if (refusal["limit"] != limit or refusal["code"] != "INSTRUCTION_LIMIT" or refusal["exitCode"] != 152
            or refusal["stderr"] != diagnostic + "\n"):
        raise ValueError(f"expected a full EM instruction-limit refusal at {limit}")


def check_source_lines(receipt, model, realm):
    line_modules = receipt["sourceLines"]
    for mode, expected in (("default", []), ("enabled", [4, 7, 8, 9, 10, 11, 13, 14])):
        module = line_modules[mode]
        if module["lines"] != expected or not re.fullmatch("[0-9a-f]{64}", module["emSha256"]):
            raise ValueError(f"{realm}/{model}: unexpected {mode} source lines or module digest: {module}")
    if line_modules["default"]["emSha256"] == line_modules["enabled"]["emSha256"]:
        raise ValueError(f"{realm}/{model}: source-line option produced identical modules")


def check_receipt(receipt, model, realm, stdout, counted=False, require_optimizer=False):
    stdout_sha256 = hashlib.sha256(stdout.encode()).hexdigest()
    if (receipt["realm"] != realm or receipt["model"] != model or receipt["refusedStage"] != "cowfe-" + model
            or not re.fullmatch("[0-9a-f]{64}", receipt["emSha256"])
            or not re.fullmatch("[0-9a-f]{64}", receipt["loopEmSha256"])
            or receipt["emSha256"] == receipt["loopEmSha256"]):
        raise ValueError(f"{realm}/{model}: wrong execution context, model, refusal or EM digest")
    executions = receipt["executions"]
    if [run["optimize"] for run in executions] != [0, 1]:
        raise ValueError(f"{realm}/{model}: expected one -O0 and one -O1 execution")
    if require_optimizer:
        zero, one = executions
        if (type(receipt.get("defaultOptimizerStages")) is not int or receipt["defaultOptimizerStages"] != 0
                or type(zero.get("optimizerStages")) is not int or zero["optimizerStages"] != 0
                or type(one.get("optimizerStages")) is not int or one["optimizerStages"] < 1
                or receipt.get("defaultImageSha256") != zero["imageSha256"]
                or zero["imageSha256"] == one["imageSha256"]):
            raise ValueError(f"{realm}/{model}: incorrect optimizer-stage evidence")
    for run in executions:
        if (run["exitCode"] != 0 or run["stdoutSha256"] != stdout_sha256
                or not re.fullmatch("[0-9a-f]{64}", run["imageSha256"])
                or not re.fullmatch("[0-9a-f]{64}", run["loopImageSha256"])
                or run["imageSha256"] == run["loopImageSha256"]):
            raise ValueError(f"{realm}/{model}: unexpected image, exit or stdout at -O{run['optimize']}")
        recovery = run["recovery"]
        limit = recovery["limit"]
        if (type(limit) is not int or not 1 < limit <= 65536 or recovery["exitCode"] != 0
                or recovery["stdoutSha256"] != stdout_sha256 or run["loopLimit"]["stdout"] != "started\n"
                or not stdout.startswith(run["belowMinimum"]["stdout"])):
            raise ValueError(f"{realm}/{model}: wrong instruction budget, partial output or recovery")
        check_refusal(run["loopLimit"], 10000, counted)
        check_refusal(run["belowMinimum"], limit - 1, counted)


def check_source_debugger(receipt, model, realm, runner_identity, source_sha256):
    rows = receipt.get("sourceDebugger")
    if not isinstance(rows, list) or [row.get("optimize") for row in rows] != [0, 1]:
        raise ValueError(f"{realm}/{model}: missing source debugger optimization matrix")
    expected_trace = [7, 8, 9] + [10, 4, 11, 9] * 3 + [13, 14]
    controls = ["STALE_SOURCE", "STALE_SOURCE", "STALE_BINDING", "STALE_BINDING",
                "INVALID_STATE", "INVALID_REQUEST", "STALE_SOURCE", "INVALID_STATE",
                "STALE_BINDING", "BUSY", "ABORTED", "DISPOSED"]
    for row in rows:
        if (row.get("model") != model or row.get("filename") != "source-lines.cow"
                or row.get("sourceSha256") != source_sha256
                or row.get("statementLines") != [4, 7, 8, 9, 10, 11, 13, 14]
                or row.get("controls") != controls or row.get("runnerIdentity") != runner_identity
                or row.get("exitCode") != 0
                or row.get("stdoutSha256") != hashlib.sha256(b"14\n").hexdigest()
                or row.get("attemptedReplays") != 27 or row.get("completedReplays") != 26):
            raise ValueError(f"{realm}/{model}: incomplete source debugger execution/control receipt")
        for field in ("emSha256", "imageSha256", "originalInputSha256", "originalFileSha256"):
            if not isinstance(row.get(field), str) or not re.fullmatch("[0-9a-f]{64}", row[field]):
                raise ValueError(f"{realm}/{model}: missing debugger {field}")
        if (row["originalInputSha256"] != hashlib.sha256(bytes([0, 255, 128, 10])).hexdigest()
                or row["originalFileSha256"] != hashlib.sha256(bytes([0, 1, 255, 13])).hexdigest()):
            raise ValueError(f"{realm}/{model}: wrong replay input identities")
        trace = row.get("trace", [])
        if ([stop.get("line") for stop in trace] != expected_trace
                or [stop.get("events") for stop in trace] != list(range(1, 18))):
            raise ValueError(f"{realm}/{model}: incorrect 17-event source trace")
        for name, line, event in (("firstBreakpoint", 4, 5), ("repeatedBreakpoint", 4, 9),
                                  ("steppedOut", 11, 10), ("beforeCall", 10, 4),
                                  ("steppedOver", 11, 6), ("recovered", 7, 1)):
            if row.get(name, {}).get("line") != line or row[name].get("events") != event:
                raise ValueError(f"{realm}/{model}: incorrect {name}")
        if (row["steppedOut"]["frame"] <= row["repeatedBreakpoint"]["frame"]
                or row["steppedOver"]["frame"] != row["beforeCall"]["frame"]):
            raise ValueError(f"{realm}/{model}: incorrect caller/callee stepping")
        stages = row.get("optimizerStages")
        if type(stages) is not int or (stages > 0) != (row["optimize"] == 1):
            raise ValueError(f"{realm}/{model}: debugger optimizer evidence is missing")
    if rows[0]["emSha256"] != rows[1]["emSha256"] or rows[0]["imageSha256"] == rows[1]["imageSha256"]:
        raise ValueError(f"{realm}/{model}: source or optimized debugger images are incorrect")


async def qualify(args, url, runner_identity, debug_runner_identity=None):
    from playwright.async_api import async_playwright

    fixture = {"source": (HERE / "edges.test.cow").read_text(), "stdout": (HERE / "edges.good").read_text(),
               "files": {"tests/_framework.coh": (HERE.parent / "_framework.coh").read_text()}}
    counted = args.require_counted_stops or runner_identity is not None
    fixture.update(counted=counted, requireOptimizer=args.require_optimizer_stages,
                   runnerIdentity=runner_identity)
    fixture["loopSource"] = (HERE / "instruction-limit.cow").read_text()
    if args.require_source_lines or args.require_source_debugger:
        fixture["lineSource"] = (HERE / "source-lines.cow").read_text()
    if args.require_source_debugger:
        fixture.update(requireSourceDebugger=True, debugRunnerIdentity=debug_runner_identity)
    if args.stc89_reference:
        catalog = HERE.parents[1] / "examples/brickwright/stc89c52rc.cow"
        fixture["stc89Source"] = catalog.read_text()
        native_sha256 = hashlib.sha256(args.stc89_reference.read_bytes()).hexdigest()
    async with async_playwright() as playwright:
        browser = await getattr(playwright, args.browser).launch(executable_path=args.executable)
        try:
            runs = {}
            for name in ("page", "worker"):
                # Each context has a cold HTTP cache and starts with no workers.
                context = await browser.new_context(service_workers="block")
                page = await context.new_page()
                await page.goto(url)
                receipts = []
                for model in ("em44", "em22"):
                    case = {"worker": name == "worker", "fixture": {**fixture, "model": model}}
                    receipt = await asyncio.wait_for(page.evaluate(
                        "async input => (await import('/browser-chain.mjs')).runInContext(input)", case), 240 if args.require_source_debugger else 120)
                    check_receipt(receipt, model, name, fixture["stdout"], counted,
                                  args.require_optimizer_stages)
                    if runner_identity and receipt.get("sessionControls") != [
                            "UNSUPPORTED_IMAGE_VERSION", "BUSY", "ABORTED", "DISPOSED"]:
                        raise ValueError(f"{name}/{model}: missing standalone session checks")
                    if model == "em22" and args.stc89_reference and receipt.get("stc89EmSha256") != native_sha256:
                        raise ValueError(f"{name}: STC89 catalog EM differs from the native compiler")
                    if args.require_source_lines or args.require_source_debugger:
                        check_source_lines(receipt, model, name)
                    if args.require_source_debugger:
                        check_source_debugger(receipt, model, name, debug_runner_identity,
                                              hashlib.sha256(fixture["lineSource"].encode()).hexdigest())
                    del receipt["realm"]  # Validated above. Compare the portable fields below.
                    receipts.append(receipt)
                runs[name] = receipts
                await context.close()
            if runs["page"] != runs["worker"]:
                raise ValueError("page and worker produced different compiler or execution receipts")
            return {"browser": args.browser, "version": browser.version, **runs}
        finally:
            await browser.close()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--cowgol-package", type=Path, required=True)
    parser.add_argument("--ack-package", type=Path, required=True)
    parser.add_argument("--runner-package", type=Path, help="extracted standalone ACK full-EM Wasm runner")
    parser.add_argument("--runner-revision", help="expected clean source commit for --runner-package")
    parser.add_argument("--cowgol-revision", help="require a clean package built from this commit")
    parser.add_argument("--ack-revision", help="require a clean package built from this commit")
    parser.add_argument("--require-optimizer-stages", action="store_true",
                        help="require genuine omitted/explicit O0 and positive O1 stage traces")
    parser.add_argument("--require-counted-stops", action="store_true",
                        help="require instruction counts, in-range next PCs and exact guest diagnostics")
    parser.add_argument("--require-source-lines", action="store_true",
                        help="check the portable compiler's opt-in source markers in the page and worker")
    parser.add_argument("--require-source-debugger", action="store_true",
                        help="require source-bound replay stepping, stale-source guards and recovery")
    parser.add_argument("--stc89-reference", type=Path,
                        help="compare the Wasm STC89 catalog module with this native build-em.py output")
    parser.add_argument("--browser", choices=("chromium", "firefox", "webkit"), required=True)
    parser.add_argument("--executable", help="use an installed browser executable")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    packages = {"cowgol": args.cowgol_package.resolve(), "ack": args.ack_package.resolve()}
    identities = {name: package_identity(path, name) for name, path in packages.items()}
    try:
        runner_identity = verified_runner(args.runner_package, args.runner_revision)
    except (OSError, ValueError, KeyError, TypeError) as error:
        parser.error(str(error))
    if runner_identity:
        packages["runner"] = args.runner_package.resolve()
        identities["runner"] = runner_identity
    for name, expected in (("cowgol", args.cowgol_revision), ("ack", args.ack_revision)):
        if expected and (identities[name]["sourceCommit"] != expected or identities[name]["sourceDirty"] is not False):
            parser.error(f"{name}: expected a clean package built from {expected}")
    debug_runner_identity = runner_identity
    sources = {}
    if args.require_source_debugger:
        source_root = HERE.parents[1]
        for module, source_name in (("cowgol-em-debug.mjs", "rt/em-wasm/debug-session.mjs"),
                                    ("cowgol-em.mjs", "rt/em-wasm/compiler-host.mjs")):
            if (packages["cowgol"] / module).read_bytes() != (source_root / source_name).read_bytes():
                parser.error(f"{module}: package differs from this qualification checkout")
        if debug_runner_identity is None:
            manifest = json.loads((packages["ack"] / "manifest.json").read_bytes())
            stage = manifest["stages"]["/ack/lib/ack/em_int"]
            files = {entry["path"]: entry["sha256"] for entry in manifest["files"]}
            debug_runner_identity = {**identities["ack"], "moduleSha256": files[stage["module"]],
                                     "wasmSha256": files[stage["wasm"]]}
        for source_name in ("rt/em-wasm/debug-session.mjs", "rt/em-wasm/compiler-host.mjs",
                            "scripts/build-em-wasm-tools.py", "tests/em/debug-session-chain.mjs",
                            "tests/em/browser-chain.mjs", "tests/em/check_browser.py",
                            "tests/em/runner-identity.mjs", "tests/em/wasm_packages.py",
                            "tests/em/source-lines.cow"):
            sources[source_name] = hashlib.sha256((source_root / source_name).read_bytes()).hexdigest()
    with tempfile.TemporaryDirectory(prefix="cowgol-em-browser-") as temporary:
        root = Path(temporary)
        for name, path in packages.items():
            (root / name).symlink_to(path, target_is_directory=True)
        for module in ("browser-chain.mjs", "runner-identity.mjs", "debug-session-chain.mjs"):
            (root / module).symlink_to(HERE / module)
        (root / "index.html").write_text("<!doctype html><title>Cowgol EM browser qualification</title>")
        server = ThreadingHTTPServer(("127.0.0.1", 0), partial(PackageHandler, directory=temporary))
        with server:
            thread = threading.Thread(target=server.serve_forever, daemon=True)
            thread.start()
            try:
                result = asyncio.run(qualify(args, f"http://127.0.0.1:{server.server_port}/",
                                            runner_identity, debug_runner_identity))
            finally:
                server.shutdown()
                thread.join()
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps({"schemaVersion": 2, "packages": identities,
                                        **({"sources": sources} if sources else {}), **result}, indent=2) + "\n")
    print(f"{args.browser} {result['version']}: EM44 and EM22 passed in the page and module worker")


if __name__ == "__main__":
    main()
