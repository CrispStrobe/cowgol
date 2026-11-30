#!/usr/bin/env python3
"""An unavailable optional platform must fail when qualification is required."""

import os
from pathlib import Path
import subprocess
import sys
import unittest


ROOT = Path(__file__).resolve().parents[1]
SUITES = {
    "test_avr.py": "AVR qualification requires",
    "test_arduino_nano.py": "AVR qualification requires",
    "test_arduino_mega.py": "AVR qualification requires",
    "test_eater6502.py": "Eater qualification requires",
    "test_embedded_cross.py": "SDK qualification requires",
}


class QualificationRequirementTests(unittest.TestCase):
    def invoke(self, suite, required):
        env = os.environ.copy()
        for name in ("AVR_GCC", "AVR8JS_ROOT", "BW_BOARD_ROOT", "COWGOL_EMBEDDED_BOARD"):
            env.pop(name, None)
        # Use this interpreter's absolute path while making external tools
        # unavailable, independently of what the developer/CI host installed.
        env["PATH"] = ""
        env["COWGOL_REQUIRE_PLATFORM_TESTS"] = "1" if required else "0"
        return subprocess.run([sys.executable, str(ROOT / "tests" / suite), "-v"],
                              cwd=ROOT, env=env, capture_output=True, text=True, timeout=20)

    def test_required_suites_cannot_succeed_by_skipping(self):
        for suite, message in SUITES.items():
            with self.subTest(suite=suite):
                result = self.invoke(suite, required=True)
                self.assertNotEqual(result.returncode, 0, result.stdout + result.stderr)
                self.assertIn(message, result.stderr)
                self.assertNotIn("OK (skipped=", result.stderr)

    def test_optional_local_suites_keep_explicit_skips(self):
        for suite in SUITES:
            with self.subTest(suite=suite):
                result = self.invoke(suite, required=False)
                self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
                self.assertIn("OK (skipped=", result.stderr)


if __name__ == "__main__":
    unittest.main()
