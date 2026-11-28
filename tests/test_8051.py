"""STC89 firmware format and failure-preservation checks; no cross tools needed."""
import importlib.util
from pathlib import Path
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("mcs51_driver", ROOT / "scripts/compile-8051.py")
DRIVER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(DRIVER)


def record(address, kind, data=b""):
    raw = bytes((len(data), address >> 8, address & 255, kind)) + data
    return ":" + (raw + bytes((-sum(raw) & 255,))).hex().upper()


class FirmwareFormatTests(unittest.TestCase):
    def test_realistic_reset_and_eof_are_required(self):
        valid = record(0, 0, b"\x02\x00\x30") + "\n" + record(0, 1)
        self.assertEqual(DRIVER.read_ihex(valid), {"loadedBytes": 3, "highestAddress": 2})
        for data in ("", record(0, 0, b"\x02\x00\x30"),
                     record(0, 0, b"\x00") + "\n" + record(0, 1)):
            with self.subTest(data=data), self.assertRaises(ValueError):
                DRIVER.read_ihex(data)

    def test_corrupt_overlapping_and_out_of_chip_hex_are_rejected(self):
        start = record(0, 0, b"\x02\x00\x30")
        end = record(0, 1)
        for middle in (start, record(8191, 0, b"\x00\x00"),
                       record(0, 4, b"\x00\x01"), ":0100030000FD",
                       ":0200030000FC", ":01000300GGFC"):
            with self.subTest(middle=middle), self.assertRaises(ValueError):
                DRIVER.read_ihex("\n".join((start, middle, end)))
        with self.assertRaises(ValueError):
            DRIVER.read_ihex("\n".join((start, end, start)))

    def test_memory_report_enforces_separate_iram_xram_and_flash_limits(self):
        valid = """Stack starts at: 0x3b (sp set to 0x3a) with 128 bytes available.
   PAGED EXT. RAM                         0      248
   EXTERNAL RAM     0x0008   0x00c5     190      248
   ROM/EPROM/FLASH  0x0000   0x0eae    3759     8192
"""
        result = DRIVER.read_memory_report(valid)
        self.assertEqual(result["xram"]["used"], 190)
        self.assertEqual(result["stack"], {"start": 59, "reserved": 128, "iramLimit": 256})
        for bad in (valid.replace("0x00c5", "0x0100"),
                    valid.replace("190      248", "249      248"),
                    valid.replace("3759     8192", "8193     8192"),
                    valid.replace("with 128", "with 64"),
                    valid.replace("at: 0x3b", "at: 0x90"),
                    valid.replace("PAGED EXT. RAM", "MISSING AREA")):
            with self.subTest(bad=bad), self.assertRaises(ValueError):
                DRIVER.read_memory_report(bad)

    def test_output_alias_checks_protect_inputs_before_compiling(self):
        with tempfile.TemporaryDirectory() as directory:
            work = Path(directory)
            source = work / "program.c"
            source.write_text("precious source")
            for output, kind in ((source, "c"), (work, "firmware")):
                with self.assertRaisesRegex(ValueError, "aliases"):
                    DRIVER.validate_outputs(source, output, kind)
            symlink = work / "alias.c"
            symlink.symlink_to(source)
            with self.assertRaisesRegex(ValueError, "aliases"):
                DRIVER.validate_outputs(source, symlink, "c")
            hardlink = work / "hardlink.c"
            hardlink.hardlink_to(source)
            with self.assertRaisesRegex(ValueError, "aliases"):
                DRIVER.validate_outputs(source, hardlink, "c")
            self.assertEqual(source.read_text(), "precious source")


if __name__ == "__main__":
    unittest.main()
