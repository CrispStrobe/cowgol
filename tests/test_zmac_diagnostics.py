"""Exercise real zmac passes, diagnostics, and failed-output cleanup.

Build with ``make bin/zmac`` before running. ZMAC may select another built
assembler for a before/after comparison; a missing executable is an error.
"""

import os
from pathlib import Path
import re
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
ZMAC = Path(os.environ.get("ZMAC", ROOT / "bin/zmac")).resolve()


class ZmacDiagnosticsTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        if not ZMAC.is_file():
            raise RuntimeError(f"Build zmac before testing: {ZMAC}")

    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="zmac diagnostics ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)

    def assemble(self, text, *, mode="-z", listing=True, quiet=False):
        source = self.work / "program.asm"
        image = self.work / "program.cim"
        source.write_text(text)
        command = [str(ZMAC), "-j", "-m", mode, "-o", str(image)]
        if listing:
            command += ["-o", str(self.work / "program.lst")]
        if quiet:
            command.append("-t")
        process = subprocess.run(command + [str(source)], cwd=self.work,
                                 capture_output=True, text=True, timeout=15)
        return image, source, process

    def failure_diagnostics(self, text, **options):
        image, source, process = self.assemble(text, **options)
        self.assertNotEqual(process.returncode, 0, process.stdout + process.stderr)
        self.assertFalse(image.exists(), "failed assembly published an executable")
        lines = process.stderr.splitlines()
        located = []
        summaries = []
        pattern = re.compile(re.escape(str(source)) + r"\((\d+)\) : (.+)")
        emitted = text.splitlines()
        index = 0
        while index < len(lines):
            line = lines[index]
            if match := pattern.fullmatch(line):
                number = int(match[1])
                self.assertGreaterEqual(number, 1)
                self.assertLessEqual(number, len(emitted))
                self.assertLess(index + 1, len(lines), process.stderr)
                self.assertEqual(lines[index + 1].strip(), emitted[number - 1].strip())
                located.append((number, match[2]))
                index += 2
                continue
            if match := re.fullmatch(r"(\d+) errors \(see listing if no diagnostics appeared here\)", line):
                summaries.append(int(match[1]))
            else:
                self.assertFalse(line.strip(), "unexpected diagnostic: " + line)
            index += 1
        self.assertEqual(len(summaries), 1, process.stderr)
        self.assertGreater(summaries[0], 0)
        self.assertEqual(len(located), summaries[0], process.stderr)
        return located

    def test_valid_forward_references_emit_identical_z80_and_8080_bytes(self):
        for mode, load, jump in (("-z", "ld", "jp"), ("-8", "lxi", "jmp")):
            with self.subTest(mode=mode):
                text = (f"\torg 100h\n\t{load} sp, TOP+128\n\t{jump} done\n"
                        "\tdb 0\ndone:\n\tret\nTOP:\n")
                image, _, process = self.assemble(text, mode=mode)
                self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
                self.assertEqual(process.stderr, "")
                self.assertEqual(image.read_bytes(), bytes.fromhex("31 88 01 c3 07 01 00 c9"))

    def test_foreign_c_payloads_have_complete_diagnostics_without_startup_phase_error(self):
        text = ('\torg 100h\n\tld sp, TOP+128\n'
                '\tsystem("stty -icanon");\n\tsystem("stty icanon");\nTOP:\n')
        for listing in (True, False):
            with self.subTest(listing=listing):
                errors = self.failure_diagnostics(text, listing=listing)
                self.assertEqual({number for number, _ in errors}, {3, 4})
                self.assertTrue(any(message == "Syntax error" for _, message in errors))
                self.assertTrue(any(message == "Mult. def. error" for _, message in errors))
                self.assertFalse(any("Phase" in message for _, message in errors))

    def test_foreign_x86_payloads_have_complete_diagnostics(self):
        text = ("\torg 100h\n\tld sp, TOP+128\n"
                "\tpushl (ws+14)\n\tpushl (ws+18)\n\tcall *(ws+12)\n"
                "\tmovl %eax, (ws+22)\n\tpopl %eax\n\tpopl %eax\n"
                "TOP:\nws equ TOP+128\n")
        errors = self.failure_diagnostics(text)
        self.assertEqual({number for number, _ in errors}, set(range(3, 9)))
        self.assertFalse(any("Phase" in message for _, message in errors))

    def test_prior_syntax_errors_do_not_turn_forward_equates_into_phase_errors(self):
        text = ('\torg 100h\nSTACK equ TOP+128\n\tld sp, STACK\n'
                '\tsystem("stty -icanon");\n\tsystem("stty icanon");\nTOP:\n')
        errors = self.failure_diagnostics(text)
        self.assertEqual({number for number, _ in errors}, {4, 5})
        self.assertFalse(any("Phase" in message for _, message in errors))

    def test_syntax_error_first_exposed_on_a_later_pass_still_fails(self):
        # The forward conditional is false on pass one. A syntax error on
        # pass two must get a final diagnostic pass and a nonzero exit status.
        text = ("\torg 100h\n\tif enabled\n\tld ,\n\tendif\n"
                "enabled equ 1\n\tdb 0\n")
        errors = self.failure_diagnostics(text)
        self.assertIn((3, "Syntax error"), errors)

    def test_error_hidden_by_final_conditional_still_fails_without_invented_evidence(self):
        text = ("\torg 100h\n\tif !enabled\n\tld ,\n\tendif\n"
                "enabled equ 1\n\tdb 0\n")
        image, _, process = self.assemble(text)
        self.assertNotEqual(process.returncode, 0)
        self.assertFalse(image.exists())
        self.assertEqual(process.stderr, "Assembly failed in an earlier pass; "
                         "no final-pass diagnostics are available\n")

    def test_undeclared_symbol_remains_a_failure(self):
        errors = self.failure_diagnostics("\torg 100h\n\tjp missing\n")
        self.assertEqual(errors, [(2, "'missing' Undeclared")])

    def test_nonconverging_forward_equates_still_report_real_phase_errors(self):
        text = "\torg 100h\nalpha equ beta+1\nbeta equ alpha+1\n\tdw alpha\n"
        errors = self.failure_diagnostics(text)
        self.assertTrue(any("Phase error" in message for _, message in errors))

    def test_directive_error_without_listing_keeps_exact_line_at_eof(self):
        text = "\torg 100h\n\tdb 0\n\tendif\n"
        errors = self.failure_diagnostics(text, listing=False)
        self.assertEqual(errors, [(3, "Balance error")])

    def test_directive_error_without_listing_does_not_move_to_next_instruction(self):
        text = "\torg 100h\n\tendif\n\tdb 0\n"
        errors = self.failure_diagnostics(text, listing=False)
        self.assertEqual(errors, [(2, "Balance error")])

    def test_quiet_mode_preserves_failure_count_and_cleanup(self):
        image, _, process = self.assemble("\torg 100h\n\tld ,\n", quiet=True)
        self.assertNotEqual(process.returncode, 0)
        self.assertFalse(image.exists())
        self.assertRegex(process.stderr, r"^1 errors \(see listing if no diagnostics appeared here\)\n$")


if __name__ == "__main__":
    unittest.main()
