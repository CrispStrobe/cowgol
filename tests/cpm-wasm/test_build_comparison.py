#!/usr/bin/env python3
"""Check trusted source verification and independently generated build equality."""

import importlib.util
import json
from pathlib import Path
import shutil
import unittest

import test_bundle_verifier as FIXTURES


SPEC = importlib.util.spec_from_file_location("compare_cpm_builds", Path(__file__).with_name("compare-builds.py"))
COMPARE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(COMPARE)


class BuildComparisonTests(unittest.TestCase):
    setUpClass = classmethod(FIXTURES.PackageSourceTests.setUpClass.__func__)
    setUp = FIXTURES.PackageSourceTests.setUp
    update_record = FIXTURES.PackageSourceTests.update_record
    save_manifest = FIXTURES.PackageSourceTests.save_manifest
    edit_archive = FIXTURES.PackageSourceTests.edit_archive
    resign_component_records = FIXTURES.PackageSourceTests.resign_component_records

    def test_identical_copies_compare_with_explicit_runtime_object_hashes(self):
        report = COMPARE.compare([self.original, self.bundle], allow_dirty=True)
        self.assertEqual(report["comparedBuilds"], 2)
        self.assertEqual({row["path"] for row in report["runtimeObjects"]},
                         {"/cowgol/rt/cpm/cowgol.coo", "/cowgol/rt/cpmz/cowgol.coo"})

    def test_same_directory_is_not_an_independent_build(self):
        with self.assertRaisesRegex(ValueError, "distinct build directories"):
            COMPARE.compare([self.original, self.original], allow_dirty=True)

    def test_forged_original_source_record_is_rejected_before_comparison(self):
        self.update_record(self.manifest["sourceInputs"], "src/cowfe/main.cow",
                           b"unreviewed replacement compiler source")
        self.resign_component_records()
        # D03 binds original inputs to this trusted checkout. Rewriting all
        # artifact-side claims cannot make this a valid comparison input.
        with self.assertRaisesRegex(ValueError,
                                    "original source differs from trusted checkout: src/cowfe/main.cow"):
            COMPARE.compare([self.original, self.bundle], allow_dirty=True)

    def test_valid_different_generated_c_cannot_compare(self):
        for source in ("cowbe-z80.c", "cowasm-z80.c"):
            with self.subTest(source=source):
                self.manifest = json.loads((self.original / "manifest.json").read_text())
                shutil.copyfile(self.original / "sources.tar.gz", self.bundle / "sources.tar.gz")

                def edit(entries):
                    name = "cowgol-cpm-wasm-inputs/" + source
                    entries[name] += b"\n/* Different original-source generation. */\n"
                    self.update_record(self.manifest["generatedInputs"], source, entries[name])
                self.edit_archive(edit)
                # Generated C is checked by reconstruction/comparison, rather
                # than a direct original-source hash. Keep the D03 inventory
                # valid so this exercises unequal-generation rejection.
                self.resign_component_records()
                COMPARE.VERIFY.verify(self.bundle, allow_dirty=True)
                with self.assertRaisesRegex(ValueError, "differ in generatedInputs"):
                    COMPARE.compare([self.original, self.bundle], allow_dirty=True)


if __name__ == "__main__":
    unittest.main()
