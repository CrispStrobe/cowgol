#!/usr/bin/env python3
"""Check that individually valid but different compiler builds cannot pass."""

import importlib.util
from pathlib import Path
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

    def test_identical_copies_compare_with_explicit_runtime_object_hashes(self):
        report = COMPARE.compare([self.original, self.bundle], allow_dirty=True)
        self.assertEqual(report["comparedBuilds"], 2)
        self.assertEqual({row["path"] for row in report["runtimeObjects"]},
                         {"/cowgol/rt/cpm/cowgol.coo", "/cowgol/rt/cpmz/cowgol.coo"})

    def test_same_directory_is_not_an_independent_build(self):
        with self.assertRaisesRegex(ValueError, "distinct build directories"):
            COMPARE.compare([self.original, self.original], allow_dirty=True)

    def test_different_original_source_record_cannot_compare(self):
        self.manifest["sourceInputs"][0]["sha256"] = "0" * 64
        self.save_manifest()
        COMPARE.VERIFY.verify(self.bundle, allow_dirty=True)
        with self.assertRaisesRegex(ValueError, "differ in sourceInputs"):
            COMPARE.compare([self.original, self.bundle], allow_dirty=True)

    def test_valid_different_generated_c_cannot_compare(self):
        def edit(entries):
            name = "cowgol-cpm-wasm-inputs/cowbe-z80.c"
            entries[name] += b"\n/* Different original-source generation. */\n"
            self.update_record(self.manifest["generatedInputs"], "cowbe-z80.c", entries[name])
        self.edit_archive(edit)
        COMPARE.VERIFY.verify(self.bundle, allow_dirty=True)
        with self.assertRaisesRegex(ValueError, "differ in generatedInputs"):
            COMPARE.compare([self.original, self.bundle], allow_dirty=True)


if __name__ == "__main__":
    unittest.main()
