#!/usr/bin/env python3
"""Qualify the original Newgen scanner and its explicit Flex reference.

The lexical controls state expected tokens independently. When Flex is
installed the same prepared input also feeds both complete generators for
all sixteen maintained backend roots. No reference tool is a normal build
requirement. Set COWGOL_REQUIRE_NEWGEN_REFERENCE=1 for the mandatory CI oracle.
"""

import ast
import importlib.util
import os
from pathlib import Path
import shlex
import shutil
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
TOKEN_NAMES = (
    "OPENPAREN CLOSEPAREN COMMA SEMICOLON ASSIGN EQOP NEOP LEOP LTOP GEOP GTOP "
    "MINUS PIPE COLON TILDE AMPERSAND STRINGSTRING COMPATIBLE COST GEN IS "
    "OPERAND REGCLASS REGDATA REGISTER STACKED USES WORDSIZE BEGINSTRING "
    "CSTRING ENDSTRING CID BEGINCSTRING ENDCSTRING ID INT"
).split()
TOKENS = {name: index + 1 for index, name in enumerate(TOKEN_NAMES)}
HARNESS = r'''
#include "globals.h"
#include "parser.h"
extern int yylex(void);
extern int yylineno;
extern int number;
extern const char* string;
FILE* outfp;
FILE* outhfp;
void fatal(const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    fprintf(stderr, "line %d: ", yylineno);
    vfprintf(stderr, fmt, ap);
    va_end(ap);
    fputc('\n', stderr);
    exit(1);
}
int main(int argc, char** argv) {
    if (argc != 4) return 2;
    FILE* fp = fopen(argv[1], "rb");
    outfp = fopen(argv[2], "wb");
    outhfp = fopen(argv[3], "wb");
    if (!fp || !outfp || !outhfp) return 3;
    include_file(open_file(fp));
    int token;
    while ((token = yylex()) != 0) {
        printf("%d %d ", token, yylineno);
        if (token == INT) printf("%d", number);
        else if (token == ID || token == CID || token == CSTRING)
            for (const unsigned char* p = (const unsigned char*)string; *p; p++)
                printf("%02x", *p);
        putchar('\n');
    }
    if (fclose(outfp) || fclose(outhfp)) return 4;
    return 0;
}
'''


def compiler():
    return shlex.split(os.environ.get("COWGOL_NEWGEN_TEST_CC", os.environ.get("HOSTCC", ""))) or [
        sys.executable, str(ROOT / "scripts/host-cc.py")]


def run(command, **kwargs):
    result = subprocess.run(list(map(str, command)), capture_output=True, timeout=60, **kwargs)
    if result.returncode:
        raise AssertionError(f"command failed ({result.returncode}): {shlex.join(list(map(str, command)))}\n"
                             + result.stderr.decode(errors="replace"))
    return result


def build_scanner(directory, source, name):
    binary = directory / name
    run([*compiler(), "-std=gnu99", "-O2", "-I", directory,
         "-I", ROOT / "tools/newgen", source, directory / "harness.c", "-o", binary])
    return binary


def decode(output):
    names = {value: name for name, value in TOKENS.items()}
    result = []
    for line in output.decode().splitlines():
        token, number, value = line.split(" ", 2)
        name = names[int(token)]
        value = int(value) if name == "INT" else bytes.fromhex(value) if value else None
        result.append((name, int(number), value))
    return result


class NewgenLexerTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.temporary = tempfile.TemporaryDirectory(prefix="cowgol newgen scanner ")
        cls.addClassCleanup(cls.temporary.cleanup)
        cls.build = Path(cls.temporary.name)
        (cls.build / "parser.h").write_text("".join(f"#define {key} {value}\n" for key, value in TOKENS.items()))
        (cls.build / "harness.c").write_text(HARNESS)
        cls.binary = build_scanner(cls.build, ROOT / "tools/newgen/lexer.c", "owned-scanner")
        cls.reference = None
        flex = shutil.which("flex")
        if flex:
            source = cls.build / "reference.c"
            source.write_bytes(run([flex, "-s", "-t", ROOT / "tools/newgen/lexer.l"]).stdout)
            cls.reference = build_scanner(cls.build, source, "reference-scanner")
        elif os.environ.get("COWGOL_REQUIRE_NEWGEN_REFERENCE") == "1":
            raise AssertionError("required Newgen reference comparison needs Flex and its m4 prerequisite")

    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="newgen input ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)
        self.source = self.work / "input.ng"

    def scan(self, data, binary=None):
        self.source.write_bytes(data)
        return subprocess.run([binary or self.binary, self.source, self.work / "impl", self.work / "decl"],
                              cwd=self.work, capture_output=True, timeout=10)

    def check(self, data, expected, *, reference=True):
        result = self.scan(data)
        self.assertEqual(result.returncode, 0, result.stderr.decode())
        self.assertEqual(decode(result.stdout), expected)
        if reference and self.reference:
            previous_impl = (self.work / "impl").read_bytes()
            previous_decl = (self.work / "decl").read_bytes()
            other = self.scan(data, self.reference)
            self.assertEqual((other.returncode, other.stdout), (0, result.stdout), other.stderr.decode())
            self.assertEqual((self.work / "impl").read_bytes(), previous_impl)
            self.assertEqual((self.work / "decl").read_bytes(), previous_decl)

    def test_keywords_identifiers_and_longest_punctuation(self):
        names = "compatible cost gen is operand regclass regdata register stacked uses wordsize".split()
        punctuation = "( ) , ; := == != <= < >= > - | : ~ & $$".split()
        expected = [(name.upper(), 1, None) for name in names]
        expected += [(name, 1, None) for name in TOKEN_NAMES[:17]]
        expected += [("ID", 1, b"register1"), ("ID", 1, b"Alpha_42$tail")]
        self.check((" ".join(names + punctuation) + " register1 Alpha_42$tail\n").encode(), expected)

    def test_integer_bases_separators_and_signed_patterns(self):
        self.check(b"42 0d17 0o17 0b1_010 0x7fff_ffff 0x80000000 0xffffffff 0x1ffffffff;\n",
                   [("INT", 1, value) for value in (42, 17, 15, 10, 2147483647, -2147483648, -1, -1)]
                   + [("SEMICOLON", 1, None)])

    def test_final_integer_is_not_lost_at_eof(self):
        # Flex's NUMBERSTATE EOF action loses the pending INT; the owned
        # scanner returns it so the parser can diagnose/consume complete input.
        self.check(b"42", [("INT", 1, 42)], reference=False)

    def test_newline_forms_comments_and_verbatim_outputs(self):
        self.check(b"// comment\r\nA\rB\n%{one\r\ntwo\r%}%[decl\r\n%]C\n",
                   [("ID", 2, b"A"), ("ID", 3, b"B"), ("ID", 7, b"C")])
        self.assertEqual((self.work / "impl").read_bytes(), b"one\ntwo\n")
        self.assertEqual((self.work / "decl").read_bytes(), b"decl\n")

    def test_simple_strings_preserve_escaped_and_interpolated_bytes(self):
        self.check(b'"start\\"\\\\ $node $$ end";\n', [
            ("BEGINSTRING", 1, None), ("CSTRING", 1, b'start\\"\\\\ '),
            ("CID", 1, b"node"), ("CSTRING", 1, b" "), ("CID", 1, b"$"),
            ("CSTRING", 1, b" end"), ("ENDSTRING", 1, None), ("SEMICOLON", 1, None)])

    def test_complex_strings_track_braces_quotes_characters_and_interpolation(self):
        self.check(b'''{a{$node} '$' '\\'' "$not \\"}" $@item $@$\n}''', [
            ("BEGINCSTRING", 1, None), ("CSTRING", 1, b"a"), ("CSTRING", 1, b"{"),
            ("CID", 1, b"node"), ("CSTRING", 1, b"}"), ("CSTRING", 1, b" "),
            ("CSTRING", 1, b"'$'"), ("CSTRING", 1, b" "), ("CSTRING", 1, b"'\\''"),
            ("CSTRING", 1, b" "), ("CSTRING", 1, b'"'), ("CSTRING", 1, b"$not "),
            ("CSTRING", 1, b'\\"'), ("CSTRING", 1, b"}"), ("CSTRING", 1, b'"'),
            ("CSTRING", 1, b" "), ("CID", 1, b"@item"), ("CSTRING", 1, b" "),
            ("CID", 1, b"@$"), ("CSTRING", 2, b"\n"), ("ENDCSTRING", 2, None)])

    def test_includes_resume_parent_and_keep_shared_line_counter(self):
        (self.work / "one.ng").write_bytes(b'First\ninclude "two.ng";Last\n')
        (self.work / "two.ng").write_bytes(b"Middle\n")
        self.check(b'Root\ninclude "one.ng";End\n', [
            ("ID", 1, b"Root"), ("ID", 2, b"First"), ("ID", 3, b"Middle"),
            ("ID", 4, b"Last"), ("ID", 5, b"End")])

    def test_malformed_inputs_fail_with_diagnostic(self):
        cases = [(b"0b2;", b"numeric digit out of range"), (b"_wrong", b"unparseable character"),
                 (b'"$@bad"', b"invalid string"), (b"{ '$' $3 }", b"invalid cstring"),
                 (b'include "absent.ng";', b"cannot open"), (b"nul\0input", b"NUL"),
                 (b'"unterminated', b"unterminated"), (b"{unterminated", b"unterminated"),
                 (b"%{unterminated", b"unterminated"), (b"%[unterminated", b"unterminated")]
        for data, diagnostic in cases:
            with self.subTest(data=data):
                result = self.scan(data)
                self.assertNotEqual(result.returncode, 0)
                self.assertIn(diagnostic, result.stderr)
        (self.work / "cycle.ng").write_bytes(b'include "cycle.ng";')
        result = self.scan(b'include "cycle.ng";')
        self.assertNotEqual(result.returncode, 0)
        self.assertIn(b"include depth exceeds", result.stderr)

    def test_long_tokens_cross_read_chunks(self):
        word = b"Word" + b"_a9$" * 20000
        self.check(word + b";\n", [("ID", 1, word), ("SEMICOLON", 1, None)])


