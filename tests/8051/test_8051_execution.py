"""Compile Cowgol with SDCC and execute the 8052 ISA/UART in independent s51.

Ubuntu 24.04 CI installs sdcc and sdcc-ucsim. SDCC and S51 can override paths.
Set COWGOL_REQUIRE_8051=1 to make a missing cross-tool an error, not a skip.
The simulator qualifies core/serial/timers/GPIO semantics, not STC silicon/ISP.
"""
import hashlib
import json
import os
from pathlib import Path
import re
import shlex
import shutil
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[2]
CC = shlex.split(os.environ.get("SDCC", "sdcc"))
SIM = shlex.split(os.environ.get("S51", "s51"))
AVAILABLE = CC and SIM and shutil.which(CC[0]) and shutil.which(SIM[0])
if os.environ.get("COWGOL_REQUIRE_8051") == "1" and not AVAILABLE:
    raise RuntimeError("8051 qualification requires both SDCC and s51")


@unittest.skipUnless(AVAILABLE, "requires SDCC and s51 (sdcc-ucsim)")
class STC89ExecutionTests(unittest.TestCase):
    def setUp(self):
        self.directory = tempfile.TemporaryDirectory(prefix="cowgol 8051 ")
        self.addCleanup(self.directory.cleanup)
        self.work = Path(self.directory.name)
        self.output = self.work / "firmware"

    def compile(self, body, success=True):
        source = self.work / "source.cow"
        source.write_text(body)
        process = subprocess.run([sys.executable, str(ROOT / "scripts/compile-8051.py"),
                                  str(source), "--profile", "stc89c52rc", "--cc", shlex.join(CC),
                                  "-o", str(self.output)], text=True, capture_output=True, timeout=90)
        if not success:
            self.assertNotEqual(process.returncode, 0, process.stdout + process.stderr)
            return process
        self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
        self.board = json.loads((self.output / "board.json").read_text())
        for entry in self.board["files"]:
            data = (self.output / entry["path"]).read_bytes()
            self.assertEqual(len(data), entry["size"])
            self.assertEqual(hashlib.sha256(data).hexdigest(), entry["sha256"])
        self.assertLessEqual(self.board["memory"]["xram"]["end"], 255)
        self.assertLess(self.board["image"]["highestAddress"], 8192)
        return process

    def execute(self, body, before="", after="", serial_input=None):
        self.compile(body)
        map_text = (self.output / "program.map").read_text()
        stop = int(re.search(r"^C:\s*([0-9A-F]+)\s+_cowgol_mcs51_stopped\b", map_text, re.M)[1], 16)
        status = int(re.search(r"^\s*([0-9A-F]+)\s+_cowgol_mcs51_status\b", map_text, re.M)[1], 16)
        serial = self.work / "serial.out"
        serial_options = f"out={serial}"
        if serial_input is not None:
            infile = self.work / "serial.in"
            infile.write_text(serial_input)
            serial_options += f",in={infile}"
        commands = (before + f"\nbreak 0x{stop:x}\nrun\n"
                    + f"dump iram 0x{status:x} 0x{status:x}\n"
                    + "info hw port[1]\n" + after + "\nquit\n")
        result = subprocess.run(SIM + ["-t", "C52", "-X", "11059200", "-S", serial_options,
                                       "-c", "-", str(self.output / "program.ihx")],
                                input=commands, text=True, capture_output=True, timeout=15)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertIn(f"Stop at 0x{stop:06x}", result.stdout)
        observed = re.search(rf"^0x{status:02x}\s+([0-9a-fA-F]{{2}})\b", result.stdout, re.M)
        self.assertIsNotNone(observed, result.stdout)
        ticks = int(re.search(r"Simulated (\d+) ticks", result.stdout)[1])
        return {"status": int(observed[1], 16), "serial": serial.read_text(),
                "ticks": ticks, "trace": result.stdout}

    def test_canonical_board_example_and_firmware_hashes(self):
        result = self.execute((ROOT / "examples/brickwright/stc89c52rc.cow").read_text())
        self.assertEqual((result["status"], result["serial"]), (0, "Cowgol on STC89C52RC\n1\n42\n"))
        self.assertEqual(self.board["pointerBytes"], 3)
        self.assertEqual(self.board["numericABI"], "cgen-64")
        self.assertEqual(self.board["memory"]["stack"]["reserved"], 128)

    def test_empty_program_has_a_linkable_workspace(self):
        # No include or globals: the C backend must emit valid storage even
        # when the Cowgol linker has no live workspace to allocate.
        result = self.execute("")
        self.assertEqual((result["status"], result["serial"]), (0, ""))

    def test_empty_initializers_keep_zero_size_and_neighboring_data(self):
        cases = (
            "var empty: uint8[] := {};",
            "var empty: [uint8][] := {};",
            "record Empty is end record; var empty: Empty := {};",
        )
        for declaration in cases:
            with self.subTest(declaration=declaration):
                result = self.execute('''include "cowgol.coh";
var leading: uint16[] := {0x1234};
''' + declaration + '''
var following: uint16[] := {0x0123, 0xabcd};
if @bytesof empty != 0 then ExitWithError(); end if;
if leading[0] != 0x1234 then ExitWithError(); end if;
if following[0] != 0x0123 then ExitWithError(); end if;
if following[1] != 0xabcd then ExitWithError(); end if;
print("empty initializers"); print_nl();
''')
                self.assertEqual((result["status"], result["serial"]),
                                 (0, "empty initializers\n"))

    def test_code_pointers_in_initialized_records_and_mutable_arrays(self):
        result = self.execute('''include "cowgol.coh"; include "brickwright.coh";
record Message is
    value: uint16;
    text: [uint8];
end record;
var message: Message := {513, "tagged pointer"};
sub Pass(text: [uint8]): (result: [uint8]) is
    var saved := text;
    bw_print_number(17);
    result := saved;
end sub;
bw_print_text(Pass(message.text));
message.value := message.value + 1;
bw_print_number(message.value as int32);
''')
        self.assertEqual((result["status"], result["serial"]), (0, "17\ntagged pointer\n514\n"))

    def test_allocator_preserves_64bit_lengths_and_zeroes_reused_memory(self):
        result = self.execute('''include "cowgol.coh"; include "malloc.coh"; include "brickwright.coh";
var wide: uint64 := 1;
wide := wide << 40;
if wide == 0 then ExitWithError(); end if;
if RawAlloc(wide + 8) != nil then ExitWithError(); end if;
var block := Alloc(32);
[block+31] := 99;
if RawAlloc(1) != nil then ExitWithError(); end if;
Free(block);
var again := Alloc(32);
if again != block then ExitWithError(); end if;
if [again+31] != 0 then ExitWithError(); end if;
Free(again);
bw_print_text("bounded 64-bit allocation");
''', before="fill iram 0 255 0xa5\nfill xram 0 255 0x5a")
        self.assertEqual((result["status"], result["serial"]), (0, "bounded 64-bit allocation\n"))

    def test_case_boundary_labels_and_static_selectors(self):
        result = self.execute((ROOT / "tests/case-boundaries.test.cow").read_text())
        self.assertEqual((result["status"], result["serial"]),
                         (0, (ROOT / "tests/case-boundaries.good").read_text()))

    def test_signed_32bit_console_extremes(self):
        result = self.execute('''include "cowgol.coh"; include "brickwright.coh";
bw_print_number(-2147483648); bw_print_number(2147483647);
''')
        self.assertEqual((result["status"], result["serial"]), (0, "-2147483648\n2147483647\n"))

    def test_uart_receives_and_transmits_through_real_serial_registers(self):
        result = self.execute('''include "cowgol.coh";
print_char('>'); print_char(get_char()); print_nl();
''', serial_input="Z")
        self.assertEqual((result["status"], result["serial"]), (0, ">Z\n"))

    def test_nested_calls_preserve_live_intermediate_values(self):
        result = self.execute('''include "cowgol.coh"; include "brickwright.coh";
sub Child(value: uint16): (result: uint16) is
    result := value * 7;
end sub;
sub Parent(value: uint16): (result: uint16) is
    result := Child(value) + Child(value + 1);
end sub;
bw_print_number((Parent(3) + Parent(8)) as int32);
''')
        self.assertEqual((result["status"], result["serial"]), (0, "168\n"))

    def test_initialized_function_pointer_array_calls_correct_subroutine(self):
        result = self.execute('''include "cowgol.coh"; include "brickwright.coh";
interface Operation(value: uint16): (result: uint16);
sub First implements Operation is result := value + 1; end sub;
sub Second implements Operation is result := value + 7; end sub;
var operations: Operation[] := {First, Second};
bw_print_number(((operations[0])(35) + (operations[1])(35)) as int32);
''')
        self.assertEqual((result["status"], result["serial"]), (0, "78\n"))

    def test_p1_toggle_reads_latch_when_external_pin_is_low(self):
        result = self.execute('''include "cowgol.coh"; include "brickwright.coh";
bw_pin_mode(0, 0); bw_print_number(bw_digital_read(0));
bw_digital_toggle(0);
''', before="set hw port[1] 0xfe")
        self.assertEqual((result["status"], result["serial"]), (0, "0\n"))
        self.assertRegex(result["trace"], r"(?m)^P1\s+11111110\s+0xfe")

    def test_blocking_delay_advances_real_timer_cycles(self):
        results = []
        for delay in (0, 7):
            result = self.execute('include "cowgol.coh"; include "brickwright.coh"; '
                                  f'bw_delay({delay});')
            self.assertEqual(result["status"], 0)
            results.append(result["ticks"])
        elapsed = results[1] - results[0]
        self.assertGreaterEqual(elapsed, 7 * 11059.2)
        self.assertLess(elapsed, 7 * 13000)

    def test_bad_gpio_negative_delay_and_allocation_exhaustion_halt(self):
        for body, status in (("bw_pin_mode(8, 1);", 4), ("bw_pin_mode(0, 2);", 4),
                             ("bw_delay(-1);", 4), ("var block := Alloc(33);", 1)):
            with self.subTest(body=body):
                result = self.execute('include "cowgol.coh"; include "brickwright.coh"; '
                                      'include "malloc.coh"; ' + body + 'bw_print_text("unexpected");')
                self.assertEqual((result["status"], result["serial"]), (status, ""))

    def test_real_xram_and_flash_overflows_preserve_previous_artifacts(self):
        self.compile('include "cowgol.coh"; print("valid");')
        previous = {p.name: p.read_bytes() for p in self.output.iterdir()}
        for body, message in (
            ('var big: uint8[256]; MemSet(&big[0], 1, 256); print_char(big[0]);', "RAM"),
            (''.join('print("' + str(i) + 'X' * 120 + '");\n' for i in range(70)), "ROM"),
            ('include "brickwright.coh"; bw_millis();', "bw_millis"),
        ):
            with self.subTest(message=message):
                failed = self.compile('include "cowgol.coh"; ' + body, success=False)
                self.assertIn(message.lower(), failed.stderr.lower())
                self.assertEqual({p.name: p.read_bytes() for p in self.output.iterdir()}, previous)


if __name__ == "__main__":
    unittest.main()
