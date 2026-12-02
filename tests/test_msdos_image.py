"""Independent layout, loader and failure controls for the owned DOS producer."""

import importlib.util
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("cowgol_dos_image", ROOT / "scripts/link-msdos.py")
DOS = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(DOS)


def assembly(body="mov ax,0x4c00\nint 0x21", data="db 'Hello',13,10,'$'", workspace=12):
    return f'''    [warning -number-overflow]
    cpu 8086
    bits 16
    segment code align=16
    push ds
    pop es
    mov ax,dgroup
    mov ds,ax
    {body}
    segment stack stack noprogbits align=16
    resb 128
stacktop:
    segment data public align=16
    segment bss noprogbits public
    group dgroup data bss
    segment data
message:
    {data}
    segment bss
ws:
    resb {workspace}
LOMEM:
\x1a'''.encode()


class DosImageTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol DOS paths ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)
        self.source = self.work / "input source.asm"
        self.output = self.work / "output image.exe"
        self.nasm = shutil.which(os.environ.get("NASM", "nasm"))
        if not self.nasm:
            self.fail("DOS image qualification requires NASM")

    def build(self, source=None):
        self.source.write_bytes(source if source is not None else assembly())
        layout = DOS.assemble(self.source, self.output, nasm=self.nasm)
        return self.output.read_bytes(), layout

    def test_exact_expected_image_and_loader_relocations(self):
        image, info = self.build()
        # Hand-encoded push ds/pop es/mov ax,segment/mov ds,ax/exit.
        expected_code = bytes.fromhex("1e07b809008ed8b8004ccd21")
        self.assertEqual(info["codeBytes"], 12)
        self.assertEqual(image[32:44], expected_code)
        self.assertEqual(info["stackStart"], 16)
        self.assertEqual(info["dataStart"], 144)
        self.assertEqual(info["workspaceStart"], 8)
        self.assertEqual(info["workspaceEnd"], 20)
        self.assertEqual(image[44:176], bytes(132))
        self.assertEqual(image[176:], b"Hello\r\n$")
        self.assertEqual(struct.unpack_from("<HH", image, 28), (3, 0))
        self.assertEqual(struct.unpack_from("<HH", image, 14), (1, 128))
        # Independent DOS loader calculation, including two relocation bases.
        for load_segment in (0x100, 0x9123):
            loaded = bytearray(image[32:])
            offset, segment = struct.unpack_from("<HH", image, 28)
            address = segment * 16 + offset
            word = (struct.unpack_from("<H", loaded, address)[0] + load_segment) & 0xffff
            struct.pack_into("<H", loaded, address, word)
            self.assertEqual(word, load_segment + 9)
            allocation = ((len(loaded) + 15) // 16 + struct.unpack_from("<H", image, 10)[0]) * 16
            self.assertEqual(allocation, 144 + 65536)

    def test_page_alignment_bss_and_near_segment_boundaries(self):
        for padding in (0, 1, 3, 4, 15, 16, 300, 324, 325, 479, 480, 481, 4096):
            with self.subTest(padding=padding):
                image, info = self.build(assembly(body=f"times {padding} db 0x90\nmov ax,0x4c00\nint 0x21"))
                DOS.validate_image(image, info)
                self.assertEqual(info["codeBytes"], padding + 12)
                self.assertEqual(info["dataStart"], (padding + 27) // 16 * 16 + 128)
                pages, remainder = (struct.unpack_from("<H", image, offset)[0] for offset in (4, 2))
                self.assertEqual((pages - 1) * 512 + (remainder or 512), len(image))
        image, info = self.build(assembly(data="", workspace=65528))
        self.assertEqual(info["workspaceEnd"], 65528)
        self.assertEqual(info["dataBytes"], 0)
        DOS.validate_image(image, info)
        with self.assertRaisesRegex(ValueError, "near-data"):
            self.build(assembly(data="", workspace=65529))
        image, info = self.build(assembly(body="times 65529 db 0x90", data="", workspace=0))
        self.assertEqual(info["codeBytes"], 65536)
        with self.assertRaisesRegex(ValueError, "near-code"):
            self.build(assembly(body="times 65530 db 0x90", data="", workspace=0))

    def test_large_unloaded_bss_cannot_wrap_metadata_fields(self):
        image, _ = self.build()
        original = assembly()
        # A 32-bit trailer previously hid a full 4 GiB BSS increment because
        # the inherited emitter disables number-overflow warnings. The file
        # remains small; source reservation checks and complete-width metadata
        # must reject it without trying to allocate that virtual storage.
        malicious = original.replace(b"ws:", b"resb 0x100000000\nws:")
        self.source.write_bytes(malicious)
        with self.assertRaisesRegex(ValueError, "near-data"):
            DOS.assemble(self.source, self.output, nasm=self.nasm)
        self.assertEqual(self.output.read_bytes(), image)

    def test_nasm_integer_wrap_and_expression_storage_are_rejected(self):
        image, _ = self.build()
        for count in ("0x10000000000000000", "18446744073709551616", "0xffffffffffffffff + 1",
                      "1 << 64", "-1", "65520 + 8", "count"):
            with self.subTest(count=count):
                self.source.write_bytes(assembly().replace(b"ws:", ("resb " + count + "\nws:").encode()))
                with self.assertRaisesRegex(ValueError, "storage"):
                    DOS.assemble(self.source, self.output, nasm=self.nasm)
                self.assertEqual(self.output.read_bytes(), image)
        self.source.write_bytes(assembly().replace(b"resb 128", b"resb 18446744073709551744"))
        with self.assertRaisesRegex(ValueError, "storage"):
            DOS.assemble(self.source, self.output, nasm=self.nasm)
        self.assertEqual(self.output.read_bytes(), image)
        # Bounded additional literal BSS reservations remain supported.
        _, info = self.build(assembly().replace(b"ws:", b"extra: resb 0x10\nresb 3\nws:"))
        self.assertEqual(info["bssBytes"], 31)
        self.assertEqual(info["workspaceStart"], 27)
        self.assertEqual(info["workspaceEnd"], 39)

    def test_bad_header_relocation_and_layout_refused(self):
        image, info = self.build()
        for offset, value in ((0, 0), (2, 512), (4, 0), (6, 2), (8, 3), (10, 0),
                              (12, 0), (14, 0), (16, 127), (18, 1), (20, 1), (22, 1),
                              (24, 30), (26, 1), (28, 4), (30, 1), (35, 0)):
            with self.subTest(offset=offset):
                invalid = bytearray(image)
                struct.pack_into("<H", invalid, offset, value)
                with self.assertRaises(ValueError):
                    DOS.validate_image(invalid, info)
        for invalid in (b"", image[:31], image[:-1], image + b"\0"):
            with self.assertRaises(ValueError):
                DOS.validate_image(invalid, info)
        invalid = bytearray(image)
        invalid[32 + info["stackStart"]] = 1
        with self.assertRaisesRegex(ValueError, "padding"):
            DOS.validate_image(invalid, info)

    def test_unknown_structure_unresolved_symbols_and_overflow_preserve_output(self):
        image, _ = self.build()
        sources = [assembly().replace(b"group dgroup data bss", b"group dgroup code data bss"),
                   assembly().replace(b"segment data public align=16", b"segment weird public align=16"),
                   assembly().replace(b"segment code align=16", b"segment code align=32"),
                   assembly().replace(b"resb 128", b"resb 127"),
                   assembly().replace(b"mov ax,dgroup", b"mov ax,code"),
                   assembly(body="mov bx,dgroup"), assembly(body="call no_such_symbol"),
                   assembly(body="times 65536 db 0"), assembly(workspace=65535),
                   assembly(body="%define injected 1"), assembly(body="__cowgol_mz_forged: nop"),
                   assembly(body="nop").replace(b"ws:", b"workspace:")]
        for source in sources:
            with self.subTest(source=source[:60]):
                self.source.write_bytes(source)
                with self.assertRaises((ValueError, RuntimeError)):
                    DOS.assemble(self.source, self.output, nasm=self.nasm)
                self.assertEqual(self.output.read_bytes(), image)

    def test_missing_failed_false_success_and_mutating_tools_preserve_output(self):
        image, _ = self.build()
        for command in ("no-such-cowgol-nasm", shutil.which("false"), shutil.which("true")):
            with self.subTest(command=command):
                with self.assertRaises((OSError, RuntimeError, ValueError)):
                    DOS.assemble(self.source, self.output, nasm=command)
                self.assertEqual(self.output.read_bytes(), image)
        # A wrapper assembles the immutable staged bytes, then changes the input.
        wrapper = self.work / "mutating nasm"
        wrapper.write_text("#!/usr/bin/env python3\nimport subprocess,sys\nfrom pathlib import Path\n"
                           f"status=subprocess.call([{self.nasm!r},*sys.argv[1:]])\n"
                           f"Path({str(self.source)!r}).write_bytes(b'changed source')\nsys.exit(status)\n")
        wrapper.chmod(0o755)
        with self.assertRaisesRegex(ValueError, "changed"):
            DOS.assemble(self.source, self.output, nasm=wrapper)
        self.assertEqual(self.output.read_bytes(), image)

    def test_source_output_aliases_and_repeat_builds(self):
        image, _ = self.build()
        before = self.source.read_bytes()
        with self.assertRaisesRegex(ValueError, "overwrite"):
            DOS.assemble(self.source, self.source, nasm=self.nasm)
        alias = self.work / "hard link.asm"
        os.link(self.source, alias)
        with self.assertRaisesRegex(ValueError, "overwrite"):
            DOS.assemble(self.source, alias, nasm=self.nasm)
        self.assertEqual(self.source.read_bytes(), before)
        DOS.assemble(self.source, self.output, nasm=self.nasm)
        self.assertEqual(self.output.read_bytes(), image)


if __name__ == "__main__":
    unittest.main()
