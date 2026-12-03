"""Execute native x86 signed division boundaries through real CPU emulators.

Run after the native build. COWGOL_REQUIRE_NATIVE_TESTS=1 makes missing build
tools or emulators a failure. These checks cover runtime divisors, literal -1,
reused operands, and hardware divide-by-zero separately from compilation.
The i386 route uses the checked LLVM image driver by default; select
COWGOL_LX386_PROVIDER=gnu for the explicit GNU comparison.
"""

import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest import mock


ROOT = Path(__file__).resolve().parents[1]


def native_tool(name):
    kind = name.split("-", 1)[0]
    folder = ROOT / ".obj/src" / kind / ("+" + name)
    for path in (ROOT / "bin" / name, folder / name, folder / (name + ".exe")):
        if path.is_file() and os.access(path, os.X_OK):
            return path
    return None


def division_cases(width, *, divmod=False):
    minimum = -(1 << (width - 1))
    maximum = (1 << (width - 1)) - 1
    numbers = [minimum, minimum + 1, -65, -3, -2, -1, 0, 1, 2, 3, 64, maximum]
    divisors = [minimum, -3, -2, -1, 1, 2, 3, maximum]
    lines = ['include "cowgol.coh";',
             f'var numbers: int{width}[] := ' + '{' + ','.join(map(str, numbers)) + '};',
             f'var divisors: int{width}[] := ' + '{' + ','.join(map(str, divisors)) + '};',
             'var i: uint8 := 0;', f'while i < {len(numbers)} loop',
             '    var number := numbers[i];', '    var j: uint8 := 0;',
             f'    while j < {len(divisors)} loop', '        var divisor := divisors[j];',
             '        var quotient := number / divisor;', '        var remainder := number % divisor;',
             f'        print_hex_i{width}(quotient as uint{width});', '        print_char(\',\');',
             f'        print_hex_i{width}(remainder as uint{width});', '        print_char(\',\');',
             f'        print_hex_i{width}(divisor as uint{width});', '        print_nl();',
             '        j := j + 1;', '    end loop;',
             f'    print_hex_i{width}((number / -1) as uint{width});', '    print_char(\',\');',
             f'    print_hex_i{width}((number % -1) as uint{width});', '    print_nl();',
             '    if number != 0 then',
             f'        print_hex_i{width}((number / number) as uint{width});', '        print_char(\',\');',
             f'        print_hex_i{width}((number % number) as uint{width});', '        print_nl();',
             '    end if;', '    i := i + 1;', 'end loop;']
    if divmod:
        lines[lines.index('        var quotient := number / divisor;')] = (
            '        var quotient: int32;\n        var remainder: int32;')
        lines[lines.index('        var remainder := number % divisor;')] = (
            '        (quotient, remainder) := divmods32(number, divisor);')
    mask = (1 << width) - 1
    hexadecimal = lambda value: f"{value & mask:0{width // 4}x}"
    expected = []
    for number in numbers:
        for divisor in divisors:
            quotient = abs(number) // abs(divisor)
            if (number < 0) != (divisor < 0):
                quotient = -quotient
            remainder = number - quotient * divisor
            expected.append(",".join(map(hexadecimal, (quotient, remainder, divisor))))
        expected.append(",".join(map(hexadecimal, (-number, 0))))
        if number:
            expected.append(",".join(map(hexadecimal, (1, 0))))
    return "\n".join(lines) + "\n", "\n".join(expected) + "\n"


