"""Actual PlatformIO cross-compiler and firmware validation for one CI board.

Set COWGOL_EMBEDDED_BOARD to a catalog board ID. No MCU execution is claimed.
"""
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
import zipfile

ROOT = Path(__file__).resolve().parents[1]
BOARD = os.environ.get("COWGOL_EMBEDDED_BOARD")
if os.environ.get("COWGOL_REQUIRE_PLATFORM_TESTS") == "1" and not BOARD:
    raise RuntimeError("SDK qualification requires COWGOL_EMBEDDED_BOARD")


@unittest.skipUnless(BOARD, "select a real SDK board with COWGOL_EMBEDDED_BOARD")
class EmbeddedCrossTests(unittest.TestCase):
    def test_cowgol_features_cross_compile_and_package(self):
        with tempfile.TemporaryDirectory(prefix="cowgol-sdk-cross-") as temporary:
            work = Path(temporary)
            source = work / "features.cow"
            source.write_text('''include "cowgol.coh";
include "brickwright.coh";
include "malloc.coh";
include "embedded.coh";
var values: int32[] := {21, -9, 30};
var pointer := &values[0];
var index: uint8 := 0;
var total: int32 := 0;
while index < 3 loop
    total := total + [pointer];
    pointer := @next pointer;
    index := index + 1;
end loop;
bw_print_number(total / 2);
var text := StrDup("Cowgol SDK cross-compile");
if text == nil then ExitWithError(); end if;
bw_print_text(text);
Free(text);
var wide: intptr := 65536;
wide := wide * wide;
if RawAlloc(wide) != nil then ExitWithError(); end if;
bw_delay(1);
embedded_yield();
''' + (ROOT / "tests/case-boundaries.test.cow").read_text().removeprefix('include "cowgol.coh";\n'))
            output = work / "artifacts"
            result = subprocess.run([sys.executable, str(ROOT / "scripts/compile-embedded.py"),
                                     str(source), "--board", BOARD, "-o", str(output), "--verbose"],
                                    capture_output=True, text=True, timeout=1200)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            self.assertEqual((output / "program.elf").read_bytes()[:7], b"\x7fELF\x01\x01\x01")
            with zipfile.ZipFile(output / "firmware.zip") as archive:
                flash = json.loads(archive.read("flash.json"))
                self.assertEqual(flash["board"], BOARD)
                for item in flash["images"]:
                    data = archive.read(item["path"])
                    self.assertEqual(item["size"], len(data))
                    self.assertEqual(item["sha256"], hashlib.sha256(data).hexdigest())
            with zipfile.ZipFile(output / "project.zip") as archive:
                self.assertIn("src/program.c", archive.namelist())
                self.assertIn("src/host.cpp", archive.namelist())
                self.assertIn("platformio.ini", archive.namelist())
                self.assertFalse(any(".pio" in name for name in archive.namelist()))


if __name__ == "__main__":
    unittest.main()
