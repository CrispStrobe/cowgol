#!/usr/bin/env python3
"""Compare native BBC Tube binaries and MOS behavior with a ca65/ld65 pilot.

Build `make target/bbct target/bbctiny target/bbct6502` and `make bin/tubeemu`
first. For --selfhost-disk also build `make bbc-disk`. Install ca65, ld65 and
64tass. See L05-BBC in the portability roadmap.
SPDX-License-Identifier: BSD-2-Clause
"""
import argparse
import hashlib
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest

import test_console_input as console

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts"))
from bbc6502_ca65 import MODELS, assemble

EXAMPLES = ("argv", "file", "filetester", "helloworld", "icando", "mandel")


def digest(data):
    return hashlib.sha256(data).hexdigest()


def compare(model, assembly, work, exported=None):
    work.mkdir()
    reference, candidate = work / "reference.bin", work / "candidate.bin"
    names, debug = work / "reference.labels", work / "candidate.labels"
    subprocess.run(["64tass", "--quiet", "--long-branch", "--ascii", "--case-sensitive",
                    "--nostart", "--labels", names, "-o", reference, assembly], check=True)
    assemble(assembly, candidate, debug, model, work)
    expected = {}
    for line in names.read_text().splitlines():
        name, value = line.split("=")
        expected[name.strip()] = int(value.strip().replace("$", "0x"), 0)
    actual = {}
    for line in debug.read_text().splitlines():
        kind, value, name = line.split()
        if kind != "al" or not name.startswith("."):
            raise ValueError("unrecognised ld65 label: " + line)
        actual[name[1:]] = int(value, 16)
    image = candidate.read_bytes()
    if actual != expected or image != reference.read_bytes() or (exported and image != exported.read_bytes()):
        raise ValueError("BBC image or public labels differ: " + str(assembly))
    return candidate, {"bytes": len(image), "sha256": digest(image), "publicLabels": len(actual),
                       "assemblySha256": digest(assembly.read_bytes()), "firstFreeAddress": actual["LOMEM"]}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--selfhost-disk", action="store_true",
                        help="compare the three compiler stage binaries and public symbols from make bbc-disk")
    args = parser.parse_args()
    result = {"tools": {}, "examples": {}, "consoleImages": {}, "executions": []}
    for tool in ("64tass", "ca65", "ld65"):
        path = Path(shutil.which(tool) or tool)
        banner = subprocess.run([path, "--version"], text=True, capture_output=True, check=True)
        result["tools"][tool] = {"version": (banner.stdout + banner.stderr).strip(),
                                 "sha256": digest(path.read_bytes())}
    with tempfile.TemporaryDirectory(prefix="cowgol-bbc-ca65-") as temp:
        scratch = Path(temp)
        if args.selfhost_disk:
            stages = {}
            for name, arch in (("cowfe", "16bit"), ("cowbe", "6502"), ("cowlink", "bbct")):
                stem = f"{name}-for-{arch}-with-bbct"
                assembly = ROOT / ".obj/src" / name / "+src" / name / ("+" + stem) / "cowlink" / (stem + ".asm")
                exported = ROOT / "bin/dist/bbct" / (name + ".com")
                _, stages[name] = compare("bbct", assembly, scratch / stem, exported)
            result["selfHostStages"] = stages
        for model in MODELS:
            result["examples"][model] = {}
            for name in EXAMPLES:
                stem = name + "-for-" + model
                assembly = ROOT / ".obj/examples/+examples" / ("+" + stem) / "cowlink" / (stem + ".asm")
                exported = ROOT / "bin/targets" / model / (name + ".bin")
                candidate, evidence = compare(model, assembly, scratch / stem, exported)
                result["examples"][model][name] = evidence
                if name == "helloworld":
                    execution = subprocess.run([ROOT / "bin/tubeemu", "-l", "0x400", "-e", "0x400", "-f", candidate],
                                               capture_output=True, check=True, timeout=20)
                    if execution.stdout != b"Hello, world!\n":
                        raise ValueError("unexpected hello output")
                    result["executions"].append({"test": stem, "exit": execution.returncode,
                                                 "stdoutSha256": digest(execution.stdout)})

        class Comparison(console.ConsoleInputTests):
            def executable(self, target, asm):
                work = scratch / (target + "-" + asm.parent.name)
                candidate, evidence = compare(target, asm, work)
                result["consoleImages"][work.name] = evidence
                return candidate

            def command(self, parts, expected_status=0, **kwargs):
                observed = super().command(parts, expected_status, **kwargs)
                if Path(parts[0]).name == "tubeemu":
                    result["executions"].append({"test": self._testMethodName, "exit": observed.returncode,
                                                 "stdinHex": kwargs["input"].hex(),
                                                 "stdoutSha256": digest(observed.stdout)})
                return observed

        suite = unittest.TestSuite(Comparison("test_" + case + "_" + model)
                                   for model in MODELS for case in ("input", "exit"))
        run = unittest.TextTestRunner().run(suite)
        if not run.wasSuccessful() or run.skipped:
            raise SystemExit("Tube console qualification failed or skipped")
    args.output.write_text(json.dumps(result, indent=2) + "\n")


if __name__ == "__main__":
    main()
