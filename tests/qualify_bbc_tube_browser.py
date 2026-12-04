#!/usr/bin/env python3
"""Execute BBC console applications in a real page and dedicated module worker.

Set BW_BOARD_ROOT to the pinned checkout and build the three BBC targets first.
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

from bbc_disk_guest import mandel_reference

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


def qualify(browser_name, executable):
    board = Path(os.environ["BW_BOARD_ROOT"])
    with tempfile.TemporaryDirectory(prefix="bbc-tube-browser-") as name:
        directory = Path(name)
        prepare(directory, board)
        handler = partial(LocalFiles, directory=directory)
        with ThreadingHTTPServer(("127.0.0.1", 0), handler) as server, sync_playwright() as pw:
            thread = Thread(target=server.serve_forever, daemon=True)
            thread.start()
            try:
                browser = getattr(pw, browser_name).launch(executable_path=executable)
                page = browser.new_page()
                page.goto(f"http://127.0.0.1:{server.server_port}/index.html")
                page_result = page.evaluate("async () => (await import('./bbc_tube_browser.mjs')).exercise()")
                worker_result = page.evaluate("""() => new Promise((resolve, reject) => {
                    const worker = new Worker('./bbc_tube_browser.mjs', {type: 'module'});
                    const timer = setTimeout(() => finish(reject, 'worker timed out'), 60000);
                    function finish(callback, value) {
                        clearTimeout(timer);
                        worker.terminate();
                        callback(value);
                    }
                    worker.onerror = event => finish(reject, event.message);
                    worker.onmessage = ({data}) => data.error
                        ? finish(reject, data.error) : finish(resolve, data.results);
                    worker.postMessage('run');
                })""")
                result = {"browser": browser_name, "version": browser.version,
                          "page": check("page", page_result), "worker": check("worker", worker_result)}
                if result["page"] != result["worker"]:
                    raise ValueError("page and worker disagree on output or instruction counts")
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
