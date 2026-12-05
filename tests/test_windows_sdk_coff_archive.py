"""Exercise physical identity and framing in Microsoft/GNU regular archives."""

import hashlib
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "scripts"))
from windows_coff_archive import coff_archive_members


MAGIC = b"!<arch>\n"


def record(field, payload):
    header = field.ljust(16) + b" " * 32 + str(len(payload)).encode().ljust(10) + b"`\n"
    return header + payload + (b"\n" if len(payload) % 2 else b"")


class CoffArchiveTests(unittest.TestCase):
    def test_physical_members_preserve_order_offsets_and_duplicates(self):
        before = MAGIC + record(b"/", b"symbol directory") + record(b"/", b"second directory")
        before += record(b"//", b"X:\\CRT\\one.obj\0internal name.obj\0")
        data = before
        expected = []
        for field, name, content in ((b"/0", r"X:\CRT\one.obj", b"ABC"),
                                     (b"RUNTIME.dll/", "RUNTIME.dll", b"\0\xff\0"),
                                     (b"/15", "internal name.obj", b""),
                                     (b"RUNTIME.dll/", "RUNTIME.dll", b"DIFFERENT")):
            expected.append({"name": name, "headerOffset": len(data), "size": len(content),
                             "sha256": hashlib.sha256(content).hexdigest()})
            data += record(field, content)
        self.assertEqual(coff_archive_members(data), expected)

    def test_gnu_long_name_offsets_and_internal_alignment(self):
        for table in (b"dir/folder/long.obj/\n\n", b"dir/folder/long.obj\0"):
            with self.subTest(table=table):
                data = MAGIC + record(b"/SYM64/", b"index") + record(b"//", table)
                result = coff_archive_members(data + record(b"/0", b"long-name member"))
                self.assertEqual([(r["name"], r["headerOffset"]) for r in result],
                                 [("dir/folder/long.obj", len(data))])
        # llvm-lib emits LF inside the declared COFF longnames member when odd.
        table = b"archive member.obj\0\n"
        self.assertEqual(coff_archive_members(MAGIC + record(b"//", table) +
                                              record(b"/0", b""))[0]["name"], "archive member.obj")

    def test_empty_and_metadata_only_libraries(self):
        self.assertEqual(coff_archive_members(MAGIC), [])
        data = MAGIC + record(b"//", b"") + record(b"/<ECSYMBOLS>/", b"hybrid symbols")
        self.assertEqual(coff_archive_members(data + record(b"/<HYBRIDMAP>/", b"hybrid map")), [])

    def test_malformed_or_external_members_rejected(self):
        valid = record(b"one.obj/", b"x")
        long_table = record(b"//", b"long.obj\0")
        invalid = [
            b"!<thin>\n", MAGIC + valid[:-1], MAGIC + valid[:-3],
            MAGIC + valid[:-1] + b"X", MAGIC + valid + b"junk",
            MAGIC + valid[:48] + b"-1        " + valid[58:],
            MAGIC + valid[:58] + b"XX" + valid[60:],
            MAGIC + record(b"//", b"unterminated"), MAGIC + long_table + long_table,
            MAGIC + record(b"/0", b"obj"), MAGIC + long_table + record(b"/1", b"obj"),
            MAGIC + long_table + record(b"/20", b"obj"), MAGIC + record(b"/other/", b"x"),
            MAGIC + record(b"#1/23", b"bsd"), MAGIC + record(b"", b"x"),
            MAGIC + record(b"\x00name/", b"x"), MAGIC + record(b"\xff.obj/", b"x"),
        ]
        for data in invalid:
            with self.subTest(data=data), self.assertRaises(ValueError):
                coff_archive_members(data)


if __name__ == "__main__":
    unittest.main()
