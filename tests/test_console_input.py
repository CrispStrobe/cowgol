#!/usr/bin/env python3
"""Compile and execute the legacy console-input and termination contracts.

Run after building the native frontend/backend/linker binaries and runtime COO
files, for example with the repository's normal native build. Missing native
tools or external cross assemblers/emulators are reported as explicit skips.
The i386 and ARM binaries use checked LLVM assembler/linker drivers by default.
The i386 binary can run directly on an x86 Linux host. Set
COWGOL_LX386_PROVIDER=gnu or COWGOL_LXTHUMB2_PROVIDER=gnu for the respective
explicit GNU assembler/linker comparison route.

    python3 tests/test_console_input.py -v

Set COWGOL_REQUIRE_NATIVE_TESTS=1 in CI to fail on missing prerequisites.
BK10DX execution still skips because this repository has no BK10DX emulator.

Every execution reads ordinary, NUL and high-bit bytes, then reads EOF twice.
This detects sign extension, incorrect buffer addresses, stale output values,
incorrect syscall argument order and reads that consume more than one byte.
Termination probes also check that explicit exits do not return to their caller.
"""

from __future__ import annotations

import os
import hashlib
from pathlib import Path
import platform
import shutil
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]

# target: frontend architecture, backend architecture, linker, runtime
TARGETS = {
    "unixv7": ("pdp11", "pdp11", "v7unix", "unixv7"),
    "bk10dx": ("pdp11", "pdp11", "bk10dx", "bk10dx"),
    "fuzix6303": ("16bit", "6303", "fuzix6303", "fuzix6303"),
    "bbct": ("6502", "65c02", "bbct", "bbct"),
    "bbctiny": ("6502", "65c02-tiny", "bbct", "bbct"),
    "bbct6502": ("6502", "6502", "bbct", "bbct"),
    "lx386": ("80386", "80386", "lx386", "lx386"),
    "lxthumb2": ("32bita", "thumb2", "lxthumb2", "lxthumb2"),
    "lx68k": ("32bita2", "68000", "lx68k", "lx68k"),
    "lxppc": ("32bita", "powerpc", "lxppc", "lxppc"),
    "ataritos": ("32bita2", "68000", "ataritos", "ataritos"),
}

PROGRAM = '''include "cowgol.coh";
var i: uint8 := 0;
while i < 6 loop
    print_hex_i8(get_char());
    i := i + 1;
end loop;
'''


def native_tool(name: str) -> Path | None:
    kind = name.split("-", 1)[0]
    folder = ROOT / ".obj" / "src" / kind / ("+" + name)
    for path in (ROOT / "bin" / name, folder / name, folder / (name + ".exe")):
        if path.is_file() and os.access(path, os.X_OK):
            return path
    return None


def emulator(name: str, directory: str | None = None) -> Path | None:
    directory = directory or "tools/" + name
    folder = ROOT / ".obj" / directory / ("+" + name)
    for path in (ROOT / "bin" / name, folder / name, folder / (name + ".exe")):
        if path.is_file() and os.access(path, os.X_OK):
            return path
    return None


class ConsoleInputTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.temporary = tempfile.TemporaryDirectory(prefix="cowgol-console-")
        cls.work = Path(cls.temporary.name)
        cls.compiled = {}

    @classmethod
    def tearDownClass(cls):
        cls.temporary.cleanup()

    def missing_prerequisite(self, message):
        if os.environ.get("COWGOL_REQUIRE_NATIVE_TESTS") == "1":
            self.fail(message)
        self.skipTest(message)

    def command(self, parts, expected_status=0, **kwargs):
        result = subprocess.run([str(part) for part in parts], cwd=ROOT,
                                capture_output=True, timeout=20, **kwargs)
        self.assertEqual(result.returncode, expected_status,
                         result.stdout.decode(errors="replace") +
                         result.stderr.decode(errors="replace"))
        return result

    def compile_assembly(self, target, program=PROGRAM):
        key = (target, program)
        if key in self.compiled:
            return self.compiled[key]
        fe_arch, be_arch, linker, runtime = TARGETS[target]
        names = (f"cowfe-for-{fe_arch}-with-nncgen",
                 f"cowbe-for-{be_arch}-with-ncgen",
                 f"cowlink-for-{linker}-with-ncgen")
        binaries = [native_tool(name) for name in names]
        missing = [name for name, binary in zip(names, binaries) if binary is None]
        runtime_coo = ROOT / ".obj" / "rt" / runtime / "+cowgolcoo/cowgol.coo"
        if missing or not runtime_coo.is_file():
            self.missing_prerequisite("native build prerequisites absent: " + ", ".join(
                missing + ([] if runtime_coo.is_file() else [str(runtime_coo)])))
        digest = hashlib.sha256(program.encode()).hexdigest()[:8]
        directory = self.work / (target + "-" + digest)
        directory.mkdir()
        source = directory / "input.cow"
        source.write_text(program)
        cob, coo, asm = (directory / name for name in ("input.cob", "input.coo", "input.asm"))
        self.command([binaries[0], f"-I{ROOT / 'rt'}/", f"-I{ROOT / 'rt' / runtime}/",
                      source, cob])
        self.command([binaries[1], cob, coo])
        self.command([binaries[2], "-o", asm, coo, runtime_coo])
        self.assertGreater(asm.stat().st_size, 0)
        self.compiled[key] = asm
        return asm

    def executable(self, target, asm):
        binary = asm.with_suffix(".bin")
        if target in ("lx386", "lxthumb2"):
            prefix = "COWGOL_" + target.upper()
            provider = os.environ.get(prefix + "_PROVIDER", "llvm")
            self.assertIn(provider, ("llvm", "gnu"),
                          prefix + "_PROVIDER must be llvm or gnu")
            if provider == "llvm":
                driver = ROOT / f"scripts/link-{target}.py"
                if not driver.is_file():
                    self.missing_prerequisite(f"checked {target} LLVM image driver not available")
                for variable, default in ((prefix + "_CLANG", "clang"),
                                          (prefix + "_LLD", "ld.lld")):
                    selected = os.environ.get(variable, default)
                    if not shutil.which(selected):
                        self.missing_prerequisite(f"{target} LLVM provider {variable} not available: {selected!r}")
                self.command([sys.executable, driver, asm, "-o", binary])
                self.assertGreater(binary.stat().st_size, 0)
                return binary
        if target in ("unixv7", "bk10dx", "fuzix6303"):
            arch = "6303" if target == "fuzix6303" else "pdp11"
            assembler = native_tool(f"cowasm-for-{arch}-with-ncgen")
            if not assembler:
                self.missing_prerequisite(f"native {arch} assembler not built")
            self.command([assembler, "-o", binary, asm])
        elif target.startswith("bbct"):
            provider = os.environ.get("COWGOL_BBC_PROVIDER", "64tass")
            if provider not in ("64tass", "ca65"):
                self.fail("COWGOL_BBC_PROVIDER must be 64tass or ca65")
            if provider == "ca65":
                self.command([sys.executable, ROOT / "scripts/bbc6502_ca65.py",
                              "--target", target, asm, "-o", binary])
                return binary
            assembler = shutil.which("64tass")
            if not assembler:
                self.missing_prerequisite("64tass not installed")
            self.command([assembler, "--quiet", "--long-branch", "--ascii",
                          "--case-sensitive", "--nostart", "-o", binary, asm])
        else:
            prefixes = {"lx386": "i686-linux-gnu", "lxthumb2": "arm-linux-gnueabihf",
                        "lx68k": "m68k-linux-gnu", "lxppc": "powerpc-linux-gnu",
                        "ataritos": "m68k-atari-mint"}
            prefix = prefixes[target]
            assembler, linker = shutil.which(prefix + "-as"), shutil.which(prefix + "-ld")
            as_flags, ld_flags = [], []
            if target == "lx386" and not assembler and platform.system() == "Linux" and platform.machine() in ("x86_64", "i686"):
                assembler, linker = shutil.which("as"), shutil.which("ld")
                as_flags, ld_flags = ["--32"], ["-m", "elf_i386"]
            if not assembler or not linker:
                self.missing_prerequisite(prefix + " binutils not installed")
            obj = asm.with_suffix(".o")
            self.command([assembler, *as_flags, asm, "-o", obj])
            self.command([linker, *ld_flags, obj, "-o", binary])
        self.assertGreater(binary.stat().st_size, 0)
        return binary

    def execute(self, target, binary):
        if target == "bk10dx":
            self.skipTest("no BK10DX emulator in this repository")
        if target.startswith("bbct"):
            runner = emulator("tubeemu")
            command = [runner, "-l", "0x400", "-e", "0x400", "-f", binary]
        elif target == "fuzix6303":
            runner = emulator("fuzix6303emu")
            command = [runner, "-f", binary]
        elif target == "unixv7":
            runner = emulator("apout", "third_party/apout")
            command = [runner, binary]
        elif target == "ataritos":
            runner = emulator("ataritosemu")
            command = [runner, binary]
        else:
            # Match the Linux runners in src/toolchains.py. The bundled
            # lx68kemu loader only accepts ELFs with a single program header.
            qemu = {"lx386": "qemu-i386", "lxthumb2": "qemu-arm",
                    "lx68k": "qemu-m68k", "lxppc": "qemu-ppc"}[target]
            runner = shutil.which(qemu)
            command = [runner, binary]
            if not runner and target == "lx386" and platform.system() == "Linux" and platform.machine() in ("x86_64", "i686"):
                runner, command = binary, [binary]
        if not runner:
            self.missing_prerequisite("target emulator not built or installed")
        result = self.command(command, input=b"A\x00\x80\xff")
        self.assertEqual(result.stdout, b"410080ffffff")
        # A fresh process must report EOF immediately, too.
        result = self.command(command, input=b"")
        self.assertEqual(result.stdout, b"ffffffffffff")

    def bbct_program_command(self, source):
        runner = emulator("tubeemu")
        if not runner:
            self.missing_prerequisite("BBC Tube emulator not built")
        binary = self.executable("bbct", self.compile_assembly("bbct", source))
        return [runner, "-l", "0x400", "-e", "0x400", "-f", binary]

    def test_bbct_command_tail(self):
        command = self.bbct_program_command((ROOT / "examples/argv.cow").read_text())
        self.assertEqual(self.command(command).stdout, b"Done.\n")
        result = self.command([*command, "-c", "FIRST second"])
        self.assertEqual(result.stdout, b"00: 'FIRST'\n01: 'second'\nDone.\n")
        self.assertEqual(self.command([*command, "-c", "x" * 255]).stdout,
                         b"00: '" + b"x" * 255 + b"'\nDone.\n")
        for invalid in ("x" * 256, "a\rb", "a\nb"):
            result = self.command([*command, "-c", invalid], expected_status=1)
            self.assertIn(b"invalid MOS command tail", result.stderr)

    def test_bbct_mos_buffered_file(self):
        command = self.bbct_program_command((ROOT / "examples/filetester.cow").read_text())
        result = self.command(command, expected_status=1)
        self.assertIn(b"OSFIND requires a directory", result.stderr)
        with tempfile.TemporaryDirectory(dir=self.work) as directory:
            path = Path(directory) / "tmpfile"
            path.write_bytes(b"old" * 1000)
            result = self.command([*command, "-d", directory])
            self.assertEqual(result.stdout, b"output size: 2000\ninput size: 2000\n")
            self.assertEqual(path.read_bytes(), bytes(i % 256 for i in range(2000)))

    def test_bbct_mos_update_at_wide_offset(self):
        command = self.bbct_program_command('''include "cowgol.coh";
include "file.coh";
var fcb: FCB;
if FCBOpenUp(&fcb, "R.data") != 0 then ExitWithError(); end if;
FCBSeek(&fcb, 65537);
print_hex_i8(FCBGetChar(&fcb));
FCBPutChar(&fcb, 0xa5);
FCBSeek(&fcb, 65537);
print_hex_i8(FCBGetChar(&fcb));
print_hex_i8(FCBGetChar(&fcb));
print_hex_i32(FCBExt(&fcb));
if FCBClose(&fcb) != 0 then ExitWithError(); end if;
''')
        with tempfile.TemporaryDirectory(dir=self.work) as directory:
            path = Path(directory) / "r.data"
            original = bytes(range(256)) * 257
            path.write_bytes(original)
            result = self.command([*command, "-d", directory])
            self.assertEqual(result.stdout, b"0101a500010100")
            self.assertEqual(path.read_bytes(), original[:65538] + b"\xa5" + original[65539:])

    def test_bbct_mos_dfs_names(self):
        command = self.bbct_program_command((ROOT / "examples/file.cow").read_text())
        with tempfile.TemporaryDirectory(dir=self.work) as directory:
            root = Path(directory)
            sample = bytes(range(256)) * 3
            (root / "w.input").write_bytes(sample)
            output = root / ":1.b.copy"
            args = [*command, "-d", root, "-c"]
            result = self.command([*args, ":0.W.INPUT :1.B.COPY"])
            self.assertIn(b"Output file length: 0x000002ff\n", result.stdout)
            # The existing file example stops before the last byte.
            self.assertEqual(output.read_bytes(), sample[:-1])
            (root / "alias").symlink_to(output)
            for bad in ("../copy", "alias", "longerthanseven", "absent"):
                result = self.command([*args, bad + " :1.b.copy"])
                self.assertIn(b"Failed to open input file!", result.stdout)
                self.assertEqual(output.read_bytes(), sample[:-1])
            result = self.command([*args, "w.input alias"])
            self.assertIn(b"Failed to open output file!", result.stdout)
            self.assertEqual(output.read_bytes(), sample[:-1])

    def test_fuzix_exit_codes(self):
        for function, status in (("Exit", 0), ("ExitWithError", 1)):
            with self.subTest(function=function):
                program = ('include "cowgol.coh";\nprint_char(\'A\');\n' +
                           function + '();\nprint_char(\'B\');\n')
                asm = self.compile_assembly("fuzix6303", program)
                binary = self.executable("fuzix6303", asm)
                runner = emulator("fuzix6303emu")
                if not runner:
                    self.missing_prerequisite("FUZIX emulator not built")
                result = self.command([runner, "-f", binary], input=b"", expected_status=status)
                self.assertEqual(result.stdout, b"A")


