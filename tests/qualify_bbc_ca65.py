#!/usr/bin/env python3
"""Compare native BBC Tube binaries and MOS behavior with a ca65/ld65 pilot.

Build `make target/bbct target/bbctiny target/bbct6502` and `make bin/tubeemu`
first. Install ca65, ld65 and 64tass. See L05-BBC in the portability roadmap.
SPDX-License-Identifier: BSD-2-Clause
"""
import argparse
import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile
import unittest

import test_console_input as console

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts"))
from eater6502_ca65 import HEADER, SYMBOL, assemble_with_branches, program_line

MODELS = {"bbct": "65C02", "bbctiny": "65C02", "bbct6502": "6502"}
EXAMPLES = ("argv", "file", "filetester", "helloworld", "icando", "mandel")
CONFIG = """MEMORY { RAM: start = $0400, size = $F400, file = %O; }
SEGMENTS { CODE: load = RAM, type = rw; BSS: load = RAM, type = bss; }
"""


def digest(data):
    return hashlib.sha256(data).hexdigest()


def compare(model, assembly, work, exported=None):
    work.mkdir()
    reference, candidate = work / "reference.bin", work / "candidate.bin"
    names, debug = work / "reference.labels", work / "candidate.labels"
    subprocess.run(["64tass", "--quiet", "--long-branch", "--ascii", "--case-sensitive",
                    "--nostart", "--labels", names, "-o", reference, assembly], check=True)
    source = assembly.read_text().splitlines()
    header = [HEADER[0], "* = $400", *HEADER[2:]]
    if [line.strip() for line in source[:len(header)]] != header or source[-1] != ".end":
        raise ValueError("unrecognised BBC Tube header or footer")
    body = source[len(header):-1]
    if len(body) < 4 or not re.fullmatch(r"sp: \.fill 1\nws0: \.fill \d+\nws2: \.fill \d+\nLOMEM:",
                                         "\n".join(body[-4:])):
        raise ValueError("unrecognised BBC Tube uninitialized workspace")
    lines = [f'.setcpu "{MODELS[model]}"', ".feature labels_without_colons", '.segment "CODE"']
    for match in re.finditer(r"^\s*(" + SYMBOL + r")\s*[:=]", "\n".join(body), re.M):
        lines.append(".export " + match[1])
    for line in body:
        if line == "sp: .fill 1":
            lines.append('.segment "BSS"')
        # BBC MOS callers take the low/high byte of the complete workspace address.
        part = re.fullmatch(r"(\s*[a-z]+\s+)#([<>])\s+(" + SYMBOL + r"(?:[+-]\d+)?)\s*", line)
        if part:
            line = part[1] + ("#.lobyte(" if part[2] == "<" else "#.hibyte(") + part[3] + ")"
        lines.extend(program_line(line))
    config, obj = work / "flat.cfg", work / "program.o"
    config.write_text(CONFIG)
    assemble_with_branches("ca65", lines, work / "program.s", obj, False)
    subprocess.run(["ld65", "-C", config, "-o", candidate, "-Ln", debug, obj], check=True)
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
    args = parser.parse_args()
    result = {"tools": {}, "examples": {}, "consoleImages": {}, "executions": []}
    for tool in ("64tass", "ca65", "ld65"):
        path = Path(shutil.which(tool) or tool)
        banner = subprocess.run([path, "--version"], text=True, capture_output=True, check=True)
        result["tools"][tool] = {"version": (banner.stdout + banner.stderr).strip(),
                                 "sha256": digest(path.read_bytes())}
    with tempfile.TemporaryDirectory(prefix="cowgol-bbc-ca65-") as temp:
        scratch = Path(temp)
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
