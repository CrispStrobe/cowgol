#!/usr/bin/env python3
"""Check GNU Make's BBC disk when assembler tools change in place.
Run in a build checkout with the normal BBC Make prerequisites and cc65 installed.
SPDX-License-Identifier: BSD-2-Clause
"""
import os
from pathlib import Path
import shlex
import shutil
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
DISK = ROOT / "bin/dist/bbct.ssd"
STAGES = {"src/cowfe/+cowfe-for-16bit-with-bbct",
          "src/cowbe/+cowbe-for-6502-with-bbct",
          "src/cowlink/+cowlink-for-bbct-with-bbct"}


class MakeBbcToolTests(unittest.TestCase):
    def build(self, env):
        run = subprocess.run(["make", "bbc-disk"], cwd=ROOT, env=env,
                             stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
        self.assertEqual(run.returncode, 0, run.stdout)
        return {line.split("ASM-CA65-BBC ", 1)[1] for line in run.stdout.splitlines()
                if "ASM-CA65-BBC " in line}

    def test_replace_each_tool_preserving_path_size_and_mtime(self):
        original = dict(os.environ, COWGOL_BBC_PROVIDER="ca65")
        with tempfile.TemporaryDirectory(prefix="cowgol BBC make tools ") as directory:
            env = dict(original)
            for role in ("ca65", "ld65"):
                selected = shutil.which(original.get(role.upper(), role))
                self.assertIsNotNone(selected, f"missing {role}")
                tool = Path(directory) / role
                tool.write_text(f'#!/bin/sh\n# probe 1\nexec {shlex.quote(os.path.abspath(selected))} "$@"\n')
                tool.chmod(0o755)
                env[role.upper()] = str(tool)

            try:
                self.assertEqual(self.build(env), STAGES)
                image = DISK.read_bytes()
                self.assertEqual(self.build(env), set())
                for role in ("ca65", "ld65"):
                    with self.subTest(tool=role):
                        tool = Path(env[role.upper()])
                        info = tool.stat()
                        tool.write_bytes(tool.read_bytes().replace(b"# probe 1", b"# probe 2"))
                        os.utime(tool, ns=(info.st_atime_ns, info.st_mtime_ns))
                        self.assertEqual(self.build(env), STAGES)
                        self.assertEqual(DISK.read_bytes(), image)
                self.assertEqual(self.build(env), set())
            finally:
                # Leave a usable graph bound to the caller's real executables.
                self.build(original)


if __name__ == "__main__":
    unittest.main()
