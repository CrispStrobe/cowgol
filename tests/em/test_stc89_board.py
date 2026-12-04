"""Execute the optional Brickwright board API on the ACK STC89C52RC model."""
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[2]
RUNNER = os.environ.get("COWGOL_TEST_STC89_RUNNER")


@unittest.skipUnless(RUNNER, "requires the STC89 board execution gate")
class BoardServiceTests(unittest.TestCase):
    def setUp(self):
        directory = tempfile.TemporaryDirectory(prefix="cowgol stc89 board ")
        self.addCleanup(directory.cleanup)
        self.directory = Path(directory.name)
        self.image = self.directory / "firmware.ihx"

    def build(self, source, *options):
        result = subprocess.run(
            [sys.executable, ROOT / "scripts/build-em.py", "--model", "em22",
             "--target", "stc89", "--bindir", os.environ.get("COWGOL_TEST_BINDIR", ROOT / "bin"),
             "--ack", os.environ["COWGOL_TEST_ACK"], *options, "-o", self.image, source],
            cwd=self.directory, capture_output=True, timeout=90)
        self.assertEqual(result.returncode, 0, result.stderr.decode(errors="replace"))

    def source(self, body):
        source = self.directory / "program.cow"
        source.write_text('include "cowgol.coh";\ninclude "brickwright.coh";\n' + body + '\n')
        return source

    def run_image(self, expected_uart):
        pins = self.directory / "pins.log"
        result = subprocess.run(
            [RUNNER, "-p", "2", "-n", "10000000", "-w", pins, self.image],
            cwd=self.directory, stdin=subprocess.DEVNULL, capture_output=True, timeout=25)
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertEqual(result.stderr, b"")
        self.assertEqual(result.stdout, expected_uart)
        return [(int(cycle), pin, int(level), int(mode))
                for cycle, pin, level, mode in (line.split() for line in pins.read_text().splitlines())]

    def test_catalog_uart_and_pin_transitions(self):
        catalog = ROOT / "examples/brickwright/stc89c52rc.cow"
        for options in ((), ("-O",)):
            with self.subTest(options=options):
                self.build(catalog, *options)
                pins = self.run_image(b"Cowgol on STC89C52RC\n1\n42\n\x00")
                self.assertEqual([event[1:] for event in pins], [("P1.0", 0, 0), ("P1.0", 1, 0)])

    def test_all_quasi_bidirectional_pins_and_readback(self):
        self.build(ROOT / "tests/em/fixtures/stc89-gpio.cow")
        pins = self.run_image(b"\x00")
        self.assertEqual([event[1:] for event in pins],
                         [(f"P1.{bit}", level, 0) for bit in range(8) for level in (0, 1, 0, 1)])

    def test_numeric_limits(self):
        self.build(self.source('bw_print_number(-2147483648); bw_print_number(0); '
                               'bw_print_number(2147483647);'))
        self.assertEqual(self.run_image(b"-2147483648\n0\n2147483647\n\x00"), [])

    def test_invalid_arguments_exit_with_board_status(self):
        for call in ("bw_pin_mode(0, 2)", "bw_digital_write(8, 1)", "bw_digital_toggle(-1)",
                     "bw_print_number(bw_digital_read(65536))", "bw_delay(-1)"):
            with self.subTest(call=call):
                self.build(self.source("print_char(33); " + call + "; print_char(63);"))
                self.assertEqual(self.run_image(b"!\x04"), [])

    def test_timer0_delay_in_machine_cycles(self):
        spans = []
        for duration in (0, 2, 5):
            self.build(self.source(f"bw_digital_write(0, 0); bw_delay({duration}); "
                                   "bw_digital_write(0, 1);"))
            pins = self.run_image(b"\x00")
            self.assertEqual([event[1:] for event in pins], [("P1.0", 0, 0), ("P1.0", 1, 0)])
            spans.append(pins[1][0] - pins[0][0])
        # The runner reports port callbacks in blocks of 64 cycles. Compare
        # equal wrappers for different delays to remove call and GPIO overhead.
        for delta, milliseconds in ((spans[1] - spans[0], 2), (spans[2] - spans[1], 3)):
            self.assertGreaterEqual(delta, 922 * milliseconds - 128)


if __name__ == "__main__":
    unittest.main()
