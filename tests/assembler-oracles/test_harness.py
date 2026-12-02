#!/usr/bin/env python3
"""Adversarial controls for the opt-in oracle receipt and publication boundary."""

import copy
import errno
import importlib.util
import io
import json
import os
from pathlib import Path
import signal
import subprocess
import sys
import tempfile
import tarfile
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
        source = b"test-only source identity\n"
        inventory = [{"path": "LICENSE.md", "size": len(source), "sha256": Q.sha256(source)}]
        canonical = json.dumps(inventory, sort_keys=True, separators=(",", ":"), ensure_ascii=False).encode()
        digest = Q.sha256(canonical)
        # Tiny synthetic source closure tests the same validation boundary;
        # production always uses the hard-coded reviewed upstream inventory.
        patch = mock.patch.object(Q, "SOURCE_INVENTORY_SHA256", digest)
        patch.start()
        self.addCleanup(patch.stop)
        with tarfile.open(path / "sources.tar.gz", "w:gz") as archive:
            info = tarfile.TarInfo("sjasmplus/LICENSE.md")
            info.size = len(source)
            archive.addfile(info, io.BytesIO(source))
        for name, data in {"LICENSE.md": source, "NOTICE.txt": b"test-only notice",
                           "build.stdout": b"", "build.stderr": b"", "version.stdout": b"1.24.1\n",
                           "version.stderr": b"", "no-lua.asm": b"\torg 0\n\tlua\n\tendlua\n",
                           "no-lua.stdout": b"", "no-lua.stderr": b"Unrecognized instruction: lua"}.items():
            (path / name).write_bytes(data)
        manifest = {"schemaVersion": 1, "kind": "cowgol-sjasmplus-native-oracle",
                    "source": {"commit": Q.PIN, "tree": Q.SOURCE_TREE,
                               "files": inventory, "manifestSha256": digest},
                    "build": {"options": {"USE_LUA": 0, "USE_BUNDLED_LUA": 0},
                              "toolchain": {name: {"path": "/test-only", "version": "test-only",
                                                   "sha256": "a" * 64} for name in ("cxx", "make")}},
                    "executable": {"path": "sjasmplus", "version": "1.24.1", **Q.file_record(executable)},
                    "noLuaProbe": {"status": 1, "expectedDiagnostic": "Unrecognized instruction: lua"},
                    "payloads": [{"path": p.name, **Q.file_record(p)} for p in sorted(path.iterdir())]}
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
        package, _ = self.package()
        source = package / "sources.tar.gz"
        source.write_bytes(b"changed source closure")
        with self.assertRaisesRegex(ValueError, "payload hash/size mismatch"):
            Q.check_package(package)

    def test_payload_cannot_escape_through_path_or_symlink(self):
        package, manifest = self.package()
        originals = manifest["payloads"][:]
        outside = self.root / "outside"
        outside.write_bytes(b"outside")
        for name in ("../outside", str(outside), "linked"):
            with self.subTest(path=name):
                if name == "linked":
                    (package / name).symlink_to(outside)
                manifest["payloads"] = originals + [{"path": name, **Q.file_record(outside)}]
                Q.write_json(package / "manifest.json", manifest)
                with self.assertRaises(ValueError):
                    Q.check_package(package)

    def test_payload_under_aliased_root_is_accepted(self):
        # macOS temp roots commonly traverse /var -> /private/var. Exercise
        # the same filesystem relationship on every native test host.
        actual = self.root / "actual"
        actual.mkdir()
        alias = self.root / "alias"
        alias.symlink_to(actual, target_is_directory=True)
        payload = actual / "program.bin"
        payload.write_bytes(b"\0")
        self.assertEqual(Q.checked_child(alias, "program.bin").read_bytes(), b"\0")

    def test_aliased_root_still_rejects_linked_or_escaping_payloads(self):
        actual = self.root / "actual"
        actual.mkdir()
        alias = self.root / "alias"
        alias.symlink_to(actual, target_is_directory=True)
        outside = self.root / "outside"
        outside.mkdir()
        (outside / "program.bin").write_bytes(b"\0")
        (actual / "program.bin").write_bytes(b"\0")
        (actual / "linked.bin").symlink_to(actual / "program.bin")
        (actual / "outside.bin").symlink_to(outside / "program.bin")
        (actual / "escape").symlink_to(outside, target_is_directory=True)
        for name in ("linked.bin", "outside.bin", "escape/program.bin",
                     "../outside/program.bin", str(outside / "program.bin")):
            with self.subTest(path=name), self.assertRaises(ValueError):
                Q.checked_child(alias, name)

    def test_incomplete_or_duplicate_inventory_cannot_be_qualified(self):
        package, manifest = self.package()
        Q.check_package(package)
        for payloads in ([], manifest["payloads"] + [manifest["payloads"][0]]):
            with self.subTest(payloads=len(payloads)):
                damaged = copy.deepcopy(manifest)
                damaged["payloads"] = payloads
                Q.write_json(package / "manifest.json", damaged)
                with self.assertRaisesRegex(ValueError, "incomplete or duplicate"):
                    Q.check_package(package)

    def test_rehashed_archive_still_must_match_pinned_source_inputs(self):
        package, manifest = self.package()
        with tarfile.open(package / "sources.tar.gz", "w:gz") as archive:
            data = b"test-only source identitX\n"
            info = tarfile.TarInfo("sjasmplus/LICENSE.md")
            info.size = len(data)
            archive.addfile(info, io.BytesIO(data))
        for entry in manifest["payloads"]:
            if entry["path"] == "sources.tar.gz":
                entry.update(Q.file_record(package / entry["path"]))
        Q.write_json(package / "manifest.json", manifest)
        with self.assertRaisesRegex(ValueError, "differs from pinned input"):
            Q.check_package(package)

    def test_missing_no_lua_runtime_evidence_is_rejected(self):
        package, manifest = self.package()
        manifest.pop("noLuaProbe")
        Q.write_json(package / "manifest.json", manifest)
        with self.assertRaisesRegex(ValueError, "no-Lua evidence"):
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

    def test_silent_error_or_crash_cannot_count_as_expected_rejection(self):
        for body in ("raise SystemExit(1)\n", "import os, signal; os.kill(os.getpid(), signal.SIGKILL)\n"):
            with self.subTest(body=body):
                fake = self.executable(body)
                case = self.case()
                case["reference_status"] = "reject"
                work = self.root / ("silent" if "SystemExit" in body else "crash")
                result = Q.assemble_case(case, "reference", fake, work, 2)
                self.assertFalse(result["passed"])
                self.assertIn("rejection lacks an error located in the original input", result["problems"])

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

    def test_nonfinite_timeout_cannot_disable_the_process_deadline(self):
        for timeout in (float("nan"), float("inf"), -float("inf")):
            with self.subTest(timeout=timeout), self.assertRaises(ValueError):
                Q.run_command([sys.executable, "-c", "raise SystemExit(0)"], self.root, timeout=timeout)

    def test_write_failure_damage_is_recorded_without_losing_evidence(self):
        fake = self.executable("import shutil\nfrom pathlib import Path\n"
                               "shutil.rmtree('blocked.bin')\n"
                               "Path('program.asm').unlink()\nraise SystemExit(1)\n")
        result = Q.write_failure_control(fake, self.root, 2)
        self.assertFalse(result["passed"])
        self.assertFalse(result["sourcePreserved"])
        self.assertFalse(result["destinationPreserved"])
        self.assertTrue((self.root / "output-write-control/result.json").is_file())

    def test_wrong_origin_with_consistent_extent_is_rejected(self):
        fake = self.executable("from pathlib import Path\nimport json\n"
                               "Path('program.bin').write_bytes(b'\\x00')\n"
                               "Path('program.lst').write_text('')\n"
                               "Path('program.json').write_text(json.dumps({'schemaVersion':1,"
                               "'architecture':'z80','symbols':{},'origin':0,'imageEnd':1,'imageSize':1}))\n")
        case = self.case()
        case["expected_origin"] = 0xff00
        result = Q.assemble_case(case, "owned", fake, self.root / "run", 2)
        self.assertFalse(result["passed"])
        self.assertIn("owned origin disagrees with independently expected address", result["problems"])

    def test_excess_diagnostics_fail_even_if_process_exits_zero(self):
        result = Q.run_command([sys.executable, "-c", "print('x' * 100000)"],
                               self.root, output_limit=1024)
        self.assertEqual(result["termination"], "diagnostic-limit")
        self.assertGreater(result["diagnosticBytesObserved"], 1024)
        self.assertEqual((self.root / "stdout.log").stat().st_size
                         + (self.root / "stderr.log").stat().st_size, 1024)

    def test_group_signal_permission_race_requires_exit_and_missing_group(self):
        # A real child produces the excess output, then waits for a handshake.
        # Inject only the signal outcomes so this Darwin race is deterministic
        # on every host, including the live-child and surviving-group controls.
        real_popen, real_killpg = subprocess.Popen, os.killpg
        script = ("from pathlib import Path\nimport time\n"
                  "print('x' * 100000, flush=True)\n"
                  "while not Path('allow-exit').exists(): time.sleep(0.001)\n")
        for state in ("gone", "running", "group-present", "group-denied"):
            with self.subTest(state=state):
                work = self.root / state
                work.mkdir()
                children = []

                def launch(*args, **kwargs):
                    child = real_popen(*args, **kwargs)
                    children.append(child)
                    return child

                def signal_group(pgid, sig):
                    child = children[0]
                    self.assertEqual(pgid, child.pid)
                    if sig == signal.SIGKILL:
                        self.assertIsNone(child.poll())
                        if state != "running":
                            (work / "allow-exit").touch()
                            self.assertEqual(child.wait(timeout=5), 0)
                        raise PermissionError(errno.EPERM, "injected group denial")
                    self.assertEqual(sig, 0)  # Never kill a potentially reused PGID.
                    if state == "gone":
                        return real_killpg(pgid, 0)
                    if state == "group-present":
                        return None
                    raise PermissionError(errno.EPERM, "injected group probe denial")

                try:
                    with mock.patch.object(Q.subprocess, "Popen", side_effect=launch), \
                            mock.patch.object(Q.os, "killpg", side_effect=signal_group) as group:
                        command = [sys.executable, "-c", script]
                        if state == "gone":
                            result = Q.run_command(command, work, output_limit=1024)
                            self.assertEqual(result["returncode"], 0)
                            self.assertEqual(result["termination"], "diagnostic-limit")
                            self.assertEqual(result["diagnosticBytesObserved"], 100001)
                            self.assertEqual((work / "stdout.log").read_bytes(), b"x" * 1024)
                            self.assertEqual((work / "stderr.log").read_bytes(), b"")
                        else:
                            with self.assertRaises(PermissionError) as caught:
                                Q.run_command(command, work, output_limit=1024)
                            self.assertEqual(caught.exception.errno, errno.EPERM)
                        self.assertEqual(group.call_count, 1 if state == "running" else 2)
                        self.assertEqual(len(children), 1)
                        self.assertEqual(children[0].poll(), None if state == "running" else 0)
                finally:
                    for child in children:
                        if child.poll() is None:
                            real_killpg(child.pid, signal.SIGKILL)
                        child.wait(timeout=5)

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
