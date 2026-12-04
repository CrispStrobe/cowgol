#!/usr/bin/env python3
"""Reject coverage gaps and stale provider/SDK mappings before publication."""

import copy
import importlib.util
import os
from pathlib import Path
import shutil
import sys
import tempfile
import unittest
from unittest import mock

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

    def test_normal_allowlist_changes_require_mapping_review(self):
        inventory = self.changed()
        inventory["normalBuild"]["configuredTargets"].append("lx386")
        with self.assertRaisesRegex(ValueError, "normal build target allowlist changed"):
            VERIFY.validate(ROOT, inventory)

    def test_optional_legacy_target_cannot_be_labelled_normal(self):
        inventory = self.changed()
        inventory["coverage"]["nativeTargets"]["lx386"]["normalAggregate"] = True
        with self.assertRaisesRegex(ValueError, "native target lx386: normal/explicit selection differs"):
            VERIFY.validate(ROOT, inventory)

    def test_reference_provider_cannot_enter_a_normal_component_mapping(self):
        inventory = self.changed()
        inventory["coverage"]["nativeTargets"]["msdos"]["productionComponents"].append("djlink")
        with self.assertRaisesRegex(ValueError, "native target msdos: implicit copyleft/unresolved provider djlink"):
            VERIFY.validate(ROOT, inventory)

    def test_linux_i386_default_provider_and_components_are_bound(self):
        for field, value in (("default", "gnu"), ("productionComponents", ["cowgol", "gnu-binutils"]),
                             ("referenceComponents", ["qemu"])):
            with self.subTest(field=field):
                inventory = self.changed()
                inventory["nativeProviderSelections"]["lx386"][field] = value
                with self.assertRaisesRegex(ValueError, "Linux i386"):
                    VERIFY.validate(ROOT, inventory)
        inventory = self.changed()
        inventory["coverage"]["nativeTargets"]["lx386"]["productionComponents"].append("gnu-binutils")
        with self.assertRaisesRegex(ValueError, "Linux i386 default/reference component mapping"):
            VERIFY.validate(ROOT, inventory)

    def test_linux_arm_default_provider_and_components_are_bound(self):
        for field, value in (("default", "gnu"), ("productionComponents", ["cowgol", "gnu-binutils"]),
                             ("referenceComponents", ["qemu"])):
            with self.subTest(field=field):
                inventory = self.changed()
                inventory["nativeProviderSelections"]["lxthumb2"][field] = value
                with self.assertRaisesRegex(ValueError, "Linux ARM"):
                    VERIFY.validate(ROOT, inventory)
        inventory = self.changed()
        inventory["coverage"]["nativeTargets"]["lxthumb2"]["productionComponents"].append("gnu-binutils")
        with self.assertRaisesRegex(ValueError, "Linux ARM default/reference component mapping"):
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

    def test_reference_prepared_sources_cannot_enter_production_contract(self):
        inventory = self.changed()
        inventory["packages"]["cpm-compiler"]["variants"]["production"]["contract"]["preparedFiles"].append("parser.c")
        with self.assertRaisesRegex(ValueError, "CP/M production package contract changed"):
            VERIFY.validate(ROOT, inventory)

    def test_optional_package_and_sdk_component_coverage_cannot_disappear(self):
        for component in ("zmac", "musl"):
            with self.subTest(component=component):
                inventory = self.changed()
                del inventory["packages"]["cpm-compiler"]["componentMap"][component]
                with self.assertRaisesRegex(ValueError, "CP/M component coverage: unmapped"):
                    VERIFY.validate(ROOT, inventory)

    def test_explicit_legacy_make_defaults_remain_independently_recorded(self):
        inventory = self.changed()
        inventory["buildInfrastructure"]["legacyMakeCommands"]["CC"] = "clang"
        with self.assertRaisesRegex(ValueError, "legacy Make host command defaults changed"):
            VERIFY.validate(ROOT, inventory)

    def test_normal_provider_claims_must_match_actual_source_defaults(self):
        for name, value in (("AR", ["ar"]), ("CC", ["gcc"]),
                            ("COWGOL_NG_PREPROCESSOR", "gpp"),
                            ("COWGOL_NEWGEN_LEXER", "flex"),
                            ("nativeBuildCommand", ["make"])):
            with self.subTest(provider=name):
                inventory = self.changed()
                inventory["buildInfrastructure"]["defaultCommands"][name] = value
                with self.assertRaisesRegex(ValueError, "normal host command defaults changed"):
                    VERIFY.validate(ROOT, inventory)

    def test_real_provider_source_changes_invalidate_inventory(self):
        sources = ("scripts/build-native.py", "scripts/compile.py", "scripts/host-cc.py",
                   "scripts/provider_identity.py",
                   "tools/newgen/build.py", "build/gpp.py")
        changes = (
            ("scripts/build-native.py", '"AR": "llvm-ar"', '"AR": "ar"'),
            ("scripts/host-cc.py", 'command("COWGOL_CLANG", "clang")', 'command("COWGOL_CLANG", "gcc")'),
            ("scripts/compile.py", 'return [sys.executable, str(ROOT / "scripts/build-native.py")]', 'return ["make"]'),
            ("tools/newgen/build.py", 'get("COWGOL_NEWGEN_LEXER", "owned")', 'get("COWGOL_NEWGEN_LEXER", "flex")'),
            ("build/gpp.py", 'get("COWGOL_NG_PREPROCESSOR", "owned")', 'get("COWGOL_NG_PREPROCESSOR", "gpp")'),
        )
        actual_reader = VERIFY.declared_normal_host_defaults
        for name, before, after in changes:
            with self.subTest(source=name), tempfile.TemporaryDirectory(prefix="cowgol-provider-drift-") as temporary:
                root = Path(temporary)
                for source in sources:
                    path = root / source
                    path.parent.mkdir(parents=True, exist_ok=True)
                    shutil.copyfile(ROOT / source, path)
                text = (root / name).read_text()
                self.assertEqual(text.count(before), 1)
                (root / name).write_text(text.replace(before, after))
                # Validate the real inventory while observing changed source
                # through the same parser/default helper used in production.
                with mock.patch.object(VERIFY, "declared_normal_host_defaults", lambda _: actual_reader(root)):
                    with self.assertRaisesRegex(ValueError, "normal (host command defaults|generator default)"):
                        VERIFY.validate(ROOT, self.inventory)

    def test_native_output_runtime_cannot_lose_musl_or_compiler_rt(self):
        inventory = self.changed()
        inventory["coverage"]["buildTargets"]["cgen-host"]["productionComponents"].remove("musl-host")
        with self.assertRaisesRegex(ValueError, "host C route cgen-host: default compiler/runtime components changed"):
            VERIFY.validate(ROOT, inventory)
        inventory = self.changed()
        inventory["buildInfrastructure"]["normalLinkedRuntimeComponents"].remove("compiler-rt-host")
        with self.assertRaisesRegex(ValueError, "normal native C runtime mapping"):
            VERIFY.validate(ROOT, inventory)

    def test_installed_tool_runtime_is_not_silently_cleared(self):
        inventory = self.changed()
        inventory["buildInfrastructure"]["hostToolRuntimeClosureComplete"] = True
        with self.assertRaisesRegex(ValueError, "installed host-tool runtime closure remains open"):
            VERIFY.validate(ROOT, inventory)

    def test_metadata_provider_and_pinned_requirements_are_bound(self):
        for field, value, diagnostic in (("version", "1.2.23", "metadata provider/version"),
                                         ("requirementsSha256", "0" * 64, "pinned metadata build requirements")):
            with self.subTest(field=field):
                inventory = self.changed()
                inventory["buildInfrastructure"]["metadataProvider"][field] = value
                with self.assertRaisesRegex(ValueError, diagnostic):
                    VERIFY.validate(ROOT, inventory)

    def test_inventory_uses_defaults_without_running_tools_or_ambient_overrides(self):
        with mock.patch.dict(os.environ, {"CC": "gcc", "HOSTCC": "gcc", "MAKE": "make", "AR": "ar"}), \
             mock.patch("subprocess.run", side_effect=AssertionError("inventory must not execute a tool")):
            result = VERIFY.validate(ROOT, self.inventory)
            self.assertTrue(result["coverageValid"])
            self.assertEqual(os.environ["MAKE"], "make")
            self.assertFalse(result["hostToolRuntimeClosureComplete"])

    def test_modified_licence_evidence_is_rejected(self):
        inventory = self.changed()
        inventory["licenseEvidenceFiles"][0]["sha256"] = "0" * 64
        with self.assertRaisesRegex(ValueError, "licence evidence changed: COPYING"):
            VERIFY.validate(ROOT, inventory)

    def test_rc2014_supplier_notice_and_import_record_are_bound(self):
        # The supplier's GPLv3 COPYING file was added in EmulatorKit 735a348.
        supplier_sha256 = "8ceb4b9ee5adedde47b31e975c1d90c73ad27b6b165a1dcd80c7c545eb65b903"
        notice = "third_party/rc2014emu/COPYING"
        provenance = "third_party/rc2014emu/UPSTREAM.md"
        records = {record["path"]: record["sha256"] for record in self.inventory["licenseEvidenceFiles"]}
        self.assertEqual(records[notice], supplier_sha256)
        self.assertIn(provenance, records)
        self.assertTrue({notice, provenance}.issubset(self.inventory["components"]["rc2014emu"]["evidence"]))
        inventory = self.changed()
        for record in inventory["licenseEvidenceFiles"]:
            if record["path"] == notice:
                record["sha256"] = "0" * 64
        with self.assertRaisesRegex(ValueError, "licence evidence changed: third_party/rc2014emu/COPYING"):
            VERIFY.validate(ROOT, inventory)

    def test_duplicate_json_keys_are_rejected(self):
        with self.assertRaisesRegex(ValueError, "duplicate JSON member: policy"):
            VERIFY.json.loads('{"policy": false, "policy": true}',
                              object_pairs_hook=VERIFY.unique_object)


if __name__ == "__main__":
    unittest.main()
