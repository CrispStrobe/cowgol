#!/usr/bin/env python3
"""Exercise real Clang/musl output and failed-provider publication boundaries."""
import importlib.util
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
SCRIPT = ROOT / "scripts/host-cc.py"
SPEC = importlib.util.spec_from_file_location("host_cc", SCRIPT)
DRIVER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(DRIVER)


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
