"""Execute Mega 2560 memory, header GPIO, far code and bootloader contracts."""
import subprocess

import test_avr as avr_tests


class ArduinoMegaTests(avr_tests.AVRTests):
    profile = "arduino-mega"
    mcu = "atmega2560"
    flash_size = 262144
    flash_limit = 253952
    sram_size = 8192
    sram_start = 512
    stack_reserve = 1024
    heap_size = 1024
    static_end = 7680
    allocation_size = 800
    max_pin = 69
    led_mask = 128
    overflow_size = 7168

    def execute(self, code, **options):
        runs = super().execute(code, **options)
        for run in runs:
            self.assertTrue(run["pc22Bits"], "Mega calls must push three-byte return addresses")
        return runs

    def test_all_gpio_banks_pullups_and_output_latch_toggle(self):
        # Header facts from ArduinoCore-avr 1.8.6, independent of the C port's
        # range expressions. Every mapped pin must produce its own edge.
        pins = ("E4 E5 G5 E3 H3 H4 H5 H6 B4 B5 B6 B7 J1 J0 H1 H0 "
                "D3 D2 D1 D0 A0 A1 A2 A3 A4 A5 A6 A7 C7 C6 C5 C4 C3 C2 C1 C0 "
                "D7 G2 G1 G0 L7 L6 L5 L4 L3 L2 L1 L0 B3 B2 B1 B0 "
                "F0 F1 F2 F3 F4 F5 F6 F7 K0 K1 K2 K3 K4 K5 K6 K7").split()
        code = 'include "cowgol.coh"; include "brickwright.coh";\n'
        for pin in range(2, 70):
            code += (f"bw_pin_mode({pin}, 1); bw_digital_write({pin}, 1); "
                     f"bw_digital_toggle({pin});\n")
        code += 'bw_print_text("all Mega header pins");\n'
        run = self.execute(code)[0]
        self.assertEqual((run["status"], run["text"]), (0, "all Mega header pins\n"))
        edges = [(event["bank"], event["value"] ^ event["previous"], event["value"])
                 for event in run["gpio"] if event["value"] != event["previous"]]
        expected = []
        for bank_bit in pins:
            bank, mask = bank_bit[0], 1 << int(bank_bit[1])
            expected.extend([(bank, mask, mask), (bank, mask, 0)])
        self.assertEqual(edges, expected)
        self.assertEqual(set(run["registers"]), set("ABCDEFGHJKL"))
        self.assertTrue(all(register["port"] == 0 for register in run["registers"].values()))

    def test_extended_bank_inputs_pullups_and_latch_are_distinct(self):
        code = '''include "cowgol.coh"; include "brickwright.coh";
bw_pin_mode(6, 0); bw_print_number(bw_digital_read(6));
bw_pin_mode(14, 2); bw_print_number(bw_digital_read(14));
bw_pin_mode(69, 2); bw_print_number(bw_digital_read(69));
bw_digital_toggle(69); bw_pin_mode(69, 1); bw_print_number(bw_digital_read(69));
bw_pin_mode(49, 1); bw_digital_write(49, 1); bw_print_number(bw_digital_read(49));
'''
        # avr8js's raw peripheral models externally driven input levels;
        # inspect the pull-up latch separately from those measured PIN bits.
        run = self.execute(code, pins={"6": True, "14": True, "69": False})[0]
        self.assertEqual((run["status"], run["text"]), (0, "1\n1\n0\n0\n1\n"))
        self.assertEqual(run["registers"]["H"]["ddr"] & 8, 0)
        self.assertEqual(run["registers"]["J"]["ddr"] & 2, 0)
        self.assertEqual(run["registers"]["J"]["port"] & 2, 2)
        self.assertEqual((run["registers"]["K"]["ddr"], run["registers"]["K"]["port"]), (128, 0))
        self.assertEqual((run["registers"]["L"]["ddr"], run["registers"]["L"]["port"]), (1, 1))

    def test_extra_sram_is_real_and_keeps_the_stack_reservation(self):
        code = '''include "cowgol.coh"; include "brickwright.coh";
var buffer: uint8[5500];
MemSet(&buffer[0], 0x5a, @bytesof buffer);
bw_print_number(buffer[5499] as int32);
'''
        run = self.execute(code, runs=2)[0]
        self.assertEqual((run["status"], run["text"]), (0, "90\n"))
        self.assertGreaterEqual(run["minSP"], self.static_end)

    def padding(self, size):
        # A retained assembler section avoids AVR's 32767-byte C object limit.
        source = self.work / "flash padding.S"
        source.write_text(".section .text,\"ax\",@progbits\n"
                          ".global cowgol_mega_flash_probe\n"
                          "cowgol_mega_flash_probe:\n"
                          f".space {size}, 0\n")
        return ["--host-source", source, "--cflag=-Wl,--undefined=cowgol_mega_flash_probe"]

    def test_code_above_128_kib_executes_calls_and_returns(self):
        code = '''include "cowgol.coh"; include "brickwright.coh";
sub twice(value: int32): (answer: int32) is
    answer := value * 2;
end sub;
bw_print_number(twice(-1073741824));
bw_print_text("far Mega code");
'''
        image = self.compile(code, extra=self.padding(0x22000))
        run = self.observe(*image)[0]
        self.assertTrue(run["stopped"], run)
        self.assertEqual((run["status"], run["text"]), (0, "-2147483648\nfar Mega code\n"))
        self.assertGreater(run["maxPC"], 0x20000)
        self.assertTrue(run["pc22Bits"])
        self.assertTrue(run["flashUnchanged"])
        self.assertGreaterEqual(run["minSP"], self.static_end)

    def test_bootloader_flash_boundary_refuses_and_preserves_output(self):
        self.compile('include "cowgol.coh";')
        output = self.work / "program.elf"
        tools = avr_tests.Path(avr_tests.GCC).resolve().parent
        symbols = subprocess.check_output([str(tools / "avr-objdump"), "-t", str(output)], text=True)
        flash_end = next(int(line.split()[0], 16) for line in symbols.splitlines()
                         if line.split() and line.split()[-1] == "__data_load_end")
        previous = output.read_bytes()
        refused = self.compile('include "cowgol.coh";', success=False,
                               extra=self.padding(self.flash_limit - flash_end + 256))
        self.assertIn("text", refused.stderr)
        self.assertEqual(output.read_bytes(), previous)


if __name__ == "__main__":
    avr_tests.unittest.main()
