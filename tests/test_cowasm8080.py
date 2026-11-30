"""Exercise the owned 8080 assembler, including independently specified bytes.

The default builds the actual arch8080.cow source through the checked-in C
bootstrap. Set COWASM8080 to exercise a freshly rebuilt native tool instead.
Missing tools are failures, never successful skips.
"""

import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]


class Cowasm8080Tests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.assembler = Path(os.environ.get("COWASM8080", ROOT / ".obj/test-cowasm8080")).resolve()
        if "COWASM8080" not in os.environ:
            subprocess.run([sys.executable, ROOT / "scripts/compile.py",
                            ROOT / "src/cowasm/arch8080.cow", "-o", cls.assembler],
                           check=True, timeout=120)
        if not cls.assembler.is_file():
            raise RuntimeError(f"missing assembler: {cls.assembler}")

    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowasm 8080 ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)
        self.source = self.work / "program.asm"
        self.image = self.work / "program.com"
        self.listing = self.work / "program.lst"

    def assemble(self, text, *, origin="100h", output=None):
        self.source.write_text(f"\torg {origin}\n{text}\n\tend\n")
        return subprocess.run([str(self.assembler), str(self.source),
                               "-o", str(output or self.image), "-l", str(self.listing)],
                              capture_output=True, text=True, timeout=10)

    def succeeds(self, text, expected, **kwargs):
        process = self.assemble(text, **kwargs)
        self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
        self.assertEqual(self.image.read_bytes(), bytes.fromhex(expected))

    def fails(self, text, diagnostic, *, line=2, **kwargs):
        # A failed dry run must preserve both older published outputs.
        self.image.write_bytes(b"previous COM")
        self.listing.write_bytes(b"previous listing")
        process = self.assemble(text, **kwargs)
        self.assertNotEqual(process.returncode, 0, process.stdout + process.stderr)
        self.assertIn(diagnostic, process.stdout + process.stderr)
        self.assertIn(f"{self.source}:{line}:", process.stdout + process.stderr)
        self.assertEqual(self.image.read_bytes(), b"previous COM")
        self.assertEqual(self.listing.read_bytes(), b"previous listing")

    def test_audit_witnesses_are_rejected(self):
        for text, diagnostic in [("mvi a,256", "byte value out of range"),
                                 ("mvi sp,1", "8-bit register"),
                                 ("lxi a,0", "invalid register pair")]:
            with self.subTest(text=text):
                self.fails(text, diagnostic)

    def test_byte_edges_and_expressions(self):
        self.succeeds("mvi a,-128\nmvi a,-1\nmvi a,0\nmvi a,255\n"
                      "db 127+128,256-1,1 shl 7,not 0 and 255",
                      "3e80 3eff 3e00 3eff ff ff 80 ff")
        for value in ("-129", "256", "65535", "65536", "255+1", "0ffh+1"):
            with self.subTest(value=value):
                self.fails("mvi a," + value, "byte value out of range")

    def test_word_edges_do_not_truncate(self):
        self.succeeds("dw -32768,-1,0,65535\nlxi sp,65535", "0080 ffff 0000 ffff 31ffff")
        for value in ("-32769", "65536", "65535+1", "10000h"):
            with self.subTest(value=value):
                self.fails("lxi h," + value, "word value out of range")

    def test_hex_digits_and_all_number_bases(self):
        self.succeeds("db 0abh,0CDh,0efH,10101010b,377o,377q,255d", "ab cd ef aa ff ff ff")
        for value in ("2b", "8o", "12z", "2147483648", "9999999999999999999999"):
            with self.subTest(value=value):
                self.fails("dw " + value, "invalid" if value in ("2b", "8o", "12z") else "out of range")

    def test_register_classes_and_exact_opcodes(self):
        self.succeeds("lxi b,1234h\nlxi d,1234h\nlxi h,1234h\nlxi sp,1234h\n"
                      "push b\npush d\npush h\npush psw\npop psw\n"
                      "ldax b\nldax d\nstax b\nstax d\n"
                      "inx sp\ndcx sp\ndad sp\nmov a,m\nmov m,a\nhlt",
                      "013412 113412 213412 313412 c5 d5 e5 f5 f1 0a 1a 02 12 33 3b 39 7e 77 76")
        for text in ("mvi psw,1", "mov sp,a", "mov a,psw", "mov m,m", "add sp",
                     "inr psw", "lxi c,0", "lxi m,0", "lxi psw,0", "push sp",
                     "pop a", "inx psw", "ldax h", "stax sp", "mvi 7,1", "add a+0"):
            with self.subTest(text=text):
                self.fails(text, "error")

    def test_rst_is_an_index_not_a_vector_address(self):
        self.succeeds("\n".join(f"rst {n}" for n in range(8)), "c7 cf d7 df e7 ef f7 ff")
        for value in ("-1", "8", "16", "56", "256"):
            with self.subTest(value=value):
                self.fails("rst " + value, "vector index (0..7)")

    def test_string_bytes_keep_case_dollars_and_escaped_quotes(self):
        self.succeeds("db 'Ab$c','it''s','',33\ndw 'aZ'", "41622463 69742773 21 5a61")
        self.fails("db 'unterminated", "unterminated string")

    def test_operator_precedence_unary_chains_and_parentheses(self):
        self.succeeds("dw (1+2)*3,1+2*3,--1,5+-2,16/2/2,1 shl 15,0ffffh shr 15",
                      "0900 0700 0100 0300 0400 0080 0100")
        for text in ("dw (1+2", "dw 1+2)", "dw 1+", "dw 1 2"):
            with self.subTest(text=text):
                self.fails(text, "error")

    def test_division_and_shift_errors_are_located(self):
        for text, diagnostic in [("dw 1/0", "division by zero"),
                                 ("dw 1 mod 0", "division by zero"),
                                 ("dw 1 shl -1", "shift count"),
                                 ("dw 1 shr 16", "shift count"),
                                 ("dw 1 shl 256", "shift count"),
                                 ("dw 2147483647+1", "expression overflow"),
                                 ("dw 65536*65536", "expression overflow")]:
            with self.subTest(text=text):
                self.fails(text, diagnostic)

    def test_forward_labels_and_equates_converge(self):
        self.succeeds("STACK equ TOP+128\nlxi sp,STACK\njmp done\ndb 0\ndone:\nret\nTOP:",
                      "318801 c30701 00 c9")
        self.succeeds("alpha equ beta+1\nbeta equ gamma+1\ndw alpha\ngamma equ 40", "2a00")
        self.succeeds("dw 42/divisor\ndivisor equ 2", "1500")

    def test_duplicate_definitions_fail_even_at_equal_addresses_or_values(self):
        for text in ("foo:\nfoo:", "foo equ 1\nfoo equ 1", "a equ 7", "sp equ 6"):
            with self.subTest(text=text):
                self.fails(text, "label already defined", line=3 if text.startswith("foo") else 2)

    def test_undefined_symbols_report_the_use_location(self):
        self.fails("nop\njmp missing\nnop", "undefined symbol: MISSING", line=3)

    def test_nonconverging_equates_fail(self):
        self.fails("alpha equ beta+1\nbeta equ alpha+1\ndw alpha", "did not converge", line=5)

    def test_origins_sizes_and_address_space_end(self):
        self.succeeds("db 1", "01", origin="0ffffh")
        self.succeeds("db 1\norg 103h\ndb 2", "01000002")
        self.fails("db 1,2", "16-bit address space", origin="0ffffh")
        self.fails("org 0ffh", "moved backwards")
        self.fails("org 65536", "out of range")
        self.fails("ds -1", "out of range")
        self.fails("ds 65536", "out of range")

    def test_missing_and_trailing_operands_fail(self):
        for text in ("nop 1", "mvi a", "mov a", "lxi h", "db", "dw", "rst"):
            with self.subTest(text=text):
                self.fails(text, "error")

    @unittest.skipUnless(sys.platform.startswith("linux"), "/dev/full is a Linux write-error witness")
    def test_buffered_output_failure_has_nonzero_status(self):
        self.assertTrue(Path("/dev/full").is_char_device())
        process = self.assemble("db 1", output=Path("/dev/full"))
        self.assertNotEqual(process.returncode, 0, process.stdout + process.stderr)
        self.assertIn("output write failed", process.stdout + process.stderr)


if __name__ == "__main__":
    unittest.main()
