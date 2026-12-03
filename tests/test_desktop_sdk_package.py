#!/usr/bin/env python3
"""Exercise SDK producer publication boundaries with a synthetic build service.

These are producer refusal and archive controls, not native execution results.
The host qualification separately builds the original four Cowgol stages and
executes programs from an extracted package.
"""

import argparse
import contextlib
import hashlib
import importlib.util
import io
import json
import os
from pathlib import Path
import shutil
import stat
import subprocess
import tempfile
import unittest
from unittest import mock
import zipfile


ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("desktop_sdk_package", ROOT / "scripts/package-desktop-sdk.py")
PRODUCER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(PRODUCER)
QUALIFIER_SPEC = importlib.util.spec_from_file_location("desktop_sdk_qualifier", ROOT / "tests/qualify_desktop_sdk.py")
QUALIFIER = importlib.util.module_from_spec(QUALIFIER_SPEC)
QUALIFIER_SPEC.loader.exec_module(QUALIFIER)


class DesktopSDKPackageTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol-sdk-producer-")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name).resolve()
        self.source = self.work / "source checkout"
        self.source.mkdir()
        self.external = self.work / "external provider"
        self.external.write_bytes(b"selected external provider\n")
        self.external.chmod(0o755)
        self.output = self.work / "existing sdk.zip"
        self.output.write_bytes(b"previous archive")
        self.obj = self.source / ".obj/sdk"
        self.build_calls = 0
        self.build_hook = None
        self.files = {
            ".gitignore": ".obj/\n",
            "COPYING": "Synthetic BSD test notice.\n",
            "examples/helloworld.cow": "print(\"hello\");\n",
            "reports/historical-receipt.json": '{"retained": true}\n',
            "scripts/build-native.py": "# Synthetic build service; intercepted by this test.\n",
            "scripts/host-cc.py": "# Synthetic provider; never executed.\n",
            # Deliberately separate producer tests from consumer verification.
            "scripts/desktop-sdk-driver.py": "#!/usr/bin/env python3\nraise SystemExit(0)\n",
            "rt/cgen/cowgol.h": "/* Synthetic runtime header. */\n",
            "rt/cgen-host/COPYING.musl": "Synthetic musl test notice.\n",
            "rt/cgen-host/COPYING.compiler-rt": "Synthetic compiler-rt test notice.\n",
        }
        for name in ("brickwright-console", "common-file", "common", "fileio", "malloc", "strings"):
            self.files[f"rt/{name}.coh"] = f"# synthetic {name}\n"
        for name in ("argv", "brickwright", "cowgol", "file", "malloc"):
            self.files[f"rt/cgen/{name}.coh"] = f"# synthetic cgen {name}\n"
        for stage in PRODUCER.STAGES:
            name = "cowwrap.bootstrap.c" if stage == "cowwrap" else f"{stage}-cgen.bootstrap.c"
            self.files["bootstrap/" + name] = f"/* {stage} original fixed point */\n"
        for name, value in self.files.items():
            path = self.source / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(value)
        shutil.copyfile(ROOT / "scripts/repository_metadata.py", self.source / "scripts/repository_metadata.py")
        for words in (("init", "-q"), ("add", "."),
                      ("-c", "user.name=SDK test", "-c", "user.email=sdk-test@example.invalid",
                       "commit", "-qm", "Synthetic producer fixture")):
            subprocess.run(["git", *words], cwd=self.source, check=True, capture_output=True)
        self.addCleanup(mock.patch.stopall)
        mock.patch.object(PRODUCER, "ROOT", self.source).start()
        mock.patch.object(PRODUCER, "provider_for", side_effect=self.provider).start()
        self.real_run = subprocess.run
        mock.patch.object(PRODUCER.subprocess, "run", side_effect=self.run_command).start()

    def provider(self, profile, cc):
        data = self.external.read_bytes()
        identity = {"name": "clang", "path": str(self.external), "size": len(data),
                    "sha256": hashlib.sha256(data).hexdigest()}
        return ({"schemaVersion": 1, "profile": "clang-lld-static-musl", "architecture": "x86_64",
                 "compiler": [str(self.external)], "providerInputs": [identity],
                 "headerTrees": [], "runtimeInputs": []},
                [str(self.external)], [str(self.external)],
                {"system": "Linux", "architecture": "x86_64"})

    def run_command(self, command, **kwargs):
        if str(self.source / "scripts/build-native.py") in map(str, command):
            self.build_calls += 1
            self.obj.mkdir(parents=True, exist_ok=True)
            (self.obj / "host-toolchain.json").write_text('{"synthetic": true}\n')
            for stage in PRODUCER.STAGES:
                name = "cowwrap.bootstrap.c" if stage == "cowwrap" else f"{stage}-cgen.bootstrap.c"
                original = (self.source / "bootstrap" / name).read_bytes()
                for generation in ("ncgen", "nncgen"):
                    generated = PRODUCER.stage_c(self.obj, stage, generation)
                    generated.parent.mkdir(parents=True, exist_ok=True)
                    generated.write_bytes(original)
                    binary = PRODUCER.stage_binary(self.obj, stage, generation)
                    binary.parent.mkdir(parents=True, exist_ok=True)
                    binary.write_bytes(b"synthetic native " + stage.encode() + b"\n")
            if self.build_hook:
                self.build_hook()
            return subprocess.CompletedProcess(command, 0)
        return self.real_run(command, **kwargs)

    def package(self, *, output=None):
        args = argparse.Namespace(output=output or self.output, objdir=".obj/sdk",
                                  provider="clang-lld-static-musl", cc=None, jobs=1)
        with contextlib.redirect_stdout(io.StringIO()):
            return PRODUCER.package(args)

    def assert_previous_archive(self):
        self.assertEqual(self.output.read_bytes(), b"previous archive")

    def commit_fixture(self, message):
        self.real_run(["git", "add", "-A"], cwd=self.source, check=True, capture_output=True)
        self.real_run(["git", "-c", "user.name=SDK test", "-c", "user.email=sdk-test@example.invalid",
                       "commit", "-qm", message], cwd=self.source, check=True, capture_output=True)

    def tracked_link(self, target="../../rt/common.coh"):
        link = self.source / "third_party/reference/runtime-link.coh"
        link.parent.mkdir(parents=True, exist_ok=True)
        if link.is_symlink() or link.exists():
            link.unlink()
        link.symlink_to(target)
        self.commit_fixture("Track a source link fixture")
        return link

    def test_safe_tracked_relative_symlink_binds_literal_target_and_survives_source_copy(self):
        target = "../../rt/common.coh"
        link = self.tracked_link(target)
        source, files = PRODUCER.source_snapshot()
        row = next(item for item in files if item["path"] == link.relative_to(self.source).as_posix())
        text = os.fsencode(target)
        self.assertEqual(row["type"], "symlink")
        self.assertEqual(row["linkTarget"], target)
        self.assertEqual(row["size"], len(text))
        self.assertEqual(row["sha256"], hashlib.sha256(text).hexdigest())
        self.assertEqual(row["gitBlob"], hashlib.sha1(b"blob " + str(len(text)).encode() + b"\0" + text).hexdigest())
        self.assertNotEqual(row["sha256"], hashlib.sha256(link.read_bytes()).hexdigest())
        copied = self.work / "detached producer copy"
        with mock.patch.object(QUALIFIER, "ROOT", self.source):
            snapshot = QUALIFIER.META["snapshot"](self.source)
            result = QUALIFIER.source_copy(copied, snapshot)
        copied_link = copied / row["path"]
        self.assertTrue(copied_link.is_symlink())
        self.assertEqual(os.readlink(copied_link), target)
        self.assertEqual(copied_link.read_bytes(), link.read_bytes())
        self.assertEqual(result["sourceCommit"], source["commit"])
        self.assertFalse(result["sourceDirty"])
        self.assertEqual(result["trackedSymlinks"], [{"path": row["path"], "target": target,
                                                    "gitBlob": row["gitBlob"], "sha256": row["sha256"]}])
        self.package()
        with zipfile.ZipFile(self.output) as archive:
            record = json.loads(archive.read("BUILD.json"))
            self.assertEqual(next(item for item in record["sourceFiles"] if item["path"] == row["path"]), row)
            self.assertNotIn(row["path"], archive.namelist())
            self.assertTrue(all(stat.S_ISREG(info.external_attr >> 16) for info in archive.infolist()))

    def test_committed_absolute_or_escaping_source_links_reject_before_build_or_copy(self):
        (self.work / "outside.coh").write_bytes(b"outside source must stay untouched")
        targets = ("../../../outside.coh", str(self.source / "rt/common.coh"), str(self.external))
        for index, target in enumerate(targets):
            with self.subTest(target=target):
                self.tracked_link(target)
                with self.assertRaisesRegex(ValueError, "symlink|checkout"):
                    self.package()
                with mock.patch.object(QUALIFIER, "ROOT", self.source):
                    snapshot = QUALIFIER.META["snapshot"](self.source)
                    with self.assertRaisesRegex(ValueError, "symlink"):
                        QUALIFIER.source_copy(self.work / ("rejected copy " + str(index)), snapshot)
                self.assertEqual(self.build_calls, 0)
                self.assert_previous_archive()
        self.assertEqual((self.work / "outside.coh").read_bytes(), b"outside source must stay untouched")

    def test_tracked_source_link_edits_reject_snapshot_and_preserve_archive(self):
        link = self.tracked_link()
        before = link.lstat()
        link.unlink()
        link.symlink_to("../../rt/malloc.coh")
        os.utime(link, ns=(before.st_atime_ns, before.st_mtime_ns), follow_symlinks=False)
        with self.assertRaisesRegex(ValueError, "source|clean committed"):
            PRODUCER.source_snapshot()
        with self.assertRaisesRegex(ValueError, "source|clean committed"):
            self.package()
        self.assertEqual(self.build_calls, 0)
        self.assert_previous_archive()
        link.unlink()
        link.symlink_to("../../rt/common.coh")
        def change_during_build():
            link.unlink()
            link.symlink_to("../../rt/malloc.coh")
        self.build_hook = change_during_build
        with self.assertRaisesRegex(ValueError, "source|clean committed"):
            self.package()
        self.assertEqual(self.build_calls, 1)
        self.assert_previous_archive()

    def test_failed_build_preserves_previous_archive(self):
        def fail():
            raise subprocess.CalledProcessError(1, ["synthetic-build"])
        self.build_hook = fail
        with self.assertRaises(subprocess.CalledProcessError):
            self.package()
        self.assert_previous_archive()

    def test_each_of_four_fixed_points_is_required_before_publication(self):
        for stage in PRODUCER.STAGES:
            with self.subTest(stage=stage):
                self.build_hook = lambda stage=stage: PRODUCER.stage_c(self.obj, stage, "nncgen").write_bytes(b"different\n")
                with self.assertRaisesRegex(ValueError, "fixed point"):
                    self.package()
                self.assert_previous_archive()

    def test_changed_source_during_build_preserves_previous_archive(self):
        path = self.source / "rt/common.coh"
        self.build_hook = lambda: path.write_bytes(b"changed runtime\n")
        with self.assertRaisesRegex(ValueError, "source|clean committed"):
            self.package()
        self.assert_previous_archive()

    def test_changed_provider_during_build_preserves_previous_archive(self):
        self.build_hook = lambda: self.external.write_bytes(b"replacement provider\n")
        with self.assertRaisesRegex(ValueError, "provider changed"):
            self.package()
        self.assert_previous_archive()

    def test_source_destination_is_rejected_before_build(self):
        path = self.source / "rt/common.coh"
        before = path.read_bytes()
        with self.assertRaisesRegex(ValueError, "source|tracked"):
            self.package(output=path)
        self.assertEqual(path.read_bytes(), before)
        self.assertEqual(self.build_calls, 0)

    def test_tracked_historical_report_cannot_be_replaced(self):
        path = self.source / "reports/historical-receipt.json"
        before = path.read_bytes()
        with self.assertRaisesRegex(ValueError, "source|tracked|report"):
            self.package(output=path)
        self.assertEqual(path.read_bytes(), before)
        self.assertEqual(self.build_calls, 0)

    def test_external_provider_cannot_be_replaced_by_archive(self):
        before = self.external.read_bytes()
        with self.assertRaisesRegex(ValueError, "provider|input|tool"):
            self.package(output=self.external)
        self.assertEqual(self.external.read_bytes(), before)

    def test_symlink_and_hardlink_destinations_preserve_referent(self):
        for kind in ("symlink", "hardlink"):
            with self.subTest(kind=kind):
                alias = self.work / kind
                if kind == "symlink":
                    alias.symlink_to(self.output)
                else:
                    os.link(self.output, alias)
                with self.assertRaisesRegex(ValueError, "regular|unlinked|link"):
                    self.package(output=alias)
                self.assert_previous_archive()
                alias.unlink()
        self.assertEqual(self.build_calls, 0)

    def test_same_producer_has_repeatable_archive_members_and_bytes(self):
        first = self.package()
        before = self.output.read_bytes()
        second = self.package()
        self.assertEqual(self.output.read_bytes(), before)
        self.assertEqual(first["sha256"], second["sha256"])
        with zipfile.ZipFile(self.output) as archive:
            names = archive.namelist()
            self.assertEqual(names, sorted(names))
            self.assertEqual(len(names), len(set(names)))
            self.assertIn("libexec/cowwrap", names)
            self.assertIn("licenses/COPYING.musl", names)
            self.assertIn("licenses/COPYING.compiler-rt", names)
            for entry in archive.infolist():
                self.assertEqual(entry.date_time, (1980, 1, 1, 0, 0, 0))
                self.assertEqual(entry.create_system, 3)
                expected_mode = 0o755 if entry.filename.startswith("libexec/cow") or entry.filename == "bin/cowgol" else 0o644
                self.assertEqual(entry.external_attr >> 16 & 0o777, expected_mode)
            manifest = json.loads(archive.read("manifest.json"))
            self.assertEqual(manifest["source"]["dirty"], False)
            self.assertEqual(manifest["provider"]["profile"], "clang-lld-static-musl")
            self.assertFalse(manifest["defaultPayloadPolicySatisfied"])
            self.assertEqual({row["stage"] for row in first["bootstrapFixedPoints"]}, set(PRODUCER.STAGES))


if __name__ == "__main__":
    unittest.main()
