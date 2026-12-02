#!/usr/bin/env python3
"""Qualify the real Amiga CP/M-68k loader with original byte-authored images.

No cross assembler or legacy linker script generates these fixtures. A small
probe includes the production loader and checks that failed loads leave all
guest RAM untouched. Valid images also execute through the real 68000 host.
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import unittest


ROOT = Path(__file__).resolve().parents[1]
LOAD_ADDRESS = 0x500
RAM_SIZE = 0x100000
CAPACITY = RAM_SIZE - LOAD_ADDRESS
SOURCE_DIRS = ("build", "third_party/musashi", "tools/amigacpmemu")
OMITTED = ("third_party/musashi/softfloat", "third_party/musashi/m68kfpu.c",
           "third_party/musashi/m68kmmu.h")
REUSE_MUSASHI_BUILD = None


def sha256(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def words(*values):
    return struct.pack(">" + "H" * len(values), *values)


def header(text, data=0, bss=0, *, magic=0x601a, address=LOAD_ADDRESS,
           absolute=0xffff, symbols=0, reserved=0):
    return struct.pack(">H6IH", magic, text, data, bss, symbols, reserved,
                       address, absolute)


class AmigaLoaderTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        for tool in ("cc", "ar", "ninja"):
            if not shutil.which(tool):
                raise RuntimeError(f"Amiga loader qualification requires {tool}")
        cls.work = ROOT / ".obj/amigacpm-loader-test"
        if cls.work.exists():
            shutil.rmtree(cls.work)
        cls.work.mkdir(parents=True)
        cls.receipt = {
            "schemaVersion": 1,
            "sourceCommit": subprocess.check_output(
                ["git", "rev-parse", "HEAD"], cwd=ROOT, text=True).strip(),
            "sourceTree": subprocess.check_output(
                ["git", "rev-parse", "HEAD^{tree}"], cwd=ROOT, text=True).strip(),
            "trackedChanges": subprocess.check_output(
                ["git", "diff", "--name-only", "HEAD"], cwd=ROOT, text=True).splitlines(),
            "testSources": {name: sha256(ROOT / name) for name in
                            ("tests/test_amigacpm_loader.py", "tests/amigacpm_loader_probe.c")},
            "scope": "absolute contiguous 68000 Amiga CP/M image loading and host execution",
            "commands": [], "images": {}, "checks": {},
        }
        cls.addClassCleanup(cls.save_receipt)
        if REUSE_MUSASHI_BUILD is None:
            source = cls.work / "source"
            for name in SOURCE_DIRS:
                shutil.copytree(ROOT / name, source / name,
                                ignore=shutil.ignore_patterns("__pycache__", "*.pyc"))
            for name in OMITTED:
                path = source / name
                if path.is_dir():
                    shutil.rmtree(path)
                else:
                    path.unlink()
            (source / "build.py").write_text(
                "from build.ab import export\n"
                "export(name='all', items={'bin/amigacpmemu': 'tools/amigacpmemu'})\n")
            (source / ".obj").mkdir()
            definitions = {"OSX": "yes" if sys.platform == "darwin" else "no",
                           "CC": "cc", "CXX": "c++", "AR": "ar", "CFLAGS": "-g -O0",
                           "CXXFLAGS": "-g -O0", "LDFLAGS": "", "PYTHON": sys.executable,
                           "CP": "cp", "EXT": ""}
            command = [sys.executable, "build/ab.py", "-o", ".obj", "build.py"]
            for key, value in definitions.items():
                command += ["-D", key + "=" + value]
            cls.command("native-graph", command, source)
            cls.command("native-build", ["ninja", "-f", ".obj/build.ninja", "-j2", "+all"], source)
        else:
            prior_path = REUSE_MUSASHI_BUILD / "receipt.json"
            prior = json.loads(prior_path.read_text())
            source = REUSE_MUSASHI_BUILD / "68000-source"
            if not prior["builds"]["68000"]["passed"]:
                raise AssertionError("the requested Musashi build was not successful")
            if sha256(source / "bin/amigacpmemu") != prior["builds"]["68000"]["binaries"]["amigacpmemu"]:
                raise AssertionError("the requested Musashi executable changed after qualification")
            cls.receipt["reusedMusashiBuild"] = {"receiptSha256": sha256(prior_path),
                                                 "sourceCommit": prior["sourceCommit"],
                                                 "sourceTree": prior["sourceTree"]}
        # Bind every actual build input to this checkout even in reuse mode.
        inputs = {}
        for directory in SOURCE_DIRS:
            for path in sorted((ROOT / directory).rglob("*")):
                name = str(path.relative_to(ROOT))
                if not path.is_file() or "__pycache__" in path.parts or path.suffix == ".pyc":
                    continue
                if any(name == omitted or name.startswith(omitted + "/") for omitted in OMITTED):
                    continue
                if not (source / name).is_file() or sha256(source / name) != sha256(path):
                    raise AssertionError(f"stale or different native build input: {name}")
                inputs[name] = sha256(path)
        cls.receipt["sourceInputs"] = inputs
        cls.host = source / "bin/amigacpmemu"
        library = source / ".obj/tools/amigacpmemu/+musashi_lib/musashi.a"
        if not cls.host.is_file() or not library.is_file():
            raise AssertionError("the real Amiga host and CPU library were not built")
        cls.probe = cls.work / "loader-probe"
        cls.command("probe-build", [
            "cc", "-std=c99", "-D_POSIX_C_SOURCE=200809L", "-g", "-O0",
            "-I" + str(ROOT / "third_party/musashi"),
            "-I" + str(ROOT / "tools/amigacpmemu"),
            str(ROOT / "tests/amigacpm_loader_probe.c"),
            *[str(ROOT / "tools/amigacpmemu" / name) for name in
              ("bdos.c", "bios.c", "fileio.c", "xbios.c")],
            str(library), "-o", str(cls.probe), "-lm"], cls.work)
        cls.receipt["binaries"] = {"host": sha256(cls.host), "probe": sha256(cls.probe),
                                     "cpuLibrary": sha256(library)}
        cls.command("compiler-version", ["cc", "--version"], cls.work)
        cls.command("ninja-version", ["ninja", "--version"], cls.work)

    @classmethod
    def save_receipt(cls):
        (cls.work / "receipt.json").write_text(json.dumps(cls.receipt, indent=2) + "\n")

    @classmethod
    def command(cls, name, args, cwd, expected=0, timeout=180):
        result = subprocess.run(list(map(str, args)), cwd=cwd,
                                stdout=subprocess.PIPE, stderr=subprocess.PIPE, timeout=timeout)
        (cls.work / (name + ".stdout")).write_bytes(result.stdout)
        (cls.work / (name + ".stderr")).write_bytes(result.stderr)
        cls.receipt["commands"].append({"name": name, "argv": list(map(str, args)),
                                        "exitStatus": result.returncode,
                                        "expectedExitStatus": expected,
                                        "passed": result.returncode == expected})
        if result.returncode != expected:
            raise AssertionError(f"{name}: expected status {expected}, got {result.returncode}\n"
                                 + result.stdout[-8000:].decode(errors="replace")
                                 + result.stderr[-8000:].decode(errors="replace"))
        return result

    def image(self, name, contents):
        path = self.work / (name + ".prg")
        path.write_bytes(contents)
        self.receipt["images"][name] = {"size": len(contents), "sha256": sha256(path)}
        return path

    def reject(self, name, contents, diagnostic):
        path = self.image(name, contents)
        snapshot = self.work / (name + ".ram")
        probe = self.command(name + "-probe", [self.probe, path, snapshot], self.work,
                             expected=1, timeout=10)
        self.assertEqual(probe.stdout, b"RAM_UNCHANGED\n")
        self.assertIn(diagnostic.encode(), probe.stderr)
        self.assertFalse(snapshot.exists())
        host = self.command(name + "-host", [self.host, path], self.work, expected=1, timeout=10)
        self.assertEqual(host.stdout, b"")
        self.assertEqual(host.stderr, probe.stderr)
        self.receipt["checks"][name] = {"passed": True, "rejectedBeforeGuestWrites": True,
                                        "hostExitStatus": 1, "diagnostic": diagnostic}

    def accept(self, name, text, data=b"", bss=0, suffix=b"", symbols=0, reserved=0,
               expected=b""):
        head = header(len(text), len(data), bss, symbols=symbols, reserved=reserved)
        path = self.image(name, head + text + data + suffix)
        snapshot = self.work / (name + ".ram")
        probe = self.command(name + "-probe", [self.probe, path, snapshot], self.work, timeout=10)
        self.assertEqual(probe.stdout, b"LOAD_COMPLETE\n")
        self.assertEqual(probe.stderr, b"")
        memory = bytearray(b"\xa5" * RAM_SIZE)
        memory[:len(head)] = head
        memory[LOAD_ADDRESS:LOAD_ADDRESS + len(text + data)] = text + data
        bss_start = LOAD_ADDRESS + len(text + data)
        memory[bss_start:bss_start + bss] = b"\0" * bss
        self.assertEqual(snapshot.read_bytes(), memory)
        host = self.command(name + "-host", [self.host, path], self.work, timeout=10)
        self.assertEqual(host.stdout, expected)
        self.assertEqual(host.stderr, b"")
        self.receipt["checks"][name] = {"passed": True, "hostExitStatus": 0,
                                        "expectedStdoutHex": expected.hex(),
                                        "ramSha256": sha256(snapshot), "bssBytes": bss}
        snapshot.unlink()

    def test_short_headers_never_change_ram(self):
        image = header(4) + words(0x7000, 0x4e42)
        for length in range(28):
            with self.subTest(length=length):
                self.reject(f"short-header-{length}", image[:length], "couldn't read CP/M-68k header")

    def test_incompatible_headers_never_change_ram(self):
        for name, changes, message in (
            ("bad-magic", {"magic": 0}, "bad magic number"),
            ("noncontiguous", {"magic": 0x601b}, "non contiguous segments"),
            ("wrong-address", {"address": 0x502}, "unsupported execution address"),
            ("high-address", {"address": 0xffffffff}, "unsupported execution address"),
            ("relocatable", {"absolute": 0}, "relative binaries"),
            ("other-relocation-flag", {"absolute": 1}, "relative binaries"),
        ):
            with self.subTest(name=name):
                self.reject(name, header(4, **changes) + words(0x7000, 0x4e42), message)

    def test_segment_bounds_and_wrapped_additions_are_rejected(self):
        for name, sizes, message in (
            ("empty-text", (0, 0, 0), "entry instruction"),
            ("one-byte-text", (1, 0, 0), "entry instruction"),
            ("text-over-ram", (CAPACITY + 1, 0, 0), "text segment exceeds guest RAM"),
            ("data-over-ram", (4, CAPACITY - 3, 0), "data segment exceeds guest RAM"),
            ("bss-over-ram", (4, 0, CAPACITY - 3), "BSS segment exceeds guest RAM"),
            ("all-segments-over-ram", (4, 3, CAPACITY - 6), "BSS segment exceeds guest RAM"),
            ("wrapped-text-data", (0xfffffffc, 8, 0), "text segment exceeds guest RAM"),
            ("wrapped-data", (4, 0xffffffff, 0), "data segment exceeds guest RAM"),
            ("wrapped-bss-end", (4, 0, 0xfffffafc), "BSS segment exceeds guest RAM"),
            ("max-bss", (4, 0, 0xffffffff), "BSS segment exceeds guest RAM"),
        ):
            with self.subTest(name=name):
                self.reject(name, header(*sizes) + words(0x7000, 0x4e42), message)

    def test_truncated_text_and_data_never_change_ram(self):
        text = words(0x7000, 0x4e42)
        for count in range(len(text)):
            self.reject(f"short-text-{count}", header(len(text)) + text[:count],
                        "couldn't read program data")
        for count in (0, 1, 63):
            self.reject(f"short-data-{count}", header(len(text), 64, 32) + text + b"D" * count,
                        "couldn't read program data")

    def test_allocation_failure_never_changes_ram(self):
        path = self.image("allocation-failure", header(4) + words(0x7000, 0x4e42))
        snapshot = self.work / "allocation-failure.ram"
        probe = self.command("allocation-failure", [self.probe, path, snapshot, "--deny-allocation"],
                             self.work, expected=1, timeout=10)
        self.assertEqual(probe.stdout, b"RAM_UNCHANGED\n")
        self.assertIn(b"couldn't allocate CP/M-68k load buffer", probe.stderr)
        self.assertFalse(snapshot.exists())
        self.receipt["checks"]["allocation-failure"] = {"passed": True,
                                                        "rejectedBeforeGuestWrites": True}

    def test_nonseekable_input_never_changes_ram(self):
        name = "nonseekable-input"
        path = self.work / (name + ".fifo")
        snapshot = self.work / (name + ".ram")
        os.mkfifo(path)
        reader = writer = None
        try:
            # Keep both ends open without writing. Separate nonblocking opens
            # avoid FIFO O_RDWR behavior, which POSIX leaves unspecified, and
            # let the real hosts open the input without a helper process.
            reader = os.open(path, os.O_RDONLY | os.O_NONBLOCK)
            writer = os.open(path, os.O_WRONLY | os.O_NONBLOCK)
            probe = self.command(name + "-probe", [self.probe, path, snapshot], self.work,
                                 expected=1, timeout=10)
            self.assertEqual(probe.stdout, b"RAM_UNCHANGED\n")
            self.assertEqual(probe.stderr, b"couldn't seek to CP/M-68k header\n")
            self.assertFalse(snapshot.exists())
            host = self.command(name + "-host", [self.host, path], self.work,
                                expected=1, timeout=10)
            self.assertEqual(host.stdout, b"")
            self.assertEqual(host.stderr, probe.stderr)
            self.receipt["checks"][name] = {
                "passed": True, "inputKind": "nonseekable-fifo",
                "rejectedBeforeGuestWrites": True, "hostExitStatus": 1,
                "diagnostic": "couldn't seek to CP/M-68k header",
            }
        finally:
            if writer is not None:
                os.close(writer)
            if reader is not None:
                os.close(reader)
            path.unlink()

    def test_valid_console_data_and_bss_execute(self):
        # MOVEQ #76,D1; MOVEQ #2,D0; TRAP #2; then BDOS system reset.
        console = words(0x724c, 0x7002, 0x4e42, 0x7000, 0x4e42)
        self.accept("console", console, bss=64, expected=b"L")
        # MOVE.B absolute-long,D1 reads initialized data, then zeroed BSS.
        # ADDI.B #48,D1 turns zero into ASCII '0' for the second console call.
        data_address = LOAD_ADDRESS + 28
        data_bss = words(0x1239, 0, data_address, 0x7002, 0x4e42,
                         0x1239, 0, data_address + 1, 0x0601, 48, 0x7002, 0x4e42,
                         0x7000, 0x4e42)
        self.assertEqual(len(data_bss), 28)
        self.accept("data-and-bss", data_bss, b"D", bss=33, expected=b"D0")

    def test_exact_ram_boundaries_and_empty_optional_segments(self):
        text = words(0x7000, 0x4e42)
        # A fresh host starts with D0 zero, so this one-word instruction
        # performs BDOS system reset without any additional text or data.
        minimal_text = words(0x4e42)
        self.accept("minimal-two-byte-text", minimal_text)
        self.accept("odd-text-data", minimal_text + b"\xff", b"Q", bss=1)
        self.accept("no-data-or-bss", text)
        self.accept("exact-text-boundary", text + b"\0" * (CAPACITY - len(text)))
        self.accept("exact-text-data-boundary", text, b"\0" * (CAPACITY - len(text)))
        self.accept("exact-bss-boundary", text, bss=CAPACITY - len(text))
        # Text/data/BSS additions reach the boundary together, without rounding.
        self.accept("exact-three-segment-boundary", text, b"ABC", bss=CAPACITY - len(text) - 3)

    def test_nonloaded_symbol_and_padding_bytes_stay_nonloaded(self):
        # Preserve the old loader's suffix behavior: it does not map a symbol
        # table or CP/M record padding into memory. Neither is guest BSS data.
        text = words(0x7000, 0x4e42)
        self.accept("symbol-and-record-suffix", text, bss=17, symbols=5,
                    suffix=b"SYMS!" + b"\xcc" * 99)
        self.accept("reserved-header-word", text, reserved=0x89abcdef)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(add_help=False)
    parser.add_argument("--reuse-musashi-build", type=Path)
    options, arguments = parser.parse_known_args()
    if options.reuse_musashi_build is not None:
        REUSE_MUSASHI_BUILD = options.reuse_musashi_build.resolve()
    unittest.main(argv=[sys.argv[0], *arguments])
