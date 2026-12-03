"""Exercise the pc86 observation boundary with independent child processes.

These processes supply console/error bytes and exit statuses directly; no
compiler, emulator, or runner framing helper produces the expected values.
Actual pc86 program execution remains part of tests/em/check.py's live gate.
"""

import importlib.util
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import time
import unittest
from unittest import mock


SPEC = importlib.util.spec_from_file_location("pc86_check", Path(__file__).with_name("check.py"))
CHECK = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CHECK)


@unittest.skipUnless(os.name == "posix", "pc86 host runner requires POSIX pipes and sessions")
class Pc86RunnerTests(unittest.TestCase):
    banner = b"ACKBOOT\n\r...\n\rRunning.\n\r"
    halt = b"\n\rHalted.\n\r"
    expected = b"Hello\n\r"

    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="cowgol-pc86-runner-")
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)
        self.runner = self.work / "emulator"
        self.frame = self.banner + self.expected + self.halt

    def execute(self, script, complete_before_read=False, timeout=2):
        self.runner.write_text("#!%s\nimport os, signal, sys\n%s\n" % (sys.executable, script))
        self.runner.chmod(0o755)
        real_popen, children = subprocess.Popen, []

        def start(*args, **kwargs):
            child = real_popen(*args, **kwargs)
            children.append(child)
            if complete_before_read:
                # Keep the exited-process case deterministic, rather than
                # racing a fast child exit against the runner's intentional
                # termination of pc86's infinite halt loop.
                child.wait(timeout=2)
            return child

        with mock.patch.object(CHECK.subprocess, "Popen", side_effect=start):
            result = CHECK.run_pc86(self.runner, self.work / "input.img", self.work, timeout)
        self.assertEqual(len(children), 1)
        self.assertIsNotNone(children[0].poll(), "the runner must reap its child")
        return result

    def test_fragmented_complete_frame_and_terminal_loop(self):
        body, raw = self.execute(
            "for byte in %r: os.write(1, bytes([byte]))\nsignal.pause()" % self.frame)
        self.assertEqual(body, self.expected)
        self.assertEqual(raw, self.frame)

    def test_fault_diagnostics_defeat_complete_console_frame(self):
        body, raw = self.execute("os.write(2, b'unknown interrupt 0x00\\n')\n"
                                 "os.write(1, %r)\nsignal.pause()" % self.frame)
        self.assertIsNone(body)
        self.assertIn(b"unknown interrupt 0x00", raw)

    def test_nonzero_process_status_defeats_complete_console_frame(self):
        body, raw = self.execute("os.write(1, %r)\nsys.exit(1)" % self.frame,
                                 complete_before_read=True)
        self.assertIsNone(body)
        self.assertIn(b"status 1", raw)

    def test_successful_exit_keeps_the_complete_frame(self):
        body, raw = self.execute("os.write(1, %r)" % self.frame, complete_before_read=True)
        self.assertEqual(body, self.expected)
        self.assertEqual(raw, self.frame)

    def test_drained_trailing_bytes_are_not_discarded(self):
        # The first read ends exactly at the halt marker. A second pipe read
        # still contains output: ignoring communicate()'s stdout would turn
        # this invalid transcript into a false pass.
        body_bytes = b"q" * (4096 - len(self.banner) - len(self.halt))
        transcript = self.banner + body_bytes + self.halt + b"TRAILING"
        body, raw = self.execute("os.write(1, %r)" % transcript, complete_before_read=True)
        self.assertIsNone(body)
        self.assertEqual(raw, transcript)

    def test_refuses_missing_or_malformed_boot_frame(self):
        transcripts = (
            self.expected + self.halt,
            self.frame.replace(b"...", b""),
            self.frame.replace(b"\n\r", b"\r\n"),
            self.banner + self.expected,
        )
        for transcript in transcripts:
            with self.subTest(transcript=transcript):
                body, _ = self.execute("os.write(1, %r)" % transcript,
                                       complete_before_read=True)
                self.assertIsNone(body)

    def test_output_is_bounded_even_when_no_halt_is_printed(self):
        body, raw = self.execute("os.write(1, b'x' * (72 * 1024))")
        self.assertIsNone(body)
        self.assertLessEqual(len(raw), 64 * 1024 + 128)
        self.assertIn(b"output limit", raw)

    def test_silent_emulator_obeys_deadline(self):
        start = time.monotonic()
        body, raw = self.execute("signal.pause()", timeout=0.1)
        self.assertIsNone(body)
        self.assertIn(b"timed out", raw)
        self.assertLess(time.monotonic() - start, 2)

    def test_missing_runner_is_a_failed_observation(self):
        body, raw = CHECK.run_pc86(self.work / "missing", self.work / "input.img", self.work)
        self.assertIsNone(body)
        self.assertIn(b"could not start", raw)


if __name__ == "__main__":
    unittest.main()
