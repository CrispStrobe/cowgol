#!/usr/bin/env python3
"""Controls for preserved original inputs and bounded public inventory claims."""

import argparse
import importlib.util
import json
from pathlib import Path
import sys
import tempfile
import unittest

SPEC = importlib.util.spec_from_file_location("uz80as_inventory", Path(__file__).with_name("inventory_uz80as.py"))
V = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(V)


class InventoryTests(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="public inventory ")
        self.addCleanup(temporary.cleanup)
        self.root = Path(temporary.name)

    def executable(self, body):
        path = self.root / "assembler"
        path.write_text(f"#!{sys.executable}\n" + body)
        path.chmod(0o755)
        return path

    def attempt(self, body, *, mapping=None):
        return V.assemble(b"\t.org 100h\n\tnop\n\t.end\n", self.executable(body),
                          "reference", "i8080", self.root / "run", origin=0x100, mapping=mapping)

    def positive(self, *, origin="0100", image="00", stderr=""):
        return ("from pathlib import Path\nimport sys\n"
                f"Path('program.bin').write_bytes(bytes.fromhex({image!r}))\n"
                f"Path('program.lst').write_text('0001   {origin}             .org 100h\\n')\n"
                "Path('program.exp').write_bytes(b'')\n"
                f"sys.stderr.write({stderr!r})\n")

    def owned_positive(self, cpu):
        metadata = {"schemaVersion": 1, "architecture": cpu, "origin": 256,
                    "imageEnd": 257, "imageSize": 1, "initialSP": None,
                    "symbols": {"TOP": None, "WS": None, "LOMEM": None},
                    "stackBytes": None, "workspaceBytes": None}
        return ("from pathlib import Path\n"
                "Path('program.bin').write_bytes(b'\\0')\n"
                "Path('program.lst').write_text('2: 0100: 00 nop\\n')\n"
                f"Path('program.json').write_text({json.dumps(metadata)!r})\n")

    def test_cohort_keeps_z80_inline_inputs_out_of_the_8080_cohort(self):
        cohort = V.public_cohort()
        self.assertEqual(len(cohort), len({row["id"] for row in cohort}))
        native = [row for row in cohort if row["id"].startswith("i8080-native-")]
        self.assertEqual(len(cohort), len(native) * 2 + 5)
        self.assertFalse(any(row["cpu"] == "i8080" and "inline-" in row["id"] for row in cohort))
        self.assertEqual([row["source"] for row in cohort if row["target"] is None], ["tools/cpmemu/biosbdos.z80"])

    def test_directive_derivative_preserves_instructions_expressions_and_strings(self):
        source = b"\torg 100h\n\tjr far\n\tpush b\n\tdb 'a;org',1+2*3 ; dw 7\n\tdword 1\n\tset 0,a\nname set name+1\n\tend\n\x1a"
        result, record = V.limited_derivative(source)
        text = result.decode()
        for unchanged in ("\tjr far\n", "\tpush b\n", "'a;org',1+2*3 ; dw 7", "\tdword 1\n", "\tset 0,a\n", "name set name+1\n"):
            self.assertIn(unchanged, text)
        self.assertIn("\t.org 100h\n", text)
        self.assertIn("\t.db 'a;org'", text)
        self.assertNotIn("\x1a", text)
        self.assertEqual(record["original"]["sha256"], V.Q.sha256(source))
        self.assertEqual(len(record["referenceLineToOriginal"]), len(text.splitlines()))

    def test_fill_argument_precedes_comment_and_quotes_are_not_rewritten(self):
        source = b"\torg 100h\nslot: ds (1+2) ; .fill, ignored\n\tdb 'DS 3;END'\n"
        result, record = V.limited_derivative(source)
        self.assertIn(b"slot: .fill (1+2),0 ; .fill, ignored\n", result)
        self.assertIn(b"\t.db 'DS 3;END'\n", result)
        self.assertTrue(result.endswith(b"\t.end\n"))
        self.assertEqual(record["referenceLineToOriginal"][-1], 3)

    def test_nonterminal_eof_is_refused_instead_of_discarding_code(self):
        for source in (b"\torg 100h\n\x1a\n\tnop\n", b"\tdb 'x\x1ay'\n"):
            with self.subTest(source=source), self.assertRaisesRegex(ValueError, "nonterminal"):
                V.limited_derivative(source)

    def test_layout_export_is_explicit_nonemitting_and_mapped_to_end(self):
        source = b"\torg 100h\r\nTOP:\r\nws equ TOP+128\r\nLOMEM equ ws+8\r\n\tend\r\n\x1a"
        result, record = V.limited_derivative(source, exports=("TOP", "ws", "LOMEM"))
        self.assertIn(b"\t.export TOP,ws,LOMEM\n\t.end\n", result)
        self.assertIn(b"ws .equ TOP+128\n", result)
        export_line = result.decode().splitlines().index("\t.export TOP,ws,LOMEM")
        self.assertEqual(record["referenceLineToOriginal"][export_line], 5)
        self.assertTrue(any(".EXPORT" in rule["rule"] for rule in record["transformations"]))

    def test_warning_only_exit_one_is_not_a_diagnosed_rejection(self):
        result = self.attempt("import sys\nsys.stderr.write('program.asm:2: warning: missing .END\\n')\nraise SystemExit(1)\n")
        self.assertEqual(result["status"], "unexpected-tool-failure")

    def test_located_rejection_keeps_the_original_line_mapping(self):
        result = self.attempt("import sys\nsys.stderr.write('program.asm:2: syntax error\\n')\nraise SystemExit(1)\n", mapping=[1, 7, 9])
        self.assertEqual(result["status"], "rejected")
        self.assertEqual(result["locatedDiagnostics"][0]["originalLine"], 7)

    def test_out_of_source_diagnostics_are_not_diagnosed_rejections(self):
        source = b"\t.org 100h\n\tnop\n\t.end\n"
        for kind in ("owned", "reference"):
            for number in (0, 4, 9999):
                for mapped in (False, True):
                    with self.subTest(kind=kind, line=number, mapped=mapped):
                        body = f"print('program.asm:{number}: error: invalid operand')\nraise SystemExit(1)\n"
                        result = V.assemble(source, self.executable(body), kind, "i8080",
                            self.root / f"{kind}-{number}-{mapped}", origin=0x100,
                            mapping=[1, 2, 3] if mapped else None, original=source)
                        self.assertEqual(result["status"], "unexpected-tool-failure")
                        self.assertIsNone(result["locatedDiagnostics"][0]["originalLine"])

    def test_unmapped_or_invalid_original_lines_are_not_source_rejections(self):
        source = b"\t.org 100h\n\tnop\n\t.end\n"
        body = "print('program.asm:2: syntax error')\nraise SystemExit(1)\n"
        for index, mapping in enumerate(([], [1], [1, None, 3], [1, True, 3],
                                        [1, 0, 3], [1, -1, 3], [1, 4, 3])):
            with self.subTest(mapping=mapping):
                result = V.assemble(source, self.executable(body), "reference", "i8080",
                    self.root / f"map-{index}", origin=0x100, mapping=mapping, original=source)
                self.assertEqual(result["status"], "unexpected-tool-failure")
                self.assertIsNone(result["locatedDiagnostics"][0]["originalLine"])

    def test_valid_source_error_does_not_hide_an_out_of_source_error(self):
        source = b"\t.org 100h\n\tnop\n\t.end\n"
        body = ("print('program.asm:2: error: invalid operand')\n"
                "print('program.asm:9999: error: output failed')\nraise SystemExit(1)\n")
        for kind in ("owned", "reference"):
            with self.subTest(kind=kind):
                result = V.assemble(source, self.executable(body), kind, "i8080",
                    self.root / kind, origin=0x100, mapping=[1, 2, 3], original=source)
                self.assertEqual(result["status"], "unexpected-tool-failure")
                self.assertEqual([entry["originalLine"] for entry in result["locatedDiagnostics"]], [2, None])

    def test_zero_exit_with_missing_output_is_not_assembled(self):
        result = self.attempt("pass\n")
        self.assertEqual(result["status"], "missing-or-unsafe-output")
        self.assertFalse(result["layoutValid"])

    def test_wrong_origin_with_real_bytes_is_an_explicit_layout_difference(self):
        result = self.attempt(self.positive(origin="0200"))
        self.assertEqual(result["status"], "invalid-output-or-layout")
        self.assertFalse(result["layoutValid"])

    def test_zero_exit_write_diagnostic_is_not_assembled(self):
        result = self.attempt(self.positive(stderr="uz80as: error closing output\n"))
        self.assertEqual(result["status"], "unexpected-diagnostic-with-zero-exit")
        self.assertFalse(result["layoutValid"])

    def test_owned_stdout_errors_fail_despite_complete_valid_outputs(self):
        for cpu in ("i8080", "z80"):
            with self.subTest(cpu=cpu):
                body = self.owned_positive(cpu) + "print('error: output flush failed')\n"
                result = V.assemble(b"\torg 100h\n\tnop\n\tend\n", self.executable(body),
                    "owned", cpu, self.root / cpu, origin=0x100)
                self.assertEqual(result["status"], "unexpected-diagnostic-with-zero-exit")
                self.assertFalse(result["layoutValid"])

    def test_owned_progress_is_retained_and_complete_outputs_still_validate(self):
        for cpu, banner in (("i8080", "CP/M Assembler (C) 2020 David Given; 100kB free"),
                ("z80", "Cowgol Z80 Assembler, derived from (C) 2020 David Given; 100kB free")):
            with self.subTest(cpu=cpu):
                progress = banner + "\nPass 1\nPass 2\nFinished with 99kB free\n"
                body = self.owned_positive(cpu) + f"print({progress!r}, end='')\n"
                result = V.assemble(b"\torg 100h\n\tnop\n\tend\n", self.executable(body),
                    "owned", cpu, self.root / cpu, origin=0x100)
                self.assertEqual(result["status"], "assembled")
                self.assertTrue(result["layoutValid"])
                self.assertEqual((self.root / cpu / "stdout.log").read_text(), progress)

    def test_reference_pass_progress_is_retained_as_information(self):
        result = self.attempt(self.positive() + "print('Pass 1 completed.\\nPass 2 completed.')\n")
        self.assertEqual(result["status"], "assembled")
        self.assertTrue(result["layoutValid"])
        self.assertIn("Pass 2 completed.", (self.root / "run/stdout.log").read_text())

    def test_raw_image_validity_does_not_turn_different_bytes_into_agreement(self):
        result = self.attempt(self.positive(image="76"))
        self.assertEqual(result["status"], "assembled")
        comparison = V.reference_outcome(result, b"\0", self.root / "run")
        self.assertEqual(comparison["status"], "byte-mismatch")
        self.assertEqual(comparison["byteMismatch"]["offset"], 0)

    def test_missing_requested_layout_exports_prevents_validated_com_claim(self):
        body = self.positive(image="318601c30000")
        source = b"\t.org 100h\nlxi sp,WS\njmp 0\nTOP:\nws .equ TOP+128\nLOMEM .equ ws+8\n\t.export TOP,ws,LOMEM\n\t.end\n"
        result = V.assemble(source, self.executable(body), "reference", "i8080", self.root / "run", origin=0x100,
                            exports=("TOP", "ws", "LOMEM"), original=source)
        self.assertEqual(result["status"], "invalid-output-or-layout")
        self.assertIn("omitted requested layout export", result["validationError"])

    def test_existing_output_directory_or_symlink_is_refused_before_any_tool(self):
        for kind in ("directory", "symlink"):
            output = self.root / kind
            if kind == "directory":
                output.mkdir()
                (output / "previous").write_bytes(b"old")
            else:
                output.symlink_to(self.root / "missing")
            with self.assertRaises(FileExistsError):
                V.inventory(argparse.Namespace(output_dir=output))
        self.assertEqual((self.root / "directory/previous").read_bytes(), b"old")
        self.assertTrue((self.root / "symlink").is_symlink())


if __name__ == "__main__":
    unittest.main()
