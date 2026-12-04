#!/usr/bin/env python3
"""Run the same native BBC applications on lib6502 and the Brickwright core.

Build target/ and check/ for bbct, bbctiny and bbct6502, plus bin/tubeemu.
Set BW_BOARD_ROOT to the pinned checkout used by the BBC CI job.
SPDX-License-Identifier: BSD-2-Clause
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import subprocess
import unittest

from bbc_disk_guest import mandel_reference
from qualify_desktop_sdk import fixture_names
from test_console_input import ConsoleInputTests

ROOT = Path(__file__).resolve().parents[1]
TARGETS = ("bbct", "bbctiny", "bbct6502")
BOARD_COMMIT = "d21d6d8b819263eb08231134b7556efa82289a90"
CLI = ROOT / "scripts/run-bbc-tube.mjs"


def digest(data):
    return hashlib.sha256(data).hexdigest()


def board_identity():
    board = Path(os.environ["BW_BOARD_ROOT"]).resolve()
    commit = subprocess.check_output(["git", "-C", board, "rev-parse", "HEAD"], text=True).strip()
    if commit != BOARD_COMMIT:
        raise ValueError(f"expected bw-board {BOARD_COMMIT}, got {commit}")
    files = {}
    for name in ("src/w65c02.js", "src/nmos6502.js"):
        content = (board / name).read_bytes()
        if content != subprocess.check_output(["git", "-C", board, "show", f"{commit}:{name}"]):
            raise ValueError("bw-board CPU differs from its pinned source: " + name)
        files[name] = digest(content)
    return {"commit": commit, "sha256": files}


def compare(target, case, image, expected, *, tail=""):
    commands = {
        "lib6502": [ROOT / "bin/tubeemu", "-l", "0x400", "-e", "0x400", "-f", image],
        "brickwright": ["node", CLI, "--target", target, "--max-steps", "100000000", image],
    }
    if tail:
        commands["lib6502"] += ["-c", tail]
        commands["brickwright"] += ["--command-tail", tail]
    for host, command in commands.items():
        result = subprocess.run(command, input=b"", capture_output=True, timeout=30)
        if result.returncode or result.stderr or result.stdout != expected:
            raise ValueError(
                f"{target}/{case} on {host}: exit {result.returncode}, stderr {result.stderr[:400]!r}, "
                f"stdout {len(result.stdout)} bytes ({digest(result.stdout)}), "
                f"expected {len(expected)} bytes ({digest(expected)})"
            )
    return {"case": case, "imageSha256": digest(image.read_bytes()),
            "stdoutBytes": len(expected), "stdoutSha256": digest(expected)}


def console_vectors():
    """Extend the existing input/termination regressions with a second host."""
    records = {target: [] for target in TARGETS}

    class Comparison(ConsoleInputTests):
        def executable(self, target, asm):
            self.target = target
            return super().executable(target, asm)

        def command(self, parts, expected_status=0, **kwargs):
            reference = super().command(parts, expected_status, **kwargs)
            if Path(parts[0]).name == "tubeemu":
                image = Path(parts[-1])
                data = kwargs["input"]
                actual = subprocess.run(["node", CLI, "--target", self.target, image],
                                        input=data, capture_output=True, timeout=30)
                self.assertEqual(actual.returncode, expected_status, actual.stderr)
                self.assertEqual(reference.stderr, b"")
                if expected_status:
                    # The reference appends its native stack/register dump to stdout.
                    # The owning exit fixture checks that dump for the guest ABEND.
                    self.assertEqual(actual.stdout, b"A")
                    self.assertEqual(actual.stderr, b"BBC MOS error 0: ABEND\n")
                else:
                    self.assertEqual(actual.stdout, reference.stdout)
                    self.assertEqual(actual.stderr, b"")
                records[self.target].append({
                    "case": self._testMethodName, "imageSha256": digest(image.read_bytes()),
                    "stdinHex": data.hex(), "exit": actual.returncode,
                    "guestOutputHex": actual.stdout.hex(),
                    "brickwrightStderr": actual.stderr.decode(),
                    "nativeStdoutSha256": digest(reference.stdout),
                })
            return reference

    suite = unittest.TestSuite(Comparison(f"test_{case}_{target}")
                               for target in TARGETS for case in ("input", "exit"))
    result = unittest.TextTestRunner().run(suite)
    if not result.wasSuccessful() or result.skipped:
        raise ValueError("BBC compiled console and termination qualification failed or skipped")
    return records


def qualify():
    board = board_identity()
    names = fixture_names()
    countdown = b"I can do it!\n" + b"".join(
        f"I can do it {i} time{'s' if i > 1 else ''}\n".encode() for i in range(10, 0, -1)
    )
    examples = [
        ("helloworld", "hello", b"Hello, world!\n", ""),
        ("icando", "countdown", countdown, ""),
        ("mandel", "mandelbrot", mandel_reference(), ""),
        ("argv", "empty-command-tail", b"Done.\n", ""),
        ("argv", "two-arguments", b"00: 'FIRST'\n01: 'second'\nDone.\n", "FIRST second"),
        ("argv", "255-byte-command-tail", b"00: '" + b"x" * 255 + b"'\nDone.\n", "x" * 255),
    ]
    targets = {}
    for target in TARGETS:
        suite = "tests-" + target
        rows = []
        for name in names:
            image = ROOT / ".obj/tests/+tests" / ("+" + suite) / name / "bin" / suite / name / "bin.bin"
            reference = (ROOT / "tests" / (name + ".good")).read_bytes()
            row = compare(target, name, image, reference.replace(b"\r\n", b"\n"))
            rows.append({**row, "referenceSha256": digest(reference)})
        targets[target] = {
            "fixtures": rows,
            "examples": [compare(target, case, ROOT / "bin/targets" / target / (stem + ".bin"),
                                 expected, tail=tail) for stem, case, expected, tail in examples],
        }
        print(f"{target}: {len(rows)} fixtures and {len(examples)} example cases passed on both hosts", flush=True)
    for target, cases in console_vectors().items():
        targets[target]["console"] = cases
    return {
        "node": subprocess.check_output(["node", "--version"], text=True).strip(),
        "tubeemuSha256": digest((ROOT / "bin/tubeemu").read_bytes()),
        "runnerSha256": digest((ROOT / "rt/bbct/tube-host.mjs").read_bytes()),
        "cliSha256": digest(CLI.read_bytes()),
        "board": board,
        "targets": targets,
    }


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", required=True, type=Path)
    args = parser.parse_args()
    receipt = qualify()
    args.output.write_text(json.dumps(receipt, indent=2) + "\n")
