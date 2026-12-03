"""Check real instruction-rule generation with an intentionally unstable sort.

qsort is allowed to permute equal elements. The alternate implementation below
chooses the last equal minimum. A declaration-priority contract must survive
that choice, including distinct rules declared on the same source line.
"""

import os
from pathlib import Path
import re
import shlex
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
UNSTABLE_SORT = r'''
#include <stddef.h>
void cowgol_test_qsort(void *base, size_t count, size_t size,
                      int (*compare)(const void *, const void *)) {
    unsigned char *bytes = base;
    for (size_t i = 0; i < count; ++i) {
        size_t selected = i;
        for (size_t j = i + 1; j < count; ++j)
            if (compare(bytes + j * size, bytes + selected * size) <= 0)
                selected = j;
        for (size_t k = 0; k < size; ++k) {
            unsigned char temporary = bytes[i * size + k];
            bytes[i * size + k] = bytes[selected * size + k];
            bytes[selected * size + k] = temporary;
        }
    }
}
'''


class NewgenOrderingTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.temporary = tempfile.TemporaryDirectory(prefix="cowgol newgen ordering ")
        cls.addClassCleanup(cls.temporary.cleanup)
        cls.work = Path(cls.temporary.name)
        result = subprocess.run(
            [*shlex.split(os.environ.get("MAKE", "make")), "tools/newgen/+newgen"],
            cwd=ROOT, capture_output=True, text=True, timeout=120)
        if result.returncode:
            raise RuntimeError(result.stdout + result.stderr)
        cls.normal = ROOT / ".obj/tools/newgen/+newgen/newgen"
        shim = cls.work / "unstable-sort.c"
        shim.write_text(UNSTABLE_SORT)
        cls.unstable = cls.work / "newgen-unstable"
        lexer = (".obj/tools/newgen/+lexer/lexer.yy.c"
                 if os.environ.get("COWGOL_NEWGEN_LEXER") == "flex" else "tools/newgen/lexer.c")
        result = subprocess.run(
            [*shlex.split(os.environ.get("CC", "cc")), "-std=gnu99", "-DCOWGOL",
             "-Dqsort=cowgol_test_qsort", "-Itools/newgen",
             "-I.obj/tools/newgen/+parser", "-I.obj/src/+iburgcodes",
             "tools/newgen/main.c", "tools/newgen/utils.c",
             ".obj/tools/newgen/+parser/parser.c",
             lexer, shim, "-o", cls.unstable],
            cwd=ROOT, capture_output=True, text=True, timeout=60)
        if result.returncode:
            raise RuntimeError(result.stdout + result.stderr)

    def generate(self, compiler, source):
        path = self.work / "input.ng"
        path.write_text(source)
        output = self.work / "inssel.coh"
        declarations = self.work / "inssel.decl.coh"
        result = subprocess.run([compiler, path, output, declarations], cwd=self.work,
                                capture_output=True, text=True, timeout=15)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        return output.read_bytes(), declarations.read_bytes()

    def test_equal_cost_rules_keep_declaration_priority_including_same_line(self):
        source = '''register r;
gen r := CONSTANT() { E("RULE_FIRST"); } gen r := CONSTANT() { E("RULE_SECOND"); }
gen r := CONSTANT(value == 1) { E("RULE_COMPLEX"); }
gen r := CONSTANT() cost 1 { E("RULE_EXPLICIT"); }
gen r := CONSTANT() { E("RULE_LAST"); }
'''
        expected = self.generate(self.normal, source)
        alternate = self.generate(self.unstable, source)
        self.assertEqual(alternate, expected)
        self.assertEqual(re.findall(rb'RULE_[A-Z]+', expected[0]),
                         [b"RULE_COMPLEX", b"RULE_EXPLICIT", b"RULE_FIRST",
                          b"RULE_SECOND", b"RULE_LAST"])

    def test_include_order_keeps_priority_when_file_line_numbers_repeat(self):
        (self.work / "first.ng").write_text('gen r := CONSTANT() { E("RULE_FIRST"); }\n')
        (self.work / "second.ng").write_text('gen r := CONSTANT() { E("RULE_SECOND"); }\n')
        source = 'register r;\ninclude "first.ng";\ninclude "second.ng";\n'
        expected = self.generate(self.normal, source)
        self.assertEqual(self.generate(self.unstable, source), expected)
        self.assertEqual(re.findall(rb'RULE_[A-Z]+', expected[0]),
                         [b"RULE_FIRST", b"RULE_SECOND"])


if __name__ == "__main__":
    unittest.main()
