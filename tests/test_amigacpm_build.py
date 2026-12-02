#!/usr/bin/env python3
"""Exercise the complete Amiga compiler target without the historical layout.

This gate uses the existing 46 independent native fixture oracles and six
example programs. Optional legacy comparison invokes the old layout as an
opaque linker input; neither its source nor its output defines an oracle.
"""
import argparse
import ast
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import unittest

from test_amigacpm_image import parse_image


ROOT = Path(__file__).resolve().parents[1]
PROGRAMS = ("argv", "file", "filetester", "helloworld", "icando", "mandel")
OMITTED = ("reports", ".github", "third_party/amigacpm")
COMPARE_LEGACY = False


def sha256(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


class AmigaBuildTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.tools = {}
        for name in ("make", "ninja", "gcc", "g++", "ar", "flex", "gpp", "lua", "chronic",
                     "timeout", "diff", "m68k-atari-mint-as", "m68k-atari-mint-ld"):
            path = shutil.which(name)
            if path is None:
                raise RuntimeError(f"Amiga production qualification requires {name}")
            cls.tools[name] = {"path": path, "sha256": sha256(Path(path))}
        if COMPARE_LEGACY and not (ROOT / "third_party/amigacpm/amigacpm.ld").is_file():
            raise RuntimeError("explicit legacy comparison requires its historical layout")
        cls.work = ROOT / ".obj/amigacpm-build-test"
        if cls.work.exists():
            shutil.rmtree(cls.work)
        cls.work.mkdir(parents=True)
        # ab.mk records its build environment. Retain normal host/tool lookup
        # settings without copying unrelated account credentials into that file.
        names = ("PATH", "HOME", "USER", "LOGNAME", "LANG", "LC_ALL", "LC_CTYPE", "LC_MESSAGES",
                 "TZ", "TMPDIR", "TEMP", "TMP", "LD_LIBRARY_PATH", "DYLD_LIBRARY_PATH",
                 "LIBRARY_PATH", "CPATH", "C_INCLUDE_PATH", "CPLUS_INCLUDE_PATH",
                 "PKG_CONFIG_PATH", "PKG_CONFIG_LIBDIR", "LUA_PATH", "LUA_CPATH",
                 "PYTHONPATH", "PERL5LIB", "SOURCE_DATE_EPOCH")
        cls.environment = {name: os.environ[name] for name in names if name in os.environ}
        cls.environment.setdefault("LANG", "C")
        cls.receipt = {
            "schemaVersion": 1,
            "sourceCommit": subprocess.check_output(
                ["git", "rev-parse", "HEAD"], cwd=ROOT, text=True).strip(),
            "sourceTree": subprocess.check_output(
                ["git", "rev-parse", "HEAD^{tree}"], cwd=ROOT, text=True).strip(),
            "trackedChanges": subprocess.check_output(
                ["git", "diff", "--name-only", "HEAD"], cwd=ROOT, text=True).splitlines(),
            "omittedDirectories": list(OMITTED), "tools": cls.tools,
            "legacyComparisonEnabled": COMPARE_LEGACY,
            "commands": [], "sourceInputs": {}, "checks": {},
        }
        if COMPARE_LEGACY:
            cls.receipt["legacyLayoutSha256"] = sha256(ROOT / "third_party/amigacpm/amigacpm.ld")
        cls.addClassCleanup(cls.save_receipt)
        cls.source = cls.work / "source"
        cls.source.mkdir()
        paths = subprocess.check_output(["git", "ls-files", "-z"], cwd=ROOT).decode().split("\0")
        for name in paths:
            if not name or any(name == p or name.startswith(p + "/") for p in OMITTED):
                continue
            original, destination = ROOT / name, cls.source / name
            destination.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(original, destination, follow_symlinks=False)
            cls.receipt["sourceInputs"][name] = {"sha256": sha256(original)}
            if original.is_symlink():
                cls.receipt["sourceInputs"][name]["symlinkTarget"] = os.readlink(original)
        for path in OMITTED:
            if (cls.source / path).exists():
                raise AssertionError(f"forbidden source directory survived copy: {path}")

    @classmethod
    def save_receipt(cls):
        (cls.work / "receipt.json").write_text(json.dumps(cls.receipt, indent=2) + "\n")

    def command(self, name, args, *, expected=0, timeout=360):
        result = subprocess.run(list(map(str, args)), cwd=self.source, env=self.environment,
                                stdout=subprocess.PIPE, stderr=subprocess.PIPE, timeout=timeout)
        (self.work / (name + ".stdout")).write_bytes(result.stdout)
        (self.work / (name + ".stderr")).write_bytes(result.stderr)
        (self.work / (name + ".log")).write_bytes(
            b"--- stdout ---\n" + result.stdout + b"\n--- stderr ---\n" + result.stderr)
        passed = result.returncode == expected if expected is not None else result.returncode > 0
        self.receipt["commands"].append({
            "name": name, "argv": list(map(str, args)), "exitStatus": result.returncode,
            "expectedExitStatus": expected if expected is not None else "positive-nonzero",
            "passed": passed})
        self.assertTrue(passed, f"{name}: unexpected status {result.returncode}\n"
                        + result.stdout[-16000:].decode(errors="replace")
                        + result.stderr[-16000:].decode(errors="replace"))
        return result

    def inspect_image(self, path):
        image = parse_image(path.read_bytes())
        self.assertEqual((image["magic"], image["entry"], image["absolute"],
                          image["symbolBytes"], image["reserved"]),
                         (0x601a, 0x500, 0xffff, 0, 0))
        self.assertGreaterEqual(image["textBytes"], 2)
        self.assertLessEqual(image["textBytes"] + image["dataBytes"] + image["bssBytes"], 0xffb00)
        self.assertEqual((image["textBytes"] | image["dataBytes"] | image["bssBytes"]) & 1, 0)
        self.assertEqual(len(image["text"]), image["textBytes"])
        self.assertEqual(len(image["data"]), image["dataBytes"])
        self.assertEqual(image["fileBytes"], (image["initializedEnd"] // 128 + 1) * 128)
        self.assertEqual(image["suffix"], bytes(image["fileBytes"] - image["initializedEnd"]))
        return {key: value for key, value in image.items() if not isinstance(value, bytes)}

    def test_isolated_native_target_and_existing_oracles(self):
        manifest_path = self.source / "doc/amigacpm-image-components.json"
        manifest = json.loads(manifest_path.read_text())
        self.assertEqual(manifest["schemaVersion"], 1)
        self.assertEqual(manifest["target"], "amigacpm")
        self.assertEqual(manifest["scope"], "native absolute-image production only")
        self.assertEqual(manifest["ownedLicense"], "BSD-2-Clause")
        self.assertEqual(manifest["licenseFile"], "COPYING")
        self.assertIs(manifest["broaderD03Complete"], False)
        self.assertIs(manifest["packageWideDefaultPolicyChanged"], False)
        self.assertIs(manifest["historicalReference"]["productionDependency"], False)
        self.assertEqual(manifest["historicalReference"]["path"], "third_party/amigacpm/amigacpm.ld")
        for name in ("m68k-atari-mint-as", "m68k-atari-mint-ld"):
            self.assertIs(manifest["externalBuildTools"][name]["distributedHere"], False)
        recorded = {row["path"] for row in manifest["inputs"]}
        self.assertEqual(len(recorded), len(manifest["inputs"]), "duplicate manifest input")
        self.assertTrue({"rt/amigacpm/image.ld", "scripts/link-amigacpm.py", "src/toolchains.py",
                         "native_targets.py", "src/cowlink/archamigacpm.coh", "rt/amigacpm/cowgol.coh",
                         "tools/amigacpmemu/sim.c"} <= recorded)
        for row in manifest["inputs"]:
            self.assertEqual(sha256(self.source / row["path"]), row["sha256"], row["path"])
            self.assertEqual(self.receipt["sourceInputs"][row["path"]]["sha256"], row["sha256"])
        self.receipt["checks"]["componentRecord"] = {
            "passed": True, "manifestSha256": sha256(manifest_path), "verifiedInputs": len(recorded),
            "licenseSha256": sha256(self.source / "COPYING"), "broaderD03Complete": False,
            "packageWideDefaultPolicyChanged": False, "historicalReferenceIsProductionDependency": False}
        result = self.command("isolated-check", ["make", "check/amigacpm", "NINJA=ninja -j2",
                                                 "PYTHON=" + sys.executable])
        log = result.stdout.decode(errors="replace")
        self.assertEqual(log.count("] TEST tests/+tests/+tests-amigacpm/"), 46,
                         "the fresh gate must execute every existing fixture")
        graph = self.source / ".obj/build.ninja"
        self.assertNotIn("third_party/amigacpm", graph.read_text())
        self.assertIn("scripts/link-amigacpm.py", graph.read_text())
        self.assertIn("rt/amigacpm/image.ld", graph.read_text())
        self.receipt["graphSha256"] = sha256(graph)
        fixtures = None
        for node in ast.parse((self.source / "tests/build.py").read_text()).body:
            if isinstance(node, ast.Assign) and any(isinstance(target, ast.Name) and target.id == "TESTS"
                                                   for target in node.targets):
                fixtures = ast.literal_eval(node.value)
        self.assertIsNotNone(fixtures)
        self.assertEqual(len(fixtures), 46)
        self.assertEqual(len(set(fixtures)), 46)
        snapshots = {}
        fixture_results = {}
        reference = self.work / "reference"
        reference.mkdir()
        for name in fixtures:
            prefix = self.source / ".obj/tests/+tests/+tests-amigacpm" / name
            image = prefix / "bin/tests-amigacpm" / name / "bin.elf"
            output = prefix / "tests-amigacpm" / (name + ".bad")
            assembly = self.source / ".obj/tests/+tests/+tests/+tests-amigacpm" / name \
                / "bin/cowlink/tests-amigacpm" / name / "bin.asm"
            oracle = self.source / "tests" / (name + ".good")
            self.command("oracle-" + name, ["diff", "-u", "-w", output, oracle])
            row = {"assemblySha256": sha256(assembly), "imageSha256": sha256(image),
                   "outputSha256": sha256(output), "oracleSha256": sha256(oracle),
                   "layout": self.inspect_image(image),
                   "executionCheckedBy": "successful fresh make check/amigacpm gate"}
            snapshots[str(image.relative_to(self.source))] = sha256(image)
            for path, suffix in ((assembly, ".asm"), (image, ".owned.68k"),
                                 (output, ".stdout"), (oracle, ".good")):
                shutil.copyfile(path, reference / (name + suffix))
            if COMPARE_LEGACY:
                obj, legacy_image = reference / (name + ".legacy.o"), reference / (name + ".legacy.68k")
                self.command("legacy-as-" + name,
                             [self.tools["m68k-atari-mint-as"]["path"], "-g", assembly, "-o", obj])
                self.command("legacy-ld-" + name,
                             [self.tools["m68k-atari-mint-ld"]["path"], "-T",
                              ROOT / "third_party/amigacpm/amigacpm.ld", "-g", obj, "-o", legacy_image])
                self.assertEqual(image.read_bytes(), legacy_image.read_bytes(), name)
                row["legacyImageSha256"] = sha256(legacy_image)
                row["legacyWholeImageEqual"] = True
            fixture_results[name] = row
        examples = {}
        for name in PROGRAMS:
            image = self.source / "bin/targets/amigacpm" / (name + ".68k")
            examples[name] = {"sha256": sha256(image), "layout": self.inspect_image(image)}
            snapshots[str(image.relative_to(self.source))] = sha256(image)
            shutil.copyfile(image, reference / ("example-" + name + ".owned.68k"))
        for stage in ("cowfe", "cowbe", "cowlink", "cowwrap"):
            self.assertTrue((self.source / "bin" / (stage + "-amigacpm")).is_file())
        self.receipt["checks"]["isolatedNativeBuild"] = {
            "passed": True, "historicalLayoutDirectoryAbsent": True,
            "fixtureExecutions": len(fixtures), "fixtures": fixture_results,
            "exampleImages": examples}

        # This is a real missing production input in an incremental build,
        # after useful artifacts exist. A stale successful build is a failure.
        layout = self.source / "rt/amigacpm/image.ld"
        held_layout = self.work / "held-image.ld"
        layout.rename(held_layout)
        try:
            rejected = self.command("missing-layout", ["make", "check/amigacpm", "NINJA=ninja -j2",
                                                        "PYTHON=" + sys.executable], expected=None)
            self.assertIn("rt/amigacpm/image.ld", (rejected.stdout + rejected.stderr).decode(errors="replace"))
            for name, digest in snapshots.items():
                self.assertEqual(sha256(self.source / name), digest, name)
        finally:
            held_layout.rename(layout)
        self.command("restored-layout", ["make", "check/amigacpm", "NINJA=ninja -j2",
                                         "PYTHON=" + sys.executable])
        for name, digest in snapshots.items():
            self.assertEqual(sha256(self.source / name), digest, name)
        self.assertFalse((self.source / "third_party/amigacpm").exists())
        self.receipt["checks"]["missingLayoutPreservation"] = {
            "passed": True, "previousImagesPreserved": len(snapshots), "restoredSourceRecovered": True}


if __name__ == "__main__":
    parser = argparse.ArgumentParser(add_help=False)
    parser.add_argument("--compare-legacy", action="store_true")
    options, arguments = parser.parse_known_args()
    COMPARE_LEGACY = options.compare_legacy
    unittest.main(argv=[sys.argv[0], *arguments])
