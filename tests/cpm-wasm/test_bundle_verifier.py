#!/usr/bin/env python3
"""Corrupt a real package while updating outer hashes to test source matching."""
import hashlib
import importlib.util
import io
import json
import os
from pathlib import Path
import shutil
import tarfile
import tempfile
import unittest

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
SPEC = importlib.util.spec_from_file_location("verify_cpm_bundle", HERE / "verify-bundle.py")
VERIFY = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(VERIFY)


class PackageSourceTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.original = Path(os.environ.get("COWGOL_CPM_BUNDLE", ROOT / "dist/cpm-wasm-tools"))
        VERIFY.verify(cls.original, allow_dirty=True)

    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cpm-package-corruption-")
        self.addCleanup(self.temporary.cleanup)
        self.bundle = Path(self.temporary.name) / "bundle"
        shutil.copytree(self.original, self.bundle)
        self.manifest = json.loads((self.bundle / "manifest.json").read_text())

    def update_record(self, records, name, data):
        entry = next(item for item in records if item["path"] == name)
        entry.update(size=len(data), sha256=hashlib.sha256(data).hexdigest())

    def save_manifest(self):
        (self.bundle / "manifest.json").write_text(json.dumps(self.manifest))

    def edit_archive(self, edit):
        path = self.bundle / "sources.tar.gz"
        with tarfile.open(path, "r:gz") as archive:
            entries = {item.name: archive.extractfile(item).read() for item in archive.getmembers()}
        edit(entries)
        with tarfile.open(path, "w:gz") as archive:
            for name, data in sorted(entries.items()):
                item = tarfile.TarInfo(name)
                item.size = len(data)
                archive.addfile(item, io.BytesIO(data))
        self.update_record(self.manifest["files"], "sources.tar.gz", path.read_bytes())
        self.save_manifest()

    def test_changed_generated_c_rejects_even_with_resigned_archive(self):
        self.edit_archive(lambda entries: entries.__setitem__(
            "cowgol-cpm-wasm-inputs/cowbe-z80.c", b"int main(void) { return 0; }\n"))
        with self.assertRaisesRegex(ValueError, "source archive (size|hash) mismatch"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_build_identity_mismatch_rejects_after_both_hash_tables_are_resigned(self):
        def edit(entries):
            name = "cowgol-cpm-wasm-inputs/build.json"
            build = json.loads(entries[name])
            build["sourceCommit"] = "f" * 40 if self.manifest["sourceCommit"] != "f" * 40 else "e" * 40
            entries[name] = json.dumps(build).encode()
            self.update_record(self.manifest["generatedInputs"], "build.json", entries[name])
        self.edit_archive(edit)
        with self.assertRaisesRegex(ValueError, "build configuration differs: sourceCommit"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_shortened_archive_and_manifest_cannot_omit_a_compiler_source(self):
        self.manifest["generatedInputs"] = [item for item in self.manifest["generatedInputs"]
                                             if item["path"] != "cowfe-16bit.c"]
        self.edit_archive(lambda entries: entries.pop("cowgol-cpm-wasm-inputs/cowfe-16bit.c"))
        with self.assertRaisesRegex(ValueError, "prepared source set is incomplete"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_packaged_host_must_match_its_archived_source_even_after_resigning(self):
        path = self.bundle / "cowgol-cpm.mjs"
        path.write_bytes(path.read_bytes() + b"\n// Changed after source preparation.\n")
        self.update_record(self.manifest["files"], path.name, path.read_bytes())
        self.save_manifest()
        with self.assertRaisesRegex(ValueError, "prepared source differs from packaged payload: cowgol-cpm.mjs"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_notice_cannot_be_omitted_even_after_shortening_both_manifests(self):
        # Removing the bytes and their records is different from accidental
        # corruption: the required-file contract must still reject the bundle.
        for notice in ("COPYING.zmac", "NOTICE.zmac", "COPYING.zmac-CC0", "COPYING.bison"):
            with self.subTest(notice=notice):
                original_manifest = json.loads((self.original / "manifest.json").read_text())
                self.manifest = original_manifest
                self.manifest["files"] = [item for item in self.manifest["files"] if item["path"] != notice]
                self.manifest["generatedInputs"] = [item for item in self.manifest["generatedInputs"]
                                                     if item["path"] != notice]
                (self.bundle / notice).unlink()
                shutil.copyfile(self.original / "sources.tar.gz", self.bundle / "sources.tar.gz")
                self.edit_archive(lambda entries: entries.pop("cowgol-cpm-wasm-inputs/" + notice))
                with self.assertRaisesRegex(ValueError, "incomplete or unexpected payload file set"):
                    VERIFY.verify(self.bundle, allow_dirty=True)
                shutil.copyfile(self.original / notice, self.bundle / notice)

    def test_prepared_notice_is_required_even_when_binary_package_keeps_it(self):
        notice = "NOTICE.zmac"
        self.manifest["generatedInputs"] = [item for item in self.manifest["generatedInputs"]
                                             if item["path"] != notice]
        self.edit_archive(lambda entries: entries.pop("cowgol-cpm-wasm-inputs/" + notice))
        with self.assertRaisesRegex(ValueError, "prepared source set is incomplete"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_notice_must_match_its_prepared_copy_after_resigning_payload(self):
        path = self.bundle / "NOTICE.zmac"
        path.write_text("Replacement notice that omits the original evidence.\n")
        self.update_record(self.manifest["files"], path.name, path.read_bytes())
        self.save_manifest()
        with self.assertRaisesRegex(ValueError, "prepared source differs from packaged payload: NOTICE.zmac"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_notice_cannot_be_replaced_in_both_copies_after_resigning_all_hashes(self):
        for notice in ("COPYING.zmac", "NOTICE.zmac", "COPYING.zmac-CC0", "COPYING.bison"):
            with self.subTest(notice=notice):
                self.manifest = json.loads((self.original / "manifest.json").read_text())
                altered = b"Replacement notice that erases the original grant and evidence.\n"
                (self.bundle / notice).write_bytes(altered)
                self.update_record(self.manifest["files"], notice, altered)
                self.update_record(self.manifest["generatedInputs"], notice, altered)
                shutil.copyfile(self.original / "sources.tar.gz", self.bundle / "sources.tar.gz")
                self.edit_archive(lambda entries: entries.__setitem__(
                    "cowgol-cpm-wasm-inputs/" + notice, altered))
                with self.assertRaisesRegex(ValueError, "required notice differs from trusted source: " + notice):
                    VERIFY.verify(self.bundle, expected_commit=self.manifest["sourceCommit"], allow_dirty=True)
                shutil.copyfile(self.original / notice, self.bundle / notice)


if __name__ == "__main__":
    unittest.main()
