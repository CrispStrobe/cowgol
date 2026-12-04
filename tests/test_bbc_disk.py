#!/usr/bin/env python3
"""BBC DFS image and ca65 conditional long-branch regression controls."""
import hashlib
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile
import unittest

from qualify_bbc_disk import MEMBERS, PROGRAMS, SECTOR, SECTORS, qualify, read_catalogue

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts"))
from bbc6502_ca65 import assemble
from eater6502_ca65 import HEADER, assemble_with_branches


class CatalogueTests(unittest.TestCase):
    def setUp(self):
        # Write a small catalogue directly, independently of the mkdfs producer.
        self.image = bytearray(SECTOR * SECTORS)
        self.image[:4] = b"Disk"
        self.image[261:264] = bytes((64, 0x33, 0x20))
        for index, name in enumerate(reversed(MEMBERS)):
            offset = 8 + 8 * index
            directory, _, leaf = name.rpartition(".")
            self.image[offset:offset + 8] = (leaf.ljust(7) + (directory or "$")).encode()
            start = 9 - index
            value, high = (0x400, 0) if name in PROGRAMS else (0xffff, 0xcc)
            struct.pack_into("<HHHBB", self.image, 256 + offset, value, value, 1, high, start)
            self.image[start * SECTOR] = 65 + index

    def test_catalogue_and_file_integrity(self):
        with tempfile.TemporaryDirectory() as tmp:
            folder = Path(tmp)
            disk = folder / "test.ssd"
            disk.write_bytes(self.image)
            for name, (_, data) in read_catalogue(self.image).items():
                (folder / MEMBERS[name]).write_bytes(data)
            self.assertEqual(set(qualify(disk, folder)["members"]), set(MEMBERS))
            (folder / "cowfe.com").write_bytes(b"X")
            with self.assertRaisesRegex(ValueError, "cowfe differs"):
                qualify(disk, folder)

    def test_download_cli_checks_trusted_digest_without_exports(self):
        folder = ROOT / "reports/bbc-ca65-20261204/download"
        original = (folder / "bbct.ssd").read_bytes()
        receipt = json.loads((folder / "bbc-disk.json").read_bytes())
        with tempfile.TemporaryDirectory() as tmp:
            disk = Path(tmp) / "download.ssd"
            disk.write_bytes(original)
            command = [sys.executable, ROOT / "tests/qualify_bbc_disk.py", disk]
            ordinary = subprocess.run(command, capture_output=True, text=True)
            self.assertNotEqual(ordinary.returncode, 0)
            self.assertIn("mandel.cow", ordinary.stderr)

            command += ["--expected-sha256", receipt["imageSha256"].upper()]
            observed = json.loads(subprocess.check_output(command))
            self.assertEqual(observed, {key: value for key, value in receipt.items()
                                        if key != "guestExecution"})

            # Change a real file byte while retaining valid catalogue and padding.
            modified = bytearray(original)
            start, _ = read_catalogue(original)["w.source"]
            modified[start * SECTOR] ^= 1
            disk.write_bytes(modified)
            read_catalogue(modified)
            # The digest gate runs before any guest execution.
            failed = subprocess.run(command + ["--tubeemu", "absent-emulator"],
                                    capture_output=True, text=True)
            self.assertNotEqual(failed.returncode, 0)
            self.assertIn("SHA-256 differs", failed.stderr)

    def test_explicit_exports_and_digest_are_both_checked(self):
        with tempfile.TemporaryDirectory() as tmp:
            folder = Path(tmp)
            disk = folder / "test.ssd"
            disk.write_bytes(self.image)
            for name, (_, data) in read_catalogue(self.image).items():
                (folder / MEMBERS[name]).write_bytes(data)
            digest = hashlib.sha256(self.image).hexdigest()
            with self.assertRaisesRegex(ValueError, "64 hexadecimal"):
                qualify(disk, expected_sha256="123")
            (folder / "cowfe.com").write_bytes(b"X")
            with self.assertRaisesRegex(ValueError, "cowfe differs"):
                qualify(disk, folder, expected_sha256=digest)

    def test_reject_corrupt_catalogue_or_padding(self):
        for offset, value, error in ((261, 0, "count"), (262, 3, "boot"), (8, 90, "filename"),
                                     (264, 0, "address"), (279, 9, "overlapping"),
                                     (9 * SECTOR + 1, 1, "outside DFS extent")):
            with self.subTest(offset=offset):
                corrupted = bytearray(self.image)
                corrupted[offset] = value
                with self.assertRaisesRegex(ValueError, error):
                    read_catalogue(corrupted)


class LongBranchTests(unittest.TestCase):
    def build(self, first, gap):
        ca65 = os.environ.get("CA65", "ca65")
        ld65 = os.environ.get("LD65", "ld65")
        if not all(shutil.which(tool) for tool in (ca65, ld65)):
            self.skipTest("requires ca65 and ld65")
        with tempfile.TemporaryDirectory() as tmp:
            folder = Path(tmp)
            source, obj, image = (folder / name for name in ("test.s", "test.o", "test.bin"))
            # Include a colliding user prefix and two labels at one address.
            lines = ['.setcpu "65C02"', "__cowgol_far_jump_1:", first + " far",
                     f".res {gap}, $ea", "bcc alias", ".res 140, $ea", "far:", "; same PC", "alias:", "rts"]
            assemble_with_branches(ca65, lines, source, obj, False, reuse_jumps=True)
            cfg = folder / "flat.cfg"
            cfg.write_text("MEMORY { RAM: start=$400, size=$400; } SEGMENTS { CODE: load=RAM; }")
            subprocess.run([ld65, "-C", cfg, "-o", image, obj], check=True)
            return image.read_bytes()

    def test_public_labels_include_bare_names_and_user_prefix_collision(self):
        if not all(shutil.which(os.environ.get(name.upper(), name)) for name in ("ca65", "ld65")):
            self.skipTest("requires ca65 and ld65")
        with tempfile.TemporaryDirectory() as tmp:
            folder = Path(tmp)
            source, labels = folder / "original.asm", folder / "labels"
            lines = [HEADER[0], "* = $400", *HEADER[2:], "__cowgol_far_jump_1:", "    bne far",
                     "bare_symbol", "    .fill 160", "far:", "    rts", "sp: .fill 1",
                     "ws0: .fill 0", "ws2: .fill 0", "LOMEM:", ".end"]
            source.write_text("\n".join(lines) + "\n")
            assemble(source, folder / "out", labels, "bbct", folder)
            reported = {row.split()[-1] for row in labels.read_text().splitlines()}
            self.assertEqual(reported, {".__cowgol_far_jump_1", ".bare_symbol", ".far", ".sp",
                                        ".ws0", ".ws2", ".LOMEM"})

    def test_branch_minus_128_reuses_prior_conditional_jump(self):
        data = self.build("bne", 123)
        self.assertEqual(data[:3], b"\xf0\x03\x4c")
        self.assertEqual(data[128:130], b"\x90\x80")
        self.assertEqual(int.from_bytes(data[3:5], "little"), 0x400 + len(data) - 1)

    def test_branch_minus_129_emits_a_separate_jump(self):
        data = self.build("bne", 124)
        self.assertEqual(data[129:132], b"\xb0\x03\x4c")
        self.assertEqual(data[3:5], data[132:134])

    def test_far_bra_is_a_plain_jump(self):
        data = self.build("bra", 0)
        self.assertEqual(data[0], 0x4c)
        self.assertEqual(data[3:6], b"\xb0\x03\x4c")
        self.assertEqual(data[1:3], data[6:8])


if __name__ == "__main__":
    unittest.main()
