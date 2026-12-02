"""Native CP/M/DOS compilation and real execution in bundled CPU emulators.

Requires the native build dependencies documented in brickwright-retro.md.
RETRO_TARGET selects one CI matrix entry; by default all three are tested.
Missing dependencies are errors, so CI cannot silently skip qualification.
"""

import importlib.util
from contextlib import redirect_stderr
import io
import json
import os
from pathlib import Path
import struct
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch


ROOT = Path(__file__).resolve().parents[2]
DRIVER = ROOT / "scripts/compile-retro.py"
SPEC = importlib.util.spec_from_file_location("compile_retro", DRIVER)
RETRO = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(RETRO)
TARGETS = [os.environ["RETRO_TARGET"]] if "RETRO_TARGET" in os.environ else list(RETRO.TARGETS)
PREFIX = 'include "cowgol.coh"; include "brickwright.coh";\n'


class CpmCanonicalizationTests(unittest.TestCase):
    def test_shared_native_and_javascript_source_proof_vectors(self):
        fixtures = json.loads((ROOT / "tests/cpm-wasm/canonical-cpm-source-cases.json").read_text())
        self.assertEqual(fixtures["schemaVersion"], 1)
        raw = bytes((0x31, 0x84, 1, 65, 0xaa, 0xbb))
        for case in fixtures["cases"]:
            with self.subTest(case=case["id"]):
                assembly = case.get("assembly", fixtures["prefix"] + case.get("body", "") + fixtures["suffix"])
                self.assertIs(RETRO.canonical_cpm_source(assembly), case["canonical"])
                expected = raw[:4] if case["canonical"] else raw
                self.assertEqual(RETRO.canonical_zmac_cpm_image(raw, assembly, 0x104), expected)

    def test_full_raw_validation_precedes_normalization_and_preserves_live_bytes(self):
        assembly = "\torg 100h\n\tld sp,TOP+128\n\tdb 65\nTOP:\nws equ TOP+128\nLOMEM equ ws+8\n\tend\n"
        raw = bytes((0x31, 0x84, 1, 66, 0xaa, 0xbb))
        self.assertEqual(RETRO.canonical_zmac_cpm_image(raw, assembly, 0x104), raw[:4])
        invalid = [
            (raw + bytes(251), assembly, 0x104, 0x200),  # A small live prefix cannot excuse an oversized raw image.
            (raw[:3], assembly, 0x104, 0xe400),
            (raw, assembly, 0x107, 0xe400),
            (bytes((0,)) + raw[1:], assembly, 0x104, 0xe400),
            (bytes((0x31, 0x85, 1)) + raw[3:], assembly, 0x104, 0xe400),
            (raw, assembly.replace("TOP+128", "TOP+127"), 0x104, 0xe400),
            (raw, assembly.replace("ws+8", "ws+117"), 0x104, 0x200),
        ]
        for data, source, top, ceiling in invalid:
            with self.subTest(bytes=len(data), top=top, ceiling=ceiling), self.assertRaises(ValueError):
                RETRO.canonical_zmac_cpm_image(data, source, top, ceiling)


class NativeRetroTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        for target in TARGETS:
            if target not in RETRO.TARGETS:
                raise ValueError("unknown RETRO_TARGET: " + target)
            process = subprocess.run([sys.executable, str(DRIVER), "--target", target, "--build-only"],
                                     cwd=ROOT, capture_output=True, text=True, timeout=360)
            if process.returncode:
                raise RuntimeError(process.stdout + process.stderr)
        emulators = {"bin/emu2" if target == "msdos" else "bin/cpmemu" for target in TARGETS}
        if any(target != "msdos" for target in TARGETS):
            emulators.add("bin/zmac")  # Explicit independent assembler comparison.
        process = subprocess.run(["make", *sorted(emulators)], cwd=ROOT,
                                 capture_output=True, text=True, timeout=180)
        if process.returncode:
            raise RuntimeError(process.stdout + process.stderr)

    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol retro paths ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)

    def compile(self, target, code, *options, success=True):
        source = self.work / "main.cow"
        source.write_text(code)
        output = self.work / (target + RETRO.TARGETS[target]["extension"])
        process = subprocess.run([sys.executable, str(DRIVER), str(source), "--target", target,
                                  "--no-build", "-I", str(ROOT), "-o", str(output), *map(str, options)],
                                 cwd=self.work, capture_output=True, text=True, timeout=30)
        if success:
            self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
        else:
            self.assertNotEqual(process.returncode, 0)
        return output, process

    def execute(self, target, output, arguments=(), stdin="", status=0):
        emulator = ROOT / "bin" / ("emu2" if target == "msdos" else "cpmemu")
        process = subprocess.run([str(emulator), str(output), *arguments], cwd=self.work,
                                 input=stdin, capture_output=True, text=True, timeout=15)
        self.assertEqual(process.returncode, status, process.stdout + process.stderr)
        return process.stdout

    def test_published_example_signed_limits_and_empty_arguments(self):
        source = (ROOT / "examples/brickwright/embedded-console.cow").read_text()
        expected = "Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n"
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, source)
                self.assertEqual(self.execute(target, output), expected)

    def test_argument_iteration_and_console_input(self):
        argv = PREFIX + '''include "argv.coh";
ArgvInit();
loop
    var argument := ArgvNext();
    if argument == nil then break; end if;
    bw_print_text(argument);
end loop;
if ArgvNext() != nil then bw_print_text("unexpected argument"); end if;
'''
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, argv)
                self.assertEqual(self.execute(target, output), "")
                self.assertEqual(self.execute(target, output, arguments=("ALPHA", "BETA")), "ALPHA\nBETA\n")
                output, _ = self.compile(target, PREFIX + 'print_char(get_char()); print_nl();')
                # emu2 implements DOS AH=1 echo; the bundled cpmemu's BDOS 1
                # shim intentionally returns the byte without echoing it.
                self.assertEqual(self.execute(target, output, stdin="Q"), "QQ\n" if target == "msdos" else "Q\n")

    def test_default_cpm_assembler_matches_explicit_zmac_reference(self):
        for target in (target for target in TARGETS if target != "msdos"):
            for code, expected in ((PREFIX + 'bw_print_text("assembler selection");', "assembler selection\n"),
                                   ((ROOT / "tests/case-boundaries.test.cow").read_text(),
                                    (ROOT / "tests/case-boundaries.good").read_text())):
                with self.subTest(target=target):
                    output, _ = self.compile(target, code)
                    default = output.read_bytes()
                    self.assertEqual(self.execute(target, output), expected)
                    output, _ = self.compile(target, code, "--assembler", "zmac")
                    self.assertEqual(output.read_bytes(), default)
                    self.assertEqual(self.execute(target, output), expected)

    def test_dos_owned_image_matches_explicit_djlink_reference_behavior(self):
        if "msdos" not in TARGETS:
            return
        subprocess.run(["make", "bin/djlink"], cwd=ROOT, check=True,
                       stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
        programs = [(PREFIX + 'bw_print_text("DOS image provider");', (), "", "DOS image provider\n"),
                    ((ROOT / "tests/case-boundaries.test.cow").read_text(), (), "",
                     (ROOT / "tests/case-boundaries.good").read_text()),
                    (PREFIX + 'print_char(get_char()); print_nl();', (), "Q", "QQ\n"),
                    (PREFIX + 'include "argv.coh"; ArgvInit(); loop var a := ArgvNext(); '
                     'if a == nil then break; end if; bw_print_text(a); end loop;',
                     ("ALPHA", "BETA"), "", "ALPHA\nBETA\n")]
        for program, arguments, stdin, expected in programs:
            with self.subTest(program=program[:60]):
                owned, _ = self.compile("msdos", program)
                owned_image = owned.read_bytes()
                self.assertEqual(self.execute("msdos", owned, arguments=arguments, stdin=stdin), expected)
                reference, _ = self.compile("msdos", program, "--dos-linker", "djlink")
                self.assertEqual(self.execute("msdos", reference, arguments=arguments, stdin=stdin), expected)
                RETRO.validate_mz(owned_image)
                RETRO.validate_mz(reference.read_bytes())

    def test_brickwright_real_cpm_boot_load_and_warm_boot(self):
        for target in (target for target in TARGETS if target != "msdos"):
            with self.subTest(target=target):
                self.assertIn("BW_BOARD_ROOT", os.environ, "CP/M qualification requires the pinned Brickwright machine")
                code = (ROOT / "examples/brickwright/embedded-console.cow").read_text()
                output, _ = self.compile(target, code)
                process = subprocess.run(["node", str(ROOT / "tests/brickwright-retro/run-cpm.mjs"), str(output)],
                                         cwd=ROOT, capture_output=True, text=True, timeout=45)
                self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
                observed = json.loads(process.stdout)
                self.assertIn("Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n", observed["output"])
                self.assertTrue(observed["output"].endswith("A>"), observed)
                self.assertGreater(observed["bootSteps"], 0)
                self.assertGreater(observed["runSteps"], 0)

    def test_upstream_arithmetic_pointers_initialisers_and_allocator(self):
        for target in TARGETS:
            for fixture in ("arrayinitialisers", "recordinitialisers", "pointers", "nested-calls",
                            "divrem-32bit-s", "mul-32bit-u", "shifts-32bit", "malloc", "regcache"):
                with self.subTest(target=target, fixture=fixture):
                    output, _ = self.compile(target, (ROOT / "tests" / (fixture + ".test.cow")).read_text())
                    self.assertEqual(self.execute(target, output), (ROOT / "tests" / (fixture + ".good")).read_text())

    def test_os_exit_semantics(self):
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, PREFIX + 'bw_print_text("before error"); ExitWithError(); bw_print_text("unreachable");')
                # CP/M's existing runtime returns by warm boot and does not
                # expose DOS's process status convention.
                self.assertEqual(self.execute(target, output, status=1 if target == "msdos" else 0), "before error\n")

    def test_source_local_and_explicit_includes_with_spaces(self):
        include = self.work / "extra headers"
        include.mkdir()
        (include / "value.coh").write_text("const VALUE := 42;\n")
        (self.work / "local.coh").write_text('include "value.coh";\n')
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, PREFIX + 'include "local.coh"; bw_print_number(VALUE);', "-I", include)
                self.assertEqual(self.execute(target, output), "42\n")

    def test_assembly_output_and_image_validation(self):
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, PREFIX + 'bw_print_text("image check");')
                data = output.read_bytes()
                assembly, _ = self.compile(target, PREFIX + 'bw_print_text("image check");', "--emit", "asm")
                text = assembly.read_text()
                if target == "msdos":
                    self.assertIn("cpu 8086", text)
                    self.assertEqual(RETRO.validate_mz(data)["stackBytes"], 128)
                    corruptions = [(0, 0), (2, 512), (4, 0), (8, 0xffff), (20, 0xffff),
                                   (24, 0xffff), (26, 1), (16, 0)]
                    for offset, value in corruptions:
                        with self.subTest(offset=offset):
                            invalid = bytearray(data)
                            struct.pack_into("<H", invalid, offset, value)
                            with self.assertRaises(ValueError):
                                RETRO.validate_mz(invalid)
                    with self.assertRaises(ValueError):
                        RETRO.validate_mz(data[:-1])
                    relocations = struct.unpack_from("<H", data, 6)[0]
                    self.assertGreater(relocations, 0)
                    invalid = bytearray(data)
                    reloc_start = struct.unpack_from("<H", data, 24)[0]
                    struct.pack_into("<HH", invalid, reloc_start, 0xffff, 0xffff)
                    with self.assertRaises(ValueError):
                        RETRO.validate_mz(invalid)
                else:
                    self.assertIn("org 100h", text)
                    info = RETRO.validate_cpm(data, text)
                    self.assertEqual(info["entryAddress"], 0x100)
                    for invalid in (b"", data[:-1], b"\0" + data[1:], data + bytes(65536)):
                        with self.assertRaises(ValueError):
                            RETRO.validate_cpm(invalid, text)
                    with self.assertRaises(ValueError):
                        RETRO.validate_cpm(data, text, info["workspaceEnd"])

    def test_errors_preserve_previously_published_output(self):
        for target in TARGETS:
            with self.subTest(target=target):
                output, _ = self.compile(target, PREFIX + 'bw_print_text("retained");')
                original = output.read_bytes()
                for code in (PREFIX + 'bw_canvas_clear(0);', PREFIX + 'this is invalid Cowgol;',
                             PREFIX + '@asm "not_an_instruction 1, 2, 3";'):
                    with self.subTest(code=code):
                        output, process = self.compile(target, code, success=False)
                        self.assertTrue(process.stderr)
                        self.assertEqual(output.read_bytes(), original)
                if target == "msdos":
                    for provider in ("owned", "djlink"):
                        output, _ = self.compile(target, PREFIX, "--nasm", "false",
                                                 "--dos-linker", provider, success=False)
                        self.assertEqual(output.read_bytes(), original)
                    for code in ('@asm "times 65536 db 0";',
                                 'var huge: uint8[65535]; huge[0] := 1; print_i8(huge[0]);'):
                        with self.subTest(memory=code):
                            output, process = self.compile(target, PREFIX + code, success=False)
                            self.assertRegex(process.stderr, r"segment|65535|overflow")
                            self.assertEqual(output.read_bytes(), original)
                else:
                    output, process = self.compile(target, PREFIX + 'var huge: uint8[60000]; huge[0] := 1; print_i8(huge[0]);', success=False)
                    self.assertIn("transient program area", process.stderr)
                self.assertEqual(output.read_bytes(), original)
                self.assertEqual(self.execute(target, output), "retained\n")

    def test_cpm_authoritative_top_checks_live_bytes_with_real_dead_tail(self):
        for target in (target for target in TARGETS if target != "msdos"):
            for padding, proven in (("defs 16, 0", False), ("db " + ",".join(["0"] * 16), True)):
                with self.subTest(target=target, padding=padding):
                    z80 = target == "cpmz80"
                    # This valid forward conditional shrinks on later zmac
                    # passes. The actual assembler retains 15 stale tail bytes;
                    # do not fabricate or append bytes to the assembled image.
                    text = ("\torg 100h\n\t" + ("ld" if z80 else "lxi") + " sp, TOP+128\n"
                            + "\t" + ("jp" if z80 else "jmp") + " done\n"
                            + "\tif tail_flag\n\tnop\n\telse\n\t" + padding + "\n\tendif\n"
                            + "tail_flag equ 1\ndone:\n\t" + ("ld" if z80 else "mvi") + " c, 2\n"
                            + "\t" + ("ld" if z80 else "mvi") + " e, 84\n\tcall 5\n\trst 0\n"
                            + "TOP:\nws equ TOP+128\nLOMEM equ ws+0\n\tend\n")
                    assembly = self.work / (target + ".asm")
                    image = self.work / (target + ".cim")
                    assembly.write_text(text)
                    result = subprocess.run([str(ROOT / "bin/zmac"), "-j", "-m", "-l",
                                             "-z" if z80 else "-8", "-o", str(image), str(assembly)],
                                            capture_output=True, text=True, check=True, timeout=15)
                    top = RETRO.parse_top(result.stdout)
                    data = image.read_bytes()
                    live_bytes = top - 0x100
                    self.assertGreater(live_bytes, 3)
                    self.assertGreater(len(data), live_bytes)
                    self.assertEqual(self.execute(target, image), "T")
                    self.assertIs(RETRO.canonical_cpm_source(text), proven)
                    canonical = RETRO.canonical_zmac_cpm_image(data, text, top)
                    self.assertEqual(canonical, data[:live_bytes] if proven else data)
                    published = self.work / (target + "-canonical.com")
                    published.write_bytes(canonical)
                    self.assertEqual(self.execute(target, published), "T")
                    for complete in (data, data[:-1], data[:live_bytes]):
                        self.assertEqual(RETRO.validate_cpm(complete, text, expected_top=top)["entryAddress"], 0x100)
                    # Exercise the authoritative listing path used by the CLI,
                    # not only validate_cpm's older file-length fallback.
                    for truncated in (data[:3], data[:live_bytes - 1]):
                        with self.assertRaisesRegex(ValueError, "TOP"):
                            RETRO.validate_cpm(truncated, text, expected_top=top)
                    for invalid_top in (-1, 0x100, 0x102, 0x100 + len(data) + 1, 0xe400, 0x10000):
                        with self.subTest(top=invalid_top), self.assertRaisesRegex(ValueError, "TOP"):
                            RETRO.validate_cpm(data, text, expected_top=invalid_top)
                    with self.assertRaisesRegex(ValueError, "startup stack"):
                        RETRO.validate_cpm(data, text, expected_top=top - 1)
                    with self.assertRaisesRegex(ValueError, "transient program area"):
                        RETRO.validate_cpm(data, text.replace("LOMEM equ ws+0", "LOMEM equ ws+256"),
                                           0x200, expected_top=top)

    def test_cpm_high_org_data_is_preserved_instead_of_assumed_dead(self):
        for target in (target for target in TARGETS if target != "msdos"):
            with self.subTest(target=target):
                z80 = target == "cpmz80"
                text = ("\torg 100h\n\t" + ("ld" if z80 else "lxi") + " sp,TOP+128\n"
                        + "\t" + ("ld hl,payload" if z80 else "lxi h,payload") + "\n"
                        + "\t" + ("ld e,(hl)" if z80 else "mov e,m") + "\n"
                        + "\t" + ("ld" if z80 else "mvi") + " c,2\n\tcall 5\n"
                        + "\t" + ("jp" if z80 else "jmp") + " 0\n"
                        + "resume equ $\n\torg 1200h\npayload: db 65\n\torg resume\n"
                        + "TOP:\nws equ TOP+128\nLOMEM equ ws+0\n\tend\n")
                assembly, image = self.work / "high-org.asm", self.work / "high-org.cim"
                assembly.write_text(text)
                result = subprocess.run([str(ROOT / "bin/zmac"), "-j", "-m", "-l",
                                         "-z" if z80 else "-8", "-o", str(image), str(assembly)],
                                        capture_output=True, text=True, check=True, timeout=15)
                raw, top = image.read_bytes(), RETRO.parse_top(result.stdout)
                self.assertGreater(len(raw), top - 0x100)
                self.assertEqual(RETRO.validate_cpm(raw, text, expected_top=top)["entryAddress"], 0x100)
                self.assertFalse(RETRO.canonical_cpm_source(text))
                canonical = RETRO.canonical_zmac_cpm_image(raw, text, top)
                self.assertEqual(canonical, raw)
                published = self.work / "high-org.com"
                published.write_bytes(canonical)
                self.assertEqual(self.execute(target, published), "A")

    def test_cpm_top_listing_requires_one_complete_hex_symbol(self):
        self.assertEqual(RETRO.parse_top("Symbol Table:\nTOP\t1cF4 \r\nws = 1d74\n"), 0x1cf4)
        for listing in ("", "top invalid\n", "top -1\n", "top 0x123\n", "top\n123\n",
                        "top 123 extra\n", "top 123\ntop 124\n"):
            with self.subTest(listing=listing), self.assertRaisesRegex(ValueError, "TOP"):
                RETRO.parse_top(listing)

    def test_cpm_truncated_assembler_output_preserves_published_files(self):
        actual_run = subprocess.run

        def truncate_after_real_assembly(command, *args, **kwargs):
            result = actual_run(command, *args, **kwargs)
            if Path(command[0]).name in ("zmac", Path(RETRO.OWNED_8080).name, Path(RETRO.OWNED_Z80).name) and result.returncode == 0:
                image = Path(command[command.index("-o") + 1])
                image.write_bytes(image.read_bytes()[:3])
            return result

        for target in (target for target in TARGETS if target != "msdos"):
            for assembler in ([], ["--assembler", "zmac"]):
                for emit in ("binary", "asm"):
                    with self.subTest(target=target, emit=emit, assembler=assembler):
                        output, _ = self.compile(target, PREFIX + 'bw_print_text("retained");', "--emit", emit)
                        original = output.read_bytes()
                        errors = io.StringIO()
                        # Run the actual compiler and assembler. Inject a short
                        # write only after the assembler returned genuine layout evidence.
                        with patch.object(RETRO.subprocess, "run", side_effect=truncate_after_real_assembly), redirect_stderr(errors):
                            status = RETRO.main([str(self.work / "main.cow"), "--target", target,
                                                 "--no-build", "--emit", emit, "-o", str(output), *assembler])
                        self.assertEqual(status, 1)
                        self.assertRegex(errors.getvalue(), "TOP|image bytes do not match assembler bounds")
                        self.assertEqual(output.read_bytes(), original)

    def test_dos_source_output_aliases_are_rejected_before_compilation(self):
        if "msdos" not in TARGETS:
            return
        source = self.work / "source.cow"
        original = (PREFIX + 'bw_print_text("source survives");').encode()
        source.write_bytes(original)
        hardlink = self.work / "alias.exe"
        os.link(source, hardlink)
        for output in (source, hardlink):
            for provider in ("owned", "djlink"):
                with self.subTest(output=output, provider=provider):
                    result = subprocess.run([sys.executable, str(DRIVER), str(source), "--target", "msdos",
                                             "--no-build", "--dos-linker", provider, "-o", str(output)],
                                            cwd=self.work, capture_output=True, text=True, timeout=10)
                    self.assertNotEqual(result.returncode, 0)
                    self.assertIn("overwrite", result.stderr)
                    self.assertEqual(source.read_bytes(), original)

    def test_invalid_target_and_tpa_are_rejected(self):
        for options in (("--target", "../outside"), ("--target", "cpm8080", "--tpa-end", "0x10000"),
                        ("--target", "msdos", "--tpa-end", "0x8000"),
                        ("--target", "msdos", "--assembler", "zmac"),
                        ("--target", "msdos", "--dos-linker", "unknown"),
                        ("--target", "cpm8080", "--dos-linker", "djlink"),
                        ("--target", "cpmz80", "--dos-linker", "djlink"),
                        ("--target", "msdos", "--assembler", "cowasm8080"),
                        ("--target", "cpmz80", "--assembler", "cowasm8080"),
                        ("--target", "cpm8080", "--assembler", "cowasmz80"),
                        ("--target", "msdos", "--assembler", "cowasmz80"),
                        ("--target", "cpm8080", "--assembler", "unknown")):
            with self.subTest(options=options):
                process = subprocess.run([sys.executable, str(DRIVER), *options, "--build-only"],
                                         cwd=self.work, capture_output=True, text=True, timeout=10)
                self.assertNotEqual(process.returncode, 0)
        self.assertFalse(any(self.work.iterdir()))


if __name__ == "__main__":
    unittest.main()
