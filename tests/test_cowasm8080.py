"""Exercise the owned 8080 assembler, including independently specified bytes.

The default builds the actual arch8080.cow source through the checked-in C
bootstrap. Set COWASM8080 to exercise a freshly rebuilt native tool instead.
Missing tools are failures, never successful skips.
"""

import copy
import importlib.util
import os
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("assemble_owned_8080", ROOT / "scripts/assemble-8080.py")
ASSEMBLE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(ASSEMBLE)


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
        self.metadata = self.work / "program.json"

    def assemble(self, text, *, origin="100h", output=None):
        self.source.write_text(f"\torg {origin}\n{text}\n\tend\n")
        return subprocess.run([str(self.assembler), str(self.source),
                               "-o", str(output or self.image), "-l", str(self.listing), "-m", str(self.metadata)],
                              capture_output=True, text=True, timeout=10)

    def succeeds(self, text, expected, **kwargs):
        process = self.assemble(text, **kwargs)
        self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
        self.assertEqual(self.image.read_bytes(), bytes.fromhex(expected))

    def fails(self, text, diagnostic, *, line=2, **kwargs):
        # A failed dry run must preserve both older published outputs.
        self.image.write_bytes(b"previous COM")
        self.listing.write_bytes(b"previous listing")
        self.metadata.write_bytes(b"previous metadata")
        process = self.assemble(text, **kwargs)
        self.assertNotEqual(process.returncode, 0, process.stdout + process.stderr)
        self.assertIn(diagnostic, process.stdout + process.stderr)
        self.assertIn(f"{self.source}:{line}:", process.stdout + process.stderr)
        self.assertEqual(self.image.read_bytes(), b"previous COM")
        self.assertEqual(self.listing.read_bytes(), b"previous listing")
        self.assertEqual(self.metadata.read_bytes(), b"previous metadata")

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

    def test_forward_set_chains_and_reassignment_converge(self):
        self.succeeds("alpha set beta+1\nbeta set gamma+1\ndw alpha\ngamma set 40", "2a00")
        self.succeeds("counter set 0\ncounter set counter+1\ndb counter\ncounter set counter+1\ndb counter", "0102")
        self.fails("counter set counter+1\ndb counter", "did not converge", line=4)

    def test_labeled_end_terminates_and_checks_operands(self):
        self.succeeds("db 1\nfinish: end\ndb 2", "01")
        self.succeeds("dw finish\nfinish end\ndb 2", "0201")
        self.fails("finish: end 42", "syntax error")
        self.fails("if 1\nfinish: end", "unterminated IF", line=3)

    def test_duplicate_definitions_fail_even_at_equal_addresses_or_values(self):
        for text in ("foo:\nfoo:", "foo equ 1\nfoo equ 1", "a equ 7", "sp equ 6"):
            with self.subTest(text=text):
                self.fails(text, "label already defined", line=3 if text.startswith("foo") else 2)

    def test_undefined_symbols_report_the_use_location(self):
        self.fails("nop\njmp missing\nnop", "undefined symbol: MISSING", line=3)

    def test_undefined_layout_symbols_report_the_use_location(self):
        for text, line in (("ds missing", 2),
                           ("org missing", 2),
                           ("if missing\ndb 42\nendif", 2),
                           ("ds size\nsize equ missing", 3)):
            with self.subTest(text=text):
                self.fails(text, "undefined symbol: MISSING", line=line)

    def test_forward_layout_symbols_remain_valid(self):
        self.succeeds("ds size\ndb 42\nsize equ 3", "0000002a")
        self.succeeds("org destination\ndb 42\ndestination equ 103h", "0000002a")
        self.succeeds("if enabled\ndb 42\nendif\nenabled equ 1", "2a")

    def test_defined_cyclic_layout_remains_a_convergence_error(self):
        for text, line in (("size equ size+1\nds size", 4),
                           ("destination equ destination+1\norg destination", 4),
                           ("if enabled\ndb 42\nendif\nenabled equ enabled+1", 6)):
            with self.subTest(text=text):
                self.fails(text, "assembly did not converge after 32 passes", line=line)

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

    def test_metadata_reports_observed_image_and_memory_symbols(self):
        self.succeeds("lxi sp,TOP+128\ndb 42\nTOP:\nws equ TOP+128\nLOMEM equ ws+8",
                      "318401 2a")
        self.assertEqual(json.loads(self.metadata.read_text()), {
            "schemaVersion": 1, "architecture": "i8080", "origin": 256,
            "imageEnd": 260, "imageSize": 4, "initialSP": 388,
            "symbols": {"TOP": 260, "WS": 388, "LOMEM": 396},
            "stackBytes": 128, "workspaceBytes": 8})
        self.succeeds("db 42", "2a")
        metadata = json.loads(self.metadata.read_text())
        self.assertIsNone(metadata["initialSP"])
        self.assertEqual(metadata["symbols"], {"TOP": None, "WS": None, "LOMEM": None})
        self.assertIsNone(metadata["stackBytes"])
        self.assertIsNone(metadata["workspaceBytes"])
        self.succeeds("db 42", "2a", origin="0ffffh")
        self.assertEqual(json.loads(self.metadata.read_text())["imageEnd"], 65536)

    def test_cpm_metadata_binds_real_bytes_symbols_and_heap_headroom(self):
        source = "lxi sp,WS\njmp 0\nTOP:\nws equ TOP+128\nLOMEM equ ws+128"
        self.succeeds(source, "318601 c30000")
        data, metadata = self.image.read_bytes(), json.loads(self.metadata.read_text())
        self.assertEqual(metadata["symbols"], {"TOP": 0x106, "WS": 0x186, "LOMEM": 0x206})
        self.assertEqual(ASSEMBLE.validate_cpm_metadata(data, metadata, source, 0x20e), {
            "loadAddress": 0x100, "entryAddress": 0x100, "stackBytes": 128,
            "workspaceEnd": 0x206, "tpaEnd": 0x20e})
        with self.assertRaisesRegex(ValueError, "transient program area"):
            ASSEMBLE.validate_cpm_metadata(data, metadata, source, 0x20d)
        for bound in (True, 511, 65536, 0xe400 + 0.5):
            with self.subTest(bound=bound), self.assertRaises(ValueError):
                ASSEMBLE.validate_cpm_metadata(data, metadata, source, bound)
        # TOP remains the live-code boundary when the file contains a dead tail.
        tailed = data + bytes((0x12, 0x34))
        tail_metadata = dict(metadata, imageEnd=0x108, imageSize=8)
        self.assertEqual(ASSEMBLE.validate_cpm_metadata(tailed, tail_metadata, source)["workspaceEnd"], 0x206)
        truncated = dict(metadata, imageEnd=0x103, imageSize=3)
        with self.assertRaisesRegex(ValueError, "TOP"):
            ASSEMBLE.validate_cpm_metadata(data[:3], truncated, source)

    def test_cpm_metadata_rejects_malformed_and_coordinated_layout_changes(self):
        source = "lxi sp,WS\njmp 0\nTOP:\nws equ TOP+128\nLOMEM equ ws+8"
        self.succeeds(source, "318601 c30000")
        data, metadata = self.image.read_bytes(), json.loads(self.metadata.read_text())
        for key, value in (("schemaVersion", True), ("architecture", "z80"),
                           ("origin", 0), ("origin", True), ("imageEnd", 0x105),
                           ("imageSize", 3), ("initialSP", None), ("initialSP", True),
                           ("symbols", {}), ("stackBytes", 127), ("workspaceBytes", True)):
            with self.subTest(key=key, value=value), self.assertRaises(ValueError):
                ASSEMBLE.validate_cpm_metadata(data, dict(metadata, **{key: value}), source)
        for symbol in ("TOP", "WS", "LOMEM"):
            changed = copy.deepcopy(metadata)
            changed["symbols"][symbol] = None
            with self.subTest(symbol=symbol), self.assertRaises(ValueError):
                ASSEMBLE.validate_cpm_metadata(data, changed, source)
        changed = copy.deepcopy(metadata)
        changed["symbols"]["LOMEM"] += 1
        changed["workspaceBytes"] += 1
        with self.assertRaisesRegex(ValueError, "linker layout"):
            ASSEMBLE.validate_cpm_metadata(data, changed, source)
        changed = dict(metadata, origin=0, imageEnd=len(data))
        with self.assertRaisesRegex(ValueError, "load at 0x100"):
            ASSEMBLE.validate_cpm_metadata(data, changed, source)
        for assembly in (source.replace("LOMEM equ ws+8", "LOMEM equ ws+9"),
                         source.replace("ws equ TOP+128", "ws equ TOP+127"),
                         source + "\nws equ TOP+128\nLOMEM equ ws+8\n", ""):
            with self.subTest(assembly=assembly), self.assertRaises(ValueError):
                ASSEMBLE.validate_cpm_metadata(data, metadata, assembly)
        for encoded in ('{"schemaVersion":1,"schemaVersion":1}',
                        '{"symbols":{"TOP":262,"TOP":262}}'):
            with self.subTest(encoded=encoded), self.assertRaisesRegex(ValueError, "duplicate metadata"):
                json.loads(encoded, object_pairs_hook=ASSEMBLE.unique_members)

    def test_staged_cpm_assembly_preserves_previous_files_after_invalid_layout(self):
        command = [sys.executable, ROOT / "scripts/assemble-8080.py", self.source,
                   "--assembler", self.assembler, "--cpm-tpa-end", "0xe400",
                   "-o", self.image, "-l", self.listing, "-m", self.metadata]
        self.source.write_text("\torg 100h\nlxi sp,WS\njmp 0\nTOP:\nws equ TOP+128\nLOMEM equ ws+8\n")
        result = subprocess.run(command, capture_output=True, text=True, timeout=15)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertEqual(self.image.read_bytes(), bytes.fromhex("318601 c30000"))
        before = {path: path.read_bytes() for path in (self.image, self.listing, self.metadata)}
        for source in ("\torg 100h\nnop\n", "\torg 100h\nlxi sp,TOP+127\njmp 0\nTOP:\nws equ TOP+127\nLOMEM equ ws+8\n",
                       "\torg 100h\nlxi sp,WS\njmp 0\nTOP:\nws equ TOP+128\nLOMEM equ ws+60000\n"):
            self.source.write_text(source)
            result = subprocess.run(command, capture_output=True, text=True, timeout=15)
            self.assertNotEqual(result.returncode, 0, result.stdout + result.stderr)
            self.assertIn("CP/M", result.stderr)
            self.assertEqual({path: path.read_bytes() for path in before}, before)
            self.assertEqual(self.source.read_text(), source)

    def test_metadata_rejects_non_address_symbols_before_opening_outputs(self):
        self.fails("db 1\nTOP equ -2147483647\nWS equ 2147483647\nLOMEM equ -2147483647",
                   "layout symbol outside address space", line=3)
        self.fails("db 1\nTOP equ 65537", "layout symbol outside address space", line=3)
        # Inverted but representable addresses remain observed facts, not a
        # silently invented valid CP/M stack; A02 must reject the layout.
        self.succeeds("db 1\nTOP equ 65536\nWS equ 0\nLOMEM equ 65536", "01")
        metadata = json.loads(self.metadata.read_text())
        self.assertEqual(metadata["stackBytes"], -65536)
        self.assertEqual(metadata["workspaceBytes"], 65536)

    def test_nested_conditionals_and_later_pass_errors(self):
        self.succeeds("if 0\nif 1\ndb 1\nendif\nelse\ndb 2\nendif", "02")
        self.succeeds("if 1\nif 0\ndb 1\nelse\ndb 3\nendif\nelse\ndb 2\nendif", "03")
        self.succeeds("if enabled\ndb 42\nendif\nenabled equ 1", "2a")
        self.fails("if enabled\nmvi a,256\nendif\nenabled equ 1", "byte value out of range", line=3)
        self.fails("endif", "ENDIF without IF")
        self.fails("else", "ELSE without IF")
        self.fails("if 1\ndb 1", "unterminated IF", line=4)
        self.fails("if 1\ndb 1\nelse\ndb 2\nelse\ndb 3\nendif", "duplicate ELSE", line=6)

    def test_skipped_operands_are_not_conditional_directives(self):
        self.succeeds("if 0\ndb IF,ENDIF,ELSE\ninvalid equ ENDIF\nelse\ndb 42\nendif", "2a")
        self.succeeds("if 0\nlabel: if 1\ndb 1\nendif\nelse\ndb 42\nendif", "2a")
        self.fails("if 0\nif 1\ndb 1\nelse\ndb 2\nelse\ndb 3\nendif\nelse\ndb 4\nendif",
                   "duplicate ELSE", line=7)

    def test_line_numbers_remain_located_after_65535_lines(self):
        self.fails("; comment\n" * 65536 + "mvi a,256", "byte value out of range", line=65538)
        self.fails("; comment\n" * 65536 + "jmp missing", "undefined symbol: MISSING", line=65538)

    def test_final_line_without_newline_and_comments_terminate(self):
        for text, expected in (("org 100h\ndb 42", "2a"),
                               ("org 100h\ndb 42 ; final comment", "2a"),
                               ("org 100h\ndb 42\nlabel", "2a"),
                               ("; no newline", "")):
            with self.subTest(text=text):
                self.source.write_text(text)
                process = subprocess.run([str(self.assembler), str(self.source), "-o", str(self.image)],
                                         capture_output=True, text=True, timeout=5)
                self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
                self.assertEqual(self.image.read_bytes(), bytes.fromhex(expected))

    def driver(self, source, *args, env=None):
        return subprocess.run([sys.executable, str(ROOT / "scripts/assemble-8080.py"), str(source),
                               "--assembler", str(self.assembler), *map(str, args)],
                              capture_output=True, text=True, timeout=10, env=env)

    def test_staged_driver_protects_source_aliases_and_prior_outputs(self):
        self.source.write_text("org 100h\ndb 42\nend\n")
        original = self.source.read_bytes()
        for output in (self.source, self.work / "./program.asm"):
            result = self.driver(self.source, "-o", output)
            self.assertNotEqual(result.returncode, 0)
            self.assertEqual(self.source.read_bytes(), original)
        alias = self.work / "hardlink.asm"
        os.link(self.source, alias)
        result = self.driver(self.source, "-o", alias)
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual(self.source.read_bytes(), original)
        self.image.write_bytes(b"previous COM")
        self.listing.mkdir()
        result = self.driver(self.source, "-o", self.image, "-l", self.listing)
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual(self.image.read_bytes(), b"previous COM")
        self.listing.rmdir()
        self.source.write_text("org 100h\nmvi a,256\nend\n")
        result = self.driver(self.source, "-o", self.image)
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual(self.image.read_bytes(), b"previous COM")
        self.assertIn(f"{self.source}:2:", result.stdout + result.stderr)

    def test_staged_driver_publishes_all_requested_artifacts(self):
        self.source.write_text("org 100h\ndb 42\nend\n")
        result = self.driver(self.source, "-o", self.image, "-l", self.listing, "-m", self.metadata)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertEqual(self.image.read_bytes(), b"*")
        self.assertEqual(json.loads(self.metadata.read_text())["imageSize"], 1)
        self.assertIn("db 42", self.listing.read_text())

    @unittest.skipUnless(sys.platform.startswith("linux"), "POSIX pwrite fault injection uses Linux /proc")
    def test_short_writes_fail_and_preserve_every_published_artifact(self):
        # LD_PRELOAD separates paths on whitespace even when the caller uses
        # an argument vector; keep the library path separate from spaced inputs.
        shim_directory = tempfile.TemporaryDirectory(prefix="cowasm-shortwrite-")
        self.addCleanup(shim_directory.cleanup)
        shim = Path(shim_directory.name) / "short-write.so"
        subprocess.run(["cc", "-shared", "-fPIC", str(ROOT / "tests/cowasm8080/short-write.c"),
                        "-o", str(shim), "-ldl"], check=True, capture_output=True, timeout=30)
        self.source.write_text("org 100h\n" + "db 42\n" * 1024 + "end\n")
        source_bytes = self.source.read_bytes()
        for suffix in (".bin", ".lst", ".json"):
            with self.subTest(suffix=suffix):
                previous = {self.image: b"previous COM", self.listing: b"previous listing",
                            self.metadata: b"previous metadata"}
                for path, data in previous.items():
                    path.write_bytes(data)
                environment = dict(os.environ, LD_PRELOAD=str(shim), COWASM_TEST_SHORT_WRITE_SUFFIX=suffix)
                result = self.driver(self.source, "-o", self.image, "-l", self.listing,
                                     "-m", self.metadata, env=environment)
                self.assertNotEqual(result.returncode, 0, result.stdout + result.stderr)
                diagnostic = "listing write failed" if suffix == ".lst" else "output write failed"
                self.assertIn(diagnostic, result.stdout + result.stderr)
                self.assertEqual(self.source.read_bytes(), source_bytes)
                for path, data in previous.items():
                    self.assertEqual(path.read_bytes(), data)

    @unittest.skipUnless(sys.platform.startswith("linux"), "/dev/full is a Linux write-error witness")
    def test_buffered_output_failure_has_nonzero_status(self):
        self.assertTrue(Path("/dev/full").is_char_device())
        process = self.assemble("db 1", output=Path("/dev/full"))
        self.assertNotEqual(process.returncode, 0, process.stdout + process.stderr)
        self.assertIn("output write failed", process.stdout + process.stderr)


if __name__ == "__main__":
    unittest.main()
