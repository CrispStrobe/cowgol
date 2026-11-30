#!/usr/bin/env python3
"""Exercise real cpmemu file-cache mutations using only the host C compiler.

CPMEMU_FILEIO_SOURCE can select a previous fileio.c for controlled before/after
evidence. No CPU emulator, assembler, installed z80ex library or root privileges
are required. Test wrappers inject only unlink/rename EACCES failures; normal
reads, writes, creates, deletes and renames use real temporary host files.
"""

import os
from pathlib import Path
import shlex
import shutil
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
SOURCE = Path(os.environ.get("CPMEMU_FILEIO_SOURCE", ROOT / "tools/cpmemu/fileio.c")).resolve()


class CpmemuFileCacheTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.build = tempfile.TemporaryDirectory(prefix="cpmemu file API build ")
        cls.addClassCleanup(cls.build.cleanup)
        directory = Path(cls.build.name)
        # globals.h uses <z80ex/z80ex.h>; only bundled type declarations are
        # needed by fileio.c, so provide that include layout without a library.
        shutil.copytree(ROOT / "third_party/z80ex/include", directory / "include/z80ex")
        cls.binary = directory / "fileio-probe"
        cc = shlex.split(os.environ.get("CC", "cc")) + [
            "-std=c99", "-O2", "-I", str(directory / "include"),
            "-I", str(ROOT / "tools/cpmemu")]
        fileio = directory / "fileio.o"
        # Redirect calls in fileio.c alone. The probe can still delegate to libc
        # for real filesystem operations, including on Darwin's system linker.
        commands = [
            cc + ["-Dunlinkat=cpmtest_unlinkat", "-Drenameat=cpmtest_renameat",
                  "-c", str(SOURCE), "-o", str(fileio)],
            cc + [str(fileio), str(ROOT / "tests/cpmemu_fileio_probe.c"), "-o", str(cls.binary)],
        ]
        for command in commands:
            process = subprocess.run(command, capture_output=True, text=True, timeout=30)
            if process.returncode:
                raise RuntimeError("file API probe compilation failed:\n" + process.stdout + process.stderr)

    def check_case(self, name):
        with tempfile.TemporaryDirectory(prefix="cpmemu file API case ") as temporary:
            work = Path(temporary)
            (work / "a").mkdir()
            (work / "b").mkdir()
            process = subprocess.run([str(self.binary), name], cwd=work, capture_output=True,
                                     text=True, timeout=10)
            self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
            self.assertEqual(process.stdout, f"PASS {name}\n")
            self.assertEqual(process.stderr, "")

    def test_readonly_delete_recreate_writes_new_path(self):
        self.check_case("delete-readonly")

    def test_writable_delete_recreate_writes_new_path(self):
        self.check_case("delete-writable")

    def test_create_upgrades_cached_readonly_with_create_flags(self):
        self.check_case("create-cached-readonly")

    def test_create_keeps_existing_contents_without_truncation(self):
        self.check_case("create-existing")

    def test_wildcard_invalidates_only_deleted_names_on_selected_drive(self):
        self.check_case("wildcard-drive-isolation")

    def test_absent_delete_and_undefined_drive_keep_unrelated_cache(self):
        self.check_case("absent-delete")

    def test_failed_unlink_reports_failure_and_keeps_cached_descriptor(self):
        self.check_case("failed-unlink")

    def test_partial_wildcard_delete_preserves_failed_name(self):
        self.check_case("partial-delete")

    def test_rename_invalidates_source_and_replaced_destination(self):
        self.check_case("rename-cached")

    def test_rename_invalidates_actual_destination_on_source_drive(self):
        self.check_case("rename-drive-isolation")

    def test_failed_rename_preserves_both_cached_descriptors(self):
        self.check_case("failed-rename")

    def test_absent_rename_preserves_cached_destination(self):
        self.check_case("absent-rename")


if __name__ == "__main__":
    unittest.main()
