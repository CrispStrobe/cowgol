"""Qualify real Cowgol firmware from ARM GCC or the selected LLVM runtime on the pinned CPU."""
import base64
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[2]
DRIVER = ROOT / "scripts/compile-rp2040.py"
RUNNER = ROOT / "tests/brickwright-rp2040/run.mjs"
BUILD = ROOT / ".obj/brickwright-rp2040-tests"
SPEC = importlib.util.spec_from_file_location("cowgol_rp2040", DRIVER)
MODULE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(MODULE)


class RP2040Tests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        # Required tools are a gate, not a silently skipped qualification.
        runtime = os.environ.get("COWGOL_TEST_LLVM_RUNTIME")
        cls.llvm_runtime = Path(runtime).resolve() if runtime else None
        cls.provider_args = ["--llvm-runtime", str(cls.llvm_runtime)] if runtime else []
        cross_tools = ("clang", "ld.lld", "llvm-ar", "llvm-objcopy") if runtime else (
            "arm-none-eabi-gcc", "arm-none-eabi-objcopy")
        for command in ("cc", "node", *cross_tools):
            if not shutil.which(command):
                raise RuntimeError("required RP2040 test tool missing: " + command)
        board = os.environ.get("BW_BOARD_ROOT")
        if not board or not (Path(board) / "src/rp2040js-adapter.js").is_file():
            raise RuntimeError("BW_BOARD_ROOT must name the workflow-pinned bw-board checkout")
        subprocess.run([sys.executable, str(DRIVER), "--bootstrap-only", "--build-dir", str(BUILD), *cls.provider_args],
                       check=True, capture_output=True, text=True)

    def setUp(self):
        self.directory = tempfile.TemporaryDirectory(prefix="cowgol rp2040 ")
        self.addCleanup(self.directory.cleanup)
        self.work = Path(self.directory.name)

    def compile(self, source, *flags, success=True, output=None):
        output = output or self.work / "program.elf"
        result = subprocess.run(
            [sys.executable, str(DRIVER), str(source), "--build-dir", str(BUILD),
             "-I", str(ROOT), *self.provider_args, *map(str, flags), "-o", str(output)],
            capture_output=True, text=True, timeout=60)
        if success:
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        else:
            self.assertNotEqual(result.returncode, 0)
        return output, result

    def source(self, text):
        source = self.work / "source with spaces.cow"
        source.write_text(text)
        return source

    def execute(self, artifact, *, raw=False, status=0, flags=(), receipt=False):
        result = subprocess.run(["node", str(RUNNER), str(artifact), *(["--raw"] if raw else []), *flags],
                                capture_output=True, text=True, timeout=30)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        observed = json.loads(result.stdout)
        self.assertEqual(observed["exitCode"], status, observed)
        self.assertLess(observed["stackUsed"], 16384)
        return observed if receipt else observed["output"]

    def test_actual_elf_and_bin_hello_from_cold_memory(self):
        for kind in ("elf", "bin"):
            with self.subTest(kind=kind):
                manifest = self.work / "memory layout.json"
                artifact, _ = self.compile(ROOT / "examples/helloworld.cow",
                                          "--emit", kind, "--image-json", manifest)
                self.assertEqual(self.execute(artifact, raw=kind == "bin"), "Hello, world!\n")
                image = json.loads(manifest.read_text())
                self.assertEqual(image["entry"], 0x200000c1)
                self.assertEqual(image["stackBottom"], 0x2003e000)
                self.assertEqual(image["ramOrigin"], 0x20000000)
                self.assertEqual(image["ramSize"], 264 * 1024)
                self.assertEqual(image["statusMailbox"], 0x2003dff0)
                self.assertEqual(image["clockHz"], 12000000)
                self.assertTrue(all(item["addr"] + item["memSize"] <= 0x2003dff0
                                    for item in image["segments"]))

    def test_arrays_pointers_signed_console_and_empty_arguments(self):
        artifact, _ = self.compile(ROOT / "examples/brickwright/embedded-console.cow")
        self.assertEqual(self.execute(artifact),
                         "Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n")

    def test_bounded_allocator_exhaustion_reuse_coalescing_and_wide_lengths(self):
        artifact, _ = self.compile(ROOT / "tests/brickwright-rp2040/allocator.cow", "--ram-size", "128")
        self.assertEqual(self.execute(artifact), "RP2040 bounded allocator OK\n")

    def test_allocation_failure_and_explicit_exit_status(self):
        source = self.source('include "cowgol.coh"; include "malloc.coh"; var p := Alloc(128);\n')
        artifact, _ = self.compile(source, "--ram-size", "128")
        self.assertEqual(self.execute(artifact, status=1), "Out of memory")

    def test_zero_storage_and_console_input_eof(self):
        source = self.source('include "cowgol.coh"; include "brickwright.coh";\n'
                             'var zero: uint32; if zero != 0 then ExitWithError(); end if;\n'
                             'if get_char() != 255 then ExitWithError(); end if;\n'
                             'bw_print_text("cold BSS and EOF OK");\n')
        artifact, _ = self.compile(source)
        self.assertEqual(self.execute(artifact), "cold BSS and EOF OK\n")

    def test_uart_receives_actual_bytes_and_reports_empty_fifo(self):
        source = self.source('include "cowgol.coh";\n'
                             'if get_char() != 81 then ExitWithError(); end if;\n'
                             'if get_char() != 33 then ExitWithError(); end if;\n'
                             'if get_char() != 255 then ExitWithError(); end if;\n'
                             'print("UART input OK"); print_nl();\n')
        artifact, _ = self.compile(source)
        self.assertEqual(self.execute(artifact, flags=("--rx", "Q!")), "UART input OK\n")

    def test_actual_gpio_edges_pullup_and_measured_blocking_delays(self):
        artifact, _ = self.compile(ROOT / "tests/brickwright-rp2040/gpio-console.cow")
        observed = self.execute(artifact, receipt=True)
        self.assertEqual(observed["output"], "Cowgol RP2040 SRAM UART/GPIO OK\n")
        edges = [e for e in observed["gpioEvents"] if e["pin"] == "GP25" and e["mode"] == "pushpull"]
        self.assertEqual([e["high"] for e in edges], [False, True, False, True])
        self.assertGreaterEqual(edges[2]["nanos"] - edges[1]["nanos"], 2_000_000)
        self.assertLess(edges[2]["nanos"] - edges[1]["nanos"], 2_050_000)
        self.assertGreaterEqual(edges[3]["nanos"] - edges[2]["nanos"], 1_000_000)
        self.assertLess(edges[3]["nanos"] - edges[2]["nanos"], 1_050_000)
        self.assertTrue(any(e["pin"] == "GP28" and e["mode"] == "input-pullup"
                            for e in observed["gpioEvents"]))

    def test_gpio_reads_external_transitions_and_validates_runtime_arguments(self):
        source = self.source('include "cowgol.coh"; include "brickwright.coh";\n'
                             'bw_pin_mode(2, 3);\n'
                             'if bw_digital_read(2) != 0 then ExitWithError(); end if;\n'
                             'bw_print_text("INPUT HIGH");\n'
                             'if bw_digital_read(2) != 1 then ExitWithError(); end if;\n'
                             'bw_print_text("INPUT LOW");\n'
                             'if bw_digital_read(2) != 0 then ExitWithError(); end if;\n'
                             'bw_print_text("GPIO input OK");\n')
        artifact, _ = self.compile(source)
        self.assertEqual(self.execute(artifact, flags=("--gpio-input",)),
                         "INPUT HIGH\nINPUT LOW\nGPIO input OK\n")
        for call, message in (("bw_pin_mode(0, 1)", "requires GP2"),
                              ("bw_pin_mode(23, 1)", "requires GP2"),
                              ("bw_digital_read(29)", "requires GP2"),
                              ("bw_pin_mode(2, 4)", "mode must be 0..3"),
                              ("bw_delay(-1)", "nonnegative milliseconds")):
            with self.subTest(call=call):
                statement = "var ignored := " + call if "digital_read" in call else call
                source = self.source('include "cowgol.coh"; include "brickwright.coh"; ' + statement + ';\n')
                artifact, _ = self.compile(source)
                self.assertIn(message, self.execute(artifact, status=1))

    def test_invalid_free_is_reported_by_guest(self):
        source = self.source('include "cowgol.coh"; include "malloc.coh";\n'
                             'var p := Alloc(8); Free(p); Free(p);\n')
        artifact, _ = self.compile(source)
        self.assertEqual(self.execute(artifact, status=1), "")

    def test_upstream_language_and_runtime_regressions(self):
        for name in ("case-boundaries", "casts", "conditionals", "shifts-32bit", "divrem-32bit-s",
                     "divrem-32bit-u", "arrayinitialisers", "recordinitialisers",
                     "records", "pointers", "nested-calls", "malloc"):
            with self.subTest(name=name):
                artifact, _ = self.compile(ROOT / f"tests/{name}.test.cow")
                self.assertEqual(self.execute(artifact), (ROOT / f"tests/{name}.good").read_text())

    def test_uart_operands_drive_signed_and_unsigned_64_bit_division(self):
        program = self.source('''include "cowgol.coh";
sub emit(value: uint64) is
    print_hex_i32((value >> 32) as uint32);
    print_hex_i32(value as uint32);
    print_nl();
end sub;
var high := get_char() as uint64;
var divisor := get_char() as uint64;
var numerator: uint64 := (high << 40) + 12345;
var negative: int64 := -(numerator as int64);
emit(numerator / divisor);
emit(numerator % divisor);
emit((negative / (divisor as int64)) as uint64);
emit((negative % (divisor as int64)) as uint64);
''')
        manifest = self.work / "wide.json"
        artifact, _ = self.compile(program, "--image-json", manifest)
        quotient, remainder = divmod((ord("A") << 40) + 12345, ord("%"))
        expected = "".join(f"{v & ((1 << 64) - 1):016x}\n" for v in
                           (quotient, remainder, -quotient, -remainder))
        self.assertEqual(self.execute(artifact, flags=("--rx", "A%")), expected)
        if self.llvm_runtime:
            receipt = json.loads(manifest.read_text())["compilerRuntime"]
            self.assertEqual(receipt["provider"], "clang-lld-compiler-rt")
            self.assertEqual(receipt["elfSha256"], hashlib.sha256(artifact.read_bytes()).hexdigest())
            self.assertEqual(receipt["notice"].encode(), (self.llvm_runtime / "COPYING.compiler-rt").read_bytes())
            members = receipt["members"]
            self.assertTrue({"aeabi_ldivmod.S.obj", "aeabi_uldivmod.S.obj"} <= members.keys(), members)
            archive = self.llvm_runtime / "builtins.a"
            self.assertEqual(receipt["archiveSha256"], hashlib.sha256(archive.read_bytes()).hexdigest())
            for name, item in members.items():
                with self.subTest(member=name):
                    obj = subprocess.check_output(["llvm-ar", "p", str(archive), name])
                    self.assertTrue(obj)
                    self.assertEqual(item["objectSha256"], hashlib.sha256(obj).hexdigest())

    def test_stack_reservation_overflow_is_a_link_error_and_preserves_outputs(self):
        output = self.work / "preserved.elf"
        manifest = self.work / "preserved.json"
        output.write_bytes(b"previous executable")
        manifest.write_text("previous manifest\n")
        _, result = self.compile(ROOT / "examples/helloworld.cow",
                                 "--ram-size", "0x3dff0", "--image-json", manifest,
                                 output=output, success=False)
        self.assertIn("overlap the mailbox / 16 KiB stack", result.stderr)
        self.assertEqual(output.read_bytes(), b"previous executable")
        self.assertEqual(manifest.read_text(), "previous manifest\n")

    def test_unsupported_brickwright_operations_fail_explicitly(self):
        for call in ("bw_analog_read(26)", "bw_millis()", "bw_canvas_present()"):
            with self.subTest(call=call):
                source = self.source('include "cowgol.coh"; include "brickwright.coh"; ' + call + ';\n')
                artifact, _ = self.compile(source, success=False)
                self.assertFalse(artifact.exists())

    def test_compile_errors_and_bad_sizes_preserve_output(self):
        output = self.work / "preserved.elf"
        output.write_bytes(b"previous executable")
        source = self.source("this is not Cowgol;\n")
        self.compile(source, output=output, success=False)
        self.assertEqual(output.read_bytes(), b"previous executable")
        for size in ("0", "7", "24", "33", "0x400000"):
            self.compile(ROOT / "examples/helloworld.cow", "--ram-size", size,
                         output=output, success=False)
            self.assertEqual(output.read_bytes(), b"previous executable")

    def test_failed_cross_compiler_and_objcopy_preserve_output_and_manifest(self):
        output, manifest = self.work / "published.bin", self.work / "published.json"
        for flags in (("--cc", "false"), ("--emit", "bin", "--objcopy", "false")):
            with self.subTest(flags=flags):
                output.write_bytes(b"previous executable")
                manifest.write_text("previous manifest\n")
                self.compile(ROOT / "examples/helloworld.cow", *flags, "--image-json", manifest,
                             output=output, success=False)
                self.assertEqual(output.read_bytes(), b"previous executable")
                self.assertEqual(manifest.read_text(), "previous manifest\n")

    def test_source_output_aliases_are_rejected_without_modifying_source(self):
        text = 'include "cowgol.coh"; print("preserve me");\n'
        source = self.source(text)
        alias = self.work / "source alias.cow"
        alias.symlink_to(source)
        for destination in (source, alias):
            for emit in ("elf", "bin", "c"):
                with self.subTest(destination=destination, emit=emit):
                    self.compile(source, "--emit", emit, output=destination, success=False)
                    self.assertEqual(source.read_text(), text)
            self.compile(source, "--image-json", destination, success=False)
            self.assertEqual(source.read_text(), text)

    def test_exported_c_compiles_without_runtime_include_paths(self):
        source, _ = self.compile(ROOT / "examples/helloworld.cow", "--emit", "c")
        self.assertNotIn('#include "cowgol.h"', source.read_text())
        self.assertNotIn('#include "runtime.h"', source.read_text())
        exported = self.work / "exported.c"
        source.rename(exported)
        artifact = self.work / "exported.elf"
        cc = ["clang", "--target=armv6m-none-eabi", "-fuse-ld=lld"] if self.llvm_runtime else ["arm-none-eabi-gcc"]
        runtime = str(self.llvm_runtime / "builtins.a") if self.llvm_runtime else "-lgcc"
        result = subprocess.run([
            *cc, "-std=gnu99", "-Os", "-mcpu=cortex-m0plus", "-mthumb", "-mfloat-abi=soft",
            "-ffreestanding", "-fno-builtin", "-fno-strict-aliasing", "-fwrapv",
            "-nostdlib", "-static", "-T", str(ROOT / "rt/rp2040/sram.ld"),
            str(ROOT / "rt/rp2040/start.S"), str(exported), runtime, "-o", str(artifact)
        ], capture_output=True, text=True, timeout=30)
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertEqual(self.execute(artifact), "Hello, world!\n")

    def test_actual_elf_validator_rejects_wrong_target_and_truncated_or_overlapping_ranges(self):
        artifact, _ = self.compile(ROOT / "examples/helloworld.cow")
        elf = artifact.read_bytes()
        accepted = MODULE.read_elf(elf)
        self.assertGreater(len(accepted["segments"]), 1)
        phoff = struct.unpack_from("<I", elf, 28)[0]
        phsize, phnum = struct.unpack_from("<HH", elf, 42)
        # GNU ld may emit non-load headers alongside the load segments. Mutate
        # actual PT_LOAD records, not a fixed position in the header table.
        loads = [phoff + index * phsize for index in range(phnum)
                 if struct.unpack_from("<I", elf, phoff + index * phsize)[0] == 1
                 and struct.unpack_from("<I", elf, phoff + index * phsize + 20)[0]]
        self.assertGreaterEqual(len(loads), 2)
        first, second = loads[:2]
        candidates = [("empty", b""), ("short ELF header", elf[:51]),
                      ("short program headers", elf[:phoff + 31])]
        mutations = [
            ("wrong architecture", [(18, 243, "<H")]),
            ("wrong entry", [(24, 0, "<I")]),
            ("load exceeds static memory", [(first + 20, 0x400000, "<I")]),
            ("load file bytes outside artifact", [(first + 4, len(elf), "<I")]),
            ("wrong float ABI", [(36, 4, "<I")]),
        ]
        first_address = struct.unpack_from("<I", elf, first + 8)[0]
        first_offset = struct.unpack_from("<I", elf, first + 4)[0]
        mutations.extend([
            ("wrong vector stack", [(first_offset, 0x20043000, "<I")]),
            ("wrong vector entry", [(first_offset + 4, 0x10000101, "<I")]),
            ("hard-float ABI", [(36, 0x05000400, "<I")]),
        ])
        mutations.append(("overlapping load ranges", [
            (second + 8, first_address, "<I"),   # p_vaddr
            (second + 12, first_address, "<I"),  # matching p_paddr
            (second + 28, 1, "<I"),             # valid alignment, so overlap is the defect
        ]))
        for name, changes in mutations:
            changed = bytearray(elf)
            for offset, value, fmt in changes:
                struct.pack_into(fmt, changed, offset, value)
            candidates.append((name, changed))
        for name, candidate in candidates:
            with self.subTest(corruption=name):
                with self.assertRaises(ValueError):
                    MODULE.read_elf(candidate)
        for segment in accepted["segments"]:
            self.assertLessEqual(len(base64.b64decode(segment["bytes"])), segment["memSize"])

    def test_bootstrap_cache_reused(self):
        tool = BUILD / "bootstrap/cowfe"
        before = tool.stat().st_mtime_ns
        self.compile(ROOT / "examples/helloworld.cow")
        self.assertEqual(tool.stat().st_mtime_ns, before)


if __name__ == "__main__":
    unittest.main()
