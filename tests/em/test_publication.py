"""Exercise EM publication with real child providers and independent file bytes.

The small EM image is a structural fixture, not an executable program. The ELF
fixture contains an i386 exit(37) syscall. Neither fixture imports its layout
from the validator. Set COWGOL_TEST_ACK to an installed ACK driver to add the
real EM44 linker failure/recovery probe; ordinary CI needs only Python.
"""
from contextlib import redirect_stderr
import importlib.util
import io
import json
import os
from pathlib import Path
import stat
import struct
import subprocess
import sys
import tempfile
import unittest
from unittest import mock


ROOT = Path(__file__).resolve().parents[2]
DRIVER = ROOT / "scripts/build-em.py"
SPEC = importlib.util.spec_from_file_location("publication_build_em", DRIVER)
BUILD = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(BUILD)

# 48-byte header, 4 bytes of text, one type-3/count-2 data descriptor and
# two 8-byte procedure records. A complete EM44 format without a compiler.
EM_IMAGE = bytes.fromhex(
    "ad0e 0000 0000 0300 0400 0400 0000 0000 "
    "04000000 01000000 02000000 00000000 00000000 08000000 00000000 00000000 "
    "01020304 0302 44332211 88776655 "
    "00000000 00000000 00000000 04000000"
)
EM_MODULE = b" mes 2,4,4\n; publication fixture\n"


def elf_image():
    image = bytearray(96)
    image[:16] = b"\x7fELF\x01\x01\x01" + bytes(9)
    struct.pack_into("<HHIIIIIHHHHHH", image, 16, 2, 3, 1, 0x08048054,
                     52, 0, 0, 52, 32, 1, 40, 0, 0)
    struct.pack_into("<8I", image, 52, 1, 0, 0x08048000, 0x08048000,
                     96, 112, 7, 4096)
    image[84:] = bytes.fromhex("b801000000bb25000000cd80")
    return bytes(image)


# Every provider runs as a child process. Mutable behavior lives next to the
# temporary executable, not in application environment variables or the repo.
PROVIDER = r'''
import json, os, pathlib, re, shutil, sys, time
here = pathlib.Path(__file__).resolve().parent
name = pathlib.Path(sys.argv[0]).name
kind = "ack" if name == "ack" else name.split("-with-")[0]
mode = json.loads((here / "behavior.json").read_text()).get(kind, "valid")
with (here / "calls.jsonl").open("a") as stream:
    stream.write(json.dumps({"kind": kind, "argv": sys.argv[1:], "cwd": os.getcwd()}) + "\n")
if kind in ("ack", "cowlink-for-em"):
    output = pathlib.Path(sys.argv[sys.argv.index("-o") + 1])
else:
    output = pathlib.Path(sys.argv[-1])
if kind == "ack":
    # Actual ACK keeps basename-derived intermediates in its current directory.
    for argument in sys.argv[1:]:
        path = pathlib.Path(argument)
        if path.suffix in (".e", ".c"):
            pathlib.Path(path.stem + ".k").write_bytes(b"ACK intermediate")
    if "-c.k" in sys.argv:
        # The real ACK cpp trace is one opened include path per line. These
        # fake C/EM inputs have no headers; optional tests exercise real includes.
        dependency = next(arg[len("-Rcpp-d"):] for arg in sys.argv[1:] if arg.startswith("-Rcpp-d"))
        pathlib.Path(dependency).write_text("")
        fixture = here / "compiled.k"
    else:
        fixture = here / ("elf.bin" if "-mlinux386" in sys.argv else "em.bin")
elif kind == "cowlink-for-em":
    fixture = here / "module.e"
else:
    fixture = here / "stage.bin"
if kind == "cowfe-for-em":
    # This fake frontend handles the simple literal includes in these fixture
    # sources and emits Cowgol's real source trace, regardless of extension.
    directories = [pathlib.Path(arg[2:]) for arg in sys.argv[1:] if arg.startswith("-I")]
    seen = set()
    def trace(path):
        path = path.resolve()
        if path in seen:
            return
        seen.add(path)
        print("  > " + str(path))
        if mode == "long-trace" and len(seen) == 1:
            # Keep each line short, but put the next include trace beyond the
            # 64 KiB returned diagnostic excerpt while retaining the main trace.
            sys.stdout.write(("progress " * 128 + "\n") * 80)
        for include in re.findall(r'\binclude\s+"([^"\n]+)"', path.read_text()):
            for directory in directories:
                candidate = directory / include
                if candidate.is_file():
                    trace(candidate)
                    break
    trace(pathlib.Path(sys.argv[-2]))
if mode == "timeout":
    time.sleep(20)
if mode == "missing":
    sys.exit(0)
if mode == "symlink":
    output.symlink_to(fixture)
elif mode == "directory":
    output.mkdir()
elif mode == "invalid":
    output.write_bytes(b"invalid provider output")
elif mode == "truncated":
    output.write_bytes(fixture.read_bytes()[:12])
elif mode in ("nonzero", "noisy"):
    output.write_bytes(b"partial provider output")
    if mode == "noisy":
        sys.stdout.write("o" * 200000)
        sys.stderr.write("e" * 200000)
    else:
        sys.stderr.write("intentional provider failure\n")
    sys.exit(7)
else:
    shutil.copyfile(fixture, output)
'''


class PublicationTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol em publication ")
        self.addCleanup(self.temporary.cleanup)
        self.root = Path(self.temporary.name)
        self.bindir = self.root / "provider tools/bin"
        self.bindir.mkdir(parents=True)
        self.behavior = self.bindir / "behavior.json"
        self.set_behavior()
        self.ack = self.bindir / "ack"
        for name in ("ack", "cowfe-for-em-with-ncgen", "cowbe-for-em-with-ncgen",
                     "cowlink-for-em-with-ncgen", "cowwrap-with-ncgen"):
            executable = self.bindir / name
            executable.write_text("#!" + sys.executable + "\n" + PROVIDER)
            executable.chmod(0o755)
        for name, data in (("em.bin", EM_IMAGE), ("elf.bin", elf_image()),
                           ("module.e", EM_MODULE), ("stage.bin", b"compiler stage"),
                           ("compiled.k", b"fake compiled C unit")):
            (self.bindir / name).write_bytes(data)
        self.source = self.root / "source file.cow"
        self.source.write_text('include "cowgol.coh";\n')
        self.module = self.root / "program.e"
        self.module.write_bytes(EM_MODULE)
        self.extra = self.root / "extra module.c"
        self.extra.write_text("int helper(void) { return 1; }\n")
        self.published = self.root / "published outputs"
        self.published.mkdir()
        self.output = self.published / "result.eout"
        self.output.write_bytes(b"previous successful image")
        self.output.chmod(0o640)
        self.emit = self.published / "saved module.e"
        self.emit.write_bytes(b"previous successful EM")
        self.emit.chmod(0o600)
        self.side = self.published / "program.k"
        self.side.write_bytes(b"unrelated user intermediate")
        self.before = self.snapshot(self.output, self.emit, self.side)

    def set_behavior(self, **behavior):
        self.behavior.write_text(json.dumps(behavior))

    def snapshot(self, *paths):
        return {path: (path.read_bytes(), stat.S_IMODE(path.stat().st_mode)) for path in paths}

    def assert_preserved(self, expected=None):
        expected = self.before if expected is None else expected
        for path, (data, mode) in expected.items():
            self.assertTrue(path.is_file(), str(path))
            self.assertEqual(path.read_bytes(), data, str(path))
            self.assertEqual(stat.S_IMODE(path.stat().st_mode), mode, str(path))
        self.assertFalse(list(self.published.glob(".cowgol-em-publish-*")))

    def calls(self):
        log = self.bindir / "calls.jsonl"
        return [json.loads(line) for line in log.read_text().splitlines()] if log.exists() else []

    def cli_args(self, output=None, emit=True):
        args = ["--bindir", str(self.bindir), "--ack", str(self.ack),
                "-o", str(output or self.output)]
        if emit:
            args += ["--emit-em", str(self.emit)]
        return args + [str(self.source)]

    def main(self, args):
        diagnostic = io.StringIO()
        with redirect_stderr(diagnostic):
            status = BUILD.main(args)
        self.assertNotIn("Traceback", diagnostic.getvalue())
        return status, diagnostic.getvalue()

    def test_ack_failures_preserve_published_and_unrelated_files(self):
        for mode in ("nonzero", "invalid", "missing", "symlink", "directory", "truncated"):
            with self.subTest(mode=mode):
                self.set_behavior(ack=mode)
                with self.assertRaises((BUILD.BuildError, OSError)):
                    BUILD.ack_build(self.ack, self.module, self.output)
                self.assert_preserved()
                self.assertEqual((self.bindir / "em.bin").read_bytes(), EM_IMAGE)

    def test_linux_image_must_be_valid_before_publication(self):
        for mode in ("invalid", "truncated", "missing", "symlink"):
            with self.subTest(mode=mode):
                self.set_behavior(ack=mode)
                with self.assertRaises((BUILD.BuildError, OSError)):
                    BUILD.ack_build(self.ack, self.module, self.output, "linux386")
                self.assert_preserved()

    def test_each_failed_cowgol_stage_preserves_existing_em(self):
        for stage in ("cowfe-for-em", "cowbe-for-em", "cowwrap", "cowlink-for-em"):
            with self.subTest(stage=stage):
                self.set_behavior(**{stage: "nonzero"})
                with self.assertRaises(BUILD.BuildError):
                    BUILD.compile_em(self.source, self.emit, self.bindir)
                self.assert_preserved()

    def test_missing_malformed_or_symlink_em_never_replaces_output(self):
        for mode in ("invalid", "missing", "symlink", "directory"):
            with self.subTest(mode=mode):
                self.set_behavior(**{"cowlink-for-em": mode})
                with self.assertRaises((BUILD.BuildError, OSError)):
                    BUILD.compile_em(self.source, self.emit, self.bindir)
                self.assert_preserved()

    def test_cli_defers_both_outputs_until_ack_succeeds(self):
        for mode in ("nonzero", "invalid", "missing"):
            with self.subTest(mode=mode):
                self.set_behavior(ack=mode)
                status, diagnostic = self.main(self.cli_args())
                self.assertEqual(status, 1)
                self.assertIn("build-em:", diagnostic)
                self.assert_preserved()

    def test_recovery_and_both_cli_outputs_with_spaces_and_relative_paths(self):
        self.set_behavior(ack="nonzero")
        self.assertEqual(self.main(self.cli_args())[0], 1)
        self.assert_preserved()
        self.set_behavior()
        result = subprocess.run(
            [sys.executable, DRIVER, "--bindir", self.bindir.relative_to(self.root),
             "--ack", self.ack.relative_to(self.root), "--link", self.extra.relative_to(self.root),
             "--emit-em", self.emit.relative_to(self.root), "-o", self.output.relative_to(self.root),
             self.source.relative_to(self.root)],
            cwd=self.root, capture_output=True, text=True, timeout=20)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertEqual(self.output.read_bytes(), EM_IMAGE)
        self.assertEqual(self.emit.read_bytes(), EM_MODULE)
        self.assertEqual(self.side.read_bytes(), self.before[self.side][0])
        self.assertEqual(stat.S_IMODE(self.output.stat().st_mode), 0o644)
        self.assertEqual(stat.S_IMODE(self.emit.stat().st_mode), 0o644)
        ack_call = [call for call in self.calls() if call["kind"] == "ack"][-1]
        self.assertNotEqual(Path(ack_call["cwd"]), self.published)
        c_compilation = [call for call in self.calls() if "-c.k" in call["argv"]]
        self.assertEqual(len(c_compilation), 1)
        self.assertIn(str(self.extra), c_compilation[0]["argv"])
        self.assertNotIn(str(self.extra), ack_call["argv"])
        self.assertTrue(any(argument.endswith(".k") for argument in ack_call["argv"]))

    def test_standalone_success_and_linux_executable_mode(self):
        BUILD.compile_em(self.source, self.emit, self.bindir)
        self.assertEqual(self.emit.read_bytes(), EM_MODULE)
        destination = self.published / "new directory/native image"
        BUILD.ack_build(self.ack, self.module, destination, "linux386", True, [self.extra])
        self.assertEqual(destination.read_bytes(), elf_image())
        self.assertEqual(stat.S_IMODE(destination.stat().st_mode), 0o755)
        self.assertEqual(self.side.read_bytes(), self.before[self.side][0])
        self.assertIn("-O", self.calls()[-1]["argv"])

    def test_equal_input_basenames_rejected_before_provider_runs(self):
        duplicate = self.root / "another directory/program.c"
        duplicate.parent.mkdir()
        duplicate.write_bytes(b"int helper(void) { return 2; }\n")
        original = self.snapshot(self.module, duplicate)
        with self.assertRaisesRegex(BUILD.BuildError, "distinct basenames"):
            BUILD.ack_build(self.ack, self.module, self.output, extra=[duplicate])
        self.assertEqual(self.calls(), [])
        self.assert_preserved(original)
        self.assert_preserved()

    def test_unqualified_source_suffixes_are_rejected_before_provider_runs(self):
        for suffix in (".p", ".mod", ".f", ".i", ".unknown", ""):
            with self.subTest(suffix=suffix):
                source = self.root / ("unqualified" + suffix)
                source.write_bytes(b"not a qualified EM ingress source")
                original = self.snapshot(source)
                for module, extra in ((source, []), (self.module, [source])):
                    with self.assertRaisesRegex(BUILD.BuildError, "unsupported|qualified|suffix"):
                        BUILD.ack_build(self.ack, module, self.output, extra=extra)
                self.assert_preserved(original)
                self.assert_preserved()
        self.assertEqual(self.calls(), [])

    def test_qualified_compact_object_and_archive_inputs_are_linked_unchanged(self):
        for suffix in (".k", ".m", ".o", ".a"):
            with self.subTest(suffix=suffix):
                compiled = self.root / ("compiled unit" + suffix)
                compiled.write_bytes(b"independent compiled-input fixture")
                original = self.snapshot(compiled)
                BUILD.ack_build(self.ack, self.module, self.output, extra=[compiled])
                self.assertEqual(self.output.read_bytes(), EM_IMAGE)
                self.assertIn(str(compiled), self.calls()[-1]["argv"])
                self.assertNotIn("-c.k", self.calls()[-1]["argv"])
                self.assert_preserved(original)
                self.assertEqual(self.side.read_bytes(), self.before[self.side][0])

    def test_direct_output_cannot_replace_input_or_provider(self):
        cases = [
            ("module", lambda: BUILD.ack_build(self.ack, self.module, self.module), self.module),
            ("ack", lambda: BUILD.ack_build(self.ack, self.module, self.ack), self.ack),
            ("extra", lambda: BUILD.ack_build(self.ack, self.module, self.extra, extra=[self.extra]), self.extra),
            ("source", lambda: BUILD.compile_em(self.source, self.source, self.bindir), self.source),
            ("cowfe", lambda: BUILD.compile_em(self.source, self.bindir / "cowfe-for-em-with-ncgen", self.bindir),
             self.bindir / "cowfe-for-em-with-ncgen"),
        ]
        for name, action, victim in cases:
            with self.subTest(name=name):
                original = self.snapshot(victim)
                with self.assertRaises(BUILD.BuildError):
                    action()
                self.assert_preserved(original)
        self.assertEqual(self.calls(), [])

    def test_symlink_and_hardlink_outputs_preserve_sources_providers_and_other_files(self):
        alias = self.published / "alias"
        for kind in ("symlink", "hardlink"):
            for victim in (self.source, self.module, self.ack, self.side):
                with self.subTest(kind=kind, victim=victim.name):
                    original = self.snapshot(victim)
                    if kind == "symlink":
                        alias.symlink_to(victim)
                    else:
                        os.link(victim, alias)
                    try:
                        with self.assertRaises(BUILD.BuildError):
                            BUILD.ack_build(self.ack, self.module, alias)
                        with self.assertRaises(BUILD.BuildError):
                            BUILD.compile_em(self.source, alias, self.bindir)
                        self.assert_preserved(original)
                    finally:
                        alias.unlink()
        self.assertEqual(self.calls(), [])
        self.assert_preserved()

    def test_parent_symlink_and_provider_input_aliases_cannot_hide_overlap(self):
        alias_dir = self.root / "alias directory"
        alias_dir.symlink_to(self.root, target_is_directory=True)
        alias_ack = self.root / "ack alias"
        alias_ack.symlink_to(self.ack)
        alias_module = self.root / "module alias.e"
        alias_module.symlink_to(self.module)
        original = self.snapshot(self.source, self.ack, self.module)
        for action in (
            lambda: BUILD.compile_em(self.source, alias_dir / self.source.name, self.bindir),
            lambda: BUILD.ack_build(alias_ack, self.module, self.ack),
            lambda: BUILD.ack_build(self.ack, alias_module, self.module),
        ):
            with self.assertRaises(BUILD.BuildError):
                action()
        self.assertEqual(self.calls(), [])
        self.assert_preserved(original)

    def test_control_characters_in_direct_and_resolved_outputs_are_rejected(self):
        unusual = self.root / "directory with\nnewline"
        unusual.mkdir()
        alias = self.root / "ordinary directory alias"
        alias.symlink_to(unusual, target_is_directory=True)
        for output in (self.published / "result\nname.eout", alias / "result.eout"):
            with self.subTest(output=str(output)):
                with self.assertRaises(BUILD.BuildError):
                    BUILD.ack_build(self.ack, self.module, output)
                with self.assertRaises(BUILD.BuildError):
                    BUILD.compile_em(self.source, output, self.bindir)
                self.assertFalse(output.exists())
                self.assert_preserved()
        self.assertEqual(self.calls(), [])

    def test_implicit_and_selected_ack_runtime_trees_cannot_be_outputs(self):
        default_runtime = self.bindir.parent / "lib/ack/runtime.m"
        selected_root = self.root / "selected ACK installation"
        selected_runtime = selected_root / "share/ack/descr/em44"
        for path in (default_runtime, selected_runtime):
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_bytes(b"retained ACK provider input")
        original = self.snapshot(default_runtime, selected_runtime)
        with mock.patch.dict(os.environ):
            os.environ.pop("ACKDIR", None)
            with self.assertRaises(BUILD.BuildError):
                BUILD.ack_build(self.ack, self.module, default_runtime)
            os.environ["ACKDIR"] = str(selected_root)
            with self.assertRaises(BUILD.BuildError):
                BUILD.ack_build(self.ack, self.module, selected_runtime)
            status, diagnostic = self.main(self.cli_args(output=selected_runtime))
            self.assertEqual(status, 1, diagnostic)
        self.assert_preserved(original)
        self.assert_preserved()
        self.assertEqual(self.calls(), [])

    def test_cli_rejects_pair_aliases_before_compilation(self):
        for second in (self.output, self.source, self.ack):
            with self.subTest(second=second.name):
                original = self.snapshot(self.source, self.ack)
                args = self.cli_args(emit=False)
                status, _ = self.main(args[:-1] + ["--emit-em", str(second), args[-1]])
                self.assertEqual(status, 1)
                self.assert_preserved(original)
                self.assert_preserved()
        self.assertEqual(self.calls(), [])
        self.emit.unlink()
        os.link(self.output, self.emit)
        before = self.snapshot(self.output, self.emit)
        self.assertEqual(self.main(self.cli_args())[0], 1)
        self.assert_preserved(before)
        self.assertEqual(self.calls(), [])

    def test_transitive_include_output_alias_is_rejected(self):
        include_dir = self.root / "include library"
        include_dir.mkdir()
        outer = self.root / "outer.coh"
        inner = include_dir / "inner.unusual-extension"
        self.source.write_text('include "outer.coh";\n')
        outer.write_text('include "inner.unusual-extension";\n')
        inner.write_text("var retained: uint8 := 1;\n")
        original = self.snapshot(self.source, outer, inner)
        with self.assertRaises(BUILD.BuildError):
            BUILD.compile_em(self.source, inner, self.bindir, includes=[include_dir])
        self.assert_preserved(original)
        args = self.cli_args(emit=False)
        status, _ = self.main(args[:-1] + ["-I", str(include_dir), "--emit-em", str(inner), args[-1]])
        self.assertEqual(status, 1)
        self.assert_preserved(original)
        self.assert_preserved()
        self.assertTrue(any(call["kind"] == "cowfe-for-em" for call in self.calls()))

    def test_include_trace_beyond_diagnostic_excerpt_still_protects_input(self):
        victim = self.root / "late include.arbitrary-extension"
        victim.write_text("var retained: uint8 := 1;\n")
        self.source.write_text('include "late include.arbitrary-extension";\n')
        original = self.snapshot(self.source, victim)
        self.set_behavior(**{"cowfe-for-em": "long-trace"})
        safe_output = self.published / "safe long trace.e"
        BUILD.compile_em(self.source, safe_output, self.bindir)
        self.assertEqual(safe_output.read_bytes(), EM_MODULE)
        with self.assertRaisesRegex(BUILD.BuildError, "overwrite|alias"):
            BUILD.compile_em(self.source, victim, self.bindir)
        self.assert_preserved(original)
        self.assert_preserved()

    def test_cli_requires_ack_for_link_and_secondary_output(self):
        for extra in (["--link", str(self.extra)], ["--emit-em", str(self.emit)]):
            with self.subTest(extra=extra[0]):
                status, diagnostic = self.main(["--bindir", str(self.bindir), "-o", str(self.output),
                                                *extra, str(self.source)])
                self.assertEqual(status, 1)
                self.assertIn("require --ack", diagnostic)
                self.assert_preserved()
        self.assertEqual(self.calls(), [])

    def test_cli_missing_and_nonexecutable_providers_have_concise_errors(self):
        self.ack.unlink()
        status, diagnostic = self.main(self.cli_args())
        self.assertEqual(status, 1)
        self.assertIn("build-em:", diagnostic)
        self.assert_preserved()
        self.ack.write_text("not an executable")
        self.ack.chmod(0o644)
        status, diagnostic = self.main(self.cli_args())
        self.assertEqual(status, 1)
        self.assertIn("could not complete", diagnostic)
        self.assert_preserved()

    def test_real_child_timeout_is_bounded_and_preserves_outputs(self):
        self.set_behavior(**{"cowfe-for-em": "timeout"})
        run = BUILD.run

        def bounded(*args, **kwargs):
            kwargs["timeout"] = 0.1
            return run(*args, **kwargs)

        with mock.patch.object(BUILD, "run", side_effect=bounded):
            status, diagnostic = self.main(self.cli_args())
        self.assertEqual(status, 1)
        self.assertIn("could not complete", diagnostic)
        self.assertIn("timed out", diagnostic)
        self.assert_preserved()

    def test_failed_provider_diagnostics_are_bounded(self):
        self.set_behavior(ack="noisy")
        with self.assertRaises(BUILD.BuildError) as caught:
            BUILD.ack_build(self.ack, self.module, self.output)
        self.assertLess(len(str(caught.exception)), 2 * BUILD.MAX_DIAGNOSTIC_BYTES + 1024)
        self.assertIn("ack failed (7)", str(caught.exception))
        self.assert_preserved()

    def test_pair_second_staging_copy_failure_changes_neither_output(self):
        copyfile = BUILD.shutil.copyfile
        injected = []

        def failing_copy(source, destination, **kwargs):
            source, destination = Path(source), Path(destination)
            if (source.name == "image" and destination.name == "candidate"
                    and destination.parent.parent == self.published):
                injected.append(destination)
                raise OSError("injected second candidate copy failure")
            return copyfile(source, destination, **kwargs)

        with mock.patch.object(BUILD.shutil, "copyfile", side_effect=failing_copy):
            status, diagnostic = self.main(self.cli_args())
        self.assertEqual(status, 1)
        self.assertEqual(len(injected), 1)
        self.assertIn("second candidate copy failure", diagnostic)
        self.assert_preserved()

    def test_pair_second_replace_failure_restores_first_output(self):
        replace = Path.replace
        injected = []

        def failing_replace(source, destination):
            if source.name == "candidate" and Path(destination) == self.output:
                injected.append(destination)
                raise OSError("injected second replacement failure")
            return replace(source, destination)

        with mock.patch.object(Path, "replace", new=failing_replace):
            status, diagnostic = self.main(self.cli_args())
        self.assertEqual(status, 1)
        self.assertEqual(len(injected), 1)
        self.assertIn("second replacement failure", diagnostic)
        self.assert_preserved()

    def test_pair_rollback_removes_new_first_file(self):
        self.emit.unlink()
        replace = Path.replace
        injected = []

        def failing_replace(source, destination):
            if source.name == "candidate" and Path(destination) == self.output:
                injected.append(destination)
                raise OSError("injected second replacement failure")
            return replace(source, destination)

        with mock.patch.object(Path, "replace", new=failing_replace):
            self.assertEqual(self.main(self.cli_args())[0], 1)
        self.assertEqual(len(injected), 1)
        self.assertFalse(self.emit.exists())
        self.assert_preserved({path: record for path, record in self.before.items() if path != self.emit})

    def test_failed_rollback_retains_original_bytes_and_reports_recovery_path(self):
        replace = Path.replace
        injected = []

        def failing_replace(source, destination):
            if source.name == "candidate" and Path(destination) == self.output:
                injected.append("publication")
                raise OSError("injected second replacement failure")
            if source.name == "previous" and Path(destination) == self.emit:
                injected.append("rollback")
                raise OSError("injected rollback replacement failure")
            return replace(source, destination)

        with mock.patch.object(Path, "replace", new=failing_replace):
            status, diagnostic = self.main(self.cli_args())
        self.assertEqual(status, 1)
        self.assertEqual(injected, ["publication", "rollback"])
        self.assertIn("rollback failed", diagnostic)
        self.assertEqual(self.output.read_bytes(), self.before[self.output][0])
        self.assertEqual(self.side.read_bytes(), self.before[self.side][0])
        originals = [path for path in self.published.rglob("*")
                     if path.is_file() and path.read_bytes() == self.before[self.emit][0]]
        self.assertTrue(originals, "failed rollback must retain the only original EM copy")
        self.assertTrue(any(str(path) in diagnostic for path in originals),
                        "diagnostic must identify retained original bytes")

    @unittest.skipUnless(os.environ.get("COWGOL_TEST_ACK"), "COWGOL_TEST_ACK not selected")
    def test_real_ack_link_failure_preserves_output_and_then_recovers(self):
        ack = Path(os.environ["COWGOL_TEST_ACK"])
        source = self.root / "program.c"
        source.write_text("extern int missing(void); int main(void) { return missing(); }\n")
        with self.assertRaises(BUILD.BuildError):
            BUILD.ack_build(ack, source, self.output)
        self.assert_preserved()
        source.write_text("int main(void) { return 0; }\n")
        BUILD.ack_build(ack, source, self.output)
        self.assertEqual(self.output.read_bytes()[:2], b"\xad\x0e")
        self.assertNotEqual(self.output.read_bytes(), self.before[self.output][0])
        self.assertEqual(self.side.read_bytes(), self.before[self.side][0])

    @unittest.skipUnless(os.environ.get("COWGOL_TEST_ACK"), "COWGOL_TEST_ACK not selected")
    def test_real_ack_primary_c_protects_macro_selected_transitive_header(self):
        ack = Path(os.environ["COWGOL_TEST_ACK"])
        source = self.root / "main program.c"
        outer = self.root / "outer shared.header"
        inner = self.root / "inner values.arbitrary-extension"
        source.write_text('#if 0\n#include "not an actual dependency"\n#endif\n'
                          '#define HEADER "outer shared.header"\n#include HEADER\n'
                          'int main(void) { return ANSWER; }\n')
        outer.write_text('#include "inner values.arbitrary-extension"\n')
        inner.write_text("#define ANSWER 0\n")
        original = self.snapshot(source, outer, inner)
        # Qualify the fixture independently before asking it to reject aliasing.
        safe_output = self.published / "safe C image.eout"
        BUILD.ack_build(ack, source, safe_output)
        self.assertEqual(safe_output.read_bytes()[:2], b"\xad\x0e")
        with self.assertRaisesRegex(BUILD.BuildError, "overwrite|alias"):
            BUILD.ack_build(ack, source, inner)
        self.assert_preserved(original)
        self.assert_preserved()

    @unittest.skipUnless(os.environ.get("COWGOL_TEST_ACK"), "COWGOL_TEST_ACK not selected")
    def test_real_ack_readable_em_wrapper_preserves_included_source(self):
        ack = Path(os.environ["COWGOL_TEST_ACK"])
        wrapper = self.root / "wrapper.e"
        body = self.root / "included EM body.arbitrary-extension"
        wrapper.write_text('#include "included EM body.arbitrary-extension"\n')
        body.write_text(" mes 2,4,4\n exp $main\n pro $main,0\n loc 0\n ret 4\n end 0\n")
        original = self.snapshot(wrapper, body)
        safe_output = self.published / "safe preprocessed EM.eout"
        BUILD.ack_build(ack, wrapper, safe_output)
        self.assertEqual(safe_output.read_bytes()[:2], b"\xad\x0e")
        with self.assertRaisesRegex(BUILD.BuildError, "overwrite|alias"):
            BUILD.ack_build(ack, wrapper, body)
        self.assert_preserved(original)
        self.assert_preserved()

    @unittest.skipUnless(os.environ.get("COWGOL_TEST_ACK"), "COWGOL_TEST_ACK not selected")
    def test_real_ack_two_c_units_retain_the_first_units_header_dependency(self):
        ack = Path(os.environ["COWGOL_TEST_ACK"])
        first = self.root / "first unit.c"
        second = self.root / "second unit.c"
        first_header = self.root / "first values.arbitrary-extension"
        second_header = self.root / "second values.arbitrary-extension"
        first_header.write_text("#define FIRST_VALUE 3\n")
        second_header.write_text("#define SECOND_VALUE 3\n")
        first.write_text('#include "first values.arbitrary-extension"\n'
                         'int first(void) { return FIRST_VALUE; }\n')
        second.write_text('#include "second values.arbitrary-extension"\n'
                          'extern int first(void); int main(void) { return first() - SECOND_VALUE; }\n')
        original = self.snapshot(first, second, first_header, second_header)
        safe_output = self.published / "safe two-unit C image.eout"
        BUILD.ack_build(ack, first, safe_output, extra=[second])
        self.assertEqual(safe_output.read_bytes()[:2], b"\xad\x0e")
        # A shared dependency filename overwritten by the second cpp process
        # would silently lose the first unit's actual include closure.
        with self.assertRaisesRegex(BUILD.BuildError, "overwrite|alias"):
            BUILD.ack_build(ack, first, first_header, extra=[second])
        self.assert_preserved(original)
        self.assert_preserved()

    @unittest.skipUnless(os.environ.get("COWGOL_TEST_ACK") and os.environ.get("COWGOL_TEST_BINDIR"),
                         "COWGOL_TEST_ACK and COWGOL_TEST_BINDIR not both selected")
    def test_real_cli_link_header_cannot_be_either_published_output(self):
        ack, bindir = Path(os.environ["COWGOL_TEST_ACK"]), Path(os.environ["COWGOL_TEST_BINDIR"])
        header = self.root / "foreign values.arbitrary-extension"
        header.write_text("#define ANSWER 1\n")
        self.extra.write_text('#include "foreign values.arbitrary-extension"\n'
                              'int helper(void) { return ANSWER; }\n')
        self.source.write_text('include "cowgol.coh";\nprint("ok\\n");\n')
        base = ["--bindir", str(bindir), "--ack", str(ack), "--link", str(self.extra)]
        status, diagnostic = self.main(base + ["--emit-em", str(self.emit), "-o", str(self.output),
                                               str(self.source)])
        self.assertEqual(status, 0, diagnostic)
        original = self.snapshot(self.source, self.extra, header, self.output, self.emit, self.side)
        for output, emit in ((header, self.emit), (self.output, header)):
            with self.subTest(output=output.name, emit=emit.name):
                # Keep the two negative controls independent on an unfixed
                # driver, where the first attempt would corrupt the header.
                for path, (data, mode) in original.items():
                    path.write_bytes(data)
                    path.chmod(mode)
                status, diagnostic = self.main(base + ["--emit-em", str(emit), "-o", str(output),
                                                       str(self.source)])
                self.assertEqual(status, 1, diagnostic)
                self.assertRegex(diagnostic, "overwrite|alias")
                self.assert_preserved(original)

    @unittest.skipUnless(os.environ.get("COWGOL_TEST_BINDIR"), "COWGOL_TEST_BINDIR not selected")
    def test_real_cowgol_trace_protects_transitive_include_of_any_extension(self):
        bindir = Path(os.environ["COWGOL_TEST_BINDIR"])
        include_dir = self.root / "include library"
        include_dir.mkdir()
        outer = self.root / "outer.coh"
        inner = include_dir / "inner.unusual-extension"
        self.source.write_text('include "cowgol.coh";\ninclude "outer.coh";\nprint("ok\\n");\n')
        outer.write_text('include "inner.unusual-extension";\n')
        inner.write_text("var retained: uint8 := 1;\n")
        original = self.snapshot(self.source, outer, inner)
        # A successful control proves a later failure is an alias rejection,
        # rather than merely an absent tool or an invalid Cowgol fixture.
        safe_output = self.published / "safe module.e"
        BUILD.compile_em(self.source, safe_output, bindir, includes=[include_dir])
        self.assertTrue(safe_output.read_bytes().startswith(b" mes 2,4,4\n"))
        with self.assertRaisesRegex(BUILD.BuildError, "overwrite|alias"):
            BUILD.compile_em(self.source, inner, bindir, includes=[include_dir])
        self.assert_preserved(original)
        self.assert_preserved()


if __name__ == "__main__":
    unittest.main()
