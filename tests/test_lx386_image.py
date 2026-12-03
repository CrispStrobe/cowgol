#!/usr/bin/env python3
"""Independent ELF expectations and publication controls for Linux i386."""

import importlib.util
import json
import os
from pathlib import Path
import platform
import shutil
import struct
import subprocess
import sys
import tempfile
import unittest
from unittest import mock


ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("cowgol_lx386_image", ROOT / "scripts/link-lx386.py")
DRIVER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(DRIVER)


def known_image():
    """Hand-built ELF; no production builder/validator constructs this oracle.

    RX code exits 37. RW data contains 0x44332211 followed by 16 zero BSS bytes.
    The non-loadable symbol/section tables prove _start independently of LLD.
    """
    image = bytearray(0x418)
    image[:16] = b"\x7fELF\x01\x01\x01" + bytes(9)
    struct.pack_into("<HHIIIIIHHHHHH", image, 16, 2, 3, 1, 0x08048100, 52,
                     0x300, 0, 52, 32, 3, 40, 7, 6)
    struct.pack_into("<8I", image, 52, 1, 0, 0x08048000, 0x08048000,
                     0x10C, 0x10C, 5, 0x1000)
    struct.pack_into("<8I", image, 84, 1, 0x200, 0x0804A200, 0x0804A200,
                     4, 20, 6, 0x1000)
    struct.pack_into("<8I", image, 116, 0x6474E551, 0, 0, 0, 0, 0, 6, 0)
    image[0x100:0x10C] = bytes.fromhex("b801000000bb25000000cd80")
    image[0x200:0x204] = bytes.fromhex("11223344")
    image[0x210:0x218] = b"\0_start\0"
    struct.pack_into("<IIIBBH", image, 0x230, 1, 0x08048100, 12, 0x12, 0, 1)
    names = b"\0.text\0.data\0.bss\0.strtab\0.symtab\0.shstrtab\0"
    image[0x280:0x280 + len(names)] = names
    rows = (
        (1, 1, 6, 0x08048100, 0x100, 12, 0, 0, 1, 0),
        (7, 1, 3, 0x0804A200, 0x200, 4, 0, 0, 4, 0),
        (13, 8, 3, 0x0804A204, 0x204, 16, 0, 0, 4, 0),
        (18, 3, 0, 0, 0x210, 8, 0, 0, 1, 0),
        (26, 2, 0, 0, 0x220, 32, 4, 1, 4, 16),
        (34, 3, 0, 0, 0x280, len(names), 0, 0, 1, 0),
    )
    for index, row in enumerate(rows, 1):
        struct.pack_into("<10I", image, 0x300 + 40 * index, *row)
    return image


