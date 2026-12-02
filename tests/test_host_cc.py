#!/usr/bin/env python3
"""Exercise real Clang/musl output and failed-provider publication boundaries."""
import importlib.util
import json
import os
from pathlib import Path
import shlex
import shutil
import struct
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
SCRIPT = ROOT / "scripts/host-cc.py"
SPEC = importlib.util.spec_from_file_location("host_cc", SCRIPT)
DRIVER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(DRIVER)


class HostDriverBoundaryTests(unittest.TestCase):
    """Driver controls runnable without an installed native C toolchain."""

    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="cowgol host boundary ")
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)
        self.source = self.work / "program.c"
        self.source.write_bytes(b"int main(void) { return 0; }\n")
        self.binary = self.work / "previous program"
        self.binary.write_bytes(b"previous output")
        self.include = self.work / "musl headers"
        self.resource = self.work / "clang resources"
        self.include.mkdir()
        (self.resource / "include").mkdir(parents=True)
        (self.include / "stdio.h").write_bytes(b"/* first musl header */\n")
        (self.resource / "include" / "stddef.h").write_bytes(b"/* first clang header */\n")
        self.clang = self.work / "compiler.py"
        self.clang.write_text("raise SystemExit(0)\n")
        self.linker = self.work / "lld"
        self.linker.write_bytes(b"same version, first implementation")
        self.runtime = {}
        for name in ("crt1.o", "crti.o", "crtn.o", "libc.a", "compiler-rt"):
            path = self.work / name
            path.write_bytes(name.encode())
            self.runtime[name] = path
        self.config = {"clang": [sys.executable, str(self.clang)], "lld": str(self.linker),
                       "clangVersion": "clang version unchanged", "linkerVersion": "LLD unchanged",
                       "architecture": "x86_64", "machine": 62, "resource": self.resource,
                       "include": self.include, "runtime": self.runtime}

    def test_driver_and_linker_escape_options_are_rejected_without_invoking_a_child(self):
        # Every spelling can redirect output, inject lower-level options or
        # acquire inputs outside the fixed normal-provider argument contract.
        cases = (["-o" + str(self.source)], ["--output=" + str(self.source)],
                 ["-Wl,-o," + str(self.source)], ["-Wl,--Map=" + str(self.source)],
                 ["-Xlinker", "-o", "-Xlinker", str(self.source)],
                 ["-Xclang", "-o", "-Xclang", str(self.source)],
                 ["--config=" + str(self.source)], ["@" + str(self.source)],
                 ["-Wp,-MD," + str(self.source)], ["-Wa,-o," + str(self.source)],
                 ["-MF", str(self.source)], ["-save-temps"], ["-MJ", str(self.source)],
                 ["-serialize-diagnostics", str(self.source)], ["-fplugin=" + str(self.source)],
                 ["-B", str(self.work)], ["-l:libc.a"], ["-L", str(self.work)],
                 ["--target=i386-linux-musl"], ["-x", "c++"])
        original = self.source.read_bytes()
        for options in cases:
            with self.subTest(options=options), mock.patch.object(DRIVER.subprocess, "run") as child:
                with self.assertRaises(ValueError):
                    DRIVER.compile_c(self.config, [*options, str(self.source), "-o", str(self.binary)])
                child.assert_not_called()
                self.assertEqual(self.source.read_bytes(), original)
                self.assertEqual(self.binary.read_bytes(), b"previous output")

    def test_forced_header_alias_and_missing_input_are_rejected(self):
        for options in (["-include", str(self.binary)], [str(self.work / "missing.c")]):
            with self.subTest(options=options), mock.patch.object(DRIVER.subprocess, "run") as child:
                with self.assertRaisesRegex(ValueError, "aliases|existing regular file"):
                    DRIVER.compile_c(self.config, [*options, str(self.source), "-o", str(self.binary)])
                child.assert_not_called()
                self.assertEqual(self.binary.read_bytes(), b"previous output")

    def test_response_file_option_values_are_rejected_without_invoking_a_child(self):
        # LLVM expands @tokens before option parsing. An apparent include
        # directory or macro value can therefore inject secondary outputs.
        for option in ("-I", "-D", "-U", "-isystem", "-iquote", "-include", "-imacros", "-x"):
            with self.subTest(option=option), mock.patch.object(DRIVER.subprocess, "run") as child:
                with self.assertRaisesRegex(ValueError, "response-file"):
                    DRIVER.compile_c(self.config, [option, "@escape.rsp", str(self.source),
                                                   "-o", str(self.binary)])
                child.assert_not_called()
                self.assertEqual(self.binary.read_bytes(), b"previous output")

    def test_implicit_toolchain_inputs_cannot_be_overwritten(self):
        for path in (self.runtime["libc.a"], self.linker, self.include / "stdio.h",
                     self.resource / "include/new-header.h"):
            with self.subTest(path=path.name), mock.patch.object(DRIVER.subprocess, "run") as child:
                before = path.read_bytes() if path.exists() else None
                with self.assertRaisesRegex(ValueError, "toolchain"):
                    DRIVER.compile_c(self.config, [str(self.source), "-o", str(path)])
                child.assert_not_called()
                self.assertEqual(path.read_bytes() if path.exists() else None, before)

    def test_provider_environment_cannot_inject_options_or_secondary_outputs(self):
        dangerous = {"CCC_OVERRIDE_OPTIONS": "^-fno-integrated-as",
                     "DEPENDENCIES_OUTPUT": str(self.source),
                     "CC_PRINT_OPTIONS_FILE": str(self.source), "CPATH": str(self.work),
                     "CLANG_CONFIG_FILE_USER_DIR": str(self.work)}
        with mock.patch.dict(os.environ, dangerous), mock.patch.object(DRIVER.subprocess, "run") as child:
            child.return_value.returncode = 1
            self.assertEqual(DRIVER.compile_c(self.config, [str(self.source), "-o", str(self.binary)]), 1)
            environment = child.call_args.kwargs["env"]
            self.assertTrue(set(dangerous).isdisjoint(environment))
            self.assertIn("--no-default-config", child.call_args.args[0])
        self.assertEqual(self.binary.read_bytes(), b"previous output")

    def test_provider_override_names_one_executable_without_injected_arguments(self):
        environment = {"COWGOL_CLANG": f"{sys.executable} --config=escape.cfg",
                       "COWGOL_LLD": sys.executable}
        with mock.patch.dict(os.environ, environment), mock.patch.object(DRIVER.platform, "system", return_value="Linux"), \
                mock.patch.object(DRIVER.platform, "machine", return_value="x86_64"), \
                mock.patch.object(DRIVER.subprocess, "run") as child:
            with self.assertRaisesRegex(ValueError, "without options"):
                DRIVER.configuration()
            child.assert_not_called()

    def test_in_place_provider_and_header_changes_invalidate_descriptor(self):
        config = dict(self.config, clang=[str(self.clang)])
        initial = DRIVER.describe(config)
        self.assertEqual(initial, DRIVER.describe(config))
        for path, group in ((self.clang, "providerInputs"), (self.linker, "providerInputs"),
                            (self.include / "stdio.h", "headerTrees"),
                            (self.resource / "include/stddef.h", "headerTrees")):
            with self.subTest(path=path.name):
                previous = DRIVER.describe(config)
                path.write_bytes(path.read_bytes() + b" changed in place")
                current = DRIVER.describe(config)
                self.assertNotEqual(previous[group], current[group])
                self.assertEqual(previous["runtimeInputs"], current["runtimeInputs"])
                self.assertEqual(previous["compilerVersion"], current["compilerVersion"])
        (self.include / "forward").symlink_to(self.resource / "include", target_is_directory=True)
        previous = DRIVER.describe(config)
        (self.resource / "include/stddef.h").write_bytes(b"changed through header directory alias")
        self.assertNotEqual(previous["headerTrees"][0], DRIVER.describe(config)["headerTrees"][0])

    def test_source_mutation_and_false_success_leave_previous_output(self):
        # Preprocessing exercises publication without treating fake bytes as a
        # real compiler binary. Mutation is injected by an actual child.
        self.clang.write_text("import sys\nfrom pathlib import Path\n"
                              "Path(sys.argv[sys.argv.index('-o')+1]).write_bytes(b'complete output')\n"
                              f"Path({str(self.source)!r}).write_bytes(b'changed source')\n")
        with self.assertRaisesRegex(ValueError, "input changed"):
            DRIVER.compile_c(self.config, ["-E", str(self.source), "-o", str(self.binary)])
        self.assertEqual(self.binary.read_bytes(), b"previous output")
        self.assertFalse(list(self.work.glob("cowgol-native-*")))
        self.clang.write_text("raise SystemExit(0)\n")
        with self.assertRaisesRegex(ValueError, "without producing an output"):
            DRIVER.compile_c(self.config, ["-E", str(self.source), "-o", str(self.binary)])
        self.assertEqual(self.binary.read_bytes(), b"previous output")

    def test_publication_failure_preserves_previous_output_and_removes_stage(self):
        self.clang.write_text("import sys\nfrom pathlib import Path\n"
                              "Path(sys.argv[sys.argv.index('-o')+1]).write_bytes(b'complete output')\n")
        with mock.patch.object(DRIVER.Path, "replace", side_effect=OSError("publication denied")):
            with self.assertRaisesRegex(OSError, "publication denied"):
                DRIVER.compile_c(self.config, ["-E", str(self.source), "-o", str(self.binary)])
        self.assertEqual(self.binary.read_bytes(), b"previous output")
        self.assertFalse(list(self.work.glob("cowgol-native-*")))


class NativeHostCompilerTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.config = DRIVER.configuration()

    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol host C ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)
        self.source = self.work / "program.c"
        self.source.write_text('#include <stdio.h>\nint main(void) { puts("42"); return 0; }\n')
        self.binary = self.work / "previous program"
        self.binary.write_bytes(b"previous output")

    def invoke(self, *args, environment=None):
        return subprocess.run([sys.executable, str(SCRIPT), *map(str, args)],
                              env=environment, capture_output=True, text=True, timeout=30)

    def test_native_program_runs_without_interpreter_or_needed_libraries(self):
        result = self.invoke(self.source, "-o", self.binary)
        self.assertEqual(result.returncode, 0, result.stderr)
        result = subprocess.run([self.binary], capture_output=True, text=True, timeout=5)
        self.assertEqual((result.returncode, result.stdout), (0, "42\n"))
        # Independent external inspection, not a second call to the producer's
        # acceptance function, must find neither PT_INTERP nor DT_NEEDED.
        inspector = shutil.which("llvm-readobj")
        if inspector is None:
            candidate = Path(self.config["clang"][0]).resolve().parent / "llvm-readobj"
            inspector = str(candidate) if candidate.is_file() else None
        self.assertIsNotNone(inspector, "qualification requires LLVM's independent object inspector")
        text = subprocess.check_output([inspector, "--program-headers", "--needed-libs", self.binary], text=True)
        self.assertNotIn("PT_INTERP", text)
        self.assertNotIn("PT_DYNAMIC", text)
        self.assertIn("NeededLibraries [\n]", text)

    def test_compiler_runtime_wide_division_and_host_io(self):
        self.source.write_text('''#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv) {
    if (argc != 2) return 3;
    volatile __int128 x = ((__int128)1 << 100) + 17;
    volatile __int128 y = strtoul(argv[1], 0, 10);
    __int128 q = x / y, r = x % y;
    if (q * y + r != x || r != 7) return 4;
    puts("wide division passed");
    return 0;
}
''')
        result = self.invoke("-O0", self.source, "-o", self.binary)
        self.assertEqual(result.returncode, 0, result.stderr)
        result = subprocess.run([self.binary, "13"], capture_output=True, text=True, timeout=5)
        self.assertEqual((result.returncode, result.stdout), (0, "wide division passed\n"))

    def test_explicit_c_language_does_not_apply_to_linker_runtime_inputs(self):
        source = self.work / "source without extension"
        source.write_bytes(self.source.read_bytes())
        result = self.invoke("-x", "c", source, "-o", self.binary)
        self.assertEqual(result.returncode, 0, result.stderr)
        result = subprocess.run([self.binary], capture_output=True, text=True, timeout=5)
        self.assertEqual((result.returncode, result.stdout), (0, "42\n"))
        # The same language override still works for separate compilation.
        obj = self.work / "program.o"
        result = self.invoke("-x", "c", "-c", source, "-o", obj)
        self.assertEqual(result.returncode, 0, result.stderr)
        result = self.invoke(obj, "-o", self.binary)
        self.assertEqual(result.returncode, 0, result.stderr)
        result = subprocess.run([self.binary], capture_output=True, text=True, timeout=5)
        self.assertEqual((result.returncode, result.stdout), (0, "42\n"))

    def test_compile_error_and_missing_runtime_preserve_previous_output(self):
        self.source.write_text("this is not valid C\n")
        result = self.invoke(self.source, "-o", self.binary)
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual(self.binary.read_bytes(), b"previous output")
        environment = dict(os.environ, COWGOL_MUSL_ROOT=str(self.work / "absent"))
        result = self.invoke(self.source, "-o", self.binary, environment=environment)
        self.assertNotEqual(result.returncode, 0)
        self.assertIn("no system-libc fallback", result.stderr)
        self.assertEqual(self.binary.read_bytes(), b"previous output")

    def test_source_hardlink_and_symlink_outputs_are_refused(self):
        initial = self.source.read_bytes()
        for name, kind in (("hardlink", "hard"), ("symlink", "symbolic")):
            output = self.work / name
            if kind == "hard": output.hardlink_to(self.source)
            else: output.symlink_to(self.source)
            result = self.invoke(self.source, "-o", output)
            self.assertNotEqual(result.returncode, 0)
            self.assertEqual(self.source.read_bytes(), initial)

    def test_ambient_system_include_paths_cannot_replace_musl_headers(self):
        (self.work / "stdio.h").write_text('#error "ambient non-musl header selected"\n')
        environment = dict(os.environ, CPATH=str(self.work), C_INCLUDE_PATH=str(self.work))
        result = self.invoke(self.source, "-o", self.binary, environment=environment)
        self.assertEqual(result.returncode, 0, result.stderr)

    def test_response_file_value_cannot_overwrite_an_unrelated_file(self):
        victim = self.work / "unrelated file"
        victim.write_bytes(b"previous unrelated contents")
        response = self.work / "escape.rsp"
        response.write_text(shlex.join([".", "-serialize-diagnostics", str(victim)]))
        original_source = self.source.read_bytes()
        result = self.invoke("-I", "@" + str(response), self.source, "-o", self.binary)
        self.assertNotEqual(result.returncode, 0)
        self.assertIn("response-file", result.stderr)
        self.assertEqual(victim.read_bytes(), b"previous unrelated contents")
        self.assertEqual(self.source.read_bytes(), original_source)
        self.assertEqual(self.binary.read_bytes(), b"previous output")
        self.assertFalse(list(self.work.glob("cowgol-native-*")))
        # A refused request must not poison a subsequent ordinary build.
        result = self.invoke(self.source, "-o", self.binary)
        self.assertEqual(result.returncode, 0, result.stderr)
        result = subprocess.run([self.binary], capture_output=True, text=True, timeout=5)
        self.assertEqual((result.returncode, result.stdout), (0, "42\n"))

    def test_literal_at_paths_remain_valid_when_not_forwarded_as_response_tokens(self):
        includes = self.work / "@headers"
        includes.mkdir()
        (includes / "selected.h").write_text("#define SELECTED 42\n")
        self.source.write_text('#include <selected.h>\nint main(void) { return SELECTED - 42; }\n')
        result = subprocess.run([sys.executable, str(SCRIPT), "-I@headers", self.source.name,
                                 "-o", "@program"], cwd=self.work,
                                capture_output=True, text=True, timeout=30)
        self.assertEqual(result.returncode, 0, result.stderr)
        result = subprocess.run([self.work / "@program"], capture_output=True, text=True, timeout=5)
        self.assertEqual(result.returncode, 0, result.stderr)

    def test_false_success_and_dynamic_output_are_rejected_before_publication(self):
        fake = self.work / "compiler.py"
        config = dict(self.config, clang=[sys.executable, str(fake)])
        fake.write_text("raise SystemExit(0)\n")
        with self.assertRaisesRegex(ValueError, "without producing an output"):
            DRIVER.compile_c(config, [str(self.source), "-o", str(self.binary)])
        self.assertEqual(self.binary.read_bytes(), b"previous output")
        image = bytearray(64 + 56)
        image[:7] = b"\x7fELF\x02\x01\x01"
        struct.pack_into("<HH", image, 16, 2, self.config["machine"])
        struct.pack_into("<Q", image, 32, 64)
        struct.pack_into("<HH", image, 54, 56, 1)
        struct.pack_into("<I", image, 64, 3)  # independently specified PT_INTERP
        fake.write_text("import sys\nfrom pathlib import Path\n"
                        f"Path(sys.argv[sys.argv.index('-o')+1]).write_bytes({bytes(image)!r})\n")
        with self.assertRaisesRegex(ValueError, "dynamic loader"):
            DRIVER.compile_c(config, [str(self.source), "-o", str(self.binary)])
        self.assertEqual(self.binary.read_bytes(), b"previous output")

    def test_runtime_selection_is_recorded_and_unsafe_provider_options_fail(self):
        described = self.invoke("--describe")
        self.assertEqual(described.returncode, 0, described.stderr)
        receipt = json.loads(described.stdout)
        self.assertEqual(receipt["profile"], "clang-lld-static-musl")
        self.assertEqual({item["name"] for item in receipt["runtimeInputs"]},
                         {"crt1.o", "crti.o", "crtn.o", "libc.a", "compiler-rt"})
        for flag in ("-fno-integrated-as", "--rtlib=libgcc", "-shared", "-fuse-ld=bfd"):
            result = self.invoke(flag, self.source, "-o", self.binary)
            self.assertNotEqual(result.returncode, 0)
            self.assertEqual(self.binary.read_bytes(), b"previous output")


if __name__ == "__main__":
    unittest.main()
