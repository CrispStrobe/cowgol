#!/usr/bin/env python3
"""Compile the DFS disk's Mandelbrot source under native Tube and Brickwright.

Build bbc-disk and bin/tubeemu. Set BW_BOARD_ROOT to the pinned bw-board
checkout. The host ca65 and ld65 programs must be available for the final
NMOS assembly. Run from the checkout with:

  python3 tests/qualify_bbc_tube_disk.py bin/dist/bbct.ssd --output bbc-tube-disk.json

SPDX-License-Identifier: BSD-2-Clause
"""
import argparse
import json
from pathlib import Path
import subprocess
import sys
from tempfile import TemporaryDirectory

from bbc_disk_guest import fingerprint, mandel_reference, run_guest
from qualify_bbc_disk import read_catalogue
from qualify_bbc_tube_host import board_identity

ROOT = Path(__file__).resolve().parents[1]


def native_reference(disk, extracted, tubeemu=ROOT / "bin/tubeemu"):
    """Copy validated DFS members into a new directory and preserve the native results."""
    members = {name: data for name, (_, data) in read_catalogue(disk.read_bytes()).items()}
    extracted.mkdir()
    for name, data in members.items():
        (extracted / name).write_bytes(data)
    outputs = []
    products = {}

    def observe(stage, tail, result):
        output = result.stdout
        if result.returncode:
            prefix, marker, dump = output.partition(b"stack:")
            if not marker or b"brk 'ABEND'" not in dump:
                raise ValueError(f"missing native MOS ABEND on {stage} {tail}")
            output = prefix
            products["failed-bytecode"] = (extracted / ":1.b.test").read_bytes()
        outputs.append(output)

    reference = run_guest(tubeemu, extracted, observe=observe)
    for name in reference["files"]:
        products[name] = (extracted / name).read_bytes()
    return members, reference, products, outputs


def assemble(directory):
    subprocess.run([sys.executable, ROOT / "scripts/bbc6502_ca65.py", "--target", "bbct6502",
                    ":1.s.test", "-o", "out"], cwd=directory, check=True, timeout=90)


def require_equal(label, observed, expected):
    if observed != expected:
        raise ValueError(f"{label}: got {fingerprint(observed)}, expected {fingerprint(expected)}")


def qualify(disk, tubeemu):
    board = board_identity()
    with TemporaryDirectory(prefix="cowgol-bbc-tube-disk-") as temporary:
        work = Path(temporary)
        members, reference, products, outputs = native_reference(disk, work / "reference", tubeemu)
        inputs, actual = work / "disk-inputs", work / "node-outputs"
        inputs.mkdir()
        actual.mkdir()
        for name, data in members.items():
            (inputs / name).write_bytes(data)
        node = subprocess.run(["node", ROOT / "tests/bbc_tube_disk_node.mjs", inputs, actual],
                              stdout=subprocess.PIPE, check=True, timeout=120)
        stages = json.loads(node.stdout)
        native_stages = reference["runs"][:-1]
        for stage, expected, output in zip(stages, native_stages, outputs[:-1], strict=True):
            if (stage["name"], stage["tail"], stage["exit"]) != (
                    expected["stage"], expected["arguments"], expected["exit"]):
                raise ValueError(f"unexpected stage, arguments or exit status: {stage}")
            emitted = bytes.fromhex(stage.pop("outputHex"))
            require_equal(stage["name"] + " stdout", emitted, output)
            stage["stdout"] = fingerprint(emitted)
        assemble(actual)
        if {item.name for item in actual.iterdir()} != set(products):
            raise ValueError("unexpected or missing generated file")
        for name, expected in products.items():
            require_equal(name, (actual / name).read_bytes(), expected)
        result = subprocess.run(["node", ROOT / "scripts/run-bbc-tube.mjs", "--target", "bbct6502",
                                 actual / "out"], input=b"", capture_output=True, timeout=30)
        if result.returncode or result.stderr:
            raise ValueError(f"NMOS application exit {result.returncode}: {result.stderr!r}")
        require_equal("NMOS guest stdout", result.stdout, mandel_reference())
        require_equal("lib6502 guest stdout", result.stdout, outputs[-1])
        return {
            "disk": fingerprint(disk.read_bytes()), "board": board, "native": reference,
            "node": subprocess.check_output(["node", "--version"], text=True).strip(),
            "portableSources": {name: fingerprint((ROOT / name).read_bytes()) for name in (
                "rt/bbct/tube-host.mjs", "rt/bbct/tube-files.mjs", "tests/bbc_tube_disk.mjs")},
            "stages": stages, "products": {name: fingerprint(data) for name, data in products.items()},
            "mandelbrotOutput": fingerprint(result.stdout),
        }


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("disk", type=Path)
    parser.add_argument("--tubeemu", type=Path, default=ROOT / "bin/tubeemu")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    args.output.write_text(json.dumps(qualify(args.disk, args.tubeemu), indent=2) + "\n")
