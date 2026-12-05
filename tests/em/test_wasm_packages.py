"""Reject incompatible standalone runners before starting the compiler or interpreter."""
import copy
import hashlib
import json
from pathlib import Path
import tempfile
import unittest

from wasm_packages import verified_runner


class StandaloneRunnerPackageTests(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.package = Path(temp.name)
        self.revision = "a" * 40
        self.manifest = {
            "kind": "ack-full-em-runner-wasm", "schemaVersion": 1,
            "source": {"revision": self.revision, "dirty": False},
            "runner": {
                "apiVersion": 1, "runtimeVersion": 1, "imageVersion": 3, "profileVersion": 1,
                "models": ["em22", "em44"], "entrypoint": "em.mjs", "factory": "createEmRunner",
                "instructionBudget": {"option": "instructionLimit", "error": "INSTRUCTION_LIMIT"},
            },
            "stages": {"/ack/lib/ack/em_int": {"module": "stage.mjs", "wasm": "stage.wasm"}},
            "files": [],
        }
        for name in ("em.mjs", "stage.mjs", "stage.wasm"):
            content = name.encode()
            (self.package / name).write_bytes(content)
            self.manifest["files"].append({"path": name, "bytes": len(content),
                                           "sha256": hashlib.sha256(content).hexdigest()})

    def verify(self, manifest):
        (self.package / "manifest.json").write_text(json.dumps(manifest))
        return verified_runner(self.package, self.revision)

    def test_reject_wrong_source_profile_and_stage(self):
        for field, value in (
            (("source", "dirty"), True), (("source", "revision"), "b" * 40),
            (("runner", "imageVersion"), 4), (("runner", "apiVersion"), True),
            (("runner", "models"), ["em44"]), (("runner", "entrypoint"), "ack.mjs"),
            (("stages", "/ack/lib/ack/em_int"), {"module": "absent.mjs", "wasm": "stage.wasm"}),
        ):
            with self.subTest(field=field, value=value):
                manifest = copy.deepcopy(self.manifest)
                manifest[field[0]][field[1]] = value
                with self.assertRaises(ValueError):
                    self.verify(manifest)

    def test_member_verification_and_fresh_recovery(self):
        original = self.verify(self.manifest)
        wasm = self.package / "stage.wasm"
        payload = wasm.read_bytes()
        wasm.write_bytes(bytes(len(payload)))
        with self.assertRaisesRegex(ValueError, "differs from manifest"):
            self.verify(self.manifest)
        wasm.write_bytes(payload)
        self.assertEqual(self.verify(self.manifest), original)
        self.assertEqual(original["wasmSha256"], hashlib.sha256(payload).hexdigest())
