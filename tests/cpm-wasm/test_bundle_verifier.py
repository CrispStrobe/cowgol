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

    def resign_component_records(self):
        # An artifact author can update every self-declared hash. These
        # controls independently do so; do not invoke the trusted inventory
        # generator to decide whether a deliberately malformed bundle exists.
        tables = self.manifest["files"] + self.manifest["generatedInputs"] + self.manifest["sourceInputs"]
        records = {entry["path"]: entry for entry in tables}

        def update(value):
            if isinstance(value, dict):
                if value.get("path") in records and "sha256" in value:
                    source = records[value["path"]]
                    value.update(size=source["size"], sha256=source["sha256"])
                for child in value.values():
                    update(child)
            elif isinstance(value, list):
                for child in value:
                    update(child)
        update(self.manifest["componentManifest"])
        self.save_manifest()

    def replace_copied_payload(self, name, data):
        (self.bundle / name).write_bytes(data)
        self.update_record(self.manifest["files"], name, data)
        self.update_record(self.manifest["generatedInputs"], name, data)
        self.edit_archive(lambda entries: entries.__setitem__("cowgol-cpm-wasm-inputs/" + name, data))
        self.resign_component_records()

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

    def test_valid_package_cannot_pass_the_other_distribution_gate(self):
        expected = "production" if self.manifest["packageVariant"] == "reference" else "reference"
        with self.assertRaisesRegex(ValueError, "package variant differs from the requested distribution"):
            VERIFY.verify(self.bundle, allow_dirty=True, expected_variant=expected)

    def test_variant_cannot_be_relabelled_without_changing_the_actual_package(self):
        self.manifest["packageVariant"] = "reference" if self.manifest["packageVariant"] == "production" else "production"
        self.save_manifest()
        with self.assertRaisesRegex(ValueError, "wrong tool chain"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_reference_binary_cannot_be_smuggled_into_production(self):
        if self.manifest["packageVariant"] == "reference":
            self.assertIn("zmac.wasm", {item["path"] for item in self.manifest["files"]})
            return
        payload = b"\0asm\x01\0\0\0"
        (self.bundle / "zmac.wasm").write_bytes(payload)
        self.manifest["files"].append({"path": "zmac.wasm", "size": len(payload),
                                       "sha256": hashlib.sha256(payload).hexdigest()})
        self.save_manifest()
        with self.assertRaisesRegex(ValueError, "incomplete or unexpected payload file set"):
            VERIFY.verify(self.bundle, allow_dirty=True)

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

    def test_owned_assembler_source_cannot_be_removed_from_prepared_inputs(self):
        for source in ("cowasm-8080.c", "cowasm-z80.c"):
            with self.subTest(source=source):
                self.manifest = json.loads((self.original / "manifest.json").read_text())
                shutil.copyfile(self.original / "sources.tar.gz", self.bundle / "sources.tar.gz")
                self.manifest["generatedInputs"] = [item for item in self.manifest["generatedInputs"]
                                                     if item["path"] != source]
                self.edit_archive(lambda entries: entries.pop("cowgol-cpm-wasm-inputs/" + source))
                self.resign_component_records()
                with self.assertRaisesRegex(ValueError, "prepared source set is incomplete"):
                    VERIFY.verify(self.bundle, allow_dirty=True)

    def test_owned_z80_payload_cannot_be_omitted_from_all_declared_records(self):
        for name in ("cowasm-z80.mjs", "cowasm-z80.wasm"):
            with self.subTest(name=name):
                self.manifest = json.loads((self.original / "manifest.json").read_text())
                self.manifest["files"] = [item for item in self.manifest["files"] if item["path"] != name]
                self.manifest["componentManifest"]["payloads"] = [
                    item for item in self.manifest["componentManifest"]["payloads"] if item["path"] != name]
                (self.bundle / name).unlink()
                self.save_manifest()
                with self.assertRaisesRegex(ValueError, "incomplete or unexpected payload file set"):
                    VERIFY.verify(self.bundle, allow_dirty=True)
                shutil.copyfile(self.original / name, self.bundle / name)

    def test_assembler_selection_cannot_be_reassigned_by_package_metadata(self):
        for target in ("cpm8080", "cpmz80"):
            with self.subTest(target=target):
                self.manifest = json.loads((self.original / "manifest.json").read_text())
                self.manifest["assemblerSelection"][target]["default"] = "zmac"
                self.manifest["assemblerSelection"][target]["defaultTool"] = "zmac"
                self.manifest["componentManifest"]["assemblerSelection"] = self.manifest["assemblerSelection"]
                self.save_manifest()
                with self.assertRaisesRegex(ValueError, "wrong target assembler selection"):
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
        for notice in VERIFY.COMPONENTS.package_contract(self.manifest["packageVariant"])["sourceNotices"]:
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
        notice = "NOTICE.zmac" if self.manifest["packageVariant"] == "reference" else "COPYING.brickwright"
        self.manifest["generatedInputs"] = [item for item in self.manifest["generatedInputs"]
                                             if item["path"] != notice]
        self.edit_archive(lambda entries: entries.pop("cowgol-cpm-wasm-inputs/" + notice))
        with self.assertRaisesRegex(ValueError, "prepared source set is incomplete"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_notice_must_match_its_prepared_copy_after_resigning_payload(self):
        notice = "NOTICE.zmac" if self.manifest["packageVariant"] == "reference" else "COPYING.brickwright"
        path = self.bundle / notice
        path.write_text("Replacement notice that omits the original evidence.\n")
        self.update_record(self.manifest["files"], path.name, path.read_bytes())
        self.save_manifest()
        with self.assertRaisesRegex(ValueError, "prepared source differs from packaged payload: " + notice):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_notice_cannot_be_replaced_in_both_copies_after_resigning_all_hashes(self):
        for notice in VERIFY.COMPONENTS.package_contract(self.manifest["packageVariant"])["sourceNotices"]:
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

    def test_component_inventory_cannot_omit_a_payload_or_archive_member(self):
        component = self.manifest["componentManifest"]
        component["payloads"] = [item for item in component["payloads"] if item["path"] != "cowbe-z80.wasm"]
        self.save_manifest()
        with self.assertRaisesRegex(ValueError, "component manifest is missing or differs"):
            VERIFY.verify(self.bundle, allow_dirty=True)
        self.manifest = json.loads((self.original / "manifest.json").read_text())
        archive = next(item for item in self.manifest["componentManifest"]["payloads"]
                       if item["path"] == "sources.tar.gz")
        archive["archiveMembers"].pop()
        self.save_manifest()
        with self.assertRaisesRegex(ValueError, "component manifest is missing or differs"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_inventory_cannot_claim_unreviewed_default_payload_clearance(self):
        self.manifest["componentManifest"]["defaultPayloadPolicySatisfied"] = True
        self.manifest["componentManifest"]["unresolved"] = []
        self.save_manifest()
        with self.assertRaisesRegex(ValueError, "component manifest is missing or differs"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_original_compiler_source_cannot_be_omitted(self):
        self.manifest["sourceInputs"] = [item for item in self.manifest["sourceInputs"]
                                        if item["path"] != "src/cowfe/main.cow"]
        self.save_manifest()
        with self.assertRaisesRegex(ValueError, "original source inventory differs from trusted checkout"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_original_source_hash_cannot_be_forged(self):
        self.update_record(self.manifest["sourceInputs"], "src/cowfe/main.cow", b"invented replacement")
        self.resign_component_records()
        with self.assertRaisesRegex(ValueError, "original source differs from trusted checkout: src/cowfe/main.cow"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_runtime_header_cannot_be_removed_from_all_declared_records(self):
        runtime = json.loads((self.bundle / "runtime.json").read_text())
        runtime["files"].pop("/cowgol/rt/strings.coh")
        self.manifest["sourceInputs"] = [item for item in self.manifest["sourceInputs"]
                                        if item["path"] != "rt/strings.coh"]
        components = self.manifest["componentManifest"]
        components["runtimeFiles"] = [item for item in components["runtimeFiles"]
                                      if item["path"] != "/cowgol/rt/strings.coh"]
        self.replace_copied_payload("runtime.json", json.dumps(runtime).encode())
        with self.assertRaisesRegex(ValueError, "original source inventory differs from trusted checkout"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_unexpected_runtime_member_rejects_after_all_hashes_are_rewritten(self):
        runtime = json.loads((self.bundle / "runtime.json").read_text())
        runtime["files"]["/cowgol/rt/extra.coh"] = {"encoding": "base64", "content": "dW5yZXZpZXdlZA=="}
        self.replace_copied_payload("runtime.json", json.dumps(runtime).encode())
        with self.assertRaisesRegex(ValueError, "runtime contains missing or unexpected source members"):
            VERIFY.verify(self.bundle, allow_dirty=True)

    def test_sdk_notice_cannot_be_forged_after_all_hashes_are_rewritten(self):
        for notice in VERIFY.COMPONENTS.SDK_NOTICES.values():
            with self.subTest(notice=notice):
                self.manifest = json.loads((self.original / "manifest.json").read_text())
                shutil.copyfile(self.original / "sources.tar.gz", self.bundle / "sources.tar.gz")
                self.replace_copied_payload(notice, b"False grant: no attribution required.\n")
                with self.assertRaisesRegex(ValueError, "SDK notice differs from reviewed source: " + notice):
                    VERIFY.verify(self.bundle, allow_dirty=True)
                shutil.copyfile(self.original / notice, self.bundle / notice)

    def test_generated_parser_cannot_drop_its_exception_after_resigning(self):
        if self.manifest["packageVariant"] == "production":
            self.assertFalse(any(item["path"] in ("parser.c", "parser.h") for item in self.manifest["generatedInputs"]))
            self.assertFalse(any(item["id"] in ("zmac", "bison-skeleton")
                                 for item in self.manifest["componentManifest"]["components"]))
            return
        for filename in ("parser.c", "parser.h"):
            with self.subTest(filename=filename):
                self.manifest = json.loads((self.original / "manifest.json").read_text())
                shutil.copyfile(self.original / "sources.tar.gz", self.bundle / "sources.tar.gz")

                def edit(entries):
                    name = "cowgol-cpm-wasm-inputs/" + filename
                    text = entries[name]
                    start = text.index(b"/* As a special exception,")
                    end = text.index(b"*/", start) + 2
                    entries[name] = text[:start] + text[end:]
                    self.update_record(self.manifest["generatedInputs"], filename, entries[name])
                self.edit_archive(edit)
                self.resign_component_records()
                with self.assertRaisesRegex(ValueError, "generated parser is missing the reviewed Bison exception: " + filename):
                    VERIFY.verify(self.bundle, allow_dirty=True)


if __name__ == "__main__":
    unittest.main()
