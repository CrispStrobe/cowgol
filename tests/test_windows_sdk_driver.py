"""Controls for Windows compiler selection, packaged stages and subprocess cleanup."""
import copy
import importlib.util
import os
import runpy
from pathlib import Path
import struct
import subprocess
import sys
import tempfile
import time
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("desktop_sdk_driver", ROOT / "scripts/desktop-sdk-driver.py")
SDK = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(SDK)


class WindowsDriverTests(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory(prefix="Windows SDK 東京 ")
        self.addCleanup(temp.cleanup)
        self.directory = Path(temp.name)
        self.package = self.directory / "SDK"
        self.source = self.directory / "entrée.cow"
        self.source.write_text('include "cowgol.coh";\n', encoding="utf-8")
        self.output = self.directory / "old output.exe"
        self.output.write_bytes(b"existing result")
        for name in ("manifest.json", "COPYING", "rt/cgen/cowgol.h"):
            path = self.package / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_bytes(b"fixture")
        self.manifest = {"host": {"system": "Windows", "architecture": "x86_64"}}

    def test_windows_native_requires_explicit_msvc_target_clang(self):
        compile = SDK.compile_source
        with self.assertRaisesRegex(SDK.SDKError, "--cc clang"):
            compile(self.package, self.manifest, self.source, self.output)
        for version in (b"clang version 19\nTarget: x86_64-w64-windows-gnu\n",
                        b"clang version 19\nTarget: aarch64-pc-windows-msvc\n",
                        b"other compiler\nTarget: x86_64-pc-windows-msvc\n"):
            with self.subTest(version=version), mock.patch.object(SDK, "run", return_value=version) as run:
                with self.assertRaisesRegex(SDK.SDKError, "Windows MSVC"):
                    compile(self.package, self.manifest, self.source, self.output, cc=sys.executable)
                self.assertEqual(run.call_count, 1)
                self.assertEqual(run.call_args.args[0][-2:], ["--no-default-config", "--version"])
        self.assertEqual(self.output.read_bytes(), b"existing result")

    def test_emit_c_uses_exe_stages_and_source_local_unicode_include_paths(self):
        calls = []

        def execute(command, *, cwd):
            calls.append(command)
            if len(calls) == 1:
                return ("> " + str(self.source) + "\n").encode("utf-8")
            if len(calls) == 3:
                Path(command[2]).write_bytes(b'#include "cowgol.h"\n/*end*/\n')
            return b""

        with mock.patch.object(SDK, "run", side_effect=execute), mock.patch.object(SDK, "verify_package"):
            SDK.compile_source(self.package, self.manifest, self.source, self.output, emit="c")
        self.assertEqual([Path(cmd[0]).name for cmd in calls], ["cowfe.exe", "cowbe.exe", "cowlink.exe"])
        self.assertEqual(calls[0][-3], "-I" + self.source.parent.resolve().as_posix() + "/")
        self.assertTrue(self.output.read_bytes().endswith(b"fixture\n/*end*/\n"))

    def test_pe_format_inspection_rejects_invalid_images_even_with_exe_suffix(self):
        image = self.directory / "stage.exe"
        data = bytearray(512)
        data[:2] = b"MZ"
        struct.pack_into("<I", data, 60, 0x80)
        data[0x80:0x84] = b"PE\0\0"
        for machine, flags, valid in ((0x8664, 0x22, True), (0xaa64, 0x22, False), (0x8664, 0x2022, False)):
            with self.subTest(machine=machine, flags=flags):
                struct.pack_into("<H", data, 0x84, machine)
                struct.pack_into("<HHH", data, 0x94, 0xf0, flags, 0x20b)
                image.write_bytes(data)
                if valid:
                    SDK.verify_native(image, "Windows", "x86_64")
                else:
                    with self.assertRaisesRegex(ValueError, "AMD64 PE32"):
                        SDK.verify_native(image, "Windows", "x86_64")

    def test_link_evidence_validates_both_observation_kinds_for_the_packaged_pe(self):
        digest = "a" * 64
        inputs = {
            "executableSha256": digest, "traceSha256": "b" * 64, "mapSha256": "c" * 64,
            "linker": {"path": r"C:\VC Tools\link.exe", "sha256": "d" * 64,
                       "version": "Microsoft (R) Incremental Linker Version 14.44.35223.0"},
            "coverage": "Explicit loads and mapped contributions",
            "libraries": [{"path": r"C:\SDK\lib.lib", "sha256": "e" * 64,
                           "loadedMembers": ["first.obj"], "mappedMembers": ["second.obj"],
                           "memberCandidates": {"first.obj": [], "second.obj": []}}],
        }
        self.assertEqual(SDK.stage_link_evidence("cowfe", digest, inputs),
                         {"linkerSha256": "d" * 64, "libraryCount": 1,
                          "memberEvidence": "loadedMembers+mappedMembers"})
        for unsupported in (None, True, 1.0, 0, 2):
            with self.subTest(version=unsupported), self.assertRaisesRegex(SDK.SDKError, "version"):
                SDK.stage_link_evidence("cowfe", digest, {**inputs, "loadSymbolEvidenceVersion": unsupported})
        versioned_library = {**inputs["libraries"][0], "loadedSymbolOffsets": {}}
        with self.assertRaisesRegex(SDK.SDKError, "missing its version"):
            SDK.stage_link_evidence("cowfe", digest, {**inputs, "libraries": [versioned_library]})
        SDK.stage_link_evidence("cowfe", digest, {**inputs, "loadSymbolEvidenceVersion": 1})

        for keys, value in [
            (("executableSha256",), "f" * 64), (("traceSha256",), "short"), (("mapSha256",), None),
            (("linker", "path"), r"C:\VC\lld-link.exe"), (("linker", "version"), "other linker"),
            (("linker", "sha256"), False), (("coverage",), " "), (("libraries",), []),
            (("libraries", 0, "path"), "relative.lib"), (("libraries", 0, "sha256"), "x" * 64),
            (("libraries", 0, "loadedMembers"), []), (("libraries", 0, "mappedMembers"), [" "]),
            (("libraries",), inputs["libraries"] * 2),
        ]:
            with self.subTest(keys=keys, value=value):
                invalid = copy.deepcopy(inputs)
                field = invalid
                for key in keys[:-1]:
                    field = field[key]
                field[keys[-1]] = value
                with self.assertRaisesRegex(SDK.SDKError, "cowfe"):
                    SDK.stage_link_evidence("cowfe", digest, invalid)

    def test_invalid_linker_image_preserves_previous_output(self):
        def execute(command, *, cwd):
            words = list(map(str, command))
            if "--version" in words:
                return b"clang version 19.1.5\r\nTarget: x86_64-pc-windows-msvc19.42.34433\r\n"
            name = Path(words[0]).name
            if name == "cowfe.exe":
                return ("> " + str(self.source) + "\n").encode()
            if name == "cowlink.exe":
                Path(words[2]).write_bytes(b'#include "cowgol.h"\n/*end*/\n')
            if name == Path(sys.executable).name:
                flags = runpy.run_path(str(ROOT / "scripts/cgen_pe.py"))["WINDOWS_PE_FLAGS"]
                self.assertEqual(SDK.WINDOWS_PE_FLAGS, flags)
                for flag in flags:
                    self.assertIn(flag, words)
                self.assertEqual(Path(words[-1]).name, "program.exe")
                Path(words[-1]).write_bytes(b"not an executable")
            return b""

        with mock.patch.object(SDK, "run", side_effect=execute), self.assertRaisesRegex(ValueError, "DOS header"):
            SDK.compile_source(self.package, self.manifest, self.source, self.output, cc=sys.executable)
        self.assertEqual(self.output.read_bytes(), b"existing result")
        self.assertEqual(list(self.directory.glob(".cowgol-sdk-*")), [])

    @unittest.skipUnless(os.name == "nt", "requires Windows process jobs")
    def test_windows_runner_limits_output_and_preserves_utf8(self):
        text = "é 日本語"
        write = "import sys; sys.stdout.buffer.write(sys.argv[1].encode())"
        self.assertEqual(SDK.run([sys.executable, "-c", write, text], cwd=self.directory), text.encode())
        with mock.patch.object(SDK, "MAX_PROCESS_OUTPUT", 128), self.assertRaisesRegex(SDK.SDKError, "output limit"):
            SDK.run([sys.executable, "-c", "print('x' * 1024)"], cwd=self.directory)

    @unittest.skipUnless(os.name == "nt", "requires Windows process jobs")
    def test_windows_timeout_terminates_the_linker_as_well_as_its_parent(self):
        import ctypes
        from ctypes import wintypes
        pid_file = self.directory / "linker.pid"
        child = ("import os, pathlib, sys, time; "
                 "pathlib.Path(sys.argv[1]).write_text(str(os.getpid())); time.sleep(60)")
        parent = ("import subprocess, sys, time; "
                  "subprocess.Popen([sys.executable, '-c', sys.argv[1], sys.argv[2]]); time.sleep(60)")
        with self.assertRaisesRegex(SDK.SDKError, "exceeded"):
            SDK.run([sys.executable, "-c", parent, child, str(pid_file)], cwd=self.directory, timeout=3)
        kernel = ctypes.WinDLL("kernel32", use_last_error=True)
        kernel.OpenProcess.argtypes = (wintypes.DWORD, wintypes.BOOL, wintypes.DWORD)
        kernel.OpenProcess.restype = wintypes.HANDLE
        handle = kernel.OpenProcess(0x00100000, False, int(pid_file.read_text()))  # SYNCHRONIZE
        if handle:
            kernel.WaitForSingleObject.argtypes = (wintypes.HANDLE, wintypes.DWORD)
            kernel.CloseHandle.argtypes = (wintypes.HANDLE,)
            try:
                self.assertEqual(kernel.WaitForSingleObject(handle, 5000), 0)
            finally:
                kernel.CloseHandle(handle)
        else:
            self.assertEqual(ctypes.get_last_error(), 87)  # PID already gone.

    @unittest.skipUnless(os.name == "nt", "requires Windows process jobs")
    def test_killing_driver_stops_live_compiler_and_linker(self):
        import _winapi
        ready = self.directory / "running.pids"
        linker = ("import os, pathlib, sys, time; "
                  "p = pathlib.Path(sys.argv[1]); tmp = p.with_suffix('.tmp'); "
                  "tmp.write_text(f'{os.getppid()} {os.getpid()}'); tmp.replace(p); time.sleep(60)")
        compiler = ("import subprocess, sys; "
                    "sys.exit(subprocess.call([sys.executable, '-c', sys.argv[1], sys.argv[2]]))")
        owner = ("import pathlib, runpy, sys; "
                 "run = runpy.run_path(sys.argv[1])['run']; "
                 "run([sys.executable, '-c', *sys.argv[2:]], cwd=pathlib.Path.cwd())")
        command = [sys.executable, "-c", owner, SDK.__file__, compiler, linker, str(ready)]
        driver = subprocess.Popen(command, cwd=self.directory)
        handles = []
        try:
            deadline = time.monotonic() + 15
            while not ready.exists():
                self.assertIsNone(driver.poll(), "driver exited before launching both children")
                self.assertLess(time.monotonic(), deadline, "compiler and linker did not start")
                time.sleep(0.05)
            for pid in ready.read_text().split():
                # Retain live process handles so PID reuse cannot affect the check.
                handles.append(_winapi.OpenProcess(0x00100001, False, int(pid)))  # SYNCHRONIZE | TERMINATE
            self.assertEqual(len(handles), 2)
            driver.kill()
            driver.wait(timeout=5)
            for handle in handles:
                self.assertEqual(_winapi.WaitForSingleObject(handle, 5000), _winapi.WAIT_OBJECT_0)
        finally:
            driver.kill()
            driver.wait(timeout=5)
            for handle in handles:
                try:
                    if _winapi.WaitForSingleObject(handle, 0) == _winapi.WAIT_TIMEOUT:
                        _winapi.TerminateProcess(handle, 1)
                        _winapi.WaitForSingleObject(handle, 5000)
                finally:
                    _winapi.CloseHandle(handle)


if __name__ == "__main__":
    unittest.main()
