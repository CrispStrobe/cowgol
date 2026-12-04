#!/usr/bin/env python3
"""Reject incomplete or misidentified downloads across every catalog target.

The schema matrix uses synthetic payload bytes to exercise package integrity;
it does not claim firmware execution. A separate test verifies real host output.
"""

import contextlib
import copy
import hashlib
import importlib.util
import io
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
import zipfile


ROOT = Path(__file__).resolve().parents[1]
VERIFIER = ROOT / "scripts/verify-brickwright-artifacts.py"
SPEC = importlib.util.spec_from_file_location("artifact_verifier", VERIFIER)
verifier = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(verifier)
CATALOG = json.loads((ROOT / "doc/brickwright-targets.json").read_text())
TARGETS = {entry["id"]: entry for entry in CATALOG["buildTargets"]}
REVISION = "0123456789abcdef0123456789abcdef01234567"


def avr_fixture(entry, payloads):
    """Model a minimal GNU map and its matching receipt for the schema matrix."""
    mcu = {"arduino-uno": "atmega328p", "arduino-nano": "atmega328p",
           "arduino-mega": "atmega2560", "atmega168p": "atmega168p"}[entry["profile"]]
    startup = f"crt{mcu}.o"
    for src, name in entry["copyFiles"].items():
        payloads[name] = (ROOT / src).read_bytes()
    payloads["program.map"] = (f"Linker script and memory map\nLOAD {startup}\n"
                               "LOAD application.o\nLOAD libgcc.a\n.text\n"
                               "  0x0000 0x2 libgcc.a(_exit.o)\n").encode()

    def digest(data):
        return hashlib.sha256(data).hexdigest()

    artifacts = {name: digest(payloads[name]) for name in
                 ("application.o", "program.c", "program.elf", "program.hex", "program.map")}
    notices = {}
    for package in ("avr-libc", "gcc-avr"):
        name = "NOTICE." + package
        notices[package] = {"notice": name, "sha256": digest(payloads[name])}
    inputs = [
        {"mapPath": startup, "provider": "avr-libc", "sha256": digest(b"fixture startup"),
         "retainedSectionBytes": {}},
        {"mapPath": "application.o", "provider": "cowgol", "sha256": artifacts["application.o"],
         "retainedSectionBytes": {}},
        {"mapPath": "libgcc.a", "provider": "gcc-avr", "sha256": digest(b"fixture archive"),
         "selectedMembers": [{"name": "_exit.o", "sha256": digest(b"fixture member"),
                              "retainedSectionBytes": {".text": 2}}]},
    ]
    receipt = {"schemaVersion": 1, "mcu": mcu, "avrConsole": entry["avrConsole"],
               "artifacts": artifacts, "distributorNotices": notices, "linkInputs": inputs,
               "compiledHeaders": [{"file": "fixture/device.h", "sha256": digest(b"fixture header")}]}
    payloads["avr-runtime.json"] = json.dumps(receipt).encode()


class ArtifactContractTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol artifact contract ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)

    def bundle(self, target="cgen-host"):
        entry = TARGETS[target]
        directory = self.work / target
        directory.mkdir(exist_ok=True)
        manifest = {
            "schemaVersion": 1, "target": target, "sourceCommit": REVISION,
            **{key: entry[key] for key in ("buildPath", "source", "profile")},
            "files": [],
        }
        payloads = {name: f"fixture payload for {target}/{name}\n".encode() for name in entry["files"]}
        if entry["kind"] == "avr":
            avr_fixture(entry, payloads)
        if entry["kind"] in ("wasm", "wasm-tools"):
            sdk = verifier.SDK
            for name in (*sdk.NOTICES, sdk.ALLOCATOR_NOTICE):
                payloads[name] = (sdk.NOTICE_DIR / name).read_bytes()
            payloads["COPYING"] = (ROOT / "COPYING").read_bytes()
            selections = json.loads(sdk.SOURCE_POLICY.read_text())["profiles"][entry["profile"]]
            archives, objects = {}, {}
            for selection in selections:
                archive, _, member = selection.partition("/")
                if member:
                    archives.setdefault(archive, {"sha256": "a" * 64, "members": []})["members"].append(member)
                else:
                    objects[archive] = "b" * 64
            modules = {name: {"wasmSha256": sdk.digest(data), "objects": objects, "archives": archives}
                       for name, data in payloads.items() if name.endswith(".wasm")}
            sdk.write_inventory(directory / sdk.INVENTORY, modules)
            payloads[sdk.INVENTORY] = (directory / sdk.INVENTORY).read_bytes()
        for name, data in payloads.items():
            (directory / name).write_bytes(data)
            manifest["files"].append({"path": name, "size": len(data),
                                      "sha256": hashlib.sha256(data).hexdigest()})
        self.save(directory, manifest)
        return directory, manifest

    @staticmethod
    def save(directory, manifest):
        (directory / "manifest.json").write_text(json.dumps(manifest))

    def verify(self, directory, **kwargs):
        with contextlib.redirect_stdout(io.StringIO()):
            verifier.verify(directory, **kwargs)

    def test_every_catalog_contract_is_accepted(self):
        for target in TARGETS:
            with self.subTest(target=target):
                directory, _ = self.bundle(target)
                self.verify(directory, expected_target=target, expected_source_commit=REVISION)

    def test_every_required_payload_is_mandatory_even_if_removed_from_manifest(self):
        for target in TARGETS:
            directory, original = self.bundle(target)
            for item in original["files"]:
                with self.subTest(target=target, file=item["path"]):
                    manifest = copy.deepcopy(original)
                    manifest["files"].remove(item)
                    path = directory / item["path"]
                    data = path.read_bytes()
                    path.unlink()
                    self.save(directory, manifest)
                    with self.assertRaisesRegex(ValueError, "file set|no files"):
                        self.verify(directory)
                    path.write_bytes(data)

    def test_unknown_or_mismatched_identity_is_rejected(self):
        directory, original = self.bundle()
        changes = {
            "target": "unadvertised-target", "buildPath": "brickwright/arduino-uno",
            "source": "wrong.cow", "profile": "arduino-uno", "sourceCommit": "unknown",
        }
        for key, value in changes.items():
            with self.subTest(key=key):
                manifest = copy.deepcopy(original)
                manifest[key] = value
                self.save(directory, manifest)
                with self.assertRaises(ValueError):
                    self.verify(directory)

    def test_metadata_fields_cannot_be_omitted(self):
        # Eater's null profile must still be present: absent is not the same
        # contract as an explicitly recorded no-profile native build.
        directory, original = self.bundle("eater6502")
        for key in ("schemaVersion", "target", "buildPath", "source", "profile", "sourceCommit"):
            with self.subTest(key=key):
                manifest = copy.deepcopy(original)
                del manifest[key]
                self.save(directory, manifest)
                with self.assertRaises(ValueError):
                    self.verify(directory)

    def test_expected_target_and_revision_reject_otherwise_valid_bundles(self):
        directory, _ = self.bundle()
        with self.assertRaisesRegex(ValueError, "target mismatch"):
            self.verify(directory, expected_target="cgen-console")
        with self.assertRaisesRegex(ValueError, "revision mismatch"):
            self.verify(directory, expected_source_commit="f" * 40)

    def test_clean_source_is_an_opt_in_for_published_artifacts(self):
        directory, manifest = self.bundle("wasm-tools")
        for reported in (None, True, 0, "false"):
            with self.subTest(reported=reported):
                if reported is not None:
                    manifest["sourceDirty"] = reported
                self.save(directory, manifest)
                with self.assertRaisesRegex(ValueError, "sourceDirty=false"):
                    self.verify(directory, require_clean_source=True)
        manifest["sourceDirty"] = True
        self.save(directory, manifest)
        self.verify(directory)
        manifest["sourceDirty"] = False
        self.save(directory, manifest)
        self.verify(directory, require_clean_source=True)

    def test_extra_and_duplicate_manifest_payloads_are_rejected(self):
        directory, original = self.bundle()
        for name in (original["files"][0]["path"], "undeclared.bin"):
            with self.subTest(name=name):
                manifest = copy.deepcopy(original)
                item = copy.deepcopy(manifest["files"][0])
                item["path"] = name
                manifest["files"].append(item)
                self.save(directory, manifest)
                with self.assertRaisesRegex(ValueError, "duplicate|unexpected"):
                    self.verify(directory)

    def test_unmanifested_directory_members_are_rejected_for_every_target(self):
        # An upload archives the directory, not only the names in manifest.json.
        # Extra payloads must not pass an otherwise complete hash verification.
        for target in TARGETS:
            directory, _ = self.bundle(target)
            extra = directory / "unverified.bin"
            for kind in ("file", "directory", "symlink"):
                with self.subTest(target=target, kind=kind):
                    if kind == "file":
                        extra.write_bytes(b"unverified payload")
                    elif kind == "directory":
                        extra.mkdir()
                        (extra / "hidden.bin").write_bytes(b"unverified payload")
                    else:
                        extra.symlink_to(directory / TARGETS[target]["files"][0])
                    try:
                        with self.assertRaisesRegex(ValueError, "unmanifested|unexpected"):
                            self.verify(directory)
                    finally:
                        if kind == "directory":
                            (extra / "hidden.bin").unlink()
                            extra.rmdir()
                        else:
                            extra.unlink()

    def test_missing_modified_and_symlinked_payloads_are_rejected(self):
        directory, original = self.bundle()
        item = original["files"][0]
        path = directory / item["path"]
        data = path.read_bytes()
        path.unlink()
        with self.assertRaisesRegex(ValueError, "missing"):
            self.verify(directory)
        path.write_bytes(b"modified" + data)
        with self.assertRaisesRegex(ValueError, "size/hash"):
            self.verify(directory)
        path.write_bytes(b"X" * len(data))
        with self.assertRaisesRegex(ValueError, "size/hash"):
            self.verify(directory)
        external = self.work / "external"
        external.write_bytes(data)
        path.unlink()
        path.symlink_to(external)
        with self.assertRaisesRegex(ValueError, "regular file"):
            self.verify(directory)

    def test_manifest_must_be_a_regular_object(self):
        directory, original = self.bundle()
        self.save(directory, [])
        with self.assertRaisesRegex(ValueError, "object"):
            self.verify(directory)
        self.save(directory, original)
        path = directory / "manifest.json"
        external = self.work / "external-manifest.json"
        path.rename(external)
        path.symlink_to(external)
        with self.assertRaisesRegex(ValueError, "regular file"):
            self.verify(directory)

    def test_duplicate_json_members_are_rejected_at_every_level(self):
        directory, manifest = self.bundle()
        original = json.dumps(manifest)
        replacements = (
            ('"target":', '"target": "unadvertised-target", "target":'),
            ('"target":', '"ta\\u0072get": "cgen-host", "target":'),
            ('"files":', '"files": [], "files":'),
            ('"size":', '"size": 0, "size":'),
            ('"sha256":', '"sha256": "invalid", "sha256":'),
        )
        for key, replacement in replacements:
            with self.subTest(replacement=replacement):
                # The previous last-member-wins decoder accepted every case:
                # all final member values still describe the valid bundle.
                text = original.replace(key, replacement, 1)
                self.assertEqual(json.loads(text), manifest)
                (directory / "manifest.json").write_text(text)
                with self.assertRaisesRegex(ValueError, "duplicate JSON member"):
                    self.verify(directory)

    def test_malformed_entries_fail_cleanly(self):
        directory, original = self.bundle()
        mutations = (
            lambda m: m.update(schemaVersion=True),
            lambda m: m.update(target=[]),
            lambda m: m.update(files=[None]),
            lambda m: m["files"][0].update(path="../outside"),
            lambda m: m["files"][0].update(size=True),
            lambda m: m["files"][0].update(size=-1),
            lambda m: m["files"][0].update(sha256="invalid"),
        )
        for index, mutate in enumerate(mutations):
            with self.subTest(index=index):
                manifest = copy.deepcopy(original)
                mutate(manifest)
                self.save(directory, manifest)
                process = subprocess.run([sys.executable, VERIFIER, directory],
                                         capture_output=True, text=True, timeout=10)
                self.assertEqual(process.returncode, 1)
                self.assertIn("cowgol artifacts:", process.stderr)
                self.assertNotIn("Traceback", process.stderr)

    def test_cli_expected_identity_and_multiple_directories(self):
        first, _ = self.bundle("cgen-host")
        second, _ = self.bundle("wasm-tools")
        for arguments, expected in (
            ([first, second, "--source-commit", REVISION], 0),
            ([first, "--target", "cgen-host", "--source-commit", REVISION], 0),
            ([first, "--target", "cgen-console"], 1),
            ([first, "--source-commit", "f" * 40], 1),
            ([first, second, "--target", "cgen-host"], 2),
            ([first, "--source-commit", "main"], 2),
        ):
            with self.subTest(arguments=arguments):
                process = subprocess.run([sys.executable, VERIFIER, *map(str, arguments)],
                                         capture_output=True, text=True, timeout=10)
                self.assertEqual(process.returncode, expected, process.stdout + process.stderr)

    def test_rehashed_tampering_fails_independent_wasm_policy(self):
        for name in ("COPYING", *verifier.SDK.NOTICES, verifier.SDK.ALLOCATOR_NOTICE, verifier.SDK.INVENTORY):
            with self.subTest(name=name):
                directory, manifest = self.bundle("wasm-tools")
                path = directory / name
                if name == verifier.SDK.INVENTORY:
                    inventory = json.loads(path.read_text())
                    inventory["sources"] = {}
                    path.write_text(json.dumps(inventory))
                else:
                    path.write_text("different notice bytes")
                entry = next(e for e in manifest["files"] if e["path"] == name)
                entry.update(size=path.stat().st_size, sha256=hashlib.sha256(path.read_bytes()).hexdigest())
                self.save(directory, manifest)
                with self.assertRaises(ValueError):
                    self.verify(directory)

    def test_omitting_link_evidence_is_rejected_after_rehashing(self):
        directory, manifest = self.bundle("wasm-tools")
        path = directory / verifier.SDK.INVENTORY
        record = json.loads(path.read_text())["modules"]
        record["cowfe.wasm"]["archives"]["libc.a"]["members"].pop()
        verifier.SDK.write_inventory(path, record)
        item = next(e for e in manifest["files"] if e["path"] == path.name)
        item.update(size=path.stat().st_size, sha256=hashlib.sha256(path.read_bytes()).hexdigest())
        self.save(directory, manifest)
        with self.assertRaisesRegex(ValueError, "differ from reviewed"):
            self.verify(directory)

    def test_flat_and_grouped_downloads_require_the_complete_package_set(self):
        archive = self.work / "download.zip"
        targets = ["wasm32-wasi", "wasm32-brickwright"]
        for grouped, expected in ((False, ["wasm-tools"]), (True, targets)):
            with zipfile.ZipFile(archive, "w") as output:
                for target in expected:
                    directory, manifest = self.bundle(target)
                    manifest["sourceDirty"] = target == "wasm32-wasi"
                    self.save(directory, manifest)
                    for file in directory.iterdir():
                        output.write(file, target + "/" + file.name if grouped else file.name)
            with contextlib.redirect_stdout(io.StringIO()):
                verifier.verify_zip(archive, expected_targets=expected, expected_source_commit=REVISION)
                if grouped:
                    with self.assertRaisesRegex(ValueError, "sourceDirty=false"):
                        verifier.verify_zip(archive, require_clean_source=True)
                else:
                    verifier.verify_zip(archive, require_clean_source=True)
                with self.assertRaisesRegex(ValueError, "targets differ"):
                    verifier.verify_zip(archive, expected_targets=["cgen-host"])
            with zipfile.ZipFile(archive, "a") as output:
                output.writestr("../unexpected.txt", "unlisted")
            with self.assertRaisesRegex(ValueError, "ZIP member"):
                verifier.verify_zip(archive)

    def test_actual_host_build_passes_catalog_verification(self):
        process = subprocess.run(
            [sys.executable, ROOT / "scripts/build-brickwright.py", "--target", "cgen-host",
             "--output-dir", self.work], cwd=ROOT, capture_output=True, text=True, timeout=120)
        self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
        revision = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=ROOT, text=True).strip()
        self.verify(self.work / "cgen-host", expected_target="cgen-host", expected_source_commit=revision)


if __name__ == "__main__":
    unittest.main()
