"""Compile actual wasm binaries, then execute in Node WebAssembly/WASI."""
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[2]
DRIVER = ROOT / "scripts/compile-wasm.py"
BUILD = ROOT / ".obj/brickwright-wasm-tests"
RUNNER = Path(__file__).with_name("run.mjs")


class WasmTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        # Compilation is required. A missing cross tool must fail CI, not skip it.
        subprocess.run([sys.executable, str(ROOT / "scripts/compile.py"),
                        "--bootstrap-only", "--build-dir", str(BUILD)],
                       check=True, capture_output=True, text=True, timeout=120)

    def setUp(self):
        self.directory = tempfile.TemporaryDirectory(prefix="cowgol wasm test ")
        self.addCleanup(self.directory.cleanup)
        self.work = Path(self.directory.name)

    def compile(self, source, profile="wasi", *flags, success=True):
        output = self.work / "guest program.wasm"
        result = subprocess.run(
            [sys.executable, str(DRIVER), str(source), "-o", str(output),
             "--build-dir", str(BUILD), "--profile", profile, *map(str, flags)],
            capture_output=True, text=True, timeout=120)
        if success:
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            self.assertEqual(output.read_bytes()[:8], b"\0asm\x01\0\0\0")
        else:
            self.assertNotEqual(result.returncode, 0, "invalid build unexpectedly succeeded")
        return output, result

    def source(self, body):
        source = self.work / "input source.cow"
        source.write_text('include "cowgol.coh";\n' + body)
        return source

    def execute(self, output, *flags, success=True):
        result = subprocess.run(["node", "--no-warnings", str(RUNNER), str(output), *flags],
                                capture_output=True, text=True, timeout=10)
        if success:
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            return result.stdout, json.loads(result.stderr.strip().splitlines()[-1])
        self.assertNotEqual(result.returncode, 0)
        return result

    def test_hello_is_real_standalone_wasm_with_bounded_memory(self):
        for profile in ("wasi", "brickwright"):
            with self.subTest(profile=profile):
                output, _ = self.compile(ROOT / "examples/helloworld.cow", profile)
                stdout, details = self.execute(output)
                self.assertEqual(stdout, "Hello, world!\n")
                self.assertEqual(details["status"], 0)
                self.assertEqual(details["memorySize"], 16 * 1024 * 1024)
                self.assertEqual(details["events"], [])
                self.assertTrue(all(module == "wasi_snapshot_preview1"
                                    for module, name in details["imports"]))

    def test_console_signed_limits_arrays_pointers_and_empty_argv(self):
        output, _ = self.compile(ROOT / "examples/brickwright/embedded-console.cow")
        stdout, _ = self.execute(output)
        self.assertEqual(stdout, "Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n")

    def test_complete_typed_brickwright_abi(self):
        output, _ = self.compile(ROOT / "examples/brickwright/canvas-circuit.cow", "brickwright")
        stdout, details = self.execute(output)
        self.assertEqual(stdout, "")
        self.assertEqual(details["events"], [
            ["pin_mode", 13, 1], ["digital_write", 13, 1], ["digital_toggle", 13],
            ["digital_read", 13], ["print_number", 1], ["analog_read", 0],
            ["analog_write", 3, 512], ["delay", 20], ["millis"], ["print_number", 20],
            ["canvas_clear", 0], ["canvas_pixel", -2, 3, 0xff0000],
            ["canvas_line", 0, 0, 20, 10, 0x00ff00],
            ["canvas_rect", 1, 2, 30, 40, 0x0000ff, 1],
            ["canvas_circle", 10, 20, 5, 0xffffff, 0],
            ["canvas_text", 2, 3, "Cowgol canvas", 0xffffff],
            ["go_to", -10, 20], ["pen_colour", 0x123456], ["pen_size", 2],
            ["pen_down"], ["move", 5], ["turn", 90], ["point_direction", 180],
            ["pen_up"], ["x"], ["print_number", -10], ["y"], ["print_number", 20],
            ["direction"], ["print_number", 180], ["print_text", "Cowgol ready"],
            ["canvas_present"],
        ])
        imported = {name for module, name in details["imports"] if module == "brickwright"}
        self.assertEqual(len(imported), 28)

    def test_missing_callback_refuses_instantiation(self):
        output, _ = self.compile(ROOT / "examples/brickwright/canvas-circuit.cow", "brickwright")
        result = self.execute(output, "missing", success=False)
        self.assertIn("LinkError", result.stderr)

    def test_allocator_rejects_wide_lengths_without_narrowing(self):
        # The bootstrap has signed 32-bit literals. Construct 2**32 through
        # actual intptr arithmetic so this tests narrowing, not literal wrap.
        source = self.source('include "malloc.coh";\n'
                             'var p := RawAlloc(32); if p == nil then ExitWithError(); end if;\n'
                             '[p] := 42; print_i8([p]); print_nl(); Free(p);\n'
                             'var wide: intptr := 65536; wide := wide * wide;\n'
                             'p := RawAlloc(wide); if p != nil then ExitWithError(); end if;\n'
                             'p := RawAlloc(16777217); if p != nil then ExitWithError(); end if;\n'
                             'p := RawAlloc(32); if p == nil then ExitWithError(); end if;\n'
                             'if [p] != 0 then ExitWithError(); end if; Free(p);\n'
                             'print("bounded allocations\\n");\n')
        output, _ = self.compile(source)
        stdout, _ = self.execute(output)
        self.assertEqual(stdout, "42\nbounded allocations\n")

    def test_small_fixed_memory_and_error_exit(self):
        output, _ = self.compile(ROOT / "examples/helloworld.cow", "wasi",
                                 "--memory-size", "262144")
        stdout, details = self.execute(output)
        self.assertEqual(stdout, "Hello, world!\n")
        self.assertEqual(details["memorySize"], 262144)
        output, _ = self.compile(self.source("ExitWithError();\n"))
        result = self.execute(output, success=False)
        self.assertEqual(result.returncode, 1)
        self.assertEqual(json.loads(result.stderr.strip().splitlines()[-1])["status"], 1)

    def test_invalid_memory_and_source_preserve_existing_output(self):
        output = self.work / "guest program.wasm"
        output.write_bytes(b"previous artifact")
        for source, flags in [
            (ROOT / "examples/helloworld.cow", ["--memory-size", "65536"]),
            (self.source("this is invalid Cowgol;\n"), []),
        ]:
            with self.subTest(flags=flags):
                self.compile(source, "wasi", *flags, success=False)
                self.assertEqual(output.read_bytes(), b"previous artifact")

    def test_undefined_custom_import_refused(self):
        source = self.source('@asm "extern void unexpected_host_call(void); unexpected_host_call();";\n')
        output, result = self.compile(source, "brickwright", success=False)
        self.assertIn("unsupported WebAssembly import", result.stderr)
        self.assertFalse(output.exists())

    def test_invalid_guest_address_traps(self):
        source = self.source('var p := 4294967294 as [uint8]; print_i8([p]);\n')
        output, _ = self.compile(source)
        result = self.execute(output, success=False)
        self.assertIn("RuntimeError", result.stderr)
        self.assertIn("memory access out of bounds", result.stderr)

    def test_upstream_arithmetic_regressions_on_wasm(self):
        for name in ("case-boundaries", "casts", "conditionals", "shifts-32bit", "divrem-32bit-s"):
            with self.subTest(name=name):
                output, _ = self.compile(ROOT / f"tests/{name}.test.cow", "wasi", "-I", ROOT)
                stdout, _ = self.execute(output)
                self.assertEqual(stdout, (ROOT / f"tests/{name}.good").read_text())


if __name__ == "__main__":
    unittest.main()
