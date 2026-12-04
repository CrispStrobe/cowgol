#!/usr/bin/env python3
"""Execute BBC console applications in a real page and dedicated module worker.

Set BW_BOARD_ROOT to the pinned checkout. Build the three BBC targets,
bbc-disk and bin/tubeemu, and put ca65 and ld65 on PATH.
SPDX-License-Identifier: BSD-2-Clause
"""
import argparse
from functools import partial
import hashlib
from http.server import SimpleHTTPRequestHandler, ThreadingHTTPServer
import json
import os
from pathlib import Path
import shutil
import tempfile
from threading import Thread

from playwright.sync_api import sync_playwright

from bbc_disk_guest import fingerprint, mandel_reference
from qualify_bbc_tube_disk import assemble, native_reference
from qualify_bbc_tube_host import board_identity

ROOT = Path(__file__).resolve().parents[1]
TARGETS = ("bbct", "bbctiny", "bbct6502")
EXPECTED = {
    "helloworld": b"Hello, world!\n",
    "argv": b"00: 'first'\n01: 'SECOND'\nDone.\n",
    "mandel": mandel_reference(),
    "afterLimit": bytes([0x80]),
}


class LocalFiles(SimpleHTTPRequestHandler):
    def log_message(self, *args):
        pass


def prepare(directory, board):
    assets = [ROOT / "rt/bbct/tube-host.mjs", ROOT / "tests/bbc_tube_browser.mjs",
              board / "src/nmos6502.js", board / "src/w65c02.js"]
    for asset in assets:
        shutil.copyfile(asset, directory / asset.name)
    for target in TARGETS:
        (directory / target).mkdir()
        for name in ("helloworld", "argv", "mandel"):
            image = name + ".bin"
            shutil.copyfile(ROOT / "bin/targets" / target / image, directory / target / image)
    (directory / "index.html").write_text('<!doctype html><meta charset="utf-8">')


def check(context, observed):
    if set(observed) != set(TARGETS):
        raise ValueError(f"{context}: missing or unexpected target")
    receipt = {}
    for target, cases in observed.items():
        if set(cases) != set(EXPECTED):
            raise ValueError(f"{context}/{target}: missing or unexpected case")
        receipt[target] = {}
        for case, expected in EXPECTED.items():
            actual = bytes(cases[case]["output"])
            steps = cases[case]["steps"]
            if actual != expected or not isinstance(steps, int) or steps <= 0:
                raise ValueError(f"{context}/{target}/{case}: wrong output or step count")
            receipt[target][case] = {"steps": steps, "stdoutBytes": len(actual),
                                     "stdoutSha256": hashlib.sha256(actual).hexdigest()}
    return receipt


def prepare_disk(directory):
    disk = ROOT / "bin/dist/bbct.ssd"
    with tempfile.TemporaryDirectory() as tmp:
        members, reference, products, outputs = native_reference(disk, Path(tmp) / "native")
    disk_dir = directory / "disk"
    disk_dir.mkdir()
    for name, data in members.items():
        (disk_dir / name).write_bytes(data)
    (disk_dir / "members.json").write_text(json.dumps(list(members)))
    for path in ("tests/bbc_tube_disk.mjs", "rt/bbct/tube-files.mjs"):
        dest = directory / path
        dest.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(ROOT / path, dest)
    return fingerprint(disk.read_bytes()), (reference, products, outputs)


def check_disk(send, native):
    reference, expected_files, outputs = native
    result = send({"action": "disk"})
    stages = result["stages"]
    for stage, expected, output in zip(stages, reference["runs"][:-1], outputs[:-1], strict=True):
        if (stage["name"], stage["tail"], stage["exit"]) != (
                expected["stage"], expected["arguments"], expected["exit"]) or bytes(stage["output"]) != output:
            raise ValueError("browser stage differs from native " + expected["stage"])
    if (stages[0].get("errorNumber"), stages[0].get("diagnostic")) != (0, "ABEND"):
        raise ValueError("bad source did not take the Cowgol ABEND path")
    products = {name: bytes(data) for name, data in result["products"].items()}
    if products != {k: v for k, v in expected_files.items() if k != "out"}:
        raise ValueError("browser compiler intermediate files differ from native")
    with tempfile.TemporaryDirectory() as tmp:
        work = Path(tmp)
        (work / ":1.s.test").write_bytes(products[":1.s.test"])
        assemble(work)
        image = (work / "out").read_bytes()
    if image != expected_files["out"]:
        raise ValueError("assembled browser output differs from native")
    final = send({"action": "final", "image": list(image)})
    if bytes(final["output"]) != mandel_reference():
        raise ValueError("wrong compiled Mandelbrot output in browser")
    return {"stages": [{**stage, "output": fingerprint(bytes(stage["output"]))} for stage in stages],
            "files": {name: fingerprint(data) for name, data in products.items()},
            "assembledImage": fingerprint(image),
            "mandelbrot": {"steps": final["steps"], **fingerprint(bytes(final["output"]))}}


PAGE = "async msg => (await import('./bbc_tube_browser.mjs')).dispatch(msg)"
WORKER = """msg => new Promise((resolve, reject) => {
    const worker = window.bbcTubeWorker;
    const timer = setTimeout(() => finish(reject, 'worker timed out'), 90000);
    function finish(callback, value) {
        clearTimeout(timer);
        worker.onmessage = worker.onerror = null;
        callback(value);
    }
    worker.onerror = event => finish(reject, event.message);
    worker.onmessage = ({data}) => data.error
        ? finish(reject, data.error) : finish(resolve, data.results);
    worker.postMessage(msg);
})"""


def qualify(browser_name, executable):
    identity = board_identity()
    board = Path(os.environ["BW_BOARD_ROOT"])
    with tempfile.TemporaryDirectory(prefix="bbc-tube-browser-") as name:
        directory = Path(name)
        prepare(directory, board)
        disk, reference = prepare_disk(directory)
        handler = partial(LocalFiles, directory=directory)
        with ThreadingHTTPServer(("127.0.0.1", 0), handler) as server, sync_playwright() as pw:
            thread = Thread(target=server.serve_forever, daemon=True)
            thread.start()
            try:
                browser = getattr(pw, browser_name).launch(executable_path=executable)
                page = browser.new_page()
                page.goto(f"http://127.0.0.1:{server.server_port}/index.html")
                page.evaluate("() => { window.bbcTubeWorker = new Worker('./bbc_tube_browser.mjs', {type: 'module'}); }")
                result = {"browser": browser_name, "version": browser.version, "disk": disk, "board": identity}
                for context, entry in (("page", PAGE), ("worker", WORKER)):
                    send = partial(page.evaluate, entry)
                    result[context] = {"applications": check(context, send({"action": "applications"})),
                                       "compilation": check_disk(send, reference)}
                if result["page"] != result["worker"]:
                    raise ValueError("page and worker disagree on output or instruction counts")
                page.evaluate("() => window.bbcTubeWorker.terminate()")
                browser.close()
                return result
            finally:
                server.shutdown()
                thread.join()


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--browser", choices=("chromium", "firefox", "webkit"), required=True)
    parser.add_argument("--executable", metavar="PATH", help="explicit local browser executable")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    args.output.write_text(json.dumps(qualify(args.browser, args.executable), indent=2) + "\n")
