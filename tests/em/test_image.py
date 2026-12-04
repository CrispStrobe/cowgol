#!/usr/bin/env python3
"""Independent format specimens and corruptions for ACK publication checks.

The specimens below are authored from ACK's documented image fields; they
do not call the production encoder, compiler, or validator to build bytes.
Execution of complete compiler-produced programs remains tests/em/check.py.
"""

import importlib.util
import os
from pathlib import Path
import struct
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[2]
SPEC = importlib.util.spec_from_file_location("em_image", ROOT / "scripts/em_image.py")
IMAGE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(IMAGE)


def em_image():
    # 4-byte text, 2 initialized words and two procedures; procedure 0 enters
    # at byte 0, the unused empty procedure 1 is at the text endpoint.
    return bytearray(bytes.fromhex(
        "ad0e 0000 0000 0300 0400 0400 0000 0000 "
        "04000000 01000000 02000000 00000000 "
        "00000000 08000000 00000000 00000000 "
        "01020304 0302 44332211 88776655 "
        "00000000 00000000 00000000 04000000"))


def em22_image():
    # EM22: 2-byte header fields after the first eight. 2-byte text, two
    # initialized words and two procedures; procedure 0 enters at byte 0,
    # the unused empty procedure 1 is at the text endpoint.
    return bytearray(bytes.fromhex(
        "ad0e 0000 0000 0300 0200 0200 0000 0000 "
        "0200 0100 0200 0000 0000 0400 0000 0000 "
        "0102 0302 2211 4433 "
        "0000 0000 0000 0200"))


def elf_image(sections=False):
    # One ACK-style RWX load starting at file offset 0. Code at 0x54 exits
    # with status 37 on i386; the extra 16 memory bytes represent BSS.
    image = bytearray(96)
    image[:16] = b"\x7fELF\x01\x01\x01\x03" + bytes(8)
    struct.pack_into("<HHIIIIIHHHHHH", image, 16, 2, 3, 1, 0x08048054, 52,
                     0, 0, 52, 32, 1, 40, 0, 0)
    struct.pack_into("<8I", image, 52, 1, 0, 0x08048000, 0x08048000, 96, 112, 7, 4096)
    image[84:] = bytes.fromhex("b801000000bb25000000cd80")
    if sections:
        # Preserve a file tail outside PT_LOAD: a symbol table, a string table
        # and section headers. ACK emits symbols without a required ELF null
        # symbol; do not impose the unrelated LLVM producer's convention.
        image.extend(struct.pack("<IIIBBH", 1, 0x08048054, 12, 0x12, 0, 1))
        image.extend(b"\0_start\0")
        names = b"\0.text\0.bss\0.symtab\0.strtab\0.shstrtab\0"
        image.extend(names)
        offset = len(image)
        struct.pack_into("<I", image, 32, offset)
        struct.pack_into("<HH", image, 48, 6, 5)
        rows = [
            (0,) * 10,
            (1, 1, 6, 0x08048054, 84, 12, 0, 0, 4, 0),
            (7, 8, 3, 0x08048060, 96, 16, 0, 0, 4, 0),
            (12, 2, 0, 0, 96, 16, 4, 0, 0, 16),
            (20, 3, 0, 0, 112, 8, 0, 0, 0, 0),
            (28, 3, 0, 0, 120, len(names), 0, 0, 0, 0),
        ]
        for row in rows:
            image.extend(struct.pack("<10I", *row))
    return image


class ImageTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory()
        self.addCleanup(self.temporary.cleanup)
        self.output = Path(self.temporary.name) / "program image"

    def validate(self, image, target="em44"):
        self.output.write_bytes(image)
        before = self.output.read_bytes()
        result = IMAGE.validate_image(self.output, target)
        self.assertEqual(self.output.read_bytes(), before)
        return result

    def reject(self, image, diagnostic, target="em44"):
        self.output.write_bytes(image)
        with self.assertRaisesRegex(IMAGE.ImageError, diagnostic):
            IMAGE.validate_image(self.output, target)
        self.assertEqual(self.output.read_bytes(), image)

    def test_complete_em_image_and_unused_empty_procedure(self):
        result = self.validate(em_image())
        self.assertEqual((result["textBytes"], result["dataBytes"], result["procedures"]), (4, 8, 2))

    def test_every_truncation_of_known_em_image_is_rejected(self):
        original = em_image()
        for size in range(len(original)):
            with self.subTest(size=size):
                self.reject(original[:size], "truncated|initializer|procedure")
        self.reject(original + b"\0", "trailing")

    def test_em_header_profile_version_and_link_closure(self):
        for offset, value, message in ((0, 0, "magic"), (4, 1, "unresolved"),
                                       (6, 4, "version"), (8, 2, "profile"), (10, 2, "profile")):
            image = em_image()
            struct.pack_into("<H", image, offset, value)
            with self.subTest(offset=offset):
                self.reject(image, message)

    def test_em_extent_and_entry_bounds(self):
        for offset, value, message in ((16, 3, "text"), (16, 0xFFFFFFFC, "text"),
                                       (20, 0xFFFFFFFF, "descriptors"), (24, 0, "entry"),
                                       (24, 0xFFFFFFFF, "procedure"), (28, 2, "entry"),
                                       (36, 4, "exceed"), (36, 12, "fill"),
                                       (36, 0xFFFFFFFF, "address")):
            image = em_image()
            struct.pack_into("<I", image, offset, value)
            with self.subTest(offset=offset, value=value):
                self.reject(image, message)

    def test_em_procedure_address_and_local_bounds(self):
        for offset, value, message in ((62, 0xFFFFFFFF, "locals"), (66, 4, "entry"),
                                       (74, 5, "entry")):
            image = em_image()
            struct.pack_into("<I", image, offset, value)
            self.reject(image, message)

    def test_em_mixed_initializers_and_repetition(self):
        # bytes, words, data/procedure pointers, narrow signed/unsigned values,
        # floating representation, zero words, repeated final zero words.
        descriptors = bytes.fromhex(
            "0202 1020 0301 44332211 0401 00000000 0501 01000000 "
            "0601 ff 0702 ffff 0804 312e3500 0101 00 02000000")
        image = em_image()[:52]
        struct.pack_into("<I", image, 20, 9)
        struct.pack_into("<I", image, 36, 33)
        image.extend(descriptors)
        image.extend(em_image()[-16:])
        self.assertEqual(self.validate(image)["dataBytes"], 33)
        image[52] = 9
        self.reject(image, "unknown")

    def test_em_bad_repetition_and_scalar_initializers(self):
        for descriptors, count, size, message in (
            (bytes.fromhex("0001000000"), 1, 8, "preceding"),
            (bytes.fromhex("010100010000000001000000"), 3, 8, "preceding"),
            (bytes.fromhex("010100ffffffff"), 2, 8, "exceed"),
            (bytes.fromhex("06080000000000000000"), 1, 8, "integer"),
            (bytes.fromhex("0802 3100"), 1, 2, "float"),
            (b"\x08\x04" + b"1" * 128, 1, 4, "float"),
        ):
            image = em_image()[:52]
            struct.pack_into("<I", image, 20, count)
            struct.pack_into("<I", image, 36, size)
            image.extend(descriptors)
            image.extend(em_image()[-16:])
            with self.subTest(message=message):
                self.reject(image, message)

    def test_ack_elf_rwx_layout_and_optional_symbol_section_tail(self):
        for with_sections in (False, True):
            image = elf_image(with_sections)
            result = self.validate(image, "linux386")
            self.assertEqual(result["entryAddress"], 0x08048054)
            self.assertEqual(result["fileBytes"], len(image))
            self.assertEqual(result["sections"], 6 if with_sections else 0)

    def test_every_truncation_of_file_backed_elf_is_rejected(self):
        for size in range(96):
            with self.subTest(size=size):
                self.reject(elf_image()[:size], "ELF", "linux386")

    def test_elf_identity_and_program_header_rejections(self):
        for offset, fmt, value, message in (
            (4, "B", 2, "ELF32"), (5, "B", 2, "ELF32"), (7, "B", 9, "ABI"),
            (16, "H", 1, "ET_EXEC"), (18, "H", 40, "i386"), (28, "I", 0xFFFFFFFF, "table"),
            (42, "H", 0, "table"), (44, "H", 0, "table"), (52, "I", 3, "dynamic"),
            (68, "I", 97, "extent"), (72, "I", 95, "extent"), (60, "I", 0xFFFFFFF0, "address"),
            (60, "I", 0x08048001, "alignment"), (80, "I", 3, "alignment"),
            (76, "I", 4, "entry"), (76, "I", 15, "permissions"), (24, "I", 0x08048060, "entry"),
        ):
            image = elf_image()
            struct.pack_into("<" + fmt, image, offset, value)
            with self.subTest(offset=offset, value=value):
                self.reject(image, message, "linux386")

    def test_elf_malformed_optional_sections_are_rejected(self):
        original = elf_image(True)
        shoff = struct.unpack_from("<I", original, 32)[0]
        for offset, fmt, value, message in (
            (32, "I", len(original), "table"), (50, "H", 6, "table"),
            (shoff + 4, "I", 1, "null"), (shoff + 40 + 16, "I", len(original), "outside"),
            (shoff + 40 + 12, "I", 0x08050000, "outside"),
            (shoff + 40, "I", 999, "name"), (shoff + 5 * 40 + 4, "I", 1, "name"),
        ):
            image = bytearray(original)
            struct.pack_into("<" + fmt, image, offset, value)
            with self.subTest(offset=offset):
                self.reject(image, message, "linux386")

    def test_missing_special_and_linked_outputs_are_rejected(self):
        with self.assertRaisesRegex(IMAGE.ImageError, "cannot read"):
            IMAGE.validate_image(self.output, "em44")
        with self.assertRaisesRegex(IMAGE.ImageError, "regular"):
            IMAGE.validate_image(self.output.parent, "em44")
        original = self.output.parent / "original"
        original.write_bytes(em_image())
        self.output.symlink_to(original)
        with self.assertRaisesRegex(IMAGE.ImageError, "regular"):
            IMAGE.validate_image(self.output, "em44")
        self.output.unlink()
        os.link(original, self.output)
        with self.assertRaisesRegex(IMAGE.ImageError, "regular"):
            IMAGE.validate_image(self.output, "em44")
        self.assertEqual(original.read_bytes(), em_image())

    def test_sparse_oversized_output_is_rejected_before_reading(self):
        with self.output.open("wb") as stream:
            stream.truncate(IMAGE.MAX_IMAGE_BYTES + 1)
        with self.assertRaisesRegex(IMAGE.ImageError, "size limit"):
            IMAGE.validate_image(self.output, "em44")

    def test_unknown_profile_is_rejected(self):
        with self.assertRaisesRegex(IMAGE.ImageError, "unsupported"):
            IMAGE.validate_image(self.output, "em24")

    def test_em22_specimen_is_accepted_and_profiles_are_not_interchangeable(self):
        self.output.write_bytes(em22_image())
        self.assertEqual(IMAGE.validate_image(self.output, "em22")["format"], "ack-em22")
        with self.assertRaisesRegex(IMAGE.ImageError, "EM44 profile"):
            IMAGE.validate_image(self.output, "em44")
        self.output.write_bytes(em_image())
        with self.assertRaisesRegex(IMAGE.ImageError, "EM22 profile"):
            IMAGE.validate_image(self.output, "em22")

    def test_em22_corruptions_are_rejected(self):
        cases = {
            "truncated procedure table": lambda image: image[:-1],
            "trailing byte": lambda image: image + b"\0",
            "data extent": lambda image: image[:26] + b"\x06\x00" + image[28:],
            "entry outside text": lambda image: image[:-2] + b"\x03\x00",
        }
        for name, corrupt in cases.items():
            with self.subTest(name=name):
                self.output.write_bytes(bytes(corrupt(em22_image())))
                with self.assertRaises(IMAGE.ImageError):
                    IMAGE.validate_image(self.output, "em22")

    def test_pc86_boot_image_bounds(self):
        sector = bytearray(512)
        sector[510:512] = b"\x55\xaa"
        self.output.write_bytes(bytes(sector) + b"\x90")
        self.assertEqual(IMAGE.validate_image(self.output, "pc86")["format"], "ack-pc86")
        # boot.s loads within the segment containing the boot sector and
        # increments BX by 512 before its unsigned `ja enddata` test.
        # 0xfdff still permits that comparison; 0xfe00 requires a wrapped BX.
        largest = bytes(sector) + bytes(0xFDFF - 512)
        self.assertEqual(self.validate(largest, "pc86")["fileBytes"], 0xFDFF)
        for image in (bytes(sector), bytes(512) + b"\x90", bytes(em22_image()),
                      *(bytes(sector) + bytes(size - 512)
                        for size in (0xFE00, 0xFFFF, 0x10000, 0x10001, 0x10200, 0x10201))):
            with self.subTest(size=len(image)):
                self.output.write_bytes(bytes(image))
                with self.assertRaises(IMAGE.ImageError):
                    IMAGE.validate_image(self.output, "pc86")

    def test_stc89_sparse_flash_at_limit_and_record_rejections(self):
        # The reset instruction jumps to the final occupied byte. Generate
        # records here independently of both the ACK encoder and the parser.
        def record(address, kind, data=b""):
            body = bytes((len(data), address >> 8, address & 255, kind)) + data
            return b":" + (body + bytes((-sum(body) & 255,))).hex().upper().encode() + b"\n"

        reset = record(0, 0, b"\x02\x1f\xff")
        last = record(0x1fff, 0, b"\x22")
        eof = record(0, 1)
        image = reset + last + eof
        self.assertEqual(self.validate(image, "stc89")["fileBytes"], len(image))
        for name, invalid in (
            ("missing reset", last + eof),
            ("wrong reset", record(0, 0, bytes(3)) + last + eof),
            ("truncated reset", record(0, 0, b"\x02\x1f") + last + eof),
            ("reset targets unloaded flash", reset + eof),
            ("flash beyond part", reset + record(0x1fff, 0, bytes(2)) + eof),
            ("duplicate address", reset + last + last + eof),
            ("checksum", reset + last[:-3] + b"00\n" + eof),
            ("truncated record", reset + last[:-4] + b"\n" + eof),
            ("unrecognized record", reset + record(0, 6) + last + eof),
            ("nonzero EOF address", reset + last + record(1, 1)),
            ("record after EOF", image + last),
            ("missing EOF", reset + last),
        ):
            with self.subTest(name=name):
                self.output.write_bytes(invalid)
                with self.assertRaises(IMAGE.ImageError):
                    IMAGE.validate_image(self.output, "stc89")
                self.assertEqual(self.output.read_bytes(), invalid)

    def test_dos_com_program_bounds(self):
        self.output.write_bytes(b"\xb4\x4c\xcd\x21")
        self.assertEqual(IMAGE.validate_image(self.output, "msdos86")["format"], "ack-msdos86-com")
        for image in (b"", b"MZ" + bytes(62), bytes(0xFF01), elf_image()):
            with self.subTest(size=len(image)):
                self.output.write_bytes(bytes(image))
                with self.assertRaises(IMAGE.ImageError):
                    IMAGE.validate_image(self.output, "msdos86")

    def test_cpm_program_bounds(self):
        self.output.write_bytes(b"\xc3\x00\x01" + bytes(100))
        self.assertEqual(IMAGE.validate_image(self.output, "cpm")["format"], "ack-cpm")
        for image in (b"", bytes(0xFE00 - 0x0100 + 1), bytes(em22_image()), elf_image()):
            with self.subTest(size=len(image)):
                self.output.write_bytes(bytes(image))
                with self.assertRaises(IMAGE.ImageError):
                    IMAGE.validate_image(self.output, "cpm")


if __name__ == "__main__":
    unittest.main()
