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


def package_identity(directory, name):
    manifest = (directory / "manifest.json").read_bytes()
    data = json.loads(manifest)
    members = {path.relative_to(directory).as_posix() for path in directory.rglob("*") if path.is_file()}
    members.remove("manifest.json")
    for record in data["files"]:
        member = record["path"]
        if member not in members:
            raise ValueError(f"{name}: unexpected or duplicate manifest entry {member}")
        members.remove(member)
        payload = (directory / member).read_bytes()
        if (len(payload) != record["size" if name == "cowgol" else "bytes"]
                or hashlib.sha256(payload).hexdigest() != record["sha256"]):
            raise ValueError(f"{name}: package member differs from manifest: {member}")
    if members:
        raise ValueError(f"{name}: unlisted files: {sorted(members)}")
    if name == "ack":
        source, dirty = data["source"]["revision"], data["source"]["dirty"]
    else:
        source, dirty = data["sourceCommit"], data["sourceDirty"]
    return {"sourceCommit": source, "sourceDirty": dirty, "manifestSha256": hashlib.sha256(manifest).hexdigest()}


def check_refusal(refusal, limit):
    if (refusal["limit"] != limit or refusal["code"] != "INSTRUCTION_LIMIT" or refusal["exitCode"] != 152
            or refusal["stderr"] != f"em_int: instruction limit of {limit} exceeded\n"):
        raise ValueError(f"expected a full EM instruction-limit refusal at {limit}")


def check_receipt(receipt, model, realm, stdout):
    stdout_sha256 = hashlib.sha256(stdout.encode()).hexdigest()
    if (receipt["realm"] != realm or receipt["model"] != model or receipt["refusedStage"] != "cowfe-" + model
            or not re.fullmatch("[0-9a-f]{64}", receipt["emSha256"])
            or not re.fullmatch("[0-9a-f]{64}", receipt["loopEmSha256"])
            or receipt["emSha256"] == receipt["loopEmSha256"]):
        raise ValueError(f"{realm}/{model}: wrong execution context, model, refusal or EM digest")
    executions = receipt["executions"]
    if [run["optimize"] for run in executions] != [0, 1]:
        raise ValueError(f"{realm}/{model}: expected one -O0 and one -O1 execution")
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
        check_refusal(run["loopLimit"], 10000)
        check_refusal(run["belowMinimum"], limit - 1)


async def qualify(args, url):
    from playwright.async_api import async_playwright

    fixture = {"source": (HERE / "edges.test.cow").read_text(), "stdout": (HERE / "edges.good").read_text(),
               "files": {"tests/_framework.coh": (HERE.parent / "_framework.coh").read_text()}}
    fixture["loopSource"] = (HERE / "instruction-limit.cow").read_text()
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
                        "async input => (await import('/browser-chain.mjs')).runInContext(input)", case), 120)
                    check_receipt(receipt, model, name, fixture["stdout"])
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
    parser.add_argument("--cowgol-revision", help="require a clean package built from this commit")
    parser.add_argument("--ack-revision", help="require a clean package built from this commit")
    parser.add_argument("--browser", choices=("chromium", "firefox", "webkit"), required=True)
    parser.add_argument("--executable", help="use an installed browser executable")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    packages = {"cowgol": args.cowgol_package.resolve(), "ack": args.ack_package.resolve()}
    identities = {name: package_identity(path, name) for name, path in packages.items()}
    for name, expected in (("cowgol", args.cowgol_revision), ("ack", args.ack_revision)):
        if expected and (identities[name]["sourceCommit"] != expected or identities[name]["sourceDirty"] is not False):
            parser.error(f"{name}: expected a clean package built from {expected}")
    with tempfile.TemporaryDirectory(prefix="cowgol-em-browser-") as temporary:
        root = Path(temporary)
        for name, path in packages.items():
            (root / name).symlink_to(path, target_is_directory=True)
        (root / "browser-chain.mjs").symlink_to(HERE / "browser-chain.mjs")
        (root / "index.html").write_text("<!doctype html><title>Cowgol EM browser qualification</title>")
        server = ThreadingHTTPServer(("127.0.0.1", 0), partial(PackageHandler, directory=temporary))
        with server:
            thread = threading.Thread(target=server.serve_forever, daemon=True)
            thread.start()
            try:
                result = asyncio.run(qualify(args, f"http://127.0.0.1:{server.server_port}/"))
            finally:
                server.shutdown()
                thread.join()
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps({"schemaVersion": 2, "packages": identities, **result}, indent=2) + "\n")
    print(f"{args.browser} {result['version']}: EM44 and EM22 passed in the page and module worker")


if __name__ == "__main__":
    main()
