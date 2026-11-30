"""Execute fixed-width C-backend arithmetic against an independent integer oracle.

Requires a host GCC/Clang-compatible C compiler with undefined-behavior
sanitization. Runtime-header checks execute their arithmetic on the host;
the board-specific suites separately cross-compile and execute target images.
"""

import importlib.util
import os
from pathlib import Path
import shlex
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("division_cgen", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)
DIVISORS = (-3, -2, -1, 1, 2, 3)


def quotient_remainder(lhs, rhs, width):
    # Python // rounds down; Cowgol truncates toward zero. Compute the quotient
    # from magnitudes, then apply its sign without using floating-point division.
    quotient = abs(lhs) // abs(rhs)
    if (lhs < 0) != (rhs < 0):
        quotient = -quotient
    remainder = lhs - quotient * rhs
    mask = (1 << width) - 1
    return f"{quotient & mask:0{width // 4}x}:{remainder & mask:0{width // 4}x}"


def emit_value(width, name):
    if width == 64:
        return (f"print_hex_i32((({name} as uint64) >> 32) as uint32); "
                f"print_hex_i32({name} as uint32);")
    return f"print_hex_i{width}({name} as uint{width});"


class CgenDivisionTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.cc = shlex.split(os.environ.get("HOSTCC", "cc"))
        cls.tools = CGEN.build_bootstrap(ROOT / ".obj/cgen-division-tests", cls.cc)

    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="cowgol arithmetic ")
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)

    def build(self, text, *, runtime="cgen", optimize="-O0"):
        source = self.work / "program.cow"
        source.write_text(text)
        generated = CGEN.generated_c(source, self.tools, [ROOT / "rt" / runtime])
        # The arithmetic wrappers use the same fixed-width C types on every
        # target. Map only their console/termination callbacks to host functions.
        cfile = self.work / "program.c"
        cfile.write_text(
            "#define cowgol_embedded_putchar putchar\n"
            "#define cowgol_embedded_exit exit\n"
            "#define cowgol_mcs51_putchar putchar\n"
            "#define cowgol_mcs51_halt exit\n" + generated)
        binary = self.work / "program"
        result = subprocess.run(
            [*self.cc, "-std=gnu99", optimize, "-fno-strict-aliasing",
             "-fsanitize=undefined", "-fno-sanitize-recover=undefined",
             "-I", str(ROOT / "rt/cgen"), str(cfile), "-o", str(binary)],
            capture_output=True, text=True, timeout=30)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        return binary

    def run_rows(self, source, expected, **kwargs):
        result = subprocess.run([str(self.build(source, **kwargs))],
                                capture_output=True, text=True, timeout=15)
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertEqual(result.stderr, "")
        actual = result.stdout.splitlines()
        self.assertEqual(len(actual), len(expected))
        for index, (observed, wanted) in enumerate(zip(actual, expected)):
            self.assertEqual(observed, wanted, f"arithmetic result {index}")

    def arithmetic_program(self, width):
        signed = f"int{width}"
        statements = [
            'include "cowgol.coh";',
            f"sub emit(quotient: {signed}, remainder: {signed}) is",
            emit_value(width, "quotient"), "print_char(':');",
            emit_value(width, "remainder"), "print_nl(); end sub;",
            f"sub variable(lhs: {signed}, rhs: {signed}) is",
            "emit(lhs / rhs, lhs % rhs); end sub;",
            f"sub exercise(lhs: {signed}) is",
            *(f"variable(lhs, {rhs});" for rhs in DIVISORS),
            *(f"emit(lhs / ({rhs}), lhs % ({rhs}));" for rhs in DIVISORS),
            "end sub;",
        ]
        if width == 8:
            values = [value if value < 128 else value - 256 for value in range(256)]
            statements += ["var cursor: uint16 := 0; while cursor != 256 loop",
                           "exercise(cursor as int8); cursor := cursor + 1; end loop;"]
        else:
            minimum = -(1 << (width - 1))
            values = [minimum, minimum + 1, minimum + 2, -7, -3, -1,
                      0, 1, 3, 7, -minimum - 2, -minimum - 1]
            statements += [f"var minimum: {signed} := 1; minimum := minimum << {width - 1};",
                           "exercise(minimum); exercise(minimum + 1); exercise(minimum + 2);",
                           *(f"exercise({value});" for value in values[3:-2]),
                           "exercise(~minimum - 1); exercise(~minimum);"]
        expected = [quotient_remainder(lhs, rhs, width)
                    for lhs in values for rhs in (*DIVISORS, *DIVISORS)]
        return "\n".join(statements), expected

    def test_variable_and_literal_divisors_wrap_with_defined_remainders(self):
        for width in (8, 16, 32, 64):
            source, expected = self.arithmetic_program(width)
            for optimize in ("-O0", "-O2"):
                with self.subTest(width=width, optimize=optimize):
                    self.run_rows(source, expected, optimize=optimize)

    def test_divmods32_runtime_wrappers_share_backend_overflow_semantics(self):
        source = '''include "cowgol.coh";
sub probe(lhs: int32, rhs: int32) is
    var quotient: int32;
    var remainder: int32;
    (quotient, remainder) := divmods32(lhs, rhs);
    print_hex_i32(quotient as uint32); print_char(':');
    print_hex_i32(remainder as uint32); print_nl();
end sub;
var minimum: int32 := -2147483648;
probe(minimum, -1); probe(minimum, 1); probe(minimum, 3);
probe(-7, -1); probe(-7, 3); probe(7, -3);
'''
        expected = [quotient_remainder(lhs, rhs, 32) for lhs, rhs in
                    ((-2147483648, -1), (-2147483648, 1), (-2147483648, 3),
                     (-7, -1), (-7, 3), (7, -3))]
        for runtime in ("cgen", "embedded", "mcs51"):
            with self.subTest(runtime=runtime):
                self.run_rows(source, expected, runtime=runtime)

    def test_literal_divisors_use_the_operand_width_and_signedness(self):
        # A numeric literal takes the other operand's type. In particular,
        # uint8 / -1 divides by 255, and int8 / 255 divides by -1. Compare
        # literal and variable operands against Python's arbitrary integers.
        for width in (8, 16, 32, 64):
            mask = (1 << width) - 1
            if width < 32:
                half = 1 << (width - 1)
                raw_divisors = (-mask - 2, -mask, -half - 1, -half,
                                -half + 1, -2, -1, 1, 2, 3, half - 1,
                                half, half + 1, mask - 1, mask,
                                mask + 2, mask + half, 2 * mask + 1)
            else:
                raw_divisors = (-2147483648, -2147483647, -3, -2, -1,
                                1, 2, 3, 2147483646, 2147483647)
            raw_values = (list(range(256)) if width == 8 else
                          [0, 1, 2, 3, 7, (1 << (width - 1)) - 1,
                           1 << (width - 1), (1 << (width - 1)) + 1,
                           mask - 2, mask - 1, mask])
            for signed in (False, True):
                typename = f"{'int' if signed else 'uint'}{width}"

                def typed(value):
                    value &= mask
                    if signed and value >= 1 << (width - 1):
                        value -= 1 << width
                    return value

                statements = [
                    'include "cowgol.coh";',
                    f"sub emit(q: {typename}, r: {typename}) is",
                    emit_value(width, "q"), "print_char(':');",
                    emit_value(width, "r"), "print_nl(); end sub;",
                    f"sub variable(lhs: {typename}, rhs: {typename}) is",
                    "emit(lhs / rhs, lhs % rhs); end sub;",
                    f"sub exercise(lhs: {typename}) is",
                ]
                for rhs in raw_divisors:
                    statements += [f"variable(lhs, {rhs});",
                                   f"emit(lhs / ({rhs}), lhs % ({rhs}));"]
                statements += ["end sub;"]
                if width == 8:
                    statements += ["var cursor: uint16 := 0; while cursor != 256 loop",
                                   f"exercise(cursor as {typename});",
                                   "cursor := cursor + 1; end loop;"]
                else:
                    # The compiler's literal representation is 32 bits; form
                    # wider values using operations in the requested width.
                    statements += [f"var half: {typename} := 1; half := half << {width - 1};",
                                   "exercise(0); exercise(1); exercise(2); exercise(3); exercise(7);",
                                   "exercise(half - 1); exercise(half); exercise(half + 1);",
                                   "exercise(-3); exercise(-2); exercise(-1);"]
                expected = [quotient_remainder(typed(lhs), typed(rhs), width)
                            for lhs in raw_values for rhs in raw_divisors
                            for _ in range(2)]
                for optimize in ("-O0", "-O2"):
                    with self.subTest(width=width, signed=signed, optimize=optimize):
                        self.run_rows("\n".join(statements), expected, optimize=optimize)

    def test_unsigned_multiplication_does_not_overflow_promoted_signed_int(self):
        # On a 32-bit-int C host, uint16_t * uint16_t promotes both inputs
        # to signed int. 65535 * 65535 then invokes undefined behavior even
        # though the final Cowgol value (1) is well-defined.
        for width in (8, 16, 32, 64):
            typename = f"uint{width}"
            mask = (1 << width) - 1
            values = (0, 1, 3, (1 << (width - 1)) - 1,
                      1 << (width - 1), mask - 1, mask)
            statements = [
                'include "cowgol.coh";',
                f"sub emit(value: {typename}) is",
                emit_value(width, "value"), "print_nl(); end sub;",
                f"sub variable(lhs: {typename}, rhs: {typename}) is",
                "emit(lhs * rhs); end sub;",
                f"sub exercise(lhs: {typename}) is",
                f"var half: {typename} := 1; half := half << {width - 1};",
                "variable(lhs, 0); variable(lhs, 1); variable(lhs, 3);",
                "variable(lhs, half - 1); variable(lhs, half);",
                "variable(lhs, -2); variable(lhs, -1);",
                "emit(lhs * -2); emit(lhs * -1); end sub;",
                f"var half: {typename} := 1; half := half << {width - 1};",
                "exercise(0); exercise(1); exercise(3); exercise(half - 1);",
                "exercise(half); exercise(-2); exercise(-1);",
            ]
            expected = [f"{lhs * rhs & mask:0{width // 4}x}"
                        for lhs in values for rhs in (*values, mask - 1, mask)]
            for optimize in ("-O0", "-O2"):
                with self.subTest(width=width, optimize=optimize):
                    self.run_rows("\n".join(statements), expected, optimize=optimize)

    def test_typed_constant_folding_matches_variable_widths(self):
        for width in (8, 16):
            mask = (1 << width) - 1
            half = 1 << (width - 1)
            values = (0, 1, 3, half - 1, half, mask - 1,
                      mask, mask + 1, -1, -half - 1)
            divisors = (1, 3, -1, mask, half + 1)
            for signed in (False, True):
                typename = f"{'int' if signed else 'uint'}{width}"

                def typed(value):
                    value &= mask
                    return value - (1 << width) if signed and value >= half else value

                def result(lhs, rhs, operator):
                    lhs, rhs = typed(lhs), typed(rhs)
                    quotient = abs(lhs) // abs(rhs)
                    if (lhs < 0) != (rhs < 0):
                        quotient = -quotient
                    value = {"+": lambda: lhs + rhs, "-": lambda: lhs - rhs,
                             "*": lambda: lhs * rhs, "/": lambda: quotient,
                             "%": lambda: lhs - quotient * rhs,
                             "&": lambda: lhs & rhs, "|": lambda: lhs | rhs,
                             "^": lambda: lhs ^ rhs}[operator]()
                    return f"{typed(value) & 0xffffffff:08x}"

                operators = ("+", "-", "*", "/", "%", "&", "|", "^")
                statements = ['include "cowgol.coh";',
                              'sub emit(value: uint32) is print_hex_i32(value); print_nl(); end sub;',
                              f'sub variable(lhs: {typename}, rhs: {typename}) is',
                              *(f'emit((lhs {op} rhs) as uint32);' for op in operators),
                              'end sub;',
                              f'sub unary(lhs: {typename}) is',
                              'emit(lhs as uint32); emit((-lhs) as uint32); emit((~lhs) as uint32);',
                              'end sub;',
                              f'sub shift(lhs: {typename}, count: uint8) is',
                              'emit((lhs << count) as uint32); emit((lhs >> count) as uint32);',
                              'end sub;']
                expected = []
                for lhs in values:
                    statements += [f'unary({lhs});',
                                   f'emit(({lhs} as {typename}) as uint32);',
                                   f'emit((-({lhs} as {typename})) as uint32);',
                                   f'emit((~({lhs} as {typename})) as uint32);']
                    unary = [f'{typed(value) & 0xffffffff:08x}'
                             for value in (typed(lhs), -typed(lhs), ~typed(lhs))]
                    expected += unary * 2
                    for count in (0, 1, width - 1):
                        statements += [f'shift({lhs}, {count});',
                                       f'emit((({lhs} as {typename}) << ({count} as uint8)) as uint32);',
                                       f'emit((({lhs} as {typename}) >> ({count} as uint8)) as uint32);']
                        shifted = [f'{typed(value) & 0xffffffff:08x}' for value in
                                   (typed(lhs) << count, typed(lhs) >> count)]
                        expected += shifted * 2
                    for rhs in divisors:
                        statements.append(f'variable({lhs}, {rhs});')
                        statements.extend(f'emit((({lhs} as {typename}) {op} '
                                          f'({rhs} as {typename})) as uint32);'
                                          for op in operators)
                        expected.extend([result(lhs, rhs, op) for op in operators] * 2)
                for optimize in ("-O0", "-O2"):
                    with self.subTest(width=width, signed=signed, optimize=optimize):
                        self.run_rows("\n".join(statements), expected, optimize=optimize)

    def test_wide_literal_rewrites_keep_64bit_arithmetic(self):
        for typename in ("uint64", "int64"):
            statements = ['include "cowgol.coh";',
                          f'sub emit(value: {typename}) is',
                          emit_value(64, "value"), 'print_nl(); end sub;',
                          f'sub probe(lhs: {typename}, low: {typename}, high: {typename}, factor: {typename}) is',
                          'emit(lhs - (-2147483648)); emit(lhs - low);',
                          'emit((lhs + 2147483647) + 1); emit((lhs + high) + 1);',
                          'emit((lhs + (-2147483648)) + (-1)); emit((lhs + low) + (-1));',
                          'emit((lhs * 65535) * 65535); emit((lhs * factor) * factor);',
                          'end sub;',
                          'probe(0, -2147483648, 2147483647, 65535);',
                          'probe(1, -2147483648, 2147483647, 65535);',
                          'probe(-1, -2147483648, 2147483647, 65535);']
            expected = [f'{value & ((1 << 64) - 1):016x}'
                        for lhs in (0, 1, -1)
                        for value in (lhs + 2147483648, lhs + 2147483648,
                                      lhs + 2147483648, lhs + 2147483648,
                                      lhs - 2147483649, lhs - 2147483649,
                                      lhs * 65535 * 65535, lhs * 65535 * 65535)]
            for optimize in ("-O0", "-O2"):
                with self.subTest(typename=typename, optimize=optimize):
                    self.run_rows("\n".join(statements), expected, optimize=optimize)

    def test_constant_zero_divisors_report_a_source_error(self):
        for typename, raw_zero in (("uint8", 256), ("int8", 256),
                                   ("uint16", 65536), ("int16", 65536)):
            for operator in ("/", "%"):
                with self.subTest(typename=typename, operator=operator):
                    source = self.work / "zero.cow"
                    source.write_text('include "cowgol.coh";\n'
                                      f'var result := (1 as {typename}) {operator} '
                                      f'({raw_zero} as {typename});\n')
                    output = self.work / "zero.cob"
                    result = subprocess.run(
                        [self.tools["cowfe"], f"-I{ROOT / 'rt'}/",
                         f"-I{ROOT / 'rt/cgen'}/", str(source), str(output)],
                        capture_output=True, text=True, timeout=10)
                    self.assertEqual(result.returncode, 1, result.stdout + result.stderr)
                    self.assertIn("division by zero in constant expression",
                                  result.stdout + result.stderr)

    def test_wide_constant_expressions_preserve_bits_beyond_literal_storage(self):
        expressions = [
            ('(2147483647 as uint64) + (1 as uint64)', 2147483648),
            ('(2147483647 as int64) + (1 as int64)', 2147483648),
            ('((-2147483648) as int64) - (1 as int64)', -2147483649),
            ('(65535 as uint64) * (65535 as uint64)', 65535 * 65535),
            ('(-1 as uint32) as uint64', 4294967295),
            ('(-2147483648 as uint32) as uint64', 2147483648),
            ('(-1 as uint32) as int64', 4294967295),
            ('(-1 as int32) as uint64', -1),
            ('-((-2147483648) as int64)', 2147483648),
            ('~(2147483647 as uint64)', ~2147483647),
            ('(-1 as uint64) >> 32', 4294967295),
            ('(-1 as uint64) << 32', 0xffffffff00000000),
            ('(1 as uint64) << 63', 1 << 63),
            ('((-2147483648) as int64) >> 32', -1),
            ('(-1 as uint64) / (3 as uint64)', ((1 << 64) - 1) // 3),
            ('(-1 as uint64) % (3 as uint64)', 0),
            ('((-2147483648) as int64) / (-1 as int64)', 2147483648),
        ]
        source = ['include "cowgol.coh";',
                  'sub emit(value: uint64) is', emit_value(64, "value"),
                  'print_nl(); end sub;']
        source += [f'emit(({expression}) as uint64);' for expression, _ in expressions]
        expected = [f'{value & ((1 << 64) - 1):016x}' for _, value in expressions]
        for optimize in ("-O0", "-O2"):
            with self.subTest(optimize=optimize):
                self.run_rows("\n".join(source), expected, optimize=optimize)

    def test_representable_wide_results_remain_constants_and_initializers(self):
        values = (-2147483648, -2147483647, -65536, -3, -1, 0, 1, 2,
                  3, 65535, 65536, 2147483646, 2147483647)
        mask = (1 << 64) - 1
        for typename in ("uint64", "int64"):
            cases = []
            runtime_cases = []

            def typed(value):
                return value & mask if typename == "uint64" else value

            def retain(expression, value):
                bits = value & mask
                if bits <= 0x7fffffff or bits >= 0xffffffff80000000:
                    cases.append((expression, f"{bits:016x}"))
                else:
                    runtime_cases.append((expression, f"{bits:016x}"))

            def literal(value):
                # Form negative literals before the wide cast; the parser's
                # existing literal store has 32-bit signed rollover.
                return f"(({value}) as {typename})"

            for lhs in values:
                left = typed(lhs)
                retain(f"-{literal(lhs)}", -left)
                retain(f"~{literal(lhs)}", ~left)
                for shift in (0, 1, 7, 15, 16, 30, 31, 32, 33, 48, 63):
                    retain(f"{literal(lhs)} << {shift}", left << shift)
                    retain(f"{literal(lhs)} >> {shift}", left >> shift)
                for rhs in values:
                    right = typed(rhs)
                    operations = {"+": left + right, "-": left - right,
                                  "*": left * right, "&": left & right,
                                  "|": left | right, "^": left ^ right}
                    if right:
                        quotient = abs(left) // abs(right)
                        if (left < 0) != (right < 0):
                            quotient = -quotient
                        operations.update({"/": quotient, "%": left - quotient * right})
                    for operator, value in operations.items():
                        retain(f"{literal(lhs)} {operator} {literal(rhs)}", value)
            source = ['include "cowgol.coh";',
                      'sub emit(value: uint64) is', emit_value(64, "value"),
                      'print_nl(); end sub;']
            source += [f"const constant{index} := {expression};"
                       for index, (expression, _) in enumerate(cases)]
            source += [f'var values: {typename}[] := {{' +
                       ',\n'.join(expression for expression, _ in cases) + '};']
            source += [f'emit(constant{index} as uint64);' for index in range(len(cases))]
            source += ['var index: uint16 := 0;',
                       f'while index != {len(cases)} loop',
                       'emit(values[index] as uint64); index := index + 1; end loop;']
            source += [f'emit(({expression}) as uint64);' for expression, _ in runtime_cases]
            expected = [value for _, value in cases] * 2 + [value for _, value in runtime_cases]
            for optimize in ("-O0", "-O2"):
                with self.subTest(typename=typename, optimize=optimize):
                    self.run_rows("\n".join(source), expected, optimize=optimize)

    def test_zero_divisors_still_reach_the_runtime_operator(self):
        for width in (8, 16, 32, 64):
            for operator in ("/", "%"):
                with self.subTest(width=width, operator=operator):
                    source = ('include "cowgol.coh";\n'
                              f'var lhs: int{width} := 7; var rhs: int{width} := 0;\n'
                              f'var result := lhs {operator} rhs;\n' +
                              emit_value(width, "result") + "\n")
                    result = subprocess.run([str(self.build(source))],
                                            capture_output=True, text=True, timeout=10)
                    self.assertNotEqual(result.returncode, 0)
                    self.assertIn("division by zero", result.stderr)

    def test_case_labels_match_selector_width_including_signed_minimum(self):
        # C spells INT32_MIN as a negated positive literal, which has type
        # long on LP64 hosts. A bare comparison against Cowgol's uint32
        # storage then compares +2147483648 to -2147483648 and misses.
        statements = ['include "cowgol.coh";']
        calls = []
        expected = []
        for width in (8, 16, 32, 64):
            half = 1 << (min(width, 32) - 1)
            labels = (-half, -half + 1, -2, -1, 0, 1, half - 1)
            for signed in (False, True):
                typename = f"{'int' if signed else 'uint'}{width}"
                name = f"case_{typename}"
                statements += [f'sub {name}(value: {typename}) is',
                               'case value is']
                statements += [f'when {label}: print_i8({index});'
                               for index, label in enumerate(labels, 1)]
                statements += ['when else: print_i8(0);',
                               'end case; print_nl(); end sub;']
                calls += [f'{name}({label});' for label in labels]
                expected += [str(index) for index in range(1, len(labels) + 1)]
                # Static initialization must preserve each label's complete
                # bit pattern, including the high word of negative int64s.
                statements += [f'var values_{typename}: {typename}[] := {{' +
                               ', '.join(str(label) for label in labels) + '};']
                calls += [f'{name}(values_{typename}[{index}]);'
                          for index in range(len(labels))]
                expected += [str(index) for index in range(1, len(labels) + 1)]
                calls += [f'{name}(7);']
                expected += ['0']
                if width == 64:
                    # Equal low words must not make distinct high words match.
                    calls += [f'{name}((1 as {typename}) << 31);',
                              f'{name}((1 as {typename}) << 63);',
                              f'{name}((-1 as uint32) as {typename});']
                    expected += ['0', '0', '0']
        source = '\n'.join(statements + calls)
        for optimize in ("-O0", "-O2"):
            with self.subTest(optimize=optimize):
                self.run_rows(source, expected, optimize=optimize)


if __name__ == "__main__":
    unittest.main()
