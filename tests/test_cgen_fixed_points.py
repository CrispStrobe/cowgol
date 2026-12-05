"""Regression checks for the original-source qualification's images and receipts."""
from contextlib import redirect_stderr
import hashlib
import io
import json
from pathlib import Path
import struct
import sys
import tempfile
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "scripts"))
import qualify_cgen_fixed_points as driver


class FixedPointTests(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.directory = Path(temporary.name)

    def test_only_amd64_pe32_plus_executables_are_accepted_for_native_stages(self):
        image = self.directory / "stage.exe"
        header = bytearray(512)
        header[:2] = b"MZ"
        struct.pack_into("<I", header, 60, 0x80)
        header[0x80:0x84] = b"PE\0\0"
        for machine, magic, characteristics, accepted in (
            (0x8664, 0x20b, 0x22, True),    # Native AMD64 executable.
            (0x14c, 0x10b, 0x102, False),    # Runnable under WOW64.
            (0xaa64, 0x20b, 0x22, False),    # Windows ARM64.
            (0x8664, 0x10b, 0x22, False),    # Wrong optional header format.
            (0x8664, 0x20b, 0x2022, False),  # DLL.
            (0x8664, 0x20b, 0x20, False),    # Not an executable image.
        ):
            with self.subTest(machine=machine, magic=magic, characteristics=characteristics):
                struct.pack_into("<H", header, 0x84, machine)
                struct.pack_into("<HHH", header, 0x94, 0xf0, characteristics, magic)
                image.write_bytes(header)
                with mock.patch.object(driver, "run") as run:
                    if accepted:
                        self.assertEqual(driver.compile_c("clang", "stage.c", image, native_windows=True),
                                         hashlib.sha256(header).hexdigest())
                        for flag in driver.WINDOWS_PE_FLAGS:
                            self.assertIn(flag, run.call_args.args[0])
                        driver.compile_c("clang", "stage.c", image, native_windows=False)
                        for flag in driver.WINDOWS_PE_FLAGS:
                            self.assertNotIn(flag, run.call_args.args[0])
                    else:
                        with self.assertRaisesRegex(ValueError, "AMD64 PE32"):
                            driver.compile_c("clang", "stage.c", image, native_windows=True)

    def test_failure_receipt_survives_retry(self):
        path = self.directory / "qualification.json"
        with mock.patch.object(driver, "qualify", side_effect=ValueError("source mismatch")) as run:
            with redirect_stderr(io.StringIO()):
                self.assertEqual(driver.main(["--output", path.as_posix()]), 1)
                first = path.read_bytes()
                self.assertEqual(driver.main(["--output", path.as_posix()]), 1)
            run.assert_called_once()
        self.assertEqual(path.read_bytes(), first)
        self.assertEqual(json.loads(first)["error"], "source mismatch")
        self.assertEqual(json.loads(first)["status"], "failed")

    def test_receipt_created_during_qualification_is_preserved(self):
        path = self.directory / "qualification.json"
        def competing_run(*_):
            path.write_bytes(b"result from another run")
        with mock.patch.object(driver, "qualify", side_effect=competing_run), redirect_stderr(io.StringIO()):
            self.assertEqual(driver.main(["--output", path.as_posix()]), 1)
        self.assertEqual(path.read_bytes(), b"result from another run")

    def test_dangling_receipt_symlink_is_preserved(self):
        target = self.directory / "absent"
        link = self.directory / "qualification.json"
        try:
            link.symlink_to(target)
        except OSError as error:
            self.skipTest(f"symlinks unavailable: {error}")
        with mock.patch.object(driver, "qualify") as run, redirect_stderr(io.StringIO()):
            self.assertEqual(driver.main(["--output", link.as_posix()]), 1)
            run.assert_not_called()
        self.assertTrue(link.is_symlink())
        self.assertFalse(target.exists())


if __name__ == "__main__":
    unittest.main()
