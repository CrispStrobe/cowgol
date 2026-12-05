"""Exercise the file mapping and DLL tables used for Windows SDK receipts."""
import hashlib
from pathlib import Path
import struct
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "scripts"))
from cgen_pe import pe_imports


OPTIONAL = 0x98
DIRECTORIES = OPTIONAL + 112
SECTION = OPTIONAL + 0xf0


def image():
    """Construct a PE32+ image with case-duplicate imports and a delayed DLL."""
    data = bytearray(0x400)
    data[:2] = b"MZ"
    struct.pack_into("<I", data, 60, 0x80)
    data[0x80:0x84] = b"PE\0\0"
    struct.pack_into("<HH", data, 0x84, 0x8664, 1)
    struct.pack_into("<HHH", data, 0x94, 0xf0, 0x22, 0x20b)
    struct.pack_into("<Q", data, OPTIONAL + 24, 0x400000)
    struct.pack_into("<I", data, OPTIONAL + 60, 0x200)
    struct.pack_into("<I", data, OPTIONAL + 108, 16)
    struct.pack_into("<II", data, DIRECTORIES + 8, 0x1000, 80)
    struct.pack_into("<II", data, DIRECTORIES + 13 * 8, 0x1080, 64)
    struct.pack_into("<8s4I", data, SECTION, b".rdata", 0x300, 0x1000, 0x200, 0x200)
    for offset, name in ((0, b"USER32.dll"), (20, b"KERNEL32.DLL"), (40, b"Kernel32.dll")):
        struct.pack_into("<II", data, 0x200 + offset + 12, 0x1100 + offset, 0x1180)
        data[0x300 + offset:0x300 + offset + len(name)] = name
    struct.pack_into("<II", data, 0x280, 1, 0x1140)
    data[0x340:0x348] = b"DATA.dll"
    return data


class WindowsImportsTests(unittest.TestCase):
    def inspect(self, data):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "cowfe.exe"
            path.write_bytes(data)
            return pe_imports(path)

    def test_normal_and_delay_imports_are_independent_and_canonical(self):
        data = image()
        self.assertEqual(self.inspect(data), {
            "sha256": hashlib.sha256(data).hexdigest(),
            "imports": ["kernel32.dll", "user32.dll"],
            "delayImports": ["data.dll"],
        })

    def test_optional_directories_may_be_absent(self):
        data = image()
        struct.pack_into("<I", data, OPTIONAL + 108, 2)
        struct.pack_into("<II", data, DIRECTORIES + 8, 0, 0)
        result = self.inspect(data)
        self.assertEqual(result["imports"], [])
        self.assertEqual(result["delayImports"], [])

    def test_legacy_delay_descriptor_uses_image_base(self):
        data = image()
        struct.pack_into("<II", data, 0x280, 0, 0x401140)
        self.assertEqual(self.inspect(data)["delayImports"], ["data.dll"])

    def test_inconsistent_directory_or_dll_names_fail_closed(self):
        for label, offset, value in (
            ("directory count", OPTIONAL + 108, 17),
            ("section range", SECTION + 20, 0x300),
            ("unmapped directory", DIRECTORIES + 8, 0x1250),
            ("directory length", DIRECTORIES + 12, 0x201),
            ("missing sentinel", DIRECTORIES + 12, 60),
            ("empty directory size", DIRECTORIES + 12, 0),
            ("missing directory RVA", DIRECTORIES + 8, 0),
            ("unmapped name", 0x20c, 0x1250),
            ("null name", 0x20c, 0),
            ("empty name", 0x20c, 0x1148),
            ("reserved delay flags", 0x280, 3),
            ("missing delay sentinel", DIRECTORIES + 13 * 8 + 4, 32),
        ):
            with self.subTest(label=label):
                data = image()
                struct.pack_into("<I", data, offset, value)
                with self.assertRaises(ValueError):
                    self.inspect(data)

    def test_name_terminator_must_be_inside_its_section(self):
        data = image()
        data[0x3ff] = ord("X")
        data.extend(b"\0")  # Overlay bytes after the last mapped section.
        struct.pack_into("<I", data, 0x20c, 0x11ff)
        with self.assertRaisesRegex(ValueError, "unterminated PE import name"):
            self.inspect(data)


if __name__ == "__main__":
    unittest.main()
