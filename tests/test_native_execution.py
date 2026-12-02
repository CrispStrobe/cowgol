#!/usr/bin/env python3
"""Exercise the native fixture rule's real generated shell commands.

The build description imports the production nativetest rule, then discards
unrelated compiler targets so no cross tools are needed. ab generates its
normal Ninja command, which is executed with the same POSIX shell used by
Ninja. Both sandbox modes and the build system's long-command shell scripts
are covered, including stdout preservation and the existing diff diagnostics.
"""

from __future__ import annotations

from pathlib import Path
import shlex
import shutil
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]


class NativeExecutionTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        for tool in ("sh", "timeout", "diff"):
            if not shutil.which(tool):
                raise RuntimeError(f"native fixture regression requires {tool}")
        (ROOT / ".obj").mkdir(exist_ok=True)

    def run_fixture(self, sandbox, long_rule, program, expected="expected\n"):
        with tempfile.TemporaryDirectory(prefix="native-execution-", dir=ROOT / ".obj") as temporary:
            work = Path(temporary)
            relative = work.relative_to(ROOT)
            obj = relative / "obj"
            (ROOT / obj).mkdir()
            fixture = relative / "fixture"
            (ROOT / fixture).write_text(
                "#!/bin/sh\nexec " + shlex.quote(sys.executable) + " -c " +
                shlex.quote(program) + "\n")
            (ROOT / fixture).chmod(0o755)
            good = relative / "expected.good"
            (ROOT / good).write_text(expected)
            description = relative / "build.py"
            (ROOT / description).write_text(
                "from build.ab import Rule, Target, unmaterialisedTargets\n"
                "from src.toolchains import nativetest, testimpl\n"
                "# Importing the toolchains also registers compiler targets.\n"
                "# This graph needs only the real native fixture rule.\n"
                "unmaterialisedTargets.clear()\n"
                "@Rule\n"
                "def longtest(self, name, goodfile: Target = None, exe: Target = None):\n"
                "    # Whitespace padding selects ab's long-command script path.\n"
                "    testimpl(self, [], '$[ins[0]]' + ' ' * 7100)\n"
                f"{'longtest' if long_rule else 'nativetest'}(name='probe', cwd='.', exe={str(fixture)!r}, "
                f"goodfile={str(good)!r})\n")
            generation = subprocess.run(
                [sys.executable, "build/ab.py", "-q", "-o", str(obj),
                 "-D", f"AB_SANDBOX={sandbox}", "-D", "OSX=no",
                 "-D", f"PYTHON={shlex.quote(sys.executable)}",
                 "-D", "HOST_TOOLS=" + shlex.join([sys.executable, str(ROOT / "scripts/build-host-tools.py")]),
                 str(description)],
                cwd=ROOT, capture_output=True, text=True, timeout=20)
            self.assertEqual(generation.returncode, 0, generation.stdout + generation.stderr)
            ninja = (ROOT / obj / "build.ninja").read_text()
            commands = [line.split("=", 1)[1].strip().replace("$$", "$")
                        for line in ninja.splitlines() if line.startswith(" command=")]
            self.assertEqual(len(commands), 1, ninja)
            scripts = list((ROOT / obj).rglob("rule-*.sh"))
            self.assertEqual(len(scripts), int(long_rule), ninja)
            result = subprocess.run(
                ["sh", "-c", commands[0]], cwd=ROOT,
                capture_output=True, text=True, timeout=15)
            # Failed sandbox commands retain their output inside the sandbox;
            # successful commands export it. In either case inspect real stdout.
            outputs = list((ROOT / obj).rglob("probe.bad"))
            self.assertEqual(len(outputs), 1, ninja + result.stdout + result.stderr)
            return result, outputs[0].read_text()

    def check_modes(self, program, *, succeeds, expected="expected\n", stdout="expected\n", diff=False):
        for sandbox in ("yes", "no"):
            for long_rule in (False, True):
                with self.subTest(sandbox=sandbox, long_rule=long_rule):
                    result, actual = self.run_fixture(sandbox, long_rule, program, expected)
                    self.assertEqual(actual, stdout)
                    if succeeds:
                        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
                    else:
                        self.assertNotEqual(result.returncode, 0, "failed execution was accepted")
                    if diff:
                        self.assertIn("--- ", result.stdout)
                        self.assertIn("+++ ", result.stdout)
                        self.assertIn("-wrong", result.stdout)
                        self.assertIn("+expected", result.stdout)

    def test_successful_execution(self):
        self.check_modes('print("expected", flush=True)', succeeds=True)

    def test_whitespace_comparison_is_preserved(self):
        self.check_modes('print("ex pected", flush=True)', succeeds=True, stdout="ex pected\n")

    def test_mismatch_keeps_diff_diagnostics(self):
        self.check_modes('print("wrong", flush=True)', succeeds=False, stdout="wrong\n", diff=True)

    def test_matching_output_cannot_hide_nonzero_exit(self):
        self.check_modes('print("expected", flush=True); raise SystemExit(7)', succeeds=False)

    def test_matching_output_cannot_hide_signal(self):
        self.check_modes(
            'import os, signal; print("expected", flush=True); '
            'os.kill(os.getpid(), signal.SIGTERM)', succeeds=False)

    def test_matching_output_cannot_hide_timeout(self):
        self.check_modes(
            'import time; print("expected", flush=True); time.sleep(60)', succeeds=False)

    def test_timeout_kills_programs_that_ignore_termination(self):
        # A finite sleep also lets the broken rule finish during regression
        # testing, so it cannot leave an ignored-TERM child running forever.
        # The five-second limit plus one-second kill grace must prevent the
        # final line even when the program deliberately ignores SIGTERM.
        self.check_modes(
            'import signal, time; signal.signal(signal.SIGTERM, signal.SIG_IGN); '
            'print("expected", flush=True); time.sleep(8); '
            'print("survived timeout", flush=True)', succeeds=False)


if __name__ == "__main__":
    unittest.main()
