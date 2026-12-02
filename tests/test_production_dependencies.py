#!/usr/bin/env python3
"""Reject coverage gaps and stale provider/SDK mappings before publication."""

import copy
import importlib.util
from pathlib import Path
import sys
import unittest

sys.dont_write_bytecode = True
ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location(
    "production_dependencies", ROOT / "scripts/verify-production-dependencies.py")
VERIFY = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(VERIFY)


class ProductionDependencyCoverageTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.inventory = VERIFY.read_json(ROOT / "doc/production-dependencies.json")

    def changed(self):
        return copy.deepcopy(self.inventory)

    def test_checkout_is_fully_mapped_without_claiming_execution(self):
        result = VERIFY.validate(ROOT, self.inventory)
        self.assertTrue(result["coverageValid"])
        self.assertEqual(result["counts"]["nativeTargets"], 16)
        self.assertEqual(result["counts"]["artifactTargets"], 23)
        self.assertIn("not execution or licence clearance", result["scope"])

    def test_omitting_a_real_native_target_is_rejected(self):
        inventory = self.changed()
        del inventory["coverage"]["nativeTargets"]["fuzix6303"]
        with self.assertRaisesRegex(ValueError, "native targets: unmapped=.*fuzix6303"):
            VERIFY.validate(ROOT, inventory)

    def test_omitting_a_real_artifact_route_is_rejected(self):
        inventory = self.changed()
        del inventory["coverage"]["buildTargets"]["esp32-s3"]
        with self.assertRaisesRegex(ValueError, "artifact targets: unmapped=.*esp32-s3"):
            VERIFY.validate(ROOT, inventory)

    def test_stale_native_provider_cannot_keep_a_green_inventory(self):
        inventory = self.changed()
        inventory["coverage"]["nativeTargets"]["msdos"]["declaration"]["assembler"]["commands"] = ["unreviewed-linker"]
        with self.assertRaisesRegex(ValueError, "native target msdos: dependency declaration changed"):
            VERIFY.validate(ROOT, inventory)

    def test_stale_driver_or_profile_is_rejected(self):
        inventory = self.changed()
        inventory["coverage"]["buildTargets"]["cpmz80"]["selector"]["profile"] = "unreviewed-provider"
        with self.assertRaisesRegex(ValueError, "artifact target cpmz80: driver/profile/build selection changed"):
            VERIFY.validate(ROOT, inventory)

    def test_changed_sdk_framework_is_not_silently_cleared(self):
        inventory = self.changed()
        inventory["coverage"]["sdkBoards"]["stm32"]["selector"]["framework"] = "permissive-replacement"
        with self.assertRaisesRegex(ValueError, "SDK board stm32: framework/platform/board selection changed"):
            VERIFY.validate(ROOT, inventory)

    def test_linked_sdk_core_must_appear_in_firmware_component_list(self):
        inventory = self.changed()
        identifier = inventory["coverage"]["sdkBoards"]["esp32"]["linkedCoreComponent"]
        inventory["coverage"]["buildTargets"]["esp32"]["productionComponents"].remove(identifier)
        with self.assertRaisesRegex(ValueError, "SDK board esp32: linked core missing"):
            VERIFY.validate(ROOT, inventory)

    def test_unknown_component_cannot_hide_behind_a_target_mapping(self):
        inventory = self.changed()
        inventory["coverage"]["buildTargets"]["eater6502"]["productionComponents"].append("unreviewed-tool")
        with self.assertRaisesRegex(ValueError, "artifact eater6502: unknown components"):
            VERIFY.validate(ROOT, inventory)

    def test_default_package_tool_or_file_drift_requires_review(self):
        for field in ("expectedDefaultTools", "expectedDefaultFiles"):
            with self.subTest(field=field):
                inventory = self.changed()
                inventory["packages"]["cpm-compiler"][field].append("unreviewed-reference")
                with self.assertRaisesRegex(ValueError, "CP/M default (tool set|file contract) changed"):
                    VERIFY.validate(ROOT, inventory)

    def test_modified_licence_evidence_is_rejected(self):
        inventory = self.changed()
        inventory["licenseEvidenceFiles"][0]["sha256"] = "0" * 64
        with self.assertRaisesRegex(ValueError, "licence evidence changed: COPYING"):
            VERIFY.validate(ROOT, inventory)

    def test_duplicate_json_keys_are_rejected(self):
        with self.assertRaisesRegex(ValueError, "duplicate JSON member: policy"):
            VERIFY.json.loads('{"policy": false, "policy": true}',
                              object_pairs_hook=VERIFY.unique_object)


if __name__ == "__main__":
    unittest.main()
