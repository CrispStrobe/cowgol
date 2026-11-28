"""Native CP/M/DOS compilation and real execution in bundled CPU emulators.

Requires the native build dependencies documented in brickwright-retro.md.
RETRO_TARGET selects one CI matrix entry; by default all three are tested.
Missing dependencies are errors, so CI cannot silently skip qualification.
"""

import importlib.util
import json
import os
from pathlib import Path
import struct
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[2]
DRIVER = ROOT / "scripts/compile-retro.py"
SPEC = importlib.util.spec_from_file_location("compile_retro", DRIVER)
RETRO = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(RETRO)
TARGETS = [os.environ["RETRO_TARGET"]] if "RETRO_TARGET" in os.environ else list(RETRO.TARGETS)
PREFIX = 'include "cowgol.coh"; include "brickwright.coh";\n'


class NativeRetroTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        for target in TARGETS:
            if target not in RETRO.TARGETS:
                raise ValueError("unknown RETRO_TARGET: " + target)
            process = subprocess.run([sys.executable, str(DRIVER), "--target", target, "--build-only"],
                                     cwd=ROOT, capture_output=True, text=True, timeout=360)
            if process.returncode:
                raise RuntimeError(process.stdout + process.stderr)
        emulators = {"bin/emu2" if target == "msdos" else "bin/cpmemu" for target in TARGETS}
        process = subprocess.run(["make", *sorted(emulators)], cwd=ROOT,
                                 capture_output=True, text=True, timeout=180)
        if process.returncode:
            raise RuntimeError(process.stdout + process.stderr)

    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol retro paths ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)

    def compile(self, target, code, *options, success=True):
        source = self.work / "main.cow"
        source.write_text(code)
        output = self.work / (target + RETRO.TARGETS[target]["extension"])
        process = subprocess.run([sys.executable, str(DRIVER), str(source), "--target", target,
                                  "--no-build", "-I", str(ROOT), "-o", str(output), *map(str, options)],
                                 cwd=self.work, capture_output=True, text=True, timeout=30)
        if success:
            self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
        else:
            self.assertNotEqual(process.returncode, 0)
        return output, process

    def execute(self, target, output, arguments=(), stdin="", status=0):
        emulator = ROOT / "bin" / ("emu2" if target == "msdos" else "cpmemu")
        process = subprocess.run([str(emulator), str(output), *arguments], cwd=self.work,
                                 input=stdin, capture_output=True, text=True, timeout=15)
        self.assertEqual(process.returncode, status, process.stdout + process.stderr)
        return process.stdout

    def test_published_example_signed_limits_and_empty_arguments(self):
        source = (ROOT / "examples/brickwright/embedded-console.cow").read_text()
        expected = "Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n"
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, source)
                self.assertEqual(self.execute(target, output), expected)

    def test_argument_iteration_and_console_input(self):
        argv = PREFIX + '''include "argv.coh";
ArgvInit();
loop
    var argument := ArgvNext();
    if argument == nil then break; end if;
    bw_print_text(argument);
end loop;
if ArgvNext() != nil then bw_print_text("unexpected argument"); end if;
'''
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, argv)
                self.assertEqual(self.execute(target, output), "")
                self.assertEqual(self.execute(target, output, arguments=("ALPHA", "BETA")), "ALPHA\nBETA\n")
                output, _ = self.compile(target, PREFIX + 'print_char(get_char()); print_nl();')
                # emu2 implements DOS AH=1 echo; the bundled cpmemu's BDOS 1
                # shim intentionally returns the byte without echoing it.
                self.assertEqual(self.execute(target, output, stdin="Q"), "QQ\n" if target == "msdos" else "Q\n")

    def test_brickwright_real_cpm_boot_load_and_warm_boot(self):
        for target in (target for target in TARGETS if target != "msdos"):
            with self.subTest(target=target):
                self.assertIn("BW_BOARD_ROOT", os.environ, "CP/M qualification requires the pinned Brickwright machine")
                code = (ROOT / "examples/brickwright/embedded-console.cow").read_text()
                output, _ = self.compile(target, code)
                process = subprocess.run(["node", str(ROOT / "tests/brickwright-retro/run-cpm.mjs"), str(output)],
                                         cwd=ROOT, capture_output=True, text=True, timeout=45)
                self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
                observed = json.loads(process.stdout)
                self.assertIn("Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n", observed["output"])
                self.assertTrue(observed["output"].endswith("A>"), observed)
                self.assertGreater(observed["bootSteps"], 0)
                self.assertGreater(observed["runSteps"], 0)

    def test_upstream_arithmetic_pointers_initialisers_and_allocator(self):
        for target in TARGETS:
            for fixture in ("arrayinitialisers", "recordinitialisers", "pointers", "nested-calls",
                            "divrem-32bit-s", "mul-32bit-u", "shifts-32bit", "malloc"):
                with self.subTest(target=target, fixture=fixture):
                    output, _ = self.compile(target, (ROOT / "tests" / (fixture + ".test.cow")).read_text())
                    self.assertEqual(self.execute(target, output), (ROOT / "tests" / (fixture + ".good")).read_text())

    def test_os_exit_semantics(self):
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, PREFIX + 'bw_print_text("before error"); ExitWithError(); bw_print_text("unreachable");')
                # CP/M's existing runtime returns by warm boot and does not
                # expose DOS's process status convention.
                self.assertEqual(self.execute(target, output, status=1 if target == "msdos" else 0), "before error\n")

    def test_source_local_and_explicit_includes_with_spaces(self):
        include = self.work / "extra headers"
        include.mkdir()
        (include / "value.coh").write_text("const VALUE := 42;\n")
        (self.work / "local.coh").write_text('include "value.coh";\n')
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, PREFIX + 'include "local.coh"; bw_print_number(VALUE);', "-I", include)
                self.assertEqual(self.execute(target, output), "42\n")

    def test_assembly_output_and_image_validation(self):
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, PREFIX + 'bw_print_text("image check");')
                data = output.read_bytes()
                assembly, _ = self.compile(target, PREFIX + 'bw_print_text("image check");', "--emit", "asm")
                text = assembly.read_text()
                if target == "msdos":
                    self.assertIn("cpu 8086", text)
                    self.assertEqual(RETRO.validate_mz(data)["stackBytes"], 128)
                    corruptions = [(0, 0), (2, 512), (4, 0), (8, 0xffff), (20, 0xffff),
                                   (24, 0xffff), (26, 1), (16, 0)]
                    for offset, value in corruptions:
                        with self.subTest(offset=offset):
                            invalid = bytearray(data)
                            struct.pack_into("<H", invalid, offset, value)
                            with self.assertRaises(ValueError):
                                RETRO.validate_mz(invalid)
                    with self.assertRaises(ValueError):
                        RETRO.validate_mz(data[:-1])
                    relocations = struct.unpack_from("<H", data, 6)[0]
                    self.assertGreater(relocations, 0)
                    invalid = bytearray(data)
                    reloc_start = struct.unpack_from("<H", data, 24)[0]
                    struct.pack_into("<HH", invalid, reloc_start, 0xffff, 0xffff)
                    with self.assertRaises(ValueError):
                        RETRO.validate_mz(invalid)
                else:
                    self.assertIn("org 100h", text)
                    info = RETRO.validate_cpm(data, text)
                    self.assertEqual(info["entryAddress"], 0x100)
                    for invalid in (b"", data[:-1], b"\0" + data[1:], data + bytes(65536)):
                        with self.assertRaises(ValueError):
                            RETRO.validate_cpm(invalid, text)
                    with self.assertRaises(ValueError):
                        RETRO.validate_cpm(data, text, info["workspaceEnd"])

    def test_errors_preserve_previously_published_output(self):
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, PREFIX + 'bw_print_text("retained");')
                original = output.read_bytes()
                for code in (PREFIX + 'bw_canvas_clear(0);', PREFIX + 'this is invalid Cowgol;',
                             PREFIX + '@asm "not_an_instruction 1, 2, 3";'):
                    with self.subTest(code=code):
                        output, process = self.compile(target, code, success=False)
                        self.assertTrue(process.stderr)
                        self.assertEqual(output.read_bytes(), original)
                if target == "msdos":
                    output, _ = self.compile(target, PREFIX, "--nasm", "false", success=False)
                    for code in ('@asm "times 65536 db 0";',
                                 'var huge: uint8[65535]; huge[0] := 1; print_i8(huge[0]);'):
                        with self.subTest(memory=code):
                            output, process = self.compile(target, PREFIX + code, success=False)
                            self.assertRegex(process.stderr, r"segment|65535|overflow")
                            self.assertEqual(output.read_bytes(), original)
                else:
                    output, process = self.compile(target, PREFIX + 'var huge: uint8[60000]; huge[0] := 1; print_i8(huge[0]);', success=False)
                    self.assertIn("transient program area", process.stderr)
                self.assertEqual(output.read_bytes(), original)
                self.assertEqual(self.execute(target, output), "retained\n")

    def test_invalid_target_and_tpa_are_rejected(self):
        for options in (("--target", "../outside"), ("--target", "cpm8080", "--tpa-end", "0x10000"),
                        ("--target", "msdos", "--tpa-end", "0x8000")):
            with self.subTest(options=options):
                process = subprocess.run([sys.executable, str(DRIVER), *options, "--build-only"],
                                         cwd=self.work, capture_output=True, text=True, timeout=10)
                self.assertNotEqual(process.returncode, 0)
        self.assertFalse(any(self.work.iterdir()))


if __name__ == "__main__":
    unittest.main()
