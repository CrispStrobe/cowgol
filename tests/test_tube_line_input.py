#!/usr/bin/env python3
"""Exercise OSWORD 0 through the native Tube and the two Brickwright CPUs."""
# SPDX-License-Identifier: BSD-2-Clause
from pathlib import Path
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]


def reader(capacity=3, destination=0x0600):
    # Each call prints the returned carry, N/V/D/Z flags, count and three
    # bytes at $0600. A fourth call makes repeated EOF observable.
    call = bytes.fromhex(
        "a2 00 a0 05 a9 00"  # X/Y point at $0500; OSWORD reason 0
        " f8 2c 04 05 38"     # SED, BIT $0504, SEC: N, V, D, Z and C set
        " 20 f1 ff"           # JSR OSWORD
        " 08 68 29 cb d8"     # PHP, PLA, AND #$cb, CLD
        " 20 ee ff 98 20 ee ff"  # write masked flags, then Y
    )
    for address in (0x0600, 0x0601, 0x0602):
        call += bytes([0xad, address & 255, address >> 8, 0x20, 0xee, 0xff])
    program = (call * 4 + b'\x60').ljust(0x100, b'\x00')
    return program + bytes([destination & 255, destination >> 8, capacity, 0, 255])


class TubeLineInputTests(unittest.TestCase):
    def check_hosts(self, program, data, expected, *, error=None):
        with tempfile.TemporaryDirectory() as temporary:
            guest = Path(temporary) / "line.bin"
            guest.write_bytes(program)
            commands = {
                "lib6502": [ROOT / "bin/tubeemu", "-l", "0x400", "-e", "0x400", "-f", guest],
                "W65C02": ["node", ROOT / "scripts/run-bbc-tube.mjs", "--target", "bbct", guest],
                "NMOS6502": ["node", ROOT / "scripts/run-bbc-tube.mjs", "--target", "bbct6502", guest],
            }
            for host, command in commands.items():
                with self.subTest(host=host):
                    result = subprocess.run(command, input=data, capture_output=True, timeout=3)
                    self.assertEqual(result.returncode, int(error is not None), result.stderr)
                    self.assertEqual(result.stdout, bytes.fromhex(expected))
                    if error is None:
                        self.assertEqual(result.stderr, b"")
                    else:
                        self.assertIn(error, result.stderr)

    def test_binary_terminated_lines_and_repeated_eof(self):
        self.check_hosts(reader(), b"\x00\x80\n\r",
                         "ca 03 00 80 0d   ca 01 0d 80 0d   cb 00 0d 80 0d   cb 00 0d 80 0d")

    def test_truncation_then_partial_final_line(self):
        self.check_hosts(reader(), b"ABCD\r\xaa",
                         "ca 03 41 42 43   ca 02 aa 0d 43   cb 00 aa 0d 43   cb 00 aa 0d 43")

    def test_empty_input_and_zero_capacity(self):
        self.check_hosts(reader(), b"", "cb 00 55 55 55 " * 4)
        self.check_hosts(reader(capacity=0), b"X",
                         "ca 00 55 55 55   cb 00 55 55 55   cb 00 55 55 55   cb 00 55 55 55")

    def test_reject_line_buffer_crossing_guest_memory(self):
        self.check_hosts(reader(destination=0xffff), b"\r", "", error=b"OSWORD 0 line buffer")


if __name__ == "__main__":
    unittest.main()
