#!/usr/bin/env python3
"""Build and execute the real core with optional dependency directories absent.

This is an integration gate, not a mock of the build graph. It retains a
prepared source tree and logs under .obj/core-build-test for diagnosis.
"""
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import unittest


ROOT = Path(__file__).resolve().parents[1]
OPTIONAL = (
    "third_party/amigacpm", "third_party/apout", "third_party/djlink",
    "third_party/emu2", "third_party/lib6502", "third_party/musashi",
    "third_party/rc2014emu", "third_party/z80ex", "third_party/zmac",
    "tools/amigacpmemu", "tools/ataritosemu", "tools/cpmemu",
    "tools/fuzix6303emu", "tools/lx68kemu", "tools/obpemu", "tools/tubeemu",
)
BOOTSTRAP = ("cowfe-cgen.bootstrap.c", "cowbe-cgen.bootstrap.c",
             "cowlink-cgen.bootstrap.c", "cowwrap.bootstrap.c")


class CoreBuildTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        for tool in ("make", "ninja", "cc", "c++", "flex", "gpp", "lua", "chronic"):
            if not shutil.which(tool):
                raise RuntimeError(f"core integration gate requires {tool}")
        cls.work = ROOT / ".obj/core-build-test"
        if cls.work.exists():
            shutil.rmtree(cls.work)
        cls.work.mkdir(parents=True)
        cls.source = cls.work / "source"
        cls.source.mkdir()
        # Copy only tracked source paths, omitting all optional components.
        paths = subprocess.check_output(["git", "ls-files", "-z"], cwd=ROOT).decode().split("\0")
        for name in paths:
            if (not name or name.startswith(("reports/", ".github/")) or
                    any(name == part or name.startswith(part + "/") for part in OPTIONAL)):
                continue
            path = ROOT / name
            destination = cls.source / name
            destination.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(path, destination)
        cls.environment = dict(os.environ)
        cls.environment.pop("COWGOL_BUILD_PROFILE", None)
        cls.summary = {"schemaVersion": 1,
                       "sourceCommit": subprocess.check_output(
                           ["git", "rev-parse", "HEAD"], cwd=ROOT, text=True).strip(),
                       "omittedDirectories": list(OPTIONAL), "checks": {}}

    @classmethod
    def tearDownClass(cls):
        (cls.work / "receipt.json").write_text(json.dumps(cls.summary, indent=2) + "\n")

    def run_command(self, name, command, expected=0):
        result = subprocess.run(command, cwd=self.source, env=self.environment,
                                stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                                text=True, timeout=360)
        (self.work / (name + ".log")).write_text(result.stdout)
        self.assertEqual(result.returncode, expected, result.stdout[-16000:])
        return result.stdout

    def test_core_build_runs_without_optional_sources(self):
        for directory in OPTIONAL:
            self.assertFalse((self.source / directory).exists(), directory)
        log = self.run_command("core-build", ["make", "core", "NINJA=ninja -j2"])
        # These are actual fixture executions, not a target-count inventory.
        self.assertEqual(log.count("] TEST tests/+tests/+tests-nncgen/"), 46)
        self.assertIn("TEST-NATIVE-EXECUTION", log)
        self.assertTrue((self.source / "bin/cowfe-for-cgen-with-nncgen").is_file())
        self.assertTrue((self.source / "bin/cowbe-for-cgen-with-nncgen").is_file())
        self.assertTrue((self.source / "bin/cowlink-for-cgen-with-nncgen").is_file())
        # A partial source tree must still reject the explicitly complete
        # profile, instead of silently reporting missing targets as passed.
        result = subprocess.run(["make", "full", "NINJA=ninja -j2"], cwd=self.source,
                                env=self.environment, stdout=subprocess.PIPE,
                                stderr=subprocess.STDOUT, text=True, timeout=30)
        (self.work / "full-missing-input.log").write_text(result.stdout)
        self.assertNotEqual(result.returncode, 0, "full build accepted missing optional inputs")
        self.summary["checks"]["core"] = {"passed": True, "hostFixtureExecutions": 46,
                                           "missingFullInputsRejected": True}

    def test_bootstrap_publication_reaches_fixed_point_without_optional_sources(self):
        # Use the real entry point twice. No source or generated output is
        # normalized, and every candidate must compile in each generation.
        for stage in (1, 2):
            self.run_command(f"bootstrap-{stage}", ["sh", "update-bootstrap.sh"])
            snapshot = {name: hashlib.sha256((self.source / "bootstrap" / name).read_bytes()).hexdigest()
                        for name in BOOTSTRAP}
            if stage == 1:
                first = snapshot
                checked_in = {name: hashlib.sha256((ROOT / "bootstrap" / name).read_bytes()).hexdigest()
                              for name in BOOTSTRAP}
                self.assertEqual(first, checked_in, "regenerate the maintained bootstraps with ./update-bootstrap.sh")
            else:
                self.assertEqual(snapshot, first)
        (self.source / ".obj/core-program.cow").write_text(
            'include "cowgol.coh"; print_i8(6 * 7); print_nl();\n')
        self.run_command("published-bootstrap-runtime", ["python3", "scripts/compile.py",
                         ".obj/core-program.cow", "-o", ".obj/published-bootstrap-program"])
        output = self.run_command("published-bootstrap-execution", [".obj/published-bootstrap-program"])
        expected = "42\n"
        self.assertEqual(output, expected)
        self.summary["checks"]["bootstrap"] = {"passed": True, "sha256": first,
                                                "publishedBootstrapExecution": output}


if __name__ == "__main__":
    unittest.main()
