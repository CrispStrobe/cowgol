"""Real cgen -> avr-gcc -> ATmega328P and ATmega168P UART/GPIO execution.

Set AVR_GCC to avr-gcc (defaults to PATH) and AVR8JS_ROOT to the installed
avr8js package. CI installs avr8js@0.21.1 as an independent execution oracle.
"""
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
GCC = os.environ.get("AVR_GCC") or shutil.which("avr-gcc")
AVAILABLE = GCC and shutil.which(GCC) and os.environ.get("AVR8JS_ROOT") and shutil.which("node")
if os.environ.get("COWGOL_REQUIRE_PLATFORM_TESTS") == "1" and not AVAILABLE:
    raise RuntimeError("AVR qualification requires AVR_GCC, AVR8JS_ROOT and Node")


@unittest.skipUnless(AVAILABLE,
                     "requires AVR_GCC, AVR8JS_ROOT and Node")
class AVRTests(unittest.TestCase):
    profile = "arduino-uno"
    mcu = "atmega328p"
    flash_size = 32768
    flash_limit = 32256
    sram_size = 2048
    sram_start = 256
    stack_reserve = 512
    heap_size = 512
    static_end = 1792
    allocation_size = 400
    max_pin = 19
    led_mask = 32
    overflow_size = 1600

    def setUp(self):
        self.directory = tempfile.TemporaryDirectory(prefix="cowgol avr ")
        self.addCleanup(self.directory.cleanup)
        self.work = Path(self.directory.name)

    def compile(self, code, success=True, extra=()):
        source, output = self.work / "program.cow", self.work / "program.elf"
        source.write_text(code)
        provider = os.environ.get("COWGOL_TEST_AVR_CONSOLE")
        selection = ["--avr-console", provider] if provider and "--avr-console" not in extra else []
        process = subprocess.run([sys.executable, str(ROOT / "scripts/compile.py"), str(source),
                                  "--profile", self.profile, "--cc", GCC,
                                  "-I", str(ROOT), "-o", str(output), *selection, *map(str, extra)],
                                 capture_output=True, text=True, timeout=60)
        if not success:
            self.assertNotEqual(process.returncode, 0)
            return process
        self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
        tools = Path(GCC).resolve().parent
        hex_file = self.work / "program.hex"
        subprocess.run([str(tools / "avr-objcopy"), "-j", ".text", "-j", ".data", "-O", "ihex",
                        str(output), str(hex_file)], check=True, capture_output=True)
        symbols = subprocess.check_output([str(tools / "avr-objdump"), "-t", str(output)], text=True)
        values = {fields[-1]: int(fields[0], 16) for line in symbols.splitlines()
                  if len(fields := line.split()) >= 5 and len(fields[0]) == 8
                  and all(char in "0123456789abcdefABCDEF" for char in fields[0])}
        layout = {"flash_end": values["__data_load_end"],
                  "halted_addr": values["cowgol_avr_halted"] - 0x800000,
                  "status_addr": values["cowgol_avr_status"] - 0x800000,
                  "mcu": self.mcu, "flash_size": self.flash_size, "flash_limit": self.flash_limit,
                  "ram_end": self.sram_start + self.sram_size, "stack_start": self.static_end,
                  "stack_reserve": self.stack_reserve, "heap_size": self.heap_size}
        self.assertLessEqual(layout["flash_end"], self.flash_limit)
        self.assertLessEqual(values["__bss_end"] - 0x800000, self.static_end)
        self.assertEqual(values["__stack"], self.sram_start + self.sram_size - 1)
        layout_file = self.work / "layout.json"
        layout_file.write_text(json.dumps(layout))
        return hex_file, layout_file

    def observe(self, hex_file, layout_file, **options):
        result = subprocess.run(["node", str(ROOT / "tests/avr-run.mjs"), str(hex_file), str(layout_file),
                                 json.dumps(options)], capture_output=True, text=True, timeout=20, check=True)
        return json.loads(result.stdout)["runs"]

    def execute(self, code, **options):
        runs = self.observe(*self.compile(code), **options)
        for run in runs:
            self.assertTrue(run["stopped"], run)
            self.assertGreaterEqual(run["minSP"], self.static_end, "fixture exhausted the reserved C stack")
            self.assertTrue(run["flashUnchanged"])
            self.assertEqual((run["mcu"], run["flashSize"], run["sramSize"]),
                             (self.mcu, self.flash_size, self.sram_size))
            self.assertEqual(run["uart"], {"ubrr": 103, "ucsrb": 24, "ucsrc": 6})
        return runs

    def test_console_arrays_pointers_signed_limits_and_cold_reset(self):
        runs = self.execute((ROOT / "examples/brickwright/embedded-console.cow").read_text(), runs=2)
        for run in runs:
            self.assertEqual(run["status"], 0)
            self.assertEqual(run["text"],
                "Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n")
            cycles = [event["cycle"] for event in run["output"]]
            self.assertTrue(all(b - a >= 16640 for a, b in zip(cycles, cycles[1:])))

    def test_all_gpio_banks_pullups_and_output_latch_toggle(self):
        code = '''include "cowgol.coh"; include "brickwright.coh";
bw_pin_mode(2, 0); bw_print_number(bw_digital_read(2));
bw_pin_mode(7, 1); bw_digital_write(7, 1);
bw_pin_mode(8, 1); bw_digital_write(8, 1);
bw_pin_mode(13, 1); bw_digital_write(13, 1); bw_digital_toggle(13);
bw_pin_mode(14, 1); bw_digital_write(14, 1);
bw_pin_mode(19, 2); bw_print_number(bw_digital_read(19));
bw_digital_toggle(19); bw_pin_mode(19, 1); bw_print_number(bw_digital_read(19));
'''
        run = self.execute(code, pins={"2": True, "19": False})[0]
        self.assertEqual((run["status"], run["text"]), (0, "1\n0\n0\n"))
        self.assertEqual([(run["registers"][bank]["ddr"], run["registers"][bank]["port"])
                          for bank in ("B", "C", "D")], [(33, 1), (33, 1), (128, 128)])

    def test_serial_input_and_empty_argument_list(self):
        run = self.execute('include "cowgol.coh"; include "argv.coh";\n'
                           'ArgvInit(); if ArgvNext() != nil then ExitWithError(); end if;\n'
                           'print(">"); print_char(get_char()); print_nl();', input="Z")[0]
        self.assertEqual((run["status"], run["text"]), (0, ">Z\n"))

    def test_direct_usart_byte_input_and_output(self):
        image = self.compile('include "cowgol.coh"; print_char(get_char()); '
                             'print_char(get_char()); print_char(255);',
                             extra=("--avr-console", "usart0"))
        for run in self.observe(*image, input="é", runs=2):
            self.assertTrue(run["stopped"])
            self.assertEqual(run["status"], 0)
            self.assertEqual([event["value"] for event in run["output"]], [0xc3, 0xa9, 0xff])

    def test_file_backed_c_extension_uses_all_three_streams(self):
        extension = self.work / "stream.c"
        extension.write_text('#include <stdio.h>\nvoid test_stream(void) {'
                             'int c = fgetc(stdin); fputs("FILE:", stdout); fputc(c, stderr); }\n')
        # Cover the untouched default in the normal suite and explicit FILE
        # selection when the surrounding suite uses the direct console.
        selection = ("--avr-console", "stdio") if os.environ.get("COWGOL_TEST_AVR_CONSOLE") else ()
        image = self.compile('include "cowgol.coh"; '
                             '@asm "extern void test_stream(void); test_stream();"; print_nl();',
                             extra=(*selection, "--host-source", extension))
        for run in self.observe(*image, input="Q", runs=2):
            self.assertTrue(run["stopped"])
            self.assertEqual((run["status"], run["text"]), (0, "FILE:Q\n"))

    def test_blocking_delays_hold_gpio_for_real_cpu_cycles(self):
        run = self.execute('''include "cowgol.coh"; include "brickwright.coh";
bw_pin_mode(13, 1);
bw_digital_write(13, 1); bw_delay(0);
bw_digital_write(13, 0); bw_delay(1);
bw_digital_write(13, 1); bw_delay(7);
bw_digital_write(13, 0);
bw_print_text("blink waits complete");
''')[0]
        self.assertEqual((run["status"], run["text"]), (0, "blink waits complete\n"))
        edges = [event for event in run["gpio"] if event["bank"] == "B"
                 and event["ddr"] & self.led_mask
                 and (event["value"] ^ event["previous"]) & self.led_mask]
        self.assertEqual([event["value"] & self.led_mask for event in edges],
                         [self.led_mask, 0, self.led_mask, 0])
        for milliseconds, before, after in zip((0, 1, 7), edges, edges[1:]):
            # At 16 MHz each requested millisecond must consume 16000
            # actual guest CPU cycles. Bound loop/call overhead separately.
            cycles = after["cycle"] - before["cycle"]
            self.assertGreaterEqual(cycles, milliseconds * 16000)
            self.assertLess(cycles, milliseconds * 16050 + 1000)

    def test_large_delay_does_not_truncate_to_avr_16_bit_int(self):
        image = self.compile('''include "cowgol.coh"; include "brickwright.coh";
bw_pin_mode(13, 1); bw_digital_write(13, 1);
bw_delay(65536); bw_digital_write(13, 0);
''')
        run = self.observe(*image, maxCycles=160000)[0]
        self.assertFalse(run["stopped"])
        self.assertEqual(run["text"], "")
        self.assertEqual(run["registers"]["B"]["port"] & self.led_mask, self.led_mask)
        self.assertEqual(run["registers"]["B"]["ddr"] & self.led_mask, self.led_mask)
        self.assertGreaterEqual(run["minSP"], self.static_end)
        self.assertTrue(run["flashUnchanged"])

    def test_negative_delays_stop_before_following_gpio(self):
        for milliseconds in (-1, -2147483648):
            with self.subTest(milliseconds=milliseconds):
                run = self.execute('include "cowgol.coh"; include "brickwright.coh";\n'
                                   'bw_pin_mode(13, 1);\n'
                                   f'bw_delay({milliseconds}); bw_digital_write(13, 1);')[0]
                self.assertEqual(run["status"], 1)
                self.assertIn("delay requires nonnegative milliseconds", run["text"])
                self.assertEqual(run["registers"]["B"]["port"] & self.led_mask, 0)

    def test_allocator_is_bounded_and_reuses_freed_storage(self):
        code = '''include "cowgol.coh"; include "malloc.coh"; include "brickwright.coh";
var block := Alloc(400); [block] := 42; bw_print_number([block] as int32);
Free(block); var again := Alloc(400);
if again != block then ExitWithError(); end if;
if [again] != 0 then ExitWithError(); end if;
if RawAlloc(400) != nil then ExitWithError(); end if;
Free(again);
if RawAlloc(65544) != nil then ExitWithError(); end if;
if RawAlloc(512) != nil then ExitWithError(); end if;
bw_print_text("bounded allocation");
'''
        code = code.replace("400", str(self.allocation_size)).replace("512", str(self.heap_size))
        run = self.execute(code)[0]
        self.assertEqual((run["status"], run["text"]), (0, "42\nbounded allocation\n"))

    def test_invalid_gpio_and_exhausted_heap_stop_explicitly(self):
        for body, diagnostic in (
            ('include "brickwright.coh"; bw_pin_mode(0, 1);', "reserved for serial"),
            (f'include "brickwright.coh"; bw_digital_write({self.max_pin + 1}, 1);',
             f"pin 2..{self.max_pin}"),
            ('include "brickwright.coh"; bw_pin_mode(2, 3);', "pin mode"),
            (f'include "malloc.coh"; var p := Alloc({self.heap_size + 1});', "Out of memory"),
        ):
            with self.subTest(body=body):
                run = self.execute('include "cowgol.coh"; ' + body)[0]
                self.assertEqual(run["status"], 1)
                self.assertIn(diagnostic, run["text"])

    def test_missing_peripherals_and_static_ram_overflow_refuse_and_preserve_output(self):
        output = self.work / "program.elf"
        output.write_bytes(b"earlier executable")
        for body, diagnostic in (
            ('include "brickwright.coh"; bw_print_number(bw_millis());', "cowgol_bw_millis"),
            ('include "brickwright.coh"; var value := bw_analog_read(14); bw_print_number(value);', "cowgol_bw_analog_read"),
            ('include "brickwright.coh"; bw_canvas_clear(0);', "cowgol_bw_canvas_clear"),
            (f'var large: uint8[{self.overflow_size}]; '
             'MemSet(&large[0], 1, @bytesof large); print_i8(large[0]);', "data"),
        ):
            with self.subTest(body=body):
                process = self.compile('include "cowgol.coh"; ' + body, success=False)
                self.assertIn(diagnostic, process.stderr)
                self.assertEqual(output.read_bytes(), b"earlier executable")

    def upstream_fixture(self, name):
        source = (ROOT / "tests" / f"{name}.test.cow").read_text()
        expected = (ROOT / "tests" / f"{name}.good").read_text()
        if self.mcu == "atmega168p" and name == "divrem-32bit-s":
            # Keep every arithmetic expression and branch, but shorten its
            # diagnostic label to fit the real 512-byte static budget. Match
            # each original label exactly once so fixture changes cannot
            # silently remove coverage or alter the expected output order.
            compact = []
            for index, line in enumerate(expected.splitlines(), 1):
                self.assertTrue(line.endswith(": yes"), line)
                label = line[:-len(": yes")]
                literal = f'print("{label}")'
                self.assertEqual(source.count(literal), 1, label)
                source = source.replace(literal, f'print("{index}")', 1)
                compact.append(f"{index}: yes\n")
            expected = "".join(compact)
        return source, expected

    def test_upstream_arithmetic_records_and_pointer_fixtures(self):
        for name in ("case-boundaries", "arrayinitialisers", "recordinitialisers", "pointers", "nested-calls",
                     "divrem-32bit-s", "mul-32bit-u", "shifts-32bit", "malloc"):
            with self.subTest(name=name):
                source, expected = self.upstream_fixture(name)
                if self.mcu == "atmega168p" and name in ("recordinitialisers", "pointers", "shifts-32bit"):
                    # Their static arrays/diagnostic strings exceed this
                    # MCU's 512-byte static budget. Assert the real refusal;
                    # compact semantic cases are executed below.
                    refused = self.compile(source, success=False)
                    self.assertIn("data", refused.stderr)
                    continue
                # UART0 uses normal-speed UBRR=103 and 8N1: each byte needs
                # 16 * (103 + 1) * 10 CPU cycles on every qualified AVR.
                # Allow 100 ms at 16 MHz for computation/startup as well;
                # shorter fixtures retain the ordinary 16-million-cycle limit.
                max_cycles = max(16_000_000,
                                 len(expected.encode("utf-8")) * 16 * (103 + 1) * 10
                                 + 1_600_000)
                run = self.execute(source, maxCycles=max_cycles)[0]
                if self.mcu == "atmega168p" and name == "malloc":
                    # This upstream fixture needs simultaneous 100+150-byte
                    # allocations, beyond the deliberately smaller arena.
                    self.assertEqual(run["status"], 1)
                    self.assertIn("Out of memory", run["text"])
                else:
                    self.assertEqual(run["status"], 0)
                    self.assertEqual(run["text"], expected)


