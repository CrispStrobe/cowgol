"""Filesystem publication regressions; no target cross toolchains are required."""
import contextlib
import importlib.util
import io
from pathlib import Path
import tempfile
import unittest
from unittest import mock


ROOT = Path(__file__).resolve().parents[1]


def load_driver(name):
    spec = importlib.util.spec_from_file_location(name, ROOT / "scripts" / name)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


CGEN = load_driver("compile.py")
EMBEDDED = load_driver("compile-embedded.py")
MCS51 = load_driver("compile-8051.py")
WASM_TOOLS = load_driver("build-wasm-tools.py")


class OutputPublicationTests(unittest.TestCase):
    def test_wasm_sdk_release_and_source_banners_require_the_same_exact_revision(self):
        revision = "a1fe3902bf73a3802eae0357d273d0e37ea79898"
        for tag in ("3.1.64", "3.1.64-git"):
            with self.subTest(tag=tag), mock.patch.object(WASM_TOOLS.subprocess, "run") as compiler:
                compiler.return_value = mock.Mock(returncode=0, stdout=f"emcc (Emscripten) {tag} ({revision})\n")
                WASM_TOOLS.SDK.check_compiler("emcc")
        for banner in (f"emcc 3.1.65 ({revision})", "emcc 3.1.64", "emcc 3.1.64 (" + "f" * 40 + ")",
                       f"emcc 13.1.64 ({revision})", f"emcc 3.1.64 ({revision})-dirty"):
            with self.subTest(banner=banner), mock.patch.object(WASM_TOOLS.subprocess, "run") as compiler:
                compiler.return_value = mock.Mock(returncode=0, stdout=banner)
                with self.assertRaisesRegex(ValueError, "packaging requires Emscripten"):
                    WASM_TOOLS.SDK.check_compiler("emcc")

    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol publication ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)

    def test_sdk_conflicting_file_or_directory_preserves_every_old_output(self):
        # Previously publish_tree replaced a.txt, then failed on the later
        # directory/file conflict, leaving a mixture of new and old artifacts.
        for conflict in ("leaf-directory", "parent-file"):
            with self.subTest(conflict=conflict):
                root = self.work / conflict
                candidate, output = root / "candidate", root / "output"
                candidate.mkdir(parents=True)
                output.mkdir()
                (candidate / "a.txt").write_text("new artifact")
                (output / "a.txt").write_text("old artifact")
                if conflict == "leaf-directory":
                    (candidate / "z.txt").write_text("new last artifact")
                    (output / "z.txt").mkdir()
                else:
                    (candidate / "z").mkdir()
                    (candidate / "z/last.txt").write_text("new last artifact")
                    (output / "z").write_text("old unrelated file")
                with self.assertRaisesRegex(ValueError, "output.*(file|directory)"):
                    EMBEDDED.publish_tree(candidate, output)
                self.assertEqual((output / "a.txt").read_text(), "old artifact")
                self.assertEqual((candidate / "a.txt").read_text(), "new artifact")

    def test_sdk_success_preserves_unrelated_files_and_refuses_symlink_members(self):
        candidate, output = self.work / "candidate", self.work / "output"
        (candidate / "src").mkdir(parents=True)
        output.mkdir()
        (candidate / "src/program.c").write_text("new generated C")
        (output / "notes.txt").write_text("user notes")
        EMBEDDED.publish_tree(candidate, output)
        self.assertEqual((output / "src/program.c").read_text(), "new generated C")
        self.assertEqual((output / "notes.txt").read_text(), "user notes")
        external = self.work / "user-source.c"
        external.write_text("user source")
        (output / "src/program.c").unlink()
        (output / "src/program.c").symlink_to(external)
        with self.assertRaisesRegex(ValueError, "symlink"):
            EMBEDDED.publish_tree(candidate, output)
        self.assertEqual(external.read_text(), "user source")

    def test_8051_bundle_rejects_a_conflicting_member_before_building(self):
        source = self.work / "source.cow"
        source.write_text("precious source")
        output = self.work / "firmware"
        output.mkdir()
        (output / "program.ihx").write_text("previous firmware")
        (output / "program.map").mkdir()
        with self.assertRaisesRegex(ValueError, "regular file"):
            MCS51.validate_outputs(source, output, "firmware")
        self.assertEqual((output / "program.ihx").read_text(), "previous firmware")

    def test_all_candidates_are_read_before_publishing_any_member(self):
        candidate = self.work / "new.elf"
        candidate.write_bytes(b"new image")
        output, manifest = self.work / "image.elf", self.work / "image.json"
        output.write_bytes(b"old image")
        manifest.write_text("old manifest")
        with self.assertRaises(FileNotFoundError):
            CGEN.publish_outputs([(candidate, output), (self.work / "missing.json", manifest)])
        self.assertEqual(output.read_bytes(), b"old image")
        self.assertEqual(manifest.read_text(), "old manifest")
        self.assertFalse(list(self.work.glob(".cowgol-publish-*")))

    def test_image_and_sidecar_conflicts_are_rejected_without_changing_files(self):
        image, sidecar = self.work / "image", self.work / "sidecar"
        image.write_bytes(b"old image")
        sidecar.mkdir()
        candidate = self.work / "candidate"
        candidate.write_bytes(b"new image")
        with self.assertRaisesRegex(ValueError, "regular file"):
            CGEN.publish_outputs([(candidate, image), (candidate, sidecar)])
        self.assertEqual(image.read_bytes(), b"old image")
        for alias_kind in ("symlink", "hardlink"):
            alias = self.work / alias_kind
            if alias_kind == "symlink":
                alias.symlink_to(image)
            else:
                alias.hardlink_to(image)
            with self.subTest(alias=alias_kind), self.assertRaisesRegex(ValueError, "different files"):
                CGEN.publish_outputs([(candidate, image), (candidate, alias)])
            self.assertEqual(image.read_bytes(), b"old image")
        absent = self.work / "absent"
        with self.assertRaisesRegex(ValueError, "contain one another"):
            CGEN.publish_outputs([(candidate, absent), (candidate, absent / "image.json")])
        self.assertFalse(absent.exists())

    def test_successful_publication_preserves_bytes_modes_and_source_candidates(self):
        candidate = self.work / "candidate"
        candidate.write_bytes(b"new executable")
        candidate.chmod(0o755)
        sidecar = self.work / "candidate.json"
        sidecar.write_text('{"image": "new"}\n')
        output, metadata = self.work / "image", self.work / "separate" / "image.json"
        output.write_bytes(b"old executable")
        CGEN.publish_outputs([(candidate, output), (sidecar, metadata)])
        self.assertEqual(output.read_bytes(), candidate.read_bytes())
        self.assertEqual(output.stat().st_mode & 0o777, 0o755)
        self.assertEqual(metadata.read_bytes(), sidecar.read_bytes())
        self.assertFalse(list(self.work.rglob(".cowgol-publish-*")))

    def test_wasm_tool_outputs_are_validated_before_any_compilation(self):
        for conflict in ("directory", "symlink", "hardlink"):
            with self.subTest(conflict=conflict):
                output = self.work / conflict
                output.mkdir()
                for name in WASM_TOOLS.FILES:
                    (output / name).write_bytes(b"previous " + name.encode())
                last = output / "runtime.json"
                last.unlink()
                if conflict == "directory":
                    last.mkdir()
                elif conflict == "symlink":
                    last.symlink_to(output / "cowfe.mjs")
                else:
                    last.hardlink_to(output / "cowfe.mjs")
                before = {path.name: path.read_bytes() for path in output.iterdir() if path.is_file()}
                with mock.patch.object(WASM_TOOLS.subprocess, "run") as compile_tool:
                    with contextlib.redirect_stderr(io.StringIO()) as diagnostics:
                        result = WASM_TOOLS.main(["--output-dir", str(output)])
                    self.assertEqual(result, 1)
                    self.assertIn("output", diagnostics.getvalue())
                    compile_tool.assert_not_called()
                self.assertEqual({path.name: path.read_bytes() for path in output.iterdir()
                                  if path.is_file()}, before)

    def test_wasm_tool_publication_preserves_all_outputs_on_staging_failure(self):
        output = self.work / "wasm tools"
        output.mkdir()
        for name in WASM_TOOLS.FILES:
            (output / name).write_bytes(b"previous " + name.encode())
        before = {path.name: path.read_bytes() for path in output.iterdir()}

        def compile_fixture(command, **kwargs):
            # Only publication is under test. These are deliberately minimal
            # file fixtures, not executable compiler modules or WASM evidence.
            if "--version" in command:
                return mock.Mock(returncode=0, stdout="emcc 3.1.64-git (a1fe3902bf73a3802eae0357d273d0e37ea79898)")
            module = Path(command[command.index("-o") + 1])
            module.write_text("export default {};\n")
            module.with_suffix(".wasm").write_bytes(b"\0asm\x01\0\0\0")
            archive = self.work / "sysroot/lib/wasm32-emscripten/libc.a"
            archive.parent.mkdir(parents=True, exist_ok=True)
            archive.write_bytes(b"fixture archive")
            return mock.Mock(returncode=0, stdout=f"compiler_0.o\n{archive}(strlen.o)\n", stderr="")

        copy_file = WASM_TOOLS.CGEN.shutil.copy2

        def fail_last_copy(source, destination):
            if source.name == "COPYING":
                raise OSError("injected staging failure")
            return copy_file(source, destination)

        with mock.patch.object(WASM_TOOLS.subprocess, "run", side_effect=compile_fixture), \
             mock.patch.object(WASM_TOOLS.CGEN.shutil, "copy2", side_effect=fail_last_copy), \
             contextlib.redirect_stderr(io.StringIO()) as diagnostics:
            result = WASM_TOOLS.main(["--output-dir", str(output)])
        self.assertEqual(result, 1)
        self.assertIn("injected staging failure", diagnostics.getvalue())
        self.assertEqual({path.name: path.read_bytes() for path in output.iterdir()}, before)
        self.assertFalse(list(output.glob(".cowgol-publish-*")))


if __name__ == "__main__":
    unittest.main()
