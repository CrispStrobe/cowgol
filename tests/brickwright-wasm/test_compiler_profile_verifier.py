"""Reject corrupted profile evidence before accepting generated C results."""
import copy
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

HERE = Path(__file__).resolve().parent


class ProfileEvidenceTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        script = f"import {{profileCases}} from {json.dumps((HERE / 'compiler-profile-scenarios.mjs').as_uri())}; process.stdout.write(JSON.stringify(profileCases));"
        cls.cases = json.loads(subprocess.run(["node", "--input-type=module", "-e", script],
            check=True, capture_output=True, text=True, timeout=10).stdout)

    def rejected(self, cases, message, missing=None, extra=None):
        with tempfile.TemporaryDirectory(prefix="cowgol invalid profile evidence ") as temporary:
            directory = Path(temporary)
            (directory / "cases.json").write_text(json.dumps(cases))
            for case in self.cases:
                if case["name"] != missing:
                    (directory / (case["name"] + ".c")).write_text("not a C program; must not reach compilation")
            if extra:
                (directory / extra).write_text("unclaimed C")
            result = subprocess.run([sys.executable, str(HERE / "verify_compiler_profile_outputs.py"), str(directory)],
                                    capture_output=True, text=True, timeout=20)
            self.assertNotEqual(result.returncode, 0)
            self.assertIn(message, result.stderr)

    def test_empty_or_removed_cases_cannot_pass(self):
        for cases in ([], self.cases[:-1]):
            with self.subTest(count=len(cases)):
                self.rejected(cases, "checked-in profile fixtures and oracles")

    def test_duplicate_case_cannot_replace_missing_callback_control(self):
        self.rejected(self.cases[:-1] + [self.cases[0]], "checked-in profile fixtures and oracles")

    def test_artifact_cannot_redefine_expected_output(self):
        cases = copy.deepcopy(self.cases)
        cases[0]["expected"] = "forged success"
        self.rejected(cases, "checked-in profile fixtures and oracles")

    def test_missing_or_unclaimed_generated_c_is_rejected(self):
        self.rejected(self.cases, "complete checked-in profile case set", missing=self.cases[0]["name"])
        self.rejected(self.cases, "complete checked-in profile case set", extra="unclaimed.c")


if __name__ == "__main__":
    unittest.main()
