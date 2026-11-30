"""Exercise numeric tokens and shift typing through the actual frontend.

The default path tests the shipped bootstrap compiler. COWGOL_TEST_COWFE can
select a rebuilt frontend while developing a source fix, before regeneration.
"""

import importlib.util
import os
from pathlib import Path
import shlex
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("frontend_cgen", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)


class FrontendBoundaryTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.cc = shlex.split(os.environ.get("HOSTCC", "cc"))
        cls.tools = CGEN.build_bootstrap(ROOT / ".obj/frontend-boundary-tests", cls.cc)
        if os.environ.get("COWGOL_TEST_COWFE"):
            cls.tools["cowfe"] = os.environ["COWGOL_TEST_COWFE"]

    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="cowgol frontend ")
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)

    def frontend(self, body):
        source = self.work / "program.cow"
        source.write_text('include "cowgol.coh";\n' + body + "\n")
        return subprocess.run(
            [self.tools["cowfe"], f"-I{ROOT / 'rt'}/", f"-I{ROOT / 'rt/cgen'}/",
             str(source), str(self.work / "program.cob")],
            capture_output=True, text=True, timeout=10)

    def expect_error(self, body, diagnostic):
        result = self.frontend(body)
        self.assertEqual(result.returncode, 1, result.stdout + result.stderr)
        self.assertIn(diagnostic, result.stdout + result.stderr)
        self.assertIn("program.cow: 2:", result.stdout + result.stderr)

    def execute(self, body):
        result = self.frontend(body)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        source = self.work / "program.cow"
        generated = CGEN.generated_c(source, self.tools, [ROOT / "rt/cgen"])
        cfile = self.work / "program.c"
        cfile.write_text(generated)
        binary = self.work / "program"
        result = subprocess.run(
            [*self.cc, "-std=gnu99", "-O2", "-fno-strict-aliasing",
             "-fsanitize=undefined", "-fno-sanitize-recover=undefined",
             "-I", str(ROOT / "rt/cgen"), str(cfile), "-o", str(binary)],
            capture_output=True, text=True, timeout=30)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        result = subprocess.run([str(binary)], capture_output=True, text=True, timeout=10)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertEqual(result.stderr, "")
        return result.stdout.splitlines()

    def test_numeric_tokens_require_digits_after_a_base_prefix(self):
        for prefix in ("0b", "0o", "0d", "0x"):
            for suffix in ("", "_", "___"):
                with self.subTest(token=prefix + suffix):
                    self.expect_error(f"var value: uint32 := {prefix}{suffix};",
                                      "number requires at least one digit")

    def test_numeric_tokens_do_not_silently_discard_high_bits(self):
        for value in (1 << 32, (1 << 32) + 1, (1 << 64) - 1, 1 << 128):
            for token in (str(value), "0b" + format(value, "b"),
                          "0o" + format(value, "o"), "0x" + format(value, "x")):
                for sign in ("", "-"):
                    with self.subTest(token=sign + token):
                        self.expect_error(f"var value: uint64 := {sign}{token};",
                                          "number exceeds the 32-bit literal range")

    def test_numeric_tokens_preserve_the_complete_32bit_range(self):
        tokens = [("0", 0), ("000", 0), ("0_", 0), ("00012", 12),
                  ("4_294_967_295", 0xffffffff)]
        for value in (0, 1, 0x7fffffff, 0x80000000, 0xffffffff):
            for prefix, digits in (("", str(value)), ("0d", str(value)),
                                   ("0b", format(value, "b")),
                                   ("0o", format(value, "o")),
                                   ("0x", format(value, "x"))):
                tokens.append((prefix + digits, value))
                tokens.append((prefix + "_".join(digits) + "_", value))
        body = "\n".join(f"print_hex_i32({token}); print_nl();" for token, _ in tokens)
        self.assertEqual(self.execute(body), [f"{value:08x}" for _, value in tokens])

    def test_record_offsets_are_checked_before_narrowing(self):
        for offset in (-65536, -1, 65536, 65537, 2147483647, 0xffffffff):
            with self.subTest(offset=offset):
                self.expect_error(f"record Value is member @at({offset}): uint8; end record;",
                                  "record offset must be between 0 and 65535")
        self.assertEqual(self.execute(
            "record Low is member @at(0): uint8; end record; "
            "record High is member @at(65534): uint8; end record; "
            "print_hex_i16(@bytesof Low); print_nl(); "
            "print_hex_i16(@bytesof High); print_nl();"), ["0001", "ffff"])

    def test_folded_shifts_enforce_the_same_count_type_as_runtime_shifts(self):
        for typename in ("int8", "int16", "uint16", "int32", "uint32", "int64", "uint64"):
            for left in ("1", "(1 as uint32)", "value"):
                for operator in ("<<", ">>"):
                    with self.subTest(typename=typename, left=left, operator=operator):
                        self.expect_error(
                            f"var value: uint32 := 1; "
                            f"var result: uint32 := {left} {operator} (1 as {typename});",
                            "used when a uint8 was expected")

    def test_folded_shifts_reject_pointer_operands(self):
        for operator in ("<<", ">>"):
            for right in ("1", "count"):
                with self.subTest(operator=operator, right=right):
                    self.expect_error(
                        f"var count: uint8 := 1; var result := (0 as [uint8]) {operator} {right};",
                        "number required on LHS of shift")

    def test_typed_constant_shifts_accept_runtime_counts(self):
        statements = []
        expected = []
        for width in (8, 16, 32, 64):
            mask = (1 << width) - 1
            for signed in (False, True):
                typename = f"{'int' if signed else 'uint'}{width}"
                for raw in (-1, -128, 1, 127):
                    value = raw & mask
                    if signed and value >= 1 << (width - 1):
                        value -= 1 << width
                    for count in (0, 1, width - 1):
                        statements.append(f"count := {count};")
                        for operator, result in (("<<", value << count), (">>", value >> count)):
                            expression = f"((({raw}) as {typename}) {operator} count)"
                            statements.append(f"emit({expression} as uint64);")
                            bits = result & mask
                            if signed and bits >= 1 << (width - 1):
                                bits -= 1 << width
                            expected.append(f"{bits & ((1 << 64) - 1):016x}")
        body = '''sub emit(value: uint64) is
print_hex_i32((value >> 32) as uint32); print_hex_i32(value as uint32); print_nl();
end sub;
var count: uint8 := 0;
''' + "\n".join(statements)
        self.assertEqual(self.execute(body), expected)

    def test_untyped_constant_shift_with_runtime_count_requires_a_type(self):
        for operator in ("<<", ">>"):
            with self.subTest(operator=operator):
                self.expect_error(f"var count: uint8 := 1; var result: uint32 := 1 {operator} count;",
                                  "untyped LHS of shift requires a constant RHS")

    def test_untyped_relational_comparisons_use_signed_literal_values(self):
        values = (("0", 0), ("1", 1), ("-1", -1),
                  ("-2147483648", -2147483648), ("2147483647", 2147483647),
                  ("0xffffffff", -1), ("(32768 * 65536)", -2147483648),
                  ("~0", -1), ("@bytesof uint32", 4))
        statements = []
        expected = []
        for lhs, left in values:
            for rhs, right in values:
                for operator, value in (("==", left == right), ("!=", left != right),
                                        ("<", left < right), ("<=", left <= right),
                                        (">", left > right), (">=", left >= right)):
                    statements.append(f'if ({lhs}) {operator} ({rhs}) then '
                                      'print("1\\n"); else print("0\\n"); end if;')
                    expected.append("1" if value else "0")
        statements += ['if (1 < 2) and (2 <= 3) then print("1\\n"); else print("0\\n"); end if;',
                       'if (2 > 3) or (4 >= 4) then print("1\\n"); else print("0\\n"); end if;',
                       'while 1 > 2 loop print("unreachable\\n"); end loop;']
        self.assertEqual(self.execute("\n".join(statements)), expected + ["1", "1"])


if __name__ == "__main__":
    unittest.main()
