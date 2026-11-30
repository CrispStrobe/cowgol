"""Exercise public build paths, published artifacts and failure preservation."""
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
DRIVER = ROOT / "scripts/build-brickwright.py"


class ArtifactTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol artifact paths ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)

    def invoke(self, *args, env=None, success=True):
        process = subprocess.run([sys.executable, str(DRIVER), *map(str, args)],
                                 cwd=self.work, env=env, capture_output=True, text=True, timeout=120)
        if success:
            self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
        else:
            self.assertNotEqual(process.returncode, 0)
        return process

    def test_public_make_listing_works_without_legacy_build_graph(self):
        process = subprocess.run(["make", "brickwright/list"], cwd=ROOT,
                                 capture_output=True, text=True, check=True, timeout=10)
        for target in ("arduino-nano", "arduino-mega", "eater6502", "cpm8080", "cpmz80",
                       "msdos", "rp2040-sram", "wasm32-wasi", "wasm32-brickwright", "wasm-tools"):
            self.assertIn(target, process.stdout.splitlines())
        self.assertNotIn("AB\n", process.stdout)

    def test_manifest_and_ci_matrix_resolve_real_paths(self):
        catalog = json.loads((ROOT / "doc/brickwright-targets.json").read_text())
        entries = {entry["id"]: entry for entry in catalog["buildTargets"]}
        matrix = json.loads(self.invoke("--matrix").stdout)["include"]
        self.assertEqual({entry["target"] for entry in matrix}, set(entries))
        planned = []
        for workflow in {entry["ciWorkflow"] for entry in entries.values()}:
            selected = json.loads(self.invoke("--matrix", "--workflow", Path(workflow).name).stdout)["include"]
            expected = {entry["id"] for entry in entries.values() if entry["ciWorkflow"] == workflow}
            self.assertEqual({item["target"] for item in selected}, expected)
            planned.extend(item["target"] for item in selected)
        self.assertCountEqual(planned, entries)
        for target in entries.values():
            for key in ("driver", "source", "ciWorkflow"):
                self.assertTrue((ROOT / target[key]).is_file(), target[key])
            self.assertEqual(target["buildPath"], "brickwright/" + target["id"])
            self.assertEqual(target["artifactDirectory"], "dist/brickwright/" + target["id"])

    def test_host_artifacts_execute_and_match_published_hashes(self):
        expected = {
            "cgen-host": ("hello", "Hello, world!\n"),
            "cgen-console": ("console", "Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n"),
        }
        for target, (program, text) in expected.items():
            with self.subTest(target=target):
                self.invoke("--target", target, "--output-dir", self.work)
                folder = self.work / target
                manifest = json.loads((folder / "manifest.json").read_text())
                self.assertEqual(manifest["target"], target)
                self.assertTrue(manifest["sourceCommit"])
                for item in manifest["files"]:
                    contents = (folder / item["path"]).read_bytes()
                    self.assertEqual(item["sha256"], hashlib.sha256(contents).hexdigest())
                    self.assertEqual(item["size"], len(contents))
                process = subprocess.run([str(folder / program)], capture_output=True,
                                         text=True, check=True, timeout=10)
                self.assertEqual(process.stdout, text)
                # Standalone C is a useful independent artifact, not a stub.
                rebuilt = self.work / "rebuilt"
                subprocess.run(["cc", "-fno-strict-aliasing", "-fwrapv",
                                str(folder / (program + ".c")), "-o", str(rebuilt)],
                               check=True, capture_output=True)
                self.assertEqual(subprocess.check_output([str(rebuilt)], text=True), text)

    def test_failed_target_build_keeps_previous_artifacts(self):
        self.invoke("--target", "cgen-host", "--output-dir", self.work)
        folder = self.work / "cgen-host"
        before = {path.name: path.read_bytes() for path in folder.iterdir()}
        environment = dict(os.environ, CC="false")
        self.invoke("--target", "cgen-host", "--output-dir", self.work,
                    env=environment, success=False)
        self.assertEqual({path.name: path.read_bytes() for path in folder.iterdir()}, before)

    def test_every_catalog_target_rejects_conflicting_outputs_before_building(self):
        catalog = json.loads((ROOT / "doc/brickwright-targets.json").read_text())
        for entry in catalog["buildTargets"]:
            for conflict in ("payload-directory", "manifest-directory", "symlink", "hardlink"):
                with self.subTest(target=entry["id"], conflict=conflict):
                    output = self.work / conflict
                    folder = output / entry["id"]
                    folder.mkdir(parents=True)
                    first = folder / entry["files"][0]
                    first.write_bytes(b"previous first artifact")
                    last = folder / entry["files"][-1]
                    manifest = folder / "manifest.json"
                    manifest.write_text("previous manifest")
                    if conflict == "payload-directory":
                        last.mkdir()
                    elif conflict == "manifest-directory":
                        manifest.unlink()
                        manifest.mkdir()
                    elif conflict == "symlink":
                        last.symlink_to(first)
                    else:
                        last.hardlink_to(first)
                    result = self.invoke("--target", entry["id"], "--output-dir", output,
                                         success=False)
                    self.assertIn("output", result.stderr)
                    self.assertNotIn("+ ", result.stderr, "a compiler ran before output validation")
                    self.assertEqual(first.read_bytes(), b"previous first artifact")
                    if conflict != "manifest-directory":
                        self.assertEqual(manifest.read_text(), "previous manifest")

    def test_unknown_target_does_not_create_output(self):
        output = self.work / "missing"
        result = self.invoke("--target", "../outside", "--output-dir", output, success=False)
        self.assertIn("unknown target", result.stderr)
        self.assertFalse(output.exists())


if __name__ == "__main__":
    unittest.main()