class ImageValidationTests(unittest.TestCase):
    def reject(self, offset, fmt, value, diagnostic):
        image = known_image()
        struct.pack_into(fmt, image, offset, value)
        with self.assertRaisesRegex(ValueError, diagnostic):
            DRIVER.validate_image(image)

    def test_independent_code_data_and_zero_fill_layout(self):
        image = known_image()
        result = DRIVER.validate_image(image)
        self.assertEqual(result["entryAddress"], 0x08048100)
        self.assertEqual(result["bssBytes"], 16)
        self.assertEqual(result["fileBytes"], 1048)
        self.assertEqual([segment["flags"] for segment in result["loadSegments"]], [5, 6])
        self.assertEqual(image[0x100:0x10C], bytes.fromhex("b801000000bb25000000cd80"))
        self.assertEqual(image[0x200:0x204], bytes.fromhex("11223344"))

    def test_rejects_wrong_class_machine_kind_and_truncated_tables(self):
        for offset, fmt, value, diagnostic in (
                (4, "B", 2, "ELF32"), (5, "B", 2, "ELF32"),
                (16, "H", 3, "ET_EXEC"), (18, "H", 62, "ET_EXEC"),
                (28, "I", 0xFFFFFFF0, "program-header"),
                (32, "I", 0xFFFFFFF0, "section-header"),
                (50, "H", 10, "section-name")):
            with self.subTest(offset=offset):
                self.reject(offset, fmt, value, diagnostic)
        with self.assertRaisesRegex(ValueError, "ELF32"):
            DRIVER.validate_image(known_image()[:51])

    def test_rejects_dynamic_loader_libraries_tls_and_executable_stack(self):
        for kind in (2, 3, 7):
            with self.subTest(kind=kind):
                self.reject(116, "I", kind, "dynamic loader")
        self.reject(116 + 24, "I", 7, "non-executable")
        self.reject(116, "I", 0, "stack declaration")

    def test_rejects_load_overflow_alignment_and_writable_code(self):
        for offset, value, diagnostic in (
                (52 + 16, 0x200, "file/memory"),
                (84 + 4, 0xFFFFFFFC, "file/memory"),
                (84 + 8, 0xFFFFFFFC, "address space"),
                (52 + 24, 7, "writable-executable"),
                (52 + 24, 1, "readable"),
                (52 + 28, 3, "alignment"),
                (84 + 8, 0x0804A201, "alignment")):
            with self.subTest(offset=offset, value=value):
                self.reject(offset, "I", value, diagnostic)
        image = known_image()
        struct.pack_into("<I", image, 84 + 28, 1)
        struct.pack_into("<I", image, 84 + 8, 0x0804A201)
        with self.assertRaisesRegex(ValueError, "page offsets"):
            DRIVER.validate_image(image)

    def test_rejects_overlapping_or_conflicting_load_mappings(self):
        image = known_image()
        struct.pack_into("<I", image, 84 + 4, 0x100)
        struct.pack_into("<I", image, 84 + 8, 0x08048100)
        with self.assertRaisesRegex(ValueError, "ranges overlap"):
            DRIVER.validate_image(image)
        self.reject(84 + 8, "I", 0x08048200, "share a page")

    def test_rejects_same_permission_segments_remapping_live_page(self):
        # Byte ranges do not overlap and both loads are RX. Nevertheless the
        # second maps file page 0x1000 over the entry's file page 0, so a Linux
        # loader loses the executable code. Permissions alone cannot prove
        # that shared load pages are safe.
        image = known_image()
        image.extend(bytes(0x1218 - len(image)))
        struct.pack_into("<8I", image, 84, 1, 0x1200, 0x08048200,
                         0x08048200, 4, 20, 5, 0x1000)
        struct.pack_into("<IIII", image, 0x300 + 2 * 40 + 8,
                         2, 0x08048200, 0x1200, 4)
        struct.pack_into("<IIII", image, 0x300 + 3 * 40 + 8,
                         2, 0x08048204, 0x1204, 16)
        image[0x1200:0x1204] = bytes.fromhex("11223344")
        with self.assertRaisesRegex(ValueError, "share a page"):
            DRIVER.validate_image(image)

    def test_entry_must_be_file_backed_executable_and_match_start(self):
        self.reject(24, "I", 0x0804A204, "file-backed executable")
        self.reject(24, "I", 0x08048101, "defined global _start")
        self.reject(0x230 + 4, "I", 0x08048101, "defined global _start")
        self.reject(0x230 + 12, "B", 2, "global executable")

    def test_rejects_unresolved_symbols_relocations_and_dynamic_sections(self):
        self.reject(0x230 + 14, "H", 0, "undefined symbol")
        self.reject(0x230 + 14, "H", 0xFFF2, "unresolved or invalid")
        for stype in (4, 6, 9, 11):
            with self.subTest(stype=stype):
                self.reject(0x300 + 2 * 40 + 4, "I", stype, "relocation, dynamic-symbol")

    def test_rejects_unmapped_sections_bss_overlap_and_bad_symbol_tables(self):
        for offset, fmt, value, diagnostic in (
                (0x300 + 3 * 40 + 12, "I", 0x0804A200, "BSS overlaps"),
                (0x300 + 2 * 40 + 12, "I", 0x0804B000, "outside one load"),
                (0x300 + 2 * 40 + 16, "I", 0x201, "file-backed load"),
                (0x300 + 5 * 40 + 36, "I", 8, "symbol table"),
                (0x300 + 5 * 40 + 24, "I", 1, "wrong type"),
                (0x230, "I", 80, "string offset")):
            with self.subTest(offset=offset):
                self.reject(offset, fmt, value, diagnostic)


