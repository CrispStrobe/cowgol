#!/usr/bin/env python3
"""Adversarial controls for the optional Intel/Zilog oracle evidence."""

import copy
import importlib.util
import io
import json
import os
from pathlib import Path
import sys
import tarfile
import tempfile
import unittest
from unittest import mock

HERE = Path(__file__).resolve().parent
SPEC = importlib.util.spec_from_file_location("uz80as_qualification", HERE / "qualify_uz80as.py")
U = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(U)
Q = U.Q


class HarnessTests(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="uz80as harness ")
        self.addCleanup(temporary.cleanup)
        self.root = Path(temporary.name)

    def case(self):
        return U.C.intel_case("control", [U.C.E("nop", [0])], rationale="8080 NOP is opcode 00.")

    def executable(self, body):
        path = self.root / "assembler"
        path.write_text(f"#!{sys.executable}\n" + body)
        path.chmod(0o755)
        return path

    def fake_positive(self, *, image="00", origin="0100", stderr="", extra=""):
        return self.executable("from pathlib import Path\nimport sys\n"
            f"Path('program.bin').write_bytes(bytes.fromhex({image!r}))\n"
            f"Path('program.lst').write_text('0001   {origin}             .org 100h\\n')\n"
            "Path('program.exp').write_bytes(b'')\n"
            f"sys.stderr.write({stderr!r})\n" + extra)

    def fake_owned_positive(self, *, metadata=None, extra=""):
        if metadata is None:
            metadata = {"schemaVersion": 1, "architecture": "i8080", "origin": 256,
                        "imageEnd": 257, "imageSize": 1, "initialSP": None,
                        "symbols": {"TOP": None, "WS": None, "LOMEM": None},
                        "stackBytes": None, "workspaceBytes": None}
        encoded = metadata if isinstance(metadata, str) else json.dumps(metadata)
        return self.executable("from pathlib import Path\n"
            "Path('program.bin').write_bytes(b'\\0')\n"
            "Path('program.lst').write_text('2: 0100: 00 nop\\n')\n"
            f"Path('program.json').write_text({encoded!r})\n" + extra)

    def package(self):
        root = self.root / "package"
        root.mkdir()
        source = b"independently authored source notice\n"
        inventory = [{"path": "COPYING", "size": len(source), "sha256": Q.sha256(source)}]
        digest = Q.sha256(U.B.canonical_json(inventory))
        patch = mock.patch.object(U, "SOURCE_INVENTORY_SHA256", digest)
        patch.start()
        self.addCleanup(patch.stop)
        with tarfile.open(root / "sources.tar.gz", "w:gz") as archive:
            info = tarfile.TarInfo("uz80as/COPYING")
            info.size = len(source)
            archive.addfile(info, io.BytesIO(source))
        for name, content in {"uz80as": b"#!/bin/sh\nexit 0\n", "COPYING": source,
                "NOTICE.txt": b"test fixture notice\n", "config.h": U.B.CONFIG,
                "build.stdout": b"", "build.stderr": b"", "version.stdout": b"uz80as 2.02\nTargets: z80 i8080\n",
                "version.stderr": b""}.items():
            (root / name).write_bytes(content)
        (root / "uz80as").chmod(0o755)
        manifest = {"schemaVersion": 1, "kind": "cowgol-uz80as-native-oracle",
                    "source": {"commit": U.PIN, "tree": U.SOURCE_TREE, "files": inventory, "manifestSha256": digest},
                    "build": {"cFlags": U.B.C_FLAGS, "configSha256": Q.sha256(U.B.CONFIG), "compiledSources": [],
                              "toolchain": {"cc": {"path": "/test-only", "version": "test-only", "sha256": "a" * 64}}},
                    "executable": {"path": "uz80as", "version": "2.02", **Q.file_record(root / "uz80as")},
                    "payloads": [{"path": p.name, **Q.file_record(p)} for p in sorted(root.iterdir())]}
        Q.write_json(root / "manifest.json", manifest)
        return root, manifest

    def test_missing_package_is_failure(self):
        with self.assertRaises(FileNotFoundError):
            U.check_package(self.root / "missing")

    def test_consistent_source_package_is_accepted(self):
        root, _ = self.package()
        self.assertEqual(U.check_package(root)[0], root.resolve() / "uz80as")

    def test_source_package_under_aliased_root_is_accepted(self):
        root, _ = self.package()
        alias = self.root / "package alias"
        alias.symlink_to(root, target_is_directory=True)
        self.assertEqual(U.check_package(alias)[0], root.resolve() / "uz80as")

    def test_mutated_executable_and_missing_notice_are_rejected(self):
        root, manifest = self.package()
        original = (root / "uz80as").read_bytes()
        (root / "uz80as").write_bytes(original + b"modified")
        with self.assertRaisesRegex(ValueError, "hash/size"):
            U.check_package(root)
        (root / "uz80as").write_bytes(original)
        (root / "COPYING").unlink()
        with self.assertRaises(ValueError):
            U.check_package(root)

    def test_wrong_pin_tree_config_or_compiled_closure_is_rejected(self):
        root, original = self.package()
        for category in ("commit", "tree", "config", "sources"):
            with self.subTest(category=category):
                manifest = copy.deepcopy(original)
                if category in ("commit", "tree"):
                    manifest["source"][category] = "0" * 40
                elif category == "config":
                    manifest["build"]["configSha256"] = "0" * 64
                else:
                    manifest["build"]["compiledSources"] = ["src/untracked.c"]
                Q.write_json(root / "manifest.json", manifest)
                with self.assertRaises(ValueError):
                    U.check_package(root)

    def test_empty_duplicate_and_escaping_payloads_are_rejected(self):
        root, original = self.package()
        outside = self.root / "outside"
        outside.write_bytes(b"outside")
        for payloads in ([], original["payloads"] * 2,
                         original["payloads"] + [{"path": "../outside", **Q.file_record(outside)}]):
            manifest = copy.deepcopy(original)
            manifest["payloads"] = payloads
            Q.write_json(root / "manifest.json", manifest)
            with self.assertRaises(ValueError):
                U.check_package(root)

    def test_rehashed_source_archive_still_must_match_pinned_bytes(self):
        root, manifest = self.package()
        with tarfile.open(root / "sources.tar.gz", "w:gz") as archive:
            changed = b"independently authored source noticX\n"
            info = tarfile.TarInfo("uz80as/COPYING")
            info.size = len(changed)
            archive.addfile(info, io.BytesIO(changed))
        for entry in manifest["payloads"]:
            if entry["path"] == "sources.tar.gz":
                entry.update(Q.file_record(root / entry["path"]))
        Q.write_json(root / "manifest.json", manifest)
        with self.assertRaisesRegex(ValueError, "differs from pinned input"):
            U.check_package(root)

    def test_zero_exit_without_output_cannot_pass(self):
        result = U.assemble_case(self.case(), "reference", self.executable("pass\n"), self.root / "run", 2)
        self.assertFalse(result["passed"])

    def test_wrong_bytes_cannot_pass(self):
        result = U.assemble_case(self.case(), "reference", self.fake_positive(image="76"), self.root / "run", 2)
        self.assertFalse(result["passed"])
        self.assertEqual(result["byteMismatch"]["offset"], 0)
        self.assertEqual(result["byteMismatch"]["sourceSpan"]["owned_line"], 2)

    def test_wrong_origin_with_right_bytes_cannot_pass(self):
        result = U.assemble_case(self.case(), "reference", self.fake_positive(origin="0200"), self.root / "run", 2)
        self.assertFalse(result["passed"])
        self.assertTrue(any("origin" in p for p in result["problems"]))

    def test_write_error_with_zero_exit_and_right_bytes_cannot_pass(self):
        result = U.assemble_case(self.case(), "reference", self.fake_positive(stderr="uz80as: error closing output\n"), self.root / "run", 2)
        self.assertEqual(result["returncode"], 0)
        self.assertFalse(result["passed"])
        self.assertIn("unexpected reference diagnostic despite zero exit", result["problems"])

    def test_reference_error_on_stdout_with_valid_bytes_cannot_pass(self):
        fake = self.fake_positive(extra="print('program.asm:2: error: output failed')\n")
        result = U.assemble_case(self.case(), "reference", fake, self.root / "run", 2)
        self.assertFalse(result["passed"])
        self.assertIn("unexpected stdout diagnostic despite zero exit", result["problems"])

    def test_owned_error_on_stdout_with_complete_valid_layout_cannot_pass(self):
        good = U.assemble_case(self.case(), "owned", self.fake_owned_positive(), self.root / "good", 2)
        self.assertTrue(good["passed"], good["problems"])
        fake = self.fake_owned_positive(extra="print('program.asm:2: error at line 2: output failed')\n")
        result = U.assemble_case(self.case(), "owned", fake, self.root / "bad", 2)
        self.assertFalse(result["passed"])
        self.assertIn("unexpected stdout diagnostic despite zero exit", result["problems"])

    def test_owned_boolean_missing_duplicate_or_inconsistent_layout_cannot_pass(self):
        valid = {"schemaVersion": 1, "architecture": "i8080", "origin": 256,
                 "imageEnd": 257, "imageSize": 1, "initialSP": None,
                 "symbols": {"TOP": None, "WS": None, "LOMEM": None},
                 "stackBytes": None, "workspaceBytes": None}
        missing = dict(valid)
        del missing["initialSP"]
        for n, metadata in enumerate((dict(valid, imageSize=True), missing,
                dict(valid, initialSP=123), dict(valid, stackBytes=128),
                json.dumps(valid)[:-1] + ', "imageSize": 1}')):
            with self.subTest(metadata=metadata):
                result = U.assemble_case(self.case(), "owned", self.fake_owned_positive(metadata=metadata),
                                         self.root / f"run{n}", 2)
                self.assertFalse(result["passed"])
                self.assertTrue(any("layout/symbol" in problem for problem in result["problems"]))

    def test_declared_warning_must_match_exactly(self):
        case = self.case()
        warning = "uz80as: warning: no .END statement in the source\n"
        case["expected_reference_stderr"] = warning
        good = U.assemble_case(case, "reference", self.fake_positive(stderr=warning), self.root / "good", 2)
        self.assertTrue(good["passed"], good["problems"])
        bad = U.assemble_case(case, "reference", self.fake_positive(stderr=warning + "uz80as: warning: other .END failure\n"), self.root / "bad", 2)
        self.assertFalse(bad["passed"])

    def test_actual_reference_command_pins_cpu_and_fill(self):
        fake = self.fake_positive(extra="Path('argv.json').write_text(__import__('json').dumps(sys.argv[1:]))\n")
        result = U.assemble_case(self.case(), "reference", fake, self.root / "run", 2)
        self.assertTrue(result["passed"], result["problems"])
        args = json.loads((self.root / "run/argv.json").read_text())
        self.assertEqual(args[:4], ["-t", "i8080", "-f", "00"])
        self.assertNotIn("-u", args)
        self.assertNotIn("-x", args)

    def test_owned_and_reference_outputs_under_aliased_root_are_accepted(self):
        actual = self.root / "actual"
        actual.mkdir()
        alias = self.root / "workspace alias"
        alias.symlink_to(actual, target_is_directory=True)
        for kind in ("owned", "reference"):
            with self.subTest(kind=kind):
                binary = self.fake_owned_positive() if kind == "owned" else self.fake_positive()
                result = U.assemble_case(self.case(), kind, binary, alias / kind, 2)
                self.assertTrue(result["passed"], result["problems"])
                self.assertIsNone(result["byteMismatch"])

    def test_crash_and_silent_rejection_cannot_count_as_expected_error(self):
        case = self.case()
        case["reference_status"] = "reject"
        for n, body in enumerate(("raise SystemExit(1)\n", "import os,signal\nos.kill(os.getpid(),signal.SIGKILL)\n")):
            result = U.assemble_case(case, "reference", self.executable(body), self.root / f"run{n}", 2)
            self.assertFalse(result["passed"])

    def test_warning_or_wrong_error_cannot_count_as_intended_rejection(self):
        case = next(c for c in U.C.cases() if c["id"] == "i8080-reject-register")
        for n, message in enumerate(("warning: missing .END", "undefined label (unrelated)")):
            fake = self.executable(f"import sys\nsys.stderr.write('program.asm:2: {message}\\n')\nraise SystemExit(1)\n")
            result = U.assemble_case(case, "reference", fake, self.root / f"run{n}", 2)
            self.assertFalse(result["passed"])
            self.assertIn("expected located diagnostic not observed", result["problems"])

    def test_matching_rejection_on_wrong_line_fails_for_both_tools(self):
        case = next(c for c in U.C.cases() if c["id"] == "i8080-reject-register")
        for kind in ("owned", "reference"):
            for line in (1, 2, 99):
                with self.subTest(kind=kind, line=line):
                    message = ("error at line 2: " if kind == "owned" else "") + case[kind + "_diagnostic"]
                    fake = self.executable(f"print('program.asm:{line}: {message}')\nraise SystemExit(1)\n")
                    result = U.assemble_case(case, kind, fake, self.root / f"{kind}{line}", 2)
                    self.assertEqual(result["passed"], line == 2, result["problems"])
                    if line != 2:
                        self.assertIn("expected located diagnostic not observed", result["problems"])

    def test_rejection_receipt_maps_reference_error_to_original_line(self):
        case = next(c for c in U.C.cases() if c["id"] == "i8080-reject-register")
        case["owned_source"] = "\torg 100h\n; retained original line\n\tmvi sp,1\n\tend\n"
        case["line_map"] = [1, 3, 4]
        fake = self.executable("print('program.asm:2: syntax error')\nraise SystemExit(1)\n")
        result = U.assemble_case(case, "reference", fake, self.root / "run", 2)
        self.assertTrue(result["passed"], result["problems"])
        self.assertEqual(result["locatedDiagnostics"][0]["originalLine"], 3)

    def test_rejection_requires_specific_message_and_valid_declared_lines(self):
        original = next(c for c in U.C.cases() if c["id"] == "i8080-reject-register")
        for kind in ("owned", "reference"):
            for lines in (None, [], [0], [99], [True], [2, 2]):
                case = copy.deepcopy(original)
                case[kind + "_diagnostic_lines"] = lines
                with self.subTest(kind=kind, lines=lines), self.assertRaises(ValueError):
                    U.validate_case(case)
            case = copy.deepcopy(original)
            case[kind + "_diagnostic"] = "error"
            with self.assertRaises(ValueError):
                U.validate_case(case)

    def test_destructive_write_failure_records_lost_artifacts(self):
        fake = self.executable("from pathlib import Path\nimport sys\n"
            "Path('program.asm').unlink()\nPath('blocked.bin/previous').unlink()\n"
            "sys.stderr.write('uz80as: cannot open file blocked.bin\\n')\nraise SystemExit(1)\n")
        result = U.write_failure_control(fake, self.root, 2)
        self.assertFalse(result["passed"])
        self.assertFalse(result["sourcePreserved"])
        self.assertFalse(result["destinationPreserved"])

    def test_rejected_owned_input_must_preserve_previous_outputs(self):
        case = self.case()
        case["owned_status"] = "reject"
        fake = self.executable("from pathlib import Path\nPath('program.bin').write_bytes(b'partial')\n"
                               "print('program.asm:2: error: invalid operand')\nraise SystemExit(1)\n")
        result = U.assemble_case(case, "owned", fake, self.root / "run", 2)
        self.assertFalse(result["passed"])
        self.assertFalse(result["previousOutputsPreserved"])

    def test_timeout_and_nonfinite_deadlines_fail(self):
        fake = self.executable("import time\ntime.sleep(30)\n")
        result = U.assemble_case(self.case(), "reference", fake, self.root / "run", .15)
        self.assertEqual(result["termination"], "timeout")
        self.assertFalse(result["passed"])
        for value in (float("nan"), float("inf"), 0, -1, 61):
            with self.assertRaises(ValueError):
                U.qualify(self.root, fake, fake, self.root / "result", value)

    def test_reference_output_symlink_is_not_valid_evidence(self):
        outside = self.root / "outside"
        outside.write_bytes(b"\0")
        fake = self.fake_positive(extra=f"Path('program.bin').unlink()\nPath('program.bin').symlink_to({str(outside)!r})\n")
        self.assertFalse(U.assemble_case(self.case(), "reference", fake, self.root / "run", 2)["passed"])

    def test_fixture_maps_and_explicit_dialect_witnesses_are_complete(self):
        cases = U.C.cases()
        for case in cases:
            U.validate_case(case)
        by_id = {c["id"]: c for c in cases}
        self.assertEqual(len(by_id), len(cases))
        self.assertEqual(by_id["i8080-jp-dialect-ambiguity"]["expected_hex"], "f23412")
        self.assertEqual(by_id["z80-jp-dialect-ambiguity"]["expected_hex"], "c33412")
        for case in cases:
            if case["reference_source"] != case["owned_source"]:
                self.assertTrue(case["translation_rules"])
            if ".export " in case["reference_source"]:
                self.assertTrue(any(".EXPORT" in rule for rule in case["translation_rules"]))

    def test_unmapped_or_unexplained_derivative_is_refused(self):
        case = self.case()
        case["line_map"].pop()
        with self.assertRaises(ValueError):
            Q.validate_case(case)
        case = self.case()
        case["translation_rules"] = []
        with self.assertRaises(ValueError):
            Q.validate_case(case)


if __name__ == "__main__":
    unittest.main()
