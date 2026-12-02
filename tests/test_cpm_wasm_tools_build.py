#!/usr/bin/env python3
"""Exercise publication failures through the real CP/M compiler builder CLI."""
import importlib.util
import json
import os
from pathlib import Path
import shlex
import shutil
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
SCRIPT = ROOT / "scripts/build-cpm-wasm-tools.py"
SPEC = importlib.util.spec_from_file_location("cpm_wasm_tools_build", SCRIPT)
BUILDER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(BUILDER)


class CompilerPublicationTests(unittest.TestCase):
    def setUp(self):
        (ROOT / ".obj").mkdir(exist_ok=True)
        self.temporary = tempfile.TemporaryDirectory(prefix="cpm-tools-publication-", dir=ROOT / ".obj")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)

    def invoke(self, *args):
        return subprocess.run([sys.executable, SCRIPT, *map(str, args)], cwd=ROOT,
                              capture_output=True, text=True, timeout=40)

    def test_source_snapshot_retains_the_build_profile_input_closure(self):
        source = self.work / "sources"
        for path in BUILDER.source_files():
            target = source / path.relative_to(ROOT)
            target.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(path, target)
        environment = dict(os.environ)
        for name in ("COWGOL_BUILD_PROFILE", "COWGOL_BUILD_TARGETS", "COWGOL_CHECK_TARGETS"):
            environment.pop(name, None)

        def inspect():
            return subprocess.run([sys.executable, "-c", "import config; assert config.build_profile == 'full'; print(len(config.NATIVE_TARGETS))"],
                                  cwd=source, env=environment, capture_output=True, text=True, timeout=10)

        result = inspect()
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertEqual(result.stdout, "16\n")
        metadata = source / "native_targets.py"
        previous = metadata.read_bytes()
        metadata.unlink()
        result = inspect()
        self.assertNotEqual(result.returncode, 0)
        self.assertIn("native_targets", result.stderr)
        metadata.write_bytes(previous)
        self.assertEqual(inspect().returncode, 0)

    def test_default_snapshot_and_payload_exclude_optional_reference_sources(self):
        self.assertEqual(BUILDER.arguments([]).output_dir, ROOT / "dist/cpm-wasm-tools")
        self.assertEqual(BUILDER.arguments(["--include-zmac-reference"]).output_dir, ROOT / "dist/cpm-wasm-reference")
        paths = {path.relative_to(ROOT).as_posix() for path in BUILDER.source_files()}
        self.assertFalse(any(path.startswith("third_party/") and not path.startswith("third_party/lemon/") for path in paths))
        self.assertFalse(any(path.startswith("tools/") and not path.startswith("tools/newgen/") for path in paths))
        for name in ("zmac.mjs", "zmac.wasm", "COPYING.bison", "cowgol-cpm-reference.mjs"):
            self.assertNotIn(name, BUILDER.FILES)
        reference = BUILDER.COMPONENTS.package_contract("reference")
        self.assertIn("zmac", reference["tools"])
        self.assertIn("cowgol-cpm-reference.mjs", reference["files"])
        self.assertIn(ROOT / "third_party/zmac/zmac.y", BUILDER.source_files("reference"))

    def test_reference_payload_requires_separate_output_directory(self):
        bundle = self.work / "reference-package"
        bundle.mkdir()
        (bundle / "zmac.wasm").write_bytes(b"previous reference")
        result = self.invoke("-o", bundle, "--emcc", "nonexistent-cpm-test-emcc")
        self.assertEqual(result.returncode, 1, result.stderr)
        self.assertIn("unmanifested", result.stderr)
        self.assertEqual((bundle / "zmac.wasm").read_bytes(), b"previous reference")

    def test_invalid_memory_bounds_reject_before_publication(self):
        for option, value in (("--memory-size", "65536"), ("--memory-size", "8388609"),
                              ("--stack-size", "17"), ("--jobs", "0")):
            result = self.invoke(option, value, "-o", self.work / "out")
            self.assertEqual(result.returncode, 2, result.stderr)
            self.assertFalse((self.work / "out").exists())

    def test_package_cannot_overwrite_source_adapter(self):
        source = ROOT / "rt/cpm-wasm/board-host.mjs"
        before = source.read_bytes()
        result = self.invoke("-o", source.parent, "--emcc", "nonexistent-cpm-test-emcc")
        self.assertEqual(result.returncode, 1, result.stderr)
        self.assertIn("aliases a build source", result.stderr)
        self.assertEqual(source.read_bytes(), before)

    def test_hardlinked_output_cannot_overwrite_source(self):
        source = ROOT / "rt/cpm-wasm/compiler-host.mjs"
        bundle = self.work / "out"
        bundle.mkdir()
        (bundle / "cowgol-cpm.mjs").hardlink_to(source)
        before = source.read_bytes()
        result = self.invoke("-o", bundle, "--emcc", "nonexistent-cpm-test-emcc")
        self.assertEqual(result.returncode, 1, result.stderr)
        self.assertIn("aliases a build source", result.stderr)
        self.assertEqual(source.read_bytes(), before)

    def test_directory_conflict_preserves_whole_previous_package(self):
        bundle = self.work / "out"
        bundle.mkdir()
        for name in BUILDER.FILES[:-1]:
            (bundle / name).write_bytes(b"previous")
        (bundle / "manifest.json").mkdir()
        result = self.invoke("-o", bundle, "--emcc", "nonexistent-cpm-test-emcc")
        self.assertEqual(result.returncode, 1, result.stderr)
        self.assertTrue((bundle / "manifest.json").is_dir())
        for name in BUILDER.FILES[:-1]:
            self.assertEqual((bundle / name).read_bytes(), b"previous")

    def test_stale_extra_file_is_rejected_without_removing_it(self):
        bundle = self.work / "out"
        bundle.mkdir()
        stale = bundle / "caller-notes.txt"
        stale.write_bytes(b"retain caller content")
        result = self.invoke("-o", bundle, "--emcc", "nonexistent-cpm-test-emcc")
        self.assertEqual(result.returncode, 1, result.stderr)
        self.assertIn("unmanifested", result.stderr)
        self.assertEqual(stale.read_bytes(), b"retain caller content")
        self.assertEqual(list(bundle.iterdir()), [stale])

    def test_partial_emcc_failure_preserves_previous_package(self):
        bundle = self.work / "out"
        bundle.mkdir()
        for name in BUILDER.FILES:
            (bundle / name).write_bytes(("previous " + name).encode())
        sdk = self.work / "sdk"
        for relative in BUILDER.RUNTIME_LICENSES.values():
            path = sdk / relative
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text("fixture notice\n")
        make = self.work / "make.py"
        make.write_text("from pathlib import Path\n"
                        + "stages=" + repr(BUILDER.STAGES) + "\n"
                        + "for name,(area,target) in stages.items():\n"
                        + " p=Path(f'.obj/src/{area}/+src/{area}/+{target}/cowlink/{target}.c');p.parent.mkdir(parents=True,exist_ok=True);p.write_text('int main(){return 0;}')\n"
                        + "for family in ('cpm','cpmz'):\n"
                        + " p=Path(f'.obj/rt/{family}/+cowgolcoo/cowgol.coo');p.parent.mkdir(parents=True,exist_ok=True);p.write_bytes(b'fixture coo')\n"
                        + "for name in ('parser.c','parser.h'):\n"
                        + " p=Path('.obj/third_party/zmac/+parser')/name;p.parent.mkdir(parents=True,exist_ok=True);p.write_text('/* fixture parser */')\n")
        emcc = self.work / "emcc.py"
        for failing_tool in ("cowfe-16bit", "cowasm-z80"):
            with self.subTest(failing_tool=failing_tool):
                # The Z80 case fails only after the preceding six tools have
                # produced staged files, covering late package publication.
                emcc.write_text("from pathlib import Path\nimport sys\n"
                    + "if '--version' in sys.argv: print('failure-fixture emcc');sys.exit(0)\n"
                    + "p=Path(sys.argv[sys.argv.index('-o')+1]);p.write_text('partial glue');p.with_suffix('.wasm').write_bytes(b'\\0asm\\x01\\0\\0\\0')\n"
                    + f"if p.stem == {failing_tool!r}:\n"
                    + " print('intentional partial compiler failure',file=sys.stderr);sys.exit(23)\n")
                result = self.invoke("-o", bundle, "--make", shlex.join([sys.executable, str(make)]),
                                     "--emcc", shlex.join([sys.executable, str(emcc)]),
                                     "--emscripten-root", sdk)
                self.assertEqual(result.returncode, 1, result.stderr)
                self.assertIn("intentional partial compiler failure", result.stderr)
                for name in BUILDER.FILES:
                    self.assertEqual((bundle / name).read_bytes(), ("previous " + name).encode())


if __name__ == "__main__":
    unittest.main()