class X86DivisionTests(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="cowgol-x86-division-")
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)

    def require(self, condition, message):
        if condition:
            return
        if os.environ.get("COWGOL_REQUIRE_NATIVE_TESTS") == "1":
            self.fail(message)
        self.skipTest(message)

    def command(self, command, *, success=True, timeout=30):
        result = subprocess.run([str(part) for part in command], cwd=ROOT,
                                capture_output=True, text=True, timeout=timeout)
        if success:
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        return result

    def compile(self, target, program):
        source = self.work / "program.cow"
        source.write_text(program)
        output = self.work / "program.bin"
        if target == "msdos":
            names = ("cowfe-for-16bit-with-nncgen", "cowbe-for-8086-with-ncgen",
                     "cowlink-for-msdos-with-ncgen")
            self.require(all(native_tool(name) for name in names), "DOS native compiler tools not built")
            self.require(shutil.which(os.environ.get("NASM", "nasm")), "NASM not installed")
            self.command([sys.executable, ROOT / "scripts/compile-retro.py", source,
                          "--target", "msdos", "--no-build", "-o", output])
            return output
        provider = os.environ.get("COWGOL_LX386_PROVIDER", "llvm")
        self.assertIn(provider, ("llvm", "gnu"),
                      "COWGOL_LX386_PROVIDER must be llvm or gnu")
        names = ("cowfe-for-80386-with-nncgen", "cowbe-for-80386-with-ncgen",
                 "cowlink-for-lx386-with-ncgen")
        tools = [native_tool(name) for name in names]
        runtime = ROOT / ".obj/rt/lx386/+cowgolcoo/cowgol.coo"
        self.require(all(tools) and runtime.is_file(), "i386 native compiler/runtime not built")
        if provider == "llvm":
            driver = ROOT / "scripts/link-lx386.py"
            self.require(driver.is_file(), "checked i386 LLVM image driver not available")
            for variable, default in (("COWGOL_LX386_CLANG", "clang"),
                                      ("COWGOL_LX386_LLD", "ld.lld")):
                selected = os.environ.get(variable, default)
                self.require(shutil.which(selected),
                             f"i386 LLVM provider {variable} not available: {selected!r}")
        else:
            assembler = shutil.which("i686-linux-gnu-as") or shutil.which("as")
            linker = shutil.which("i686-linux-gnu-ld") or shutil.which("ld")
            self.require(assembler and linker, "i386 binutils not installed")
        cob, coo, assembly, obj = (self.work / name for name in ("program.cob", "program.coo", "program.s", "program.o"))
        self.command([tools[0], f"-I{ROOT / 'rt'}/", f"-I{ROOT / 'rt/lx386'}/", source, cob])
        self.command([tools[1], cob, coo])
        self.command([tools[2], "-o", assembly, coo, runtime])
        if provider == "llvm":
            self.command([sys.executable, driver, assembly, "-o", output])
        else:
            self.command([assembler, "--32", "-o", obj, assembly])
            self.command([linker, "-m", "elf_i386", "-o", output, obj])
        return output

    def execute(self, target, binary, *, success=True, timeout=30):
        runner = ROOT / "bin/emu2" if target == "msdos" else shutil.which("qemu-i386")
        self.require(runner and Path(runner).is_file(), f"{target} emulator not installed/built")
        return self.command([runner, binary], success=success, timeout=timeout)

    def test_signed_boundaries_constants_and_reused_operands(self):
        for target in ("lx386", "msdos"):
            for width in (8, 16, 32):
                with self.subTest(target=target, width=width):
                    program, expected = division_cases(width)
                    binary = self.compile(target, program)
                    result = self.execute(target, binary)
                    self.assertEqual(result.stdout, expected)

    def test_i386_divmods32_runtime_helper(self):
        program, expected = division_cases(32, divmod=True)
        binary = self.compile("lx386", program)
        result = self.execute("lx386", binary)
        self.assertEqual(result.stdout, expected)

    def test_i386_divmods32_discovers_internal_stages_without_exports(self):
        # A selected target builds these stage executables internally without
        # the bin/ exports supplied by core/full. Recreate that filesystem
        # contract independently of any existing build in the real checkout.
        names = ("cowfe-for-80386-with-nncgen", "cowbe-for-80386-with-ncgen",
                 "cowlink-for-lx386-with-ncgen")
        with mock.patch.dict(globals(), {"ROOT": self.work}):
            self.assertFalse((ROOT / "bin").exists())
            for name in names:
                with self.subTest(stage=name):
                    stage = ROOT / ".obj/src" / name.split("-", 1)[0] / ("+" + name) / name
                    stage.parent.mkdir(parents=True)
                    stage.write_text(f"#!{sys.executable}\nprint({name!r})\n")
                    stage.chmod(0o644)
                    self.assertIsNone(native_tool(name), "non-executable stage was selected")
                    stage.chmod(0o755)
                    selected = native_tool(name)
                    self.assertIsNotNone(selected, "selected-target stage needs no bin export")
                    result = self.command([selected])
                    self.assertEqual(result.stdout, name + "\n")

    def test_hardware_divide_by_zero_does_not_take_the_minus_one_shortcut(self):
        for target, widths in (("lx386", (8, 16, 32)), ("msdos", (8, 16))):
            for width in widths:
                with self.subTest(target=target, width=width):
                    program = ('include "cowgol.coh";\n'
                               f'var value: int{width} := {-(1 << (width - 1))};\n'
                               f'var divisor: int{width} := 0;\n'
                               'print("before\\n");\n'
                               f'print_hex_i{width}((value / divisor) as uint{width});\n'
                               'print("after\\n");\n')
                    binary = self.compile(target, program)
                    if target == "msdos":
                        # Its default interrupt-0 handler loops. Send SIGTERM
                        # so the emulator flushes the output before exiting.
                        timeout = shutil.which("timeout")
                        self.require(timeout, "timeout command not installed")
                        result = self.command([timeout, "--kill-after=1", "3",
                                               ROOT / "bin/emu2", binary],
                                              success=False, timeout=5)
                    else:
                        result = self.execute(target, binary, success=False)
                    self.assertNotEqual(result.returncode, 0)
                    self.assertIn("before\n", result.stdout)
                    self.assertNotIn("after\n", result.stdout)


if __name__ == "__main__":
    unittest.main()