def codegen_test(target):
    def test(self):
        self.compile_assembly(target)
    return test


def input_test(target):
    def test(self):
        asm = self.compile_assembly(target)
        self.execute(target, self.executable(target, asm))
    return test


def bbc_exit_test(target):
    def test(self):
        runner = emulator("tubeemu")
        if not runner:
            self.missing_prerequisite("BBC Tube emulator not built")
        for function, status in (("Exit", 0), ("ExitWithError", 1)):
            with self.subTest(function=function):
                # A nested call checks that Exit restores the original MOS
                # stack, rather than returning through a Cowgol caller.
                program = ('include "cowgol.coh";\nsub stop() is\n' +
                           function + '();\nprint_char(\'B\');\nend sub;\n' +
                           'print_char(\'A\');\nstop();\nprint_char(\'C\');\n')
                asm = self.compile_assembly(target, program)
                binary = self.executable(target, asm)
                result = self.command([runner, "-l", "0x400", "-e", "0x400", "-f", binary],
                                      input=b"", expected_status=status)
                if status == 0:
                    self.assertEqual(result.stdout, b"A")
                else:
                    self.assertTrue(result.stdout.startswith(b"Astack:"), result.stdout)
                    self.assertIn(b"brk 'ABEND'", result.stdout)
    return test


for _target in TARGETS:
    setattr(ConsoleInputTests, "test_codegen_" + _target, codegen_test(_target))
    setattr(ConsoleInputTests, "test_input_" + _target, input_test(_target))
    if _target.startswith("bbct"):
        setattr(ConsoleInputTests, "test_exit_" + _target, bbc_exit_test(_target))


if __name__ == "__main__":
    unittest.main()
