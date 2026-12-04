"""Real Cowgol -> RV32 GCC -> pinned Brickwright CPU qualification."""
import base64
import importlib.util
import hashlib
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
DRIVER = ROOT / "scripts/compile-riscv.py"
RUNNER = ROOT / "tests/brickwright-riscv/run.mjs"
BUILD = ROOT / ".obj/brickwright-riscv-tests"
SPEC = importlib.util.spec_from_file_location("cowgol_rv32", DRIVER)
MODULE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(MODULE)


class RiscVTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        # Required tools are a gate, not a silently skipped qualification.
        cls.llvm_runtime = os.environ.get("COWGOL_TEST_LLVM_RUNTIME")
        tools = (("clang", "ld.lld", "llvm-objcopy", "llvm-ar") if cls.llvm_runtime
                 else ("riscv64-unknown-elf-gcc", "riscv64-unknown-elf-objcopy"))
        for command in ("cc", "node", *tools):
            if not shutil.which(command):
                raise RuntimeError("required RV32 test tool missing: " + command)
        board = os.environ.get("BW_BOARD_ROOT")
        if not board or not (Path(board) / "src/riscv32-machine.js").is_file():
            raise RuntimeError("BW_BOARD_ROOT must name the workflow-pinned bw-board checkout")
        subprocess.run([sys.executable, str(DRIVER), "--bootstrap-only", "--build-dir", str(BUILD)],
                       check=True, capture_output=True, text=True)

    def setUp(self):
        self.directory = tempfile.TemporaryDirectory(prefix="cowgol rv32 ")
        self.addCleanup(self.directory.cleanup)
        self.work = Path(self.directory.name)

    def compile(self, source, *flags, success=True, output=None):
        output = output or self.work / "program.elf"
        result = subprocess.run(
            [sys.executable, str(DRIVER), str(source), "--build-dir", str(BUILD),
             "-I", str(ROOT), *(["--llvm-runtime", self.llvm_runtime] if self.llvm_runtime else []), *map(str, flags), "-o", str(output)],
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

    def execute(self, artifact, *, raw=False, status=0):
        result = subprocess.run(["node", str(RUNNER), str(artifact), *(["--raw"] if raw else [])],
                                capture_output=True, text=True, timeout=30)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        receipt = json.loads(result.stdout)
        self.assertEqual(receipt["exitCode"], status, receipt)
        self.assertLess(receipt["stackUsed"], 32768)
        return receipt["output"]

    def test_actual_elf_and_bin_hello_from_cold_memory(self):
        for kind in ("elf", "bin"):
            with self.subTest(kind=kind):
                manifest = self.work / "memory layout.json"
                artifact, _ = self.compile(ROOT / "examples/helloworld.cow",
                                          "--emit", kind, "--image-json", manifest)
                self.assertEqual(self.execute(artifact, raw=kind == "bin"), "Hello, world!\n")
                image = json.loads(manifest.read_text())
                self.assertEqual(image["entry"], 0x1000)
                self.assertEqual(image["stackBottom"], 0x3f8000)
                self.assertTrue(all(item["addr"] + item["memSize"] <= 0x3f8000
                                    for item in image["segments"]))

    def test_arrays_pointers_signed_console_and_empty_arguments(self):
        artifact, _ = self.compile(ROOT / "examples/brickwright/embedded-console.cow")
        self.assertEqual(self.execute(artifact),
                         "Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n")

    def test_bounded_allocator_exhaustion_reuse_coalescing_and_wide_lengths(self):
        artifact, _ = self.compile(ROOT / "tests/brickwright-riscv/allocator.cow", "--ram-size", "128")
        self.assertEqual(self.execute(artifact), "RV32 bounded allocator OK\n")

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

    def test_upstream_language_and_runtime_regressions(self):
        for name in ("case-boundaries", "casts", "conditionals", "shifts-32bit", "divrem-32bit-s",
                     "divrem-32bit-u", "arrayinitialisers", "recordinitialisers",
                     "records", "pointers", "nested-calls", "malloc"):
            with self.subTest(name=name):
                artifact, _ = self.compile(ROOT / f"tests/{name}.test.cow")
                self.assertEqual(self.execute(artifact), (ROOT / f"tests/{name}.good").read_text())

    def test_stack_reservation_overflow_is_a_link_error_and_preserves_outputs(self):
        output = self.work / "preserved.elf"
        manifest = self.work / "preserved.json"
        output.write_bytes(b"previous executable")
        manifest.write_text("previous manifest\n")
        _, result = self.compile(ROOT / "examples/helloworld.cow",
                                 "--ram-size", "0x3f7000", "--image-json", manifest,
                                 output=output, success=False)
        self.assertIn("overlap the 32 KiB stack", result.stderr)
        self.assertEqual(output.read_bytes(), b"previous executable")
        self.assertEqual(manifest.read_text(), "previous manifest\n")

    def test_unsupported_brickwright_operations_fail_explicitly(self):
        for call in ("bw_digital_write(1, 1)", "bw_delay(1)", "bw_canvas_present()"):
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

    def test_exported_c_compiles_without_runtime_include_paths(self):
        source, _ = self.compile(ROOT / "examples/helloworld.cow", "--emit", "c")
        self.assertNotIn('#include "cowgol.h"', source.read_text())
        self.assertNotIn('#include "runtime.h"', source.read_text())
        exported = self.work / "exported.c"
        source.rename(exported)
        artifact = self.work / "exported.elf"
        cc = ["clang", "--target=riscv32-unknown-elf", "-fuse-ld=lld"] if self.llvm_runtime else ["riscv64-unknown-elf-gcc"]
        runtime = str(Path(self.llvm_runtime) / "builtins.a") if self.llvm_runtime else "-lgcc"
        result = subprocess.run([
            *cc, "-std=gnu99", "-Os", "-march=rv32imac", "-mabi=ilp32",
            "-ffreestanding", "-fno-builtin", "-fno-strict-aliasing", "-fwrapv",
            "-nostdlib", "-static", "-T", str(ROOT / "rt/riscv32/console.ld"),
            str(ROOT / "rt/riscv32/start.S"), str(exported), runtime, "-o", str(artifact)
        ], capture_output=True, text=True, timeout=30)
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertEqual(self.execute(artifact), "Hello, world!\n")

    def test_signed_and_unsigned_wide_arithmetic_and_linked_helpers(self):
        fixture = ROOT / "tests/brickwright-riscv/wide-arithmetic.cow"
        manifest = self.work / "image.json"
        image, _ = self.compile(fixture, "--image-json", manifest)
        self.assertEqual(self.execute(image), fixture.with_suffix(".good").read_text())
        if self.llvm_runtime:
            runtime = json.loads(manifest.read_text())["compilerRuntime"]
            self.assertEqual(set(runtime["members"]), {"divdi3.c.obj", "moddi3.c.obj", "udivdi3.c.obj",
                                                       "udivmoddi4.c.obj", "umoddi3.c.obj"})
            for member, receipt in runtime["members"].items():
                data = subprocess.check_output(["llvm-ar", "p", Path(self.llvm_runtime) / "builtins.a", member])
                self.assertEqual(hashlib.sha256(data).hexdigest(), receipt["objectSha256"])
            self.assertEqual(runtime["elfSha256"], hashlib.sha256(image.read_bytes()).hexdigest())

    @unittest.skipUnless(os.environ.get("COWGOL_TEST_LLVM_RUNTIME"), "requires the LLVM runtime package")
    def test_wrong_runtime_or_notice_preserves_prior_image(self):
        runtime = self.work / "runtime"
        shutil.copytree(self.llvm_runtime, runtime)
        output = self.work / "prior.elf"
        output.write_bytes(b"known good image")
        record = runtime / "runtime.json"
        before = record.read_bytes()
        metadata = json.loads(before)
        metadata["target"] = "rp2040"
        record.write_text(json.dumps(metadata))
        for name in ("metadata", "notice"):
            if name == "notice":
                record.write_bytes(before)
                (runtime / "COPYING.compiler-rt").write_text("different notice")
            _, result = self.compile(ROOT / "examples/helloworld.cow", "--llvm-runtime", runtime,
                                     output=output, success=False)
            self.assertIn("target, identity or hashes differ", result.stderr)
            self.assertEqual(output.read_bytes(), b"known good image")

    def test_actual_elf_validator_rejects_wrong_target_and_truncated_or_overlapping_ranges(self):
        artifact, _ = self.compile(ROOT / "examples/helloworld.cow")
        elf = artifact.read_bytes()
        accepted = MODULE.read_elf(elf)
        self.assertGreater(len(accepted["segments"]), 1)
        phoff = struct.unpack_from("<I", elf, 28)[0]
        phsize, phnum = struct.unpack_from("<HH", elf, 42)
        # GNU ld may put PT_RISCV_ATTRIBUTES before the load segments. Mutate
        # actual PT_LOAD records, not a fixed position in the header table.
        loads = [phoff + index * phsize for index in range(phnum)
                 if struct.unpack_from("<I", elf, phoff + index * phsize)[0] == 1
                 and struct.unpack_from("<I", elf, phoff + index * phsize + 20)[0]]
        self.assertGreaterEqual(len(loads), 2)
        first, second = loads[:2]
        candidates = [("empty", b""), ("short ELF header", elf[:51]),
                      ("short program headers", elf[:phoff + 31])]
        mutations = [
            ("wrong architecture", [(18, 40, "<H")]),
            ("wrong entry", [(24, 0, "<I")]),
            ("load exceeds static memory", [(first + 20, 0x400000, "<I")]),
            ("load file bytes outside artifact", [(first + 4, len(elf), "<I")]),
            ("wrong float ABI", [(36, 4, "<I")]),
        ]
        first_address = struct.unpack_from("<I", elf, first + 8)[0]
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