class PublicationTests(unittest.TestCase):
    """Fake providers isolate publication; these tests make no LLVM claim."""
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol lx386 publication ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)
        self.source = self.work / "input.s"
        self.source.write_text(".global _start\n_start: nop\n")
        self.output = self.work / "old image.elf"
        self.output.write_bytes(b"previous successful image")
        self.oracle = self.work / "known.elf"
        self.oracle.write_bytes(known_image())
        self.clang = self.work / "clang provider"
        self.linker = self.work / "lld provider"
        self.write_provider(self.clang, "clang", "Path(sys.argv[sys.argv.index('-o') + 1]).write_bytes(b'object')")
        self.write_provider(self.linker, "LLD", f"shutil.copyfile({str(self.oracle)!r}, sys.argv[sys.argv.index('-o') + 1])")
        self.environment = mock.patch.dict(os.environ, {"COWGOL_LX386_CLANG": str(self.clang),
                                                        "COWGOL_LX386_LLD": str(self.linker)})
        self.environment.start()
        self.addCleanup(self.environment.stop)

    def write_provider(self, path, version, action):
        path.write_text(f"#!{sys.executable}\nimport os,shutil,sys\nfrom pathlib import Path\n"
                        f"if '--version' in sys.argv:\n    print({(version + ' version test')!r})\n    raise SystemExit(0)\n"
                        + action + "\n")
        path.chmod(0o755)

    def assert_preserved(self):
        self.assertEqual(self.output.read_bytes(), b"previous successful image")
        self.assertEqual(self.source.read_text(), ".global _start\n_start: nop\n")
        self.assertFalse(any(path.name.startswith("cowgol-lx386-") for path in self.work.iterdir()))

    def test_literal_provider_paths_and_exact_identity(self):
        description = DRIVER.describe()
        self.assertFalse(description["hostToolRuntimeClosureComplete"])
        self.assertEqual([record["path"] for record in description["providerInputs"]],
                         [str(self.clang), str(self.linker)])
        self.assertTrue(all(len(record["sha256"]) == 64 for record in description["providerInputs"]))
        result = DRIVER.build_image(self.source, self.output)
        self.assertEqual(result["bssBytes"], 16)
        self.assertEqual(self.output.read_bytes(), self.oracle.read_bytes())
        self.assertTrue(os.access(self.output, os.X_OK))

    def test_assembler_and_linker_failures_preserve_outputs_and_recover(self):
        for provider in (self.clang, self.linker):
            with self.subTest(provider=provider.name):
                saved = provider.read_text()
                self.write_provider(provider, "clang" if provider == self.clang else "LLD", "raise SystemExit(43)")
                with self.assertRaisesRegex(ValueError, "status 43"):
                    DRIVER.build_image(self.source, self.output)
                self.assert_preserved()
                provider.write_text(saved)
        DRIVER.build_image(self.source, self.output)
        self.assertEqual(self.output.read_bytes(), self.oracle.read_bytes())

    def test_corrupt_linker_image_and_missing_start_preserve_old_output(self):
        for content in (b"truncated", bytes(known_image()[:0x210]) + b"\0notstart" + bytes(known_image()[0x218:])):
            with self.subTest(size=len(content)):
                self.oracle.write_bytes(content)
                with self.assertRaises(ValueError):
                    DRIVER.build_image(self.source, self.output)
                self.assert_preserved()

    def test_source_provider_and_output_aliases_are_rejected(self):
        for destination in (self.source, self.clang, self.linker, ROOT / "scripts/link-lx386.py"):
            with self.subTest(destination=destination):
                saved = destination.read_bytes()
                with self.assertRaisesRegex(ValueError, "overwrite"):
                    DRIVER.build_image(self.source, destination)
                self.assertEqual(destination.read_bytes(), saved)
        linked = self.work / "linked-output"
        linked.symlink_to(self.output)
        with self.assertRaisesRegex(ValueError, "symlink or hardlink"):
            DRIVER.build_image(self.source, linked)
        linked.unlink()
        os.link(self.output, linked)
        with self.assertRaisesRegex(ValueError, "symlink or hardlink"):
            DRIVER.build_image(self.source, linked)
        with self.assertRaisesRegex(ValueError, "regular file"):
            DRIVER.build_image(self.source, self.work)
        self.assert_preserved()

    def test_input_and_provider_changes_during_build_reject_publication(self):
        for path in (self.source, self.clang):
            with self.subTest(path=path.name):
                saved = path.read_bytes()
                action = (f"shutil.copyfile({str(self.oracle)!r}, sys.argv[sys.argv.index('-o') + 1])\n"
                          f"with open({str(path)!r}, 'ab') as changed:\n    changed.write(b' ')\n")
                self.write_provider(self.linker, "LLD", action)
                with self.assertRaisesRegex(ValueError, "changed during"):
                    DRIVER.build_image(self.source, self.output)
                path.write_bytes(saved)
                self.assert_preserved()

    def test_replaced_destination_after_tool_execution_is_rejected(self):
        action = (f"shutil.copyfile({str(self.oracle)!r}, sys.argv[sys.argv.index('-o') + 1])\n"
                  f"Path({str(self.output)!r}).unlink()\n"
                  f"Path({str(self.output)!r}).symlink_to({str(self.source)!r})")
        self.write_provider(self.linker, "LLD", action)
        with self.assertRaisesRegex(ValueError, "symlink or hardlink"):
            DRIVER.build_image(self.source, self.output)
        self.assertTrue(self.output.is_symlink())
        self.assertEqual(self.source.read_text(), ".global _start\n_start: nop\n")

    def test_tool_diagnostics_are_bounded(self):
        self.write_provider(self.clang, "clang", "print('x' * 100000)\nraise SystemExit(44)")
        with self.assertRaisesRegex(ValueError, "diagnostics truncated") as caught:
            DRIVER.build_image(self.source, self.output)
        self.assertLess(len(str(caught.exception)), 66000)
        self.assert_preserved()


class LLVMExecutionTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        unavailable = [name for name, default in (("COWGOL_LX386_CLANG", "clang"), ("COWGOL_LX386_LLD", "ld.lld"))
                       if not shutil.which(os.environ.get(name, default))]
        if unavailable:
            message = "real LLVM image gate requires " + ", ".join(unavailable)
            if os.environ.get("COWGOL_REQUIRE_LX386") == "1":
                raise RuntimeError(message)
            raise unittest.SkipTest(message)
        cls.config = DRIVER.configuration()
        cls.runner = [shutil.which("qemu-i386")] if shutil.which("qemu-i386") else []
        if not cls.runner and (platform.system(), platform.machine().lower()) not in (
                ("Linux", "x86_64"), ("Linux", "amd64"), ("Linux", "i386"), ("Linux", "i686")):
            message = "real LLVM execution gate requires qemu-i386 or a Linux x86 host"
            if os.environ.get("COWGOL_REQUIRE_LX386") == "1":
                raise RuntimeError(message)
            raise unittest.SkipTest(message)

    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol real lx386 ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)
        self.source, self.output = self.work / "program.s", self.work / "program.elf"

    def execute(self, expected_status=0, expected_output=b""):
        result = subprocess.run([*self.runner, str(self.output)], capture_output=True, timeout=10)
        self.assertEqual(result.returncode, expected_status, result.stderr)
        self.assertEqual(result.stdout, expected_output)
        self.assertEqual(result.stderr, b"")

    def test_real_i386_code_data_bss_and_static_syscalls(self):
        self.source.write_text(""".arch i386
.code32
.global _start
.text
_start:
    cmpl $0x44332211, initialized
    jne failure
    cmpl $0, zeroed
    jne failure
    cmpl $0, zeroed+65532
    jne failure
    movl $4, %eax
    movl $1, %ebx
    movl $message, %ecx
    movl $6, %edx
    int $0x80
    movl $1, %eax
    movl $37, %ebx
    int $0x80
failure:
    movl $1, %eax
    movl $99, %ebx
    int $0x80
.data
initialized: .long 0x44332211
message: .ascii "LLVM!\\n"
.bss
zeroed: .space 65536
""")
        result = DRIVER.build_image(self.source, self.output, self.config)
        self.assertGreaterEqual(result["bssBytes"], 65536)
        self.execute(37, b"LLVM!\n")
        again = self.work / "second.elf"
        DRIVER.build_image(self.source, again, self.config)
        self.assertEqual(self.output.read_bytes(), again.read_bytes())

    def test_real_bad_assembly_and_unresolved_symbol_preserve_and_recover(self):
        good = ".global _start\n.code32\n_start: movl $1,%eax\nxorl %ebx,%ebx\nint $0x80\n"
        self.source.write_text(good)
        DRIVER.build_image(self.source, self.output, self.config)
        prior = self.output.read_bytes()
        for bad in ("invalid_instruction_xyz", ".global _start\n_start: call missing_symbol\n",
                    ".global another_entry\nanother_entry: nop\n"):
            with self.subTest(source=bad):
                self.source.write_text(bad)
                with self.assertRaises(ValueError):
                    DRIVER.build_image(self.source, self.output, self.config)
                self.assertEqual(self.output.read_bytes(), prior)
        self.source.write_text(good)
        DRIVER.build_image(self.source, self.output, self.config)
        self.assertEqual(self.output.read_bytes(), prior)
        self.execute()


if __name__ == "__main__":
    unittest.main()
