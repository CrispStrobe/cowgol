#!/usr/bin/env python3
"""Adversarial controls for the opt-in oracle receipt and publication boundary."""

import copy
import importlib.util
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock


HERE = Path(__file__).resolve().parent
SPEC = importlib.util.spec_from_file_location("oracle_qualification", HERE / "qualify.py")
Q = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(Q)
BUILDER = Q.module(Q.ROOT / "scripts/build-sjasmplus-oracle.py", "oracle_builder_tests")


class OracleHarnessTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="oracle harness ")
        self.addCleanup(self.temporary.cleanup)
        self.root = Path(self.temporary.name)

    def case(self):
        source = "\torg 100h\n\tnop\n\tend\n"
        return {"id": "control", "category": "encoding", "owned_source": source,
                "reference_source": source, "owned_status": "success",
                "reference_status": "success", "expected_hex": "00",
                "translation_rules": [], "line_map": [1, 2, 3],
                "rationale": "NOP is opcode 00 in the documented base ISA.",
                "byte_spans": [{"offset": 0, "length": 1,
                                "owned_line": 2, "reference_line": 2}]}

    def executable(self, body):
        path = self.root / "assembler"
        path.write_text(f"#!{sys.executable}\n" + body)
        path.chmod(0o755)
        return path

    def package(self):
        path = self.root / "package"
        path.mkdir()
        executable = path / "sjasmplus"
        executable.write_bytes(b"#!/bin/sh\nexit 0\n")
        executable.chmod(0o755)
        manifest = {"schemaVersion": 1, "kind": "cowgol-sjasmplus-native-oracle",
                    "source": {"commit": Q.PIN},
                    "build": {"options": {"USE_LUA": 0, "USE_BUNDLED_LUA": 0}},
                    "executable": {"path": "sjasmplus", **Q.file_record(executable)},
                    "payloads": []}
        Q.write_json(path / "manifest.json", manifest)
        return path, manifest

    def test_missing_requested_package_fails(self):
        with self.assertRaises(FileNotFoundError):
            Q.check_package(self.root / "missing")

    def test_modified_executable_fails_even_when_version_would_be_unchanged(self):
        package, _ = self.package()
        (package / "sjasmplus").write_bytes(b"#!/bin/sh\nexit 1\n")
        with self.assertRaisesRegex(ValueError, "hash/size mismatch"):
            Q.check_package(package)

    def test_wrong_source_and_enabled_lua_are_not_qualified(self):
        package, original = self.package()
        for field in ("commit", "lua"):
            with self.subTest(field=field):
                manifest = copy.deepcopy(original)
                if field == "commit":
                    manifest["source"]["commit"] = "0" * 40
                else:
                    manifest["build"]["options"]["USE_LUA"] = 1
                Q.write_json(package / "manifest.json", manifest)
                with self.assertRaises(ValueError):
                    Q.check_package(package)

    def test_corrupted_declared_source_payload_is_rejected(self):
        package, manifest = self.package()
        source = package / "sources.tar.gz"
        source.write_bytes(b"declared source closure")
        manifest["payloads"] = [{"path": source.name, **Q.file_record(source)}]
        Q.write_json(package / "manifest.json", manifest)
        source.write_bytes(b"changed source closure")
        with self.assertRaisesRegex(ValueError, "payload hash/size mismatch"):
            Q.check_package(package)

    def test_payload_cannot_escape_through_path_or_symlink(self):
        package, manifest = self.package()
        outside = self.root / "outside"
        outside.write_bytes(b"outside")
        for name in ("../outside", str(outside), "linked"):
            with self.subTest(path=name):
                if name == "linked":
                    (package / name).symlink_to(outside)
                manifest["payloads"] = [{"path": name, **Q.file_record(outside)}]
                Q.write_json(package / "manifest.json", manifest)
                with self.assertRaises(ValueError):
                    Q.check_package(package)

    def test_unmapped_or_unexplained_derivative_is_rejected(self):
        for mode in ("short", "outside", "unexplained"):
            with self.subTest(mode=mode):
                case = self.case()
                if mode == "short":
                    case["line_map"].pop()
                elif mode == "outside":
                    case["line_map"][1] = 4
                else:
                    case["reference_source"] = case["reference_source"].replace("nop", "halt")
                with self.assertRaises(ValueError):
                    Q.validate_case(case)

    def test_mismatch_locates_original_instruction_and_length_boundary(self):
        case = self.case()
        mismatch = Q.mismatch(b"\x76", b"\x00", case)
        self.assertEqual(mismatch["offset"], 0)
        self.assertEqual(mismatch["sourceSpan"]["owned_line"], 2)
        self.assertEqual(mismatch["actualByte"], 0x76)
        truncated = Q.mismatch(b"", b"\x00", case)
        self.assertIsNone(truncated["actualByte"])
        self.assertEqual(truncated["expectedByte"], 0)

    def test_zero_exit_with_missing_output_is_failure(self):
        fake = self.executable("raise SystemExit(0)\n")
        result = Q.assemble_case(self.case(), "reference", fake, self.root / "run", 2)
        self.assertFalse(result["passed"])
        self.assertIn("missing output image despite successful expectation", result["problems"])
        self.assertEqual(result["returncode"], 0)

    def test_zero_exit_with_wrong_bytes_is_failure(self):
        fake = self.executable("from pathlib import Path\n"
                               "Path('program.bin').write_bytes(b'\\x76')\n"
                               "Path('program.sym').write_text('')\n")
        result = Q.assemble_case(self.case(), "reference", fake, self.root / "run", 2)
        self.assertFalse(result["passed"])
        self.assertEqual(result["byteMismatch"]["sourceSpan"]["owned_line"], 2)

    def test_rejection_that_damages_previous_artifact_is_failure(self):
        fake = self.executable("from pathlib import Path\n"
                               "Path('program.bin').write_bytes(b'damaged')\n"
                               "raise SystemExit(1)\n")
        case = self.case()
        case["owned_status"] = "reject"
        result = Q.assemble_case(case, "owned", fake, self.root / "run", 2)
        self.assertFalse(result["passed"])
        self.assertFalse(result["previousOutputsPreserved"])

    def test_ambient_assembler_options_are_cleared(self):
        script = "import os; print(os.environ.get('SJASMPLUSOPTS', 'absent')); print(os.environ['LC_ALL'])"
        with mock.patch.dict(os.environ, {"SJASMPLUSOPTS": "--zxnext", "LC_ALL": "bad-locale"}):
            result = Q.run_command([sys.executable, "-c", script], self.root)
        self.assertEqual(result["returncode"], 0)
        self.assertEqual((self.root / "stdout.log").read_text(), "absent\nC\n")

    def test_running_tool_is_killed_after_finite_timeout(self):
        result = Q.run_command([sys.executable, "-c", "import time; time.sleep(20)"],
                               self.root, timeout=0.1)
        self.assertEqual(result["termination"], "timeout")
        self.assertNotEqual(result["returncode"], 0)
        self.assertLess(result["seconds"], 3)

    def test_excess_diagnostics_fail_even_if_process_exits_zero(self):
        result = Q.run_command([sys.executable, "-c", "print('x' * 100000)"],
                               self.root, output_limit=1024)
        self.assertEqual(result["termination"], "diagnostic-limit")
        self.assertGreater(result["diagnosticBytesObserved"], 1024)
        self.assertEqual((self.root / "stdout.log").stat().st_size
                         + (self.root / "stderr.log").stat().st_size, 1024)

    def test_exclusive_publication_preserves_every_existing_destination_kind(self):
        for kind in ("empty-directory", "nonempty-directory", "file", "dangling-symlink"):
            with self.subTest(kind=kind):
                stage = self.root / (kind + "-stage")
                stage.mkdir()
                (stage / "new").write_bytes(b"complete new payload")
                destination = self.root / kind
                if kind.endswith("directory"):
                    destination.mkdir()
                    if kind.startswith("nonempty"):
                        (destination / "old").write_bytes(b"old")
                elif kind == "file":
                    destination.write_bytes(b"old")
                else:
                    destination.symlink_to(self.root / "missing-target")
                with self.assertRaises(OSError):
                    BUILDER.publish_directory(stage, destination)
                self.assertEqual((stage / "new").read_bytes(), b"complete new payload")
                self.assertTrue(os.path.lexists(destination))
                if kind == "nonempty-directory":
                    self.assertEqual((destination / "old").read_bytes(), b"old")
                elif kind == "file":
                    self.assertEqual(destination.read_bytes(), b"old")
                elif kind == "dangling-symlink":
                    self.assertTrue(destination.is_symlink())

    def test_exclusive_publication_moves_complete_stage(self):
        stage = self.root / "stage"
        stage.mkdir()
        (stage / "payload").write_bytes(b"complete payload")
        destination = self.root / "published"
        BUILDER.publish_directory(stage, destination)
        self.assertFalse(stage.exists())
        self.assertEqual((destination / "payload").read_bytes(), b"complete payload")


if __name__ == "__main__":
    unittest.main()