class ATmega168PTests(AVRTests):
    """Repeat the complete execution contract with the actual smaller MCU."""
    profile = "atmega168p"
    mcu = "atmega168p"
    flash_size = flash_limit = 16384
    sram_size = 1024
    heap_size = 128
    static_end = 768
    allocation_size = 64

    def test_compact_records_pointers_and_signed_shifts_execute(self):
        source = '''include "cowgol.coh"; include "brickwright.coh";
record Pair is
    value: int32;
    bytes: uint8[4];
end record;
var item: Pair := {21, {1, 2, 3, 4}};
var pointer := &item;
pointer.value := pointer.value + (pointer.bytes[2] as int32);
bw_print_number(item.value);
var signed: int32 := -2147483648;
var shift: uint8 := 2;
bw_print_number(signed >> shift);
var unsigned: uint32 := 0x80000000;
bw_print_number((unsigned >> shift) as int32);
'''
        for run in self.execute(source, runs=2):
            self.assertEqual((run["status"], run["text"]), (0, "24\n-536870912\n536870912\n"))

    def test_small_chip_does_not_borrow_uno_memory_or_bootloader(self):
        # This workspace fits on the Uno but must fail at 1 KiB SRAM.
        process = self.compile('include "cowgol.coh"; var large: uint8[512]; '
                               'MemSet(&large[0], 1, @bytesof large); print_i8(large[0]);',
                               success=False)
        self.assertIn("data", process.stderr)


if __name__ == "__main__":
    unittest.main()
