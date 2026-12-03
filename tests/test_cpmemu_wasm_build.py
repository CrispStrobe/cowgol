#!/usr/bin/env python3
"""CP/M WASM artifact preservation at the real builder CLI boundary."""

import importlib.util
import hashlib
import json
from pathlib import Path
import shlex
import shutil
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
SCRIPT = ROOT / "scripts/build-cpmemu-wasm.py"
SPEC = importlib.util.spec_from_file_location("cpmemu_wasm_build", SCRIPT)
BUILDER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(BUILDER)


class CpmemuWasmBuildTests(unittest.TestCase):
    def setUp(self):
        # Keep hardlink tests on the checkout's filesystem, including CI hosts
        # whose system temporary directory is a separate mount.
        scratch = ROOT / ".obj"
        scratch.mkdir(exist_ok=True)
        self.temporary = tempfile.TemporaryDirectory(prefix="cpmemu-build-test-", dir=scratch)
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)

    def invoke(self, *arguments):
        return subprocess.run([sys.executable, str(SCRIPT), *map(str, arguments)],
                              cwd=ROOT, capture_output=True, text=True, timeout=15)

    def assert_source_rejected(self, destination):
        before = SCRIPT.read_bytes()
        result = self.invoke("-o", self.work / "bundle", "--native-output", destination,
                             "--emcc", "nonexistent-cpmemu-test-compiler")
        self.assertEqual(result.returncode, 1, result.stdout + result.stderr)
        self.assertIn("aliases a build source", result.stderr)
        self.assertEqual(SCRIPT.read_bytes(), before)
        self.assertFalse((self.work / "bundle").exists())

    def test_native_output_cannot_replace_source(self):
        self.assert_source_rejected(SCRIPT)

    def test_native_output_cannot_replace_hardlinked_source(self):
        alias = self.work / "source-alias"
        alias.hardlink_to(SCRIPT)
        self.assert_source_rejected(alias)
        self.assertEqual(alias.read_bytes(), SCRIPT.read_bytes())

    def test_bundle_output_cannot_replace_host_source(self):
        source = ROOT / "tools/cpmemu/cpm-host.mjs"
        before = source.read_bytes()
        result = self.invoke("-o", source.parent, "--emcc", "nonexistent-cpmemu-test-compiler")
        self.assertEqual(result.returncode, 1, result.stdout + result.stderr)
        self.assertIn("aliases a build source", result.stderr)
        self.assertEqual(source.read_bytes(), before)

    def test_partial_compiler_failure_preserves_every_published_file(self):
        bundle = self.work / "bundle"
        bundle.mkdir()
        old = {bundle / name: ("previous " + name).encode() for name in BUILDER.FILES}
        native = self.work / "native"
        old[native] = b"previous native runner"
        for path, data in old.items():
            path.write_bytes(data)

        # These fixtures reach the compilation stage without installing a
        # toolchain. The failure leaves realistic partial candidate outputs.
        sdk = self.work / "sdk"
        for relative in BUILDER.RUNTIME_LICENSES.values():
            path = sdk / relative
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text("test runtime license fixture\n")
        assembler = self.work / "zmac.py"
        assembler.write_text("from pathlib import Path\nimport sys\n"
                             "Path(sys.argv[sys.argv.index('-o') + 1]).write_bytes(b'\\xc9')\n")
        marker = self.work / "compiler-calls.jsonl"
        compiler = self.work / "emcc.py"
        compiler.write_text(
            "from pathlib import Path\nimport json,sys\n"
            + "with Path(" + repr(str(marker)) + ").open('a') as f: f.write(json.dumps(sys.argv[1:])+'\\n')\n"
            + "if '--version' in sys.argv:\n print('fake emcc failure test'); sys.exit(0)\n"
            + "target=Path(sys.argv[sys.argv.index('-o') + 1])\n"
            + "target.write_text('partial unpublished module')\n"
            + "target.with_suffix('.wasm').write_bytes(b'\\0asm\\x01\\0\\0\\0')\n"
            + "print('intentional compiler failure',file=sys.stderr)\n"
            + "sys.exit(23)\n")
        result = self.invoke("-o", bundle, "--native-output", native,
                             "--emcc", shlex.join([sys.executable, str(compiler)]),
                             "--zmac", shlex.join([sys.executable, str(assembler)]),
                             "--emscripten-root", sdk)
        self.assertEqual(result.returncode, 1, result.stdout + result.stderr)
        self.assertIn("intentional compiler failure", result.stderr)
        self.assertIn("exited with status 23", result.stderr)
        calls = [json.loads(line) for line in marker.read_text().splitlines()]
        self.assertEqual(len(calls), 2)
        self.assertEqual(calls[0], ["--version"])
        self.assertIn("-DCPMEMU_WASM=1", calls[1])
        for path, data in old.items():
            self.assertEqual(path.read_bytes(), data, str(path))
        self.assertEqual({path.name for path in bundle.iterdir()}, set(BUILDER.FILES))
        self.assertFalse(list(self.work.glob("cowgol-cpmemu-wasm-*")))

    def test_both_source_variants_keep_their_builder_runnable(self):
        for assembler in ("cowasmz80", "zmac"):
            with self.subTest(assembler=assembler):
                source = self.work / assembler
                for original in BUILDER.source_files(assembler):
                    destination = source / original.relative_to(ROOT)
                    destination.parent.mkdir(parents=True, exist_ok=True)
                    shutil.copy2(original, destination)
                result = subprocess.run(
                    [sys.executable, str(source / "scripts/build-cpmemu-wasm.py"), "--help"],
                    cwd=source, capture_output=True, text=True, timeout=15)
                self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
                self.assertIn("--assembler", result.stdout)

    def test_owned_bios_rebuilds_from_source_snapshot_without_zmac(self):
        source = self.work / "source"
        for original in BUILDER.source_files():
            destination = source / original.relative_to(ROOT)
            destination.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(original, destination)
        self.assertFalse((source / "third_party/zmac").exists())
        work = self.work / "owned-bios"
        work.mkdir()
        args = BUILDER.arguments(["--bison", "nonexistent-bios-bison",
                                  "--cxx", "nonexistent-bios-cxx"])
        self.assertEqual(args.assembler, "cowasmz80")
        binary = BUILDER.prepare_bios(work, args, source)
        # Qualified canonical BIOS bytes, independently compared with zmac by
        # the native Z80 qualification gate; origin and metadata are checked
        # by prepare_bios, not inferred from this digest.
        self.assertEqual(len(binary), 134)
        self.assertEqual(hashlib.sha256(binary).hexdigest(),
                         "0c59c707ebb397541ce5037b9611bc905e281a9ff52ddbf2f0589a776f0d06a7")
        self.assertTrue((work / "biosbdos.cim.h").is_file())

    def test_owned_bios_rejects_wrong_origin_before_compiling(self):
        sdk = self.work / "sdk"
        for relative in BUILDER.RUNTIME_LICENSES.values():
            path = sdk / relative
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text("test runtime license fixture\n")
        assembler = self.work / "wrong-origin.py"
        assembler.write_text(
            "from pathlib import Path\nimport json,sys\n"
            "Path(sys.argv[sys.argv.index('-o') + 1]).write_bytes(b'\\xc9')\n"
            "metadata={'schemaVersion':1,'architecture':'z80','origin':256,'imageEnd':257,"
            "'imageSize':1,'initialSP':None,'symbols':{'TOP':None,'WS':None,'LOMEM':None},"
            "'stackBytes':None,'workspaceBytes':None}\n"
            "Path(sys.argv[sys.argv.index('-m') + 1]).write_text(json.dumps(metadata))\n")
        output = self.work / "bundle"
        result = self.invoke("-o", output, "--cowasm",
                             shlex.join([sys.executable, str(assembler)]),
                             "--emcc", "nonexistent-bios-emcc", "--emscripten-root", sdk)
        self.assertEqual(result.returncode, 1, result.stdout + result.stderr)
        self.assertIn("must load in the 256-byte page at 0xff00", result.stderr)
        self.assertFalse(output.exists())

    def test_conflicting_bios_assembler_selection_is_rejected(self):
        for options in (("--assembler", "cowasmz80", "--zmac", "zmac"),
                        ("--assembler", "zmac", "--cowasm", "cowasmz80"),
                        ("--cowasm", ""), ("--zmac", "")):
            with self.subTest(options=options):
                result = self.invoke(*options)
                self.assertEqual(result.returncode, 2, result.stdout + result.stderr)

    def test_provenance_excludes_only_current_generated_build_directory(self):
        for concurrent_edit in (False, True):
            with self.subTest(concurrent_edit=concurrent_edit):
                directory = self.work / ("edited" if concurrent_edit else "clean")
                directory.mkdir()
                checkout = directory / "checkout"
                for source in BUILDER.source_files("zmac"):
                    target = checkout / source.relative_to(ROOT)
                    target.parent.mkdir(parents=True, exist_ok=True)
                    shutil.copy2(source, target)
                (checkout / ".gitignore").write_text("/dist/cpmemu-wasm/\n")
                for command in (["git", "init", "-q"], ["git", "add", "."],
                                ["git", "-c", "user.name=Fixture", "-c", "user.email=fixture@example.invalid",
                                 "commit", "-qm", "initial source fixture"]):
                    subprocess.run(command, cwd=checkout, check=True, capture_output=True)
                sdk = directory / "sdk"
                for relative in BUILDER.RUNTIME_LICENSES.values():
                    path = sdk / relative
                    path.parent.mkdir(parents=True, exist_ok=True)
                    path.write_text("test runtime license fixture\n")
                assembler = directory / "zmac.py"
                assembler.write_text("from pathlib import Path\nimport sys\n"
                                     "Path(sys.argv[sys.argv.index('-o') + 1]).write_bytes(b'\\xc9')\n")
                compiler = directory / "emcc.py"
                compiler.write_text(
                    "from pathlib import Path\nimport sys\n"
                    "if '--version' in sys.argv:\n print('fake emcc provenance test'); sys.exit(0)\n"
                    "target=Path(sys.argv[sys.argv.index('-o') + 1])\n"
                    "target.write_text('complete fixture module')\n"
                    "target.with_suffix('.wasm').write_bytes(b'\\0asm\\x01\\0\\0\\0')\n"
                    + ("Path(" + repr(str(checkout / "unrelated-edit.txt"))
                       + ").write_text('concurrent unrelated edit')\n" if concurrent_edit else ""))
                bundle = checkout / "dist/cpmemu-wasm"
                result = subprocess.run([sys.executable, str(checkout / "scripts/build-cpmemu-wasm.py"),
                    "-o", str(bundle), "--emcc", shlex.join([sys.executable, str(compiler)]),
                    "--zmac", shlex.join([sys.executable, str(assembler)]), "--emscripten-root", str(sdk)],
                    cwd=checkout, capture_output=True, text=True, timeout=15)
                self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
                manifest = json.loads((bundle / "manifest.json").read_text())
                self.assertIs(manifest["sourceDirty"], concurrent_edit)
                self.assertIs(manifest["sourceChangedDuringBuild"], concurrent_edit)
                expected_head = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=checkout, text=True).strip()
                self.assertEqual(manifest["sourceCommit"], expected_head)
                self.assertFalse(list((checkout / "dist").glob("cowgol-cpmemu-wasm-*")))


if __name__ == "__main__":
    unittest.main()
