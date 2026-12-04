"""Real Cowgol 65C02 ROM compilation and Brickwright machine execution.

Requires the upstream build dependencies, 64tass, Node, and BW_BOARD_ROOT
pointing at the bw-board revision pinned by .github/workflows/brickwright.yml.
"""
import json
import re
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
DRIVER = ROOT / "scripts/compile-eater6502.py"
AVAILABLE = os.environ.get("BW_BOARD_ROOT") and shutil.which("64tass") and shutil.which("node")
COMPARE_CA65 = os.environ.get("COWGOL_EATER_COMPARE_CA65") == "1"
if COMPARE_CA65 and not all(shutil.which(tool) for tool in ("64tass", "ca65", "ld65")):
    raise RuntimeError("Eater differential qualification requires 64tass, ca65 and ld65")
if os.environ.get("COWGOL_REQUIRE_PLATFORM_TESTS") == "1" and not AVAILABLE:
    raise RuntimeError("Eater qualification requires 64tass, Node and BW_BOARD_ROOT")


@unittest.skipUnless(AVAILABLE,
                     "requires 64tass, Node and BW_BOARD_ROOT")
class Eater6502Tests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        subprocess.run([sys.executable, str(DRIVER), "--build-only"], cwd=ROOT,
                       check=True, capture_output=True, text=True, timeout=240)

    def setUp(self):
        self.directory = tempfile.TemporaryDirectory(prefix="cowgol eater ")
        self.addCleanup(self.directory.cleanup)
        self.work = Path(self.directory.name)

    @staticmethod
    def labels(path):
        symbols = {}
        for line in path.read_text().splitlines():
            match = re.fullmatch(r"([^=\s]+)\s*=\s*(\$[0-9a-fA-F]+|[0-9]+)\s*", line)
            if not match or match[1] in symbols:
                raise ValueError(f"Invalid or duplicate Eater label: {line}")
            symbols[match[1]] = int(match[2].replace("$", "0x"), 0)
        return symbols

    def compile(self, code, success=True):
        source, output, labels = [self.work / f"main.{ext}" for ext in ("cow", "bin", "labels")]
        source.write_text(code)
        def build(image, names, *options):
            result = subprocess.run([sys.executable, str(DRIVER), str(source), "--no-build",
                                     "--labels", str(names), "-I", str(ROOT), "-o", str(image), *options],
                                    capture_output=True, text=True, timeout=30)
            self.assertEqual(result.returncode == 0, success, result.stdout + result.stderr)
            return result

        if COMPARE_CA65:
            oracle, oracle_labels = self.work / "64tass.bin", self.work / "64tass.labels"
            build(oracle, oracle_labels)
            result = build(output, labels, "--assembler-provider", "ca65")
            if success:
                self.assertEqual(len(output.read_bytes()), 32768)
                self.assertEqual(output.read_bytes(), oracle.read_bytes())
                self.assertEqual(self.labels(labels), self.labels(oracle_labels))
        else:
            result = build(output, labels)
        return output, labels, result

    def execute(self, output, **options):
        result = subprocess.run(["node", str(ROOT / "tests/eater6502-run.mjs"), str(output), json.dumps(options)],
                                capture_output=True, text=True, check=True, timeout=20)
        observed = json.loads(result.stdout)
        self.assertTrue(all(run["stopped"] for run in observed["runs"]), observed)
        self.assertEqual(observed["romWrites"], [], "the ROM backend must not patch code or store data in ROM")
        self.assertTrue(observed["romUnchanged"])
        return observed

    def test_reset_vectors_serial_console_and_signed_limits(self):
        output, labels, _ = self.compile('include "cowgol.coh"; include "brickwright.coh";\n'
            'bw_print_text("Eater Cowgol"); bw_print_number(-2147483648);\n'
            'bw_print_number(-1); bw_print_number(0); bw_print_number(2147483647);\n')
        data = output.read_bytes()
        self.assertEqual(len(data), 32768)
        self.assertEqual(int.from_bytes(data[-4:-2], "little"), 0x8000)
        self.assertEqual(data[-6:-4], data[-2:])
        self.assertRegex(labels.read_text(), r"eater_code_end\s*=")
        result = self.execute(output)
        self.assertEqual(result["runs"][0]["text"], "Eater Cowgol\n-2147483648\n-1\n0\n2147483647\n")
        self.assertEqual(result["runs"][0]["status"], 0)
        self.assertEqual(result["acia"], {"control": 0x1f, "command": 0x0b})
        times = [event["tMs"] for event in result["output"]]
        self.assertTrue(all(b - a >= 0.6 for a, b in zip(times, times[1:])))

    def test_mutable_initialised_arrays_nested_calls_and_reset_copy(self):
        output, _, _ = self.compile('include "cowgol.coh"; include "brickwright.coh";\n'
            'var values: int32[] := {10, 20, 30};\n'
            'sub add(a: int32, b: int32): (out: int32) is out := a + b; end sub;\n'
            'sub twice(a: int32): (out: int32) is out := add(a, a); end sub;\n'
            'values[1] := add(values[0], twice(values[1]));\n'
            'bw_print_number(values[1]); bw_print_number(values[2] / 3);\n')
        result = self.execute(output, runs=2)
        self.assertEqual([run["text"] for run in result["runs"]], ["50\n10\n", "50\n10\n"])
        self.assertTrue(all(run["status"] == 0 for run in result["runs"]))

    def test_via_digital_coordinates_and_shadow_latch_toggle(self):
        output, _, _ = self.compile('include "cowgol.coh"; include "brickwright.coh";\n'
            'bw_pin_mode(0, 1); bw_pin_mode(7, 1); bw_pin_mode(8, 1); bw_pin_mode(15, 1);\n'
            'bw_digital_write(0, 1); bw_digital_write(7, 1); bw_digital_write(8, 1); bw_digital_write(15, 1);\n'
            'bw_pin_mode(0, 0); bw_print_number(bw_digital_read(0));\n'
            'bw_digital_toggle(0); bw_pin_mode(0, 1); bw_print_number(bw_digital_read(0));\n'
            'bw_digital_toggle(15); bw_print_number(bw_digital_read(8));\n')
        result = self.execute(output, inA=0, inB=0)
        self.assertEqual(result["runs"][0]["text"], "0\n0\n1\n")
        self.assertEqual(result["via"], {"ora": 0x80, "orb": 0x01, "ddra": 0x81, "ddrb": 0x81})

    def test_upstream_initialisers_pointers_arithmetic_and_allocator(self):
        # The ROM backend changes static data and return addresses: compare
        # established upstream fixtures, including pointer-bearing initialisers.
        for name in ("case-boundaries", "arrayinitialisers", "recordinitialisers", "pointers", "nested-calls",
                     "divrem-32bit-s", "mul-32bit-u", "shifts-32bit", "malloc"):
            with self.subTest(name=name):
                output, _, _ = self.compile((ROOT / "tests" / f"{name}.test.cow").read_text())
                result = self.execute(output)
                self.assertEqual(result["runs"][0]["status"], 0)
                self.assertEqual(result["runs"][0]["text"], (ROOT / "tests" / f"{name}.good").read_text())

    def test_serial_input_and_empty_argv(self):
        output, _, _ = self.compile('include "cowgol.coh"; include "argv.coh";\n'
            'ArgvInit(); if ArgvNext() != nil then ExitWithError(); end if;\n'
            'print(">"); var c := get_char(); print_char(c); print_nl();\n')
        result = self.execute(output, input="Z")
        self.assertEqual(result["runs"][0]["text"], ">Z\n")
        self.assertEqual(result["runs"][0]["status"], 0)

    def test_interface_sentinels_in_mutable_function_tables(self):
        output, _, _ = self.compile('''include "cowgol.coh"; include "brickwright.coh";
interface Operation(value: uint16): (result: uint16);
sub Increment implements Operation is result := value + 7; end sub;
var operations: Operation[] := {Operation, Increment, Operation};
if operations[0] != Operation then ExitWithError(); end if;
if operations[1] == Operation then ExitWithError(); end if;
if operations[2] != Operation then ExitWithError(); end if;
bw_print_number((operations[1])(505) as int32);
operations[0] := Increment;
bw_print_number((operations[0])(1017) as int32);
''')
        result = self.execute(output, runs=2)
        self.assertEqual([run["text"] for run in result["runs"]], ["512\n1024\n"] * 2)
        self.assertTrue(all(run["status"] == 0 for run in result["runs"]))

    def test_indirect_16bit_multiply_divide_and_remainder(self):
        # Exercise both a stored pointer and a pointer returned on the operand
        # stack. High bytes must survive loads through A before the helper call.
        output, _, _ = self.compile('''include "cowgol.coh"; include "brickwright.coh";
var values: uint16[] := {0x1234, 0x0123};
sub Pick(index: uint8): (ptr: [uint16]) is ptr := &values[index]; end sub;
var ptr := &values[0];
bw_print_number((7 * [ptr]) as int32);
bw_print_number((32767 / [Pick(1)]) as int32);
bw_print_number((32767 % [Pick(1)]) as int32);
values[1] := 0x0101;
bw_print_number((32767 / [Pick(1)]) as int32);
bw_print_number((32767 % [Pick(1)]) as int32);
''')
        result = self.execute(output)
        self.assertEqual(result["runs"][0]["text"], "32620\n112\n175\n127\n128\n")
        self.assertEqual(result["runs"][0]["status"], 0)

    def test_parameter_transfer_boundaries(self):
        def parameters(count):
            return ', '.join(f'a{i}: int32' for i in range(count))
        prefix = 'include "cowgol.coh"; include "brickwright.coh";\n'
        code = prefix + 'sub many(' + parameters(32) + ') is\n'
        code += 'bw_print_number(a0); bw_print_number(a31); end sub;\n'
        code += 'many(' + ', '.join(str(i + 1) for i in range(32)) + ');\n'
        output, _, _ = self.compile(code)
        self.assertEqual(self.execute(output)["runs"][0]["text"], '1\n32\n')
        original = output.read_bytes()
        for signature in ('sub many(' + parameters(33) + ')',
                          'sub many(): (' + parameters(33) + ')'):
            with self.subTest(signature=signature):
                output, _, result = self.compile(prefix + signature + ' is end sub;', success=False)
                self.assertIn('arguments exceed 128 bytes', result.stderr)
                self.assertEqual(output.read_bytes(), original)

    def test_invalid_gpio_is_an_explicit_runtime_failure(self):
        for call in ("bw_pin_mode(0, 2);", "bw_digital_write(16, 1);", "bw_digital_toggle(-1);"):
            with self.subTest(call=call):
                output, _, _ = self.compile('include "cowgol.coh"; include "brickwright.coh";' + call)
                result = self.execute(output)
                self.assertEqual(result["runs"][0]["status"], 1)
                self.assertIn("EATER6502", result["runs"][0]["text"])

    @unittest.skipUnless(COMPARE_CA65, "requires the alternate Eater assembler")
    def test_branch_distances_and_cascading_promotion(self):
        # The second branch grows by three bytes, moving the first from +127
        # to +130. Keep an exact-boundary short BRA and a +128 long BRA too.
        lines = ["first_branch: bne edge", "bne distant", ".fill 125, $ea", "edge:",
                 ".fill 3, $ea", "distant:", "bra short_target", ".fill 127, $ea",
                 "short_target:", "bra long_target", ".fill 128, $ea", "long_target:"]
        code = 'include "cowgol.coh";\n' + '\n'.join(f'@asm "{line}";' for line in lines)
        output, labels, _ = self.compile(code)
        symbols = self.labels(labels)
        image = output.read_bytes()
        tail = symbols["short_target"] - 0x8000
        first = symbols["first_branch"] - 0x8000
        self.assertEqual(image[first:first+3], bytes((0xf0, 3, 0x4c)))
        self.assertEqual(image[tail-129:tail-127], bytes((0x80, 127)))
        self.assertEqual(image[tail:tail+3], bytes((0x4c,)) + symbols["long_target"].to_bytes(2, "little"))
        self.assertEqual(self.execute(output)["runs"][0]["status"], 0)

    @unittest.skipUnless(COMPARE_CA65, "requires the alternate Eater assembler")
    def test_failed_alternate_link_preserves_rom_and_labels(self):
        source = self.work / "main.cow"
        source.write_text('include "cowgol.coh"; print_nl();')
        output, labels = self.work / "main.bin", self.work / "main.labels"
        output.write_bytes(b"previous ROM")
        labels.write_text("previous labels")
        result = subprocess.run([sys.executable, str(DRIVER), str(source), "--no-build",
                                 "--assembler-provider", "ca65", "--ld65", str(self.work / "missing-ld65"),
                                 "--labels", str(labels), "-o", str(output)], capture_output=True, text=True)
        self.assertNotEqual(result.returncode, 0)
        self.assertIn("missing-ld65", result.stderr)
        self.assertEqual(output.read_bytes(), b"previous ROM")
        self.assertEqual(labels.read_text(), "previous labels")

    def test_workspace_and_initialised_data_overflow_are_refused(self):
        cases = (
            'var large: uint8[20000]; MemSet(&large[0], 1, @bytesof large);',
            'var large: uint8[4160000];',
            'var large: uint16[] := {' + ','.join(['1'] * 8200) + '}; print_i16(large[0]);',
            ''.join(f'var p{i}: [uint8] := nil;' for i in range(150))
                + ''.join(f'print_i16(p{i} as uint16);' for i in range(150)),
            '@asm \".fill 32768, 0\";',
        )
        for code in cases:
            with self.subTest(length=len(code)):
                output, _, result = self.compile('include "cowgol.coh";' + code, success=False)
                self.assertRegex(result.stderr, r"RAM|65535|zero page|vectors")
                self.assertFalse(output.exists())

    def test_unsupported_host_call_and_compile_error_preserve_output(self):
        existing = self.work / "main.bin"
        existing.write_bytes(b"previous valid ROM")
        output, _, result = self.compile('include "cowgol.coh"; include "brickwright.coh"; bw_canvas_clear(0);', success=False)
        self.assertIn("bw_canvas_clear", result.stderr)
        self.assertEqual(output.read_bytes(), b"previous valid ROM")


if __name__ == "__main__":
    unittest.main()
