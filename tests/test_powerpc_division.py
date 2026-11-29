"""Ensure defined signed overflow never executes PowerPC's undefined divw case.

QEMU happens to wrap INT32_MIN / -1, while the architecture leaves RT undefined:
https://www.ibm.com/docs/en/aix/7.3.0?topic=set-divw-divide-word-instruction
Replacing divw with a trap makes executing that instruction observable. The
ordinary-divisor control proves that the fault-injection probe is effective.
"""

import os
from pathlib import Path
import re
import shutil
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]


class PowerPCDivisionTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        names = ("cowfe-for-32bita-with-nncgen", "cowbe-for-powerpc-with-ncgen",
                 "cowlink-for-lxppc-with-ncgen")
        cls.compilers = [ROOT / "bin" / name for name in names]
        cls.runtime = ROOT / ".obj/rt/lxppc/+cowgolcoo/cowgol.coo"
        missing = [str(path) for path in (*cls.compilers, cls.runtime) if not path.is_file()]
        missing += [name for name in ("powerpc-linux-gnu-as", "powerpc-linux-gnu-ld", "qemu-ppc")
                    if not shutil.which(name)]
        if missing:
            message = "PowerPC division test requires: " + ", ".join(missing)
            if os.environ.get("COWGOL_REQUIRE_NATIVE_TESTS") == "1":
                raise RuntimeError(message)
            raise unittest.SkipTest(message)

    def compile_and_run(self, body, *, trap_division):
        with tempfile.TemporaryDirectory(prefix="cowgol-ppc-division-") as directory:
            root = Path(directory)
            source = root / "program.cow"
            source.write_text('include "cowgol.coh";\n' + body)
            cob, coo, assembly, obj, binary = [root / ("program." + suffix)
                                               for suffix in ("cob", "coo", "s", "o", "elf")]
            commands = [
                [self.compilers[0], f"-I{ROOT / 'rt'}/", f"-I{ROOT / 'rt/lxppc'}/", source, cob],
                [self.compilers[1], cob, coo],
                [self.compilers[2], "-o", assembly, self.runtime, coo],
            ]
            for command in commands:
                subprocess.run(command, check=True, capture_output=True, timeout=30)
            if trap_division:
                text, replaced = re.subn(r"(?m)^[ \t]*divw[ \t]+[^\n]*$", "\ttrap",
                                         assembly.read_text())
                self.assertGreater(replaced, 0, "the control program must contain native division")
                assembly.write_text(text)
            subprocess.run(["powerpc-linux-gnu-as", assembly, "-o", obj],
                           check=True, capture_output=True, timeout=30)
            subprocess.run(["powerpc-linux-gnu-ld", obj, "-o", binary],
                           check=True, capture_output=True, timeout=30)
            return subprocess.run(["qemu-ppc", binary], cwd=root,
                                  capture_output=True, timeout=10)

    def test_wrapping_division_and_remainder_bypass_native_divide(self):
        result = self.compile_and_run('''
var minimum: int32 := -2147483648;
var divisor: int32 := -1;
var ordinary: int32 := -7;
if minimum/divisor != minimum then ExitWithError(); end if;
if minimum%divisor != 0 then ExitWithError(); end if;
if ordinary/divisor != 7 then ExitWithError(); end if;
if ordinary%divisor != 0 then ExitWithError(); end if;
print("wrapped quotient and zero remainder\\n");
''', trap_division=True)
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertEqual(result.stdout, b"wrapped quotient and zero remainder\n")

    def test_ordinary_division_executes_the_probe(self):
        body = '''
var numerator: int32 := -7;
var divisor: int32 := 3;
if numerator/divisor != -2 then ExitWithError(); end if;
print("ordinary division\\n");
'''
        normal = self.compile_and_run(body, trap_division=False)
        self.assertEqual(normal.returncode, 0, normal.stderr)
        self.assertEqual(normal.stdout, b"ordinary division\n")
        trapped = self.compile_and_run(body, trap_division=True)
        self.assertNotEqual(trapped.returncode, 0, "the injected trap must execute for ordinary division")


if __name__ == "__main__":
    unittest.main()
