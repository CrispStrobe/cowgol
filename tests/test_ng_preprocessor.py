#!/usr/bin/env python3
"""Exercise the bounded original preprocessor without any GPP executable."""

import importlib.util
import os
from pathlib import Path
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("owned_newgen_preprocessor", ROOT / "scripts/preprocess-newgen.py")
OWNED = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(OWNED)


class PreprocessorTests(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="newgen-preprocessor-")
        self.addCleanup(temporary.cleanup)
        self.root = Path(temporary.name)
        self.source = self.root / "root.ng"
        self.output = self.root / "output.i"
        self.output.write_bytes(b"previous result\n")

    def expand(self, data, includes=()):
        self.source.write_bytes(data)
        return OWNED.Preprocessor([self.source, *includes]).expand()

    def test_nested_presence_conditions_preserve_active_prefixes(self):
        data = (b"A\n$define YES\n  $ifdef NO\nno\n  $else\n   selected\n"
                b"\t$ifndef NO\nnested\n$ifdef YES\nyes\n$else\nwrong\n$endif\n"
                b"\t$endif\n  $endif\nZ\n")
        self.assertEqual(self.expand(data), b"A\n     selected\n\tnested\nyes\n\t  Z\n")

    def test_declared_includes_share_flags_and_preserve_missing_final_newline(self):
        included = self.root / "part.ng"
        included.write_bytes(b"$define INCLUDED\npart")
        data = b"A\n  $include \"part.ng\"\n$ifdef INCLUDED\nend\n$endif\n"
        self.assertEqual(self.expand(data, [included]), b"A\n  partend\n")

    def test_newgen_dollar_expressions_and_non_directive_text_are_unchanged(self):
        data = (b"$rhs := REG_HL;\n$lhs.field\n$node\n  $node + 1;\n"
                b"gen X():n { E(\"$n text\"); E($n.field); }\n"
                b"# not a C-preprocessor directive\n")
        self.assertEqual(self.expand(data), data)

    def test_crlf_is_normalised_as_text_and_final_directive_needs_no_newline(self):
        self.assertEqual(self.expand(b"$define X\r\n$ifdef X\r\nyes\r\n$endif"), b"yes\n")

    def test_inactive_include_is_not_opened_and_inactive_defines_do_not_escape(self):
        self.assertEqual(self.expand(b"$ifdef NO\n$include \"missing.ng\"\n$define X\n$endif\n"
                                     b"$ifdef X\nwrong\n$else\nyes\n$endif\n"), b"yes\n")

    def test_malformed_and_unsupported_controls_preserve_prior_output(self):
        cases = {
            "unmatched else": b"$else\n", "unmatched endif": b"$endif\n",
            "unclosed": b"$ifdef X\nhidden\n", "double else": b"$ifdef X\n$else\n$else\n$endif\n",
            "else argument": b"$ifdef X\n$else trailing\n$endif\n",
            "macro body": b"$define X replacement\n", "invalid flag": b"$ifdef 123\n$endif\n",
            "unquoted include": b"$include part.ng\n", "unsupported if": b"$if 1\n",
            "unknown directive": b"$surprise argument\n", "embedded control": b"text $ifdef X\n",
            "bare carriage return": b"one\rtwo", "nul": b"one\0two",
        }
        for label, data in cases.items():
            with self.subTest(label=label):
                self.source.write_bytes(data)
                with self.assertRaises((ValueError, UnicodeError)):
                    OWNED.build([self.source], self.output)
                self.assertEqual(self.output.read_bytes(), b"previous result\n")
                self.assertFalse(list(self.root.glob(".newgen-*")))

    def test_presence_flag_replacement_text_is_outside_the_contract(self):
        with self.assertRaisesRegex(ValueError, "cannot be expanded as source macros"):
            self.expand(b"$define FLAG\nFLAG\n")

    def test_missing_and_undeclared_includes_fail(self):
        data = b'$include "part.ng"\n'
        with self.assertRaisesRegex(ValueError, "not a declared input"):
            self.expand(data)
        (self.root / "part.ng").write_bytes(b"existing but undeclared\n")
        with self.assertRaisesRegex(ValueError, "not a declared input"):
            self.expand(data)

    def test_include_cycles_and_noncanonical_paths_fail(self):
        included = self.root / "part.ng"
        included.write_bytes(b'$include "root.ng"\n')
        with self.assertRaisesRegex(ValueError, "recursive include"):
            self.expand(b'$include "part.ng"\n', [included])
        for name in ("../part.ng", "/part.ng", "./part.ng", "sub\\part.ng"):
            with self.subTest(name=name), self.assertRaisesRegex(ValueError, "canonical and relative"):
                self.expand(f'$include "{name}"\n'.encode(), [included])

    def test_include_cannot_close_a_parent_conditional(self):
        included = self.root / "part.ng"
        included.write_bytes(b"$endif\n")
        with self.assertRaisesRegex(ValueError, "without an opening conditional"):
            self.expand(b'$ifndef NO\n$include "part.ng"\n$endif\n', [included])

    def test_aliases_and_symlinks_cannot_overwrite_sources(self):
        self.source.write_bytes(b"unchanged\n")
        for kind in ("same", "hardlink", "symlink"):
            with self.subTest(kind=kind):
                output = self.source if kind == "same" else self.root / kind
                if kind == "hardlink":
                    os.link(self.source, output)
                elif kind == "symlink":
                    output.symlink_to(self.source)
                with self.assertRaisesRegex(ValueError, "aliases|regular file"):
                    OWNED.build([self.source], output)
                self.assertEqual(self.source.read_bytes(), b"unchanged\n")

    def test_any_declared_source_mutation_prevents_publication(self):
        included = self.root / "part.ng"
        self.source.write_bytes(b'$include "part.ng"\n')
        original_expand = OWNED.Preprocessor.expand
        for changed in (self.source, included):
            with self.subTest(changed=changed.name):
                self.source.write_bytes(b'$include "part.ng"\n')
                included.write_bytes(b"part\n")

                def mutate(processor):
                    result = original_expand(processor)
                    changed.write_bytes(changed.read_bytes() + b"changed\n")
                    return result

                with mock.patch.object(OWNED.Preprocessor, "expand", mutate):
                    with self.assertRaisesRegex(ValueError, "source changed"):
                        OWNED.build([self.source, included], self.output)
                self.assertEqual(self.output.read_bytes(), b"previous result\n")
                self.assertFalse(list(self.root.glob(".newgen-*")))

    def test_publication_failure_preserves_previous_bytes_and_cleans_stage(self):
        self.source.write_bytes(b"replacement\n")
        with mock.patch.object(OWNED.os, "replace", side_effect=OSError("publication denied")):
            with self.assertRaisesRegex(OSError, "publication denied"):
                OWNED.build([self.source], self.output)
        self.assertEqual(self.output.read_bytes(), b"previous result\n")
        self.assertFalse(list(self.root.glob(".newgen-*")))

    def test_success_replaces_output_after_complete_validation(self):
        self.source.write_bytes(b"$define X\n$ifdef X\ncomplete\n$endif\n")
        OWNED.build([self.source], self.output)
        self.assertEqual(self.output.read_bytes(), b"complete\n")
        self.assertFalse(list(self.root.glob(".newgen-*")))


if __name__ == "__main__":
    unittest.main()
