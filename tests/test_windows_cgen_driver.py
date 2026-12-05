"""Cross-host checks for Windows command selection, cache names and staging."""
import contextlib
import importlib.util
import io
import os
import runpy
from pathlib import Path
import shlex
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("cgen_driver", ROOT / "scripts/compile.py")
DRIVER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(DRIVER)


class DriverTests(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory(prefix="Cowgol tools Größe ")
        self.addCleanup(temp.cleanup)
        self.directory = Path(temp.name)

    def test_provider_path_and_quoted_arguments(self):
        provider = self.directory / "C compiler.exe"
        provider.touch()
        self.assertEqual(DRIVER.compiler_command(str(provider)), [str(provider)])
        words = [str(provider), r"C:\Program Files\LLVM", 'a"b', "", "space then slash \\"]
        command = subprocess.list2cmdline(words) if os.name == "nt" else shlex.join(words)
        self.assertEqual(DRIVER.compiler_command(command), words)
        self.assertEqual(DRIVER.compiler_command(DRIVER.default_host_cc()),
                         [sys.executable, str(ROOT / "scripts/host-cc.py")])

    def test_reproducible_flags_only_for_windows_clang_x64_msvc(self):
        command = [str(self.directory / "clang-19.exe")]
        flags = runpy.run_path(str(ROOT / "scripts/cgen_pe.py"))["WINDOWS_PE_FLAGS"]
        self.assertEqual(flags, DRIVER.WINDOWS_PE_FLAGS)
        with mock.patch.object(sys, "platform", "win32"), mock.patch.object(subprocess, "run") as probe:
            for target, extra in (("x86_64-pc-windows-msvc19.42.34", list(flags)),
                                  ("x86_64-w64-windows-gnu", []), ("aarch64-pc-windows-msvc", []),
                                  ("x86_64-linux-musl", [])):
                with self.subTest(target=target):
                    probe.return_value = subprocess.CompletedProcess([], 0, target.encode() + b"\r\n")
                    options = [f"--target={target}"]
                    self.assertEqual(DRIVER.native_c_flags(command, options), DRIVER.C_FLAGS + extra)
                    self.assertEqual(probe.call_args.args[0], [*command, *options, "-dumpmachine"])
            probe.reset_mock()
            self.assertEqual(DRIVER.native_c_flags(["avr-gcc"]), DRIVER.C_FLAGS)
            probe.assert_not_called()

    def test_stage_diagnostics_preserve_utf8_filenames(self):
        name = "entrée 東京.cow"
        command = [sys.executable, "-c", "import sys; sys.stderr.buffer.write(sys.argv[1].encode())", name]
        with contextlib.redirect_stderr(io.StringIO()) as captured:
            DRIVER.run(command, verbose=True)
        self.assertEqual(captured.getvalue(), name)

    def test_bootstrap_uses_exe_candidates_and_independent_stamps(self):
        compiled = []

        def build(command, verbose):
            target = Path(command[-1])
            compiled.append(target.name)
            target.write_bytes(b"test executable")

        with mock.patch.object(DRIVER, "HOST_EXE_SUFFIX", ".exe"), mock.patch.object(DRIVER, "run", build):
            first = DRIVER.build_bootstrap(self.directory, ["clang"])
            self.assertEqual(compiled, [tool + ".exe" for tool in DRIVER.TOOLS])
            for tool, path in first.items():
                self.assertEqual(Path(path).name, tool + ".exe")
                self.assertTrue(Path(path + ".sha256").is_file())
            compiled.clear()
            self.assertEqual(DRIVER.build_bootstrap(self.directory, ["clang"]), first)
            self.assertEqual(compiled, [])
            with mock.patch.object(DRIVER, "native_c_flags", return_value=[*DRIVER.C_FLAGS, "-DWINDOWS_FLAGS_CHANGED"]):
                DRIVER.build_bootstrap(self.directory, ["clang"])
            self.assertEqual(compiled, [tool + ".exe" for tool in DRIVER.TOOLS])

    def test_publication_uses_the_requested_target_format_and_utf8_lf(self):
        module = '/* München */\n'
        source = self.directory / "fixture.cow"
        source.touch()
        output = self.directory / "requested.output"
        compiled = []

        def build(command, verbose):
            candidate = Path(command[-1])
            compiled.append(candidate.name)
            candidate.write_bytes(b"image")

        with mock.patch.object(DRIVER, "HOST_EXE_SUFFIX", ".exe"), \
             mock.patch.object(DRIVER, "build_bootstrap", return_value={}), \
             mock.patch.object(DRIVER, "generated_c", return_value='#include "cowgol.h"\n' + module), \
             mock.patch.object(DRIVER, "run", build):
            args = [str(source), "-o", str(output), "--bootstrap-cc", "clang", "--cc", "clang"]
            self.assertEqual(DRIVER.main(args), 0)
            self.assertEqual(DRIVER.main(args + ["--profile", "arduino-uno"]), 0)
            self.assertEqual(compiled, ["program.exe", "program"])
            self.assertEqual(output.read_bytes(), b"image")
            self.assertEqual(DRIVER.main(args + ["--emit", "c"]), 0)
            data = output.read_bytes()
            self.assertTrue(data.endswith(module.encode()))
            self.assertNotIn(b"\r\n", data)


if __name__ == "__main__":
    unittest.main()