class NewgenBackendComparisonTests(unittest.TestCase):
    def test_all_backend_generators_match_explicit_flex_reference(self):
        flex, lua = shutil.which("flex"), shutil.which("lua")
        if not flex or not lua:
            if os.environ.get("COWGOL_REQUIRE_NEWGEN_REFERENCE") == "1":
                self.fail("required complete Newgen comparison needs Flex, m4 and Lua")
            self.skipTest("optional complete reference comparison requires Flex, m4 and Lua")
        with tempfile.TemporaryDirectory(prefix="newgen backend comparison ") as temporary:
            work = Path(temporary)
            lemon = work / "lemon"
            run([*compiler(), "-std=gnu99", "-O2", ROOT / "third_party/lemon/lemon.c", "-o", lemon])
            run([lemon, f"-T{ROOT / 'third_party/lemon/lempar.c'}", f"-d{work}", ROOT / "tools/newgen/parser.y"])
            run([lua, ROOT / "scripts/mkiburgcodes.lua", "--", ROOT / "src/midcodes.coh.tab",
                 work / "iburgcodes-coh.h"], cwd=ROOT)
            reference_source = work / "reference.c"
            reference_source.write_bytes(run([flex, "-s", "-t", ROOT / "tools/newgen/lexer.l"]).stdout)
            programs = []
            for name, source in (("owned", ROOT / "tools/newgen/lexer.c"), ("reference", reference_source)):
                binary = work / name
                run([*compiler(), "-std=gnu99", "-O2", "-DCOWGOL", "-I", work,
                     "-I", ROOT / "tools/newgen", ROOT / "tools/newgen/main.c", ROOT / "tools/newgen/utils.c",
                     work / "parser.c", source, "-o", binary])
                programs.append(binary)
            spec = importlib.util.spec_from_file_location("newgen_preprocessor", ROOT / "scripts/preprocess-newgen.py")
            preprocessor = importlib.util.module_from_spec(spec)
            spec.loader.exec_module(preprocessor)
            # Follow the actual declared backend set: arch6502i is a retained
            # historical source, not a maintained build-graph generator.
            declarations = ast.parse((ROOT / "src/cowbe/build.py").read_text())
            architectures = next(ast.literal_eval(node.value) for node in declarations.body
                                 if isinstance(node, ast.Assign)
                                 and any(isinstance(target, ast.Name) and target.id == "ARCHS"
                                         for target in node.targets))
            self.assertEqual(len(architectures), 16)
            roots = [ROOT / "src/cowbe" / ("arch" + name + ".cow.ng") for name in architectures]
            for root in roots:
                with self.subTest(backend=root.name):
                    extras = []
                    if root.stem.startswith("arch65c02"):
                        extras = [root.with_name("arch6502.cow.ng")]
                    elif root.name == "archpdp11-rt11.cow.ng":
                        extras = [root.with_name("archpdp11.cow.ng")]
                    prepared = work / "prepared.ng"
                    prepared.write_bytes(preprocessor.Preprocessor([root, *extras]).expand())
                    for program in programs:
                        run([program, prepared, work / (program.name + ".coh"), work / (program.name + ".decl.coh")], cwd=ROOT)
                    for suffix in (".coh", ".decl.coh"):
                        self.assertEqual((work / ("owned" + suffix)).read_bytes(),
                                         (work / ("reference" + suffix)).read_bytes())


if __name__ == "__main__":
    unittest.main()
