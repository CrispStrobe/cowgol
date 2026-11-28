"""Real cgen compiler/runtime integration tests; requires Python 3 and cc only."""
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
DRIVER = ROOT / "scripts/compile.py"
BUILD = ROOT / ".obj/brickwright-tests"


class CompilerTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        subprocess.run([sys.executable, str(DRIVER), "--bootstrap-only", "--build-dir", str(BUILD)],
                       check=True, capture_output=True, text=True)

    def setUp(self):
        self.directory = tempfile.TemporaryDirectory(prefix="cowgol test ")
        self.addCleanup(self.directory.cleanup)
        self.work = Path(self.directory.name)

    def compile(self, source, *args, success=True):
        result = subprocess.run([sys.executable, str(DRIVER), str(source), "--build-dir", str(BUILD), *map(str, args)],
                                capture_output=True, text=True, timeout=30)
        if success:
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        else:
            self.assertNotEqual(result.returncode, 0)
        return result

    def execute(self, path):
        return subprocess.run([str(path)], capture_output=True, text=True, check=True, timeout=5).stdout

    def test_native_hello_and_paths_with_spaces(self):
        source = self.work / "hello world.cow"
        source.write_text((ROOT / "examples/helloworld.cow").read_text())
        binary = self.work / "hello program"
        self.compile(source, "-o", binary)
        self.assertEqual(self.execute(binary), "Hello, world!\n")

    def test_c_export_is_standalone(self):
        output = self.work / "program.c"
        binary = self.work / "program"
        self.compile(ROOT / "examples/helloworld.cow", "--emit", "c", "-o", output)
        self.assertNotIn('#include "cowgol.h"', output.read_text())
        subprocess.run(["cc", "-fno-strict-aliasing", "-fwrapv", str(output), "-o", str(binary)],
                       cwd=self.work, check=True, capture_output=True)
        self.assertEqual(self.execute(binary), "Hello, world!\n")

    def test_every_canvas_circuit_turtle_and_console_callback(self):
        binary = self.work / "bridge"
        self.compile(ROOT / "examples/brickwright/canvas-circuit.cow", "--with-brickwright",
                     "--host-source", ROOT / "tests/brickwright-host.c", "-o", binary)
        self.assertEqual(self.execute(binary), (ROOT / "tests/brickwright-host.good").read_text())

    def test_missing_host_callback_is_link_error(self):
        source = self.work / "missing.cow"
        source.write_text('include "cowgol.coh"; include "brickwright.coh"; bw_canvas_present();\n')
        result = self.compile(source, "--with-brickwright", "-o", self.work / "missing", success=False)
        self.assertIn("cowgol_bw_canvas_present", result.stderr)
        self.assertFalse((self.work / "missing").exists())

    def test_sb3_creator_generated_loop_and_active_low_fixture(self):
        binary = self.work / "generated-bridge"
        self.compile(ROOT / "tests/brickwright-generated.cow", "--with-brickwright",
                     "--host-source", ROOT / "tests/brickwright-host.c", "-o", binary)
        self.assertEqual(self.execute(binary),
                         "mode 13 1\n"
                         "write 13 0\ntoggle 13 1\nnumber 3\n"
                         "write 13 0\ntoggle 13 1\nnumber 4\n"
                         "write 13 0\ntoggle 13 1\nnumber 5\n"
                         "clear 0\npen_colour 1223476\npen_down\ngoto 30 -20\n"
                         "move 10\nturn -90\ndelay 25\n")

    def test_embedded_host_controls_entrypoint_and_ram(self):
        source = self.work / "embedded.cow"
        source.write_text('include "cowgol.coh"; include "brickwright.coh"; bw_digital_write(13, 1);\n')
        host = self.work / "host.c"
        host.write_text('#include "brickwright.h"\n'
                        'extern void cmain(void);\n'
                        'static int seen;\n'
                        'void cowgol_bw_digital_write(int32_t pin, int32_t value) { seen = pin == 13 && value == 1; }\n'
                        'int main(void) { cmain(); return !seen; }\n')
        binary = self.work / "embedded"
        self.compile(source, "--with-brickwright", "--no-main", "--no-posix", "--ram-size", "128",
                     "--host-source", host, "-o", binary)
        self.assertEqual(self.execute(binary), "")

    def test_compile_error_preserves_existing_output(self):
        source = self.work / "broken.cow"
        source.write_text('include "cowgol.coh"; this is not valid Cowgol;\n')
        output = self.work / "program.c"
        output.write_text("existing artifact\n")
        self.compile(source, "--emit", "c", "-o", output, success=False)
        self.assertEqual(output.read_text(), "existing artifact\n")

    def test_runtime_integer_and_control_flow_regression(self):
        # Original upstream fixtures catch accidental cgen arithmetic/ABI drift.
        for name in ("casts", "conditionals", "shifts-32bit", "divrem-32bit-s"):
            with self.subTest(name=name):
                binary = self.work / name
                self.compile(ROOT / f"tests/{name}.test.cow", "-I", ROOT, "-o", binary)
                expected = ROOT / f"tests/{name}.good"
                self.assertEqual(self.execute(binary), expected.read_text())

    def test_cached_bootstrap_is_reused(self):
        tool = BUILD / "bootstrap/cowfe"
        before = tool.stat().st_mtime_ns
        subprocess.run([sys.executable, str(DRIVER), "--bootstrap-only", "--build-dir", str(BUILD)],
                       check=True, capture_output=True)
        self.assertEqual(tool.stat().st_mtime_ns, before)

    def test_portable_console_handles_signed_limits_and_text(self):
        source = self.work / "console.cow"
        source.write_text('include "cowgol.coh"; include "brickwright-console.coh";\n'
                          'bw_print_number(-2147483648); bw_print_number(-1);\n'
                          'bw_print_number(0); bw_print_number(2147483647);\n'
                          'bw_print_text("Hello from the portable console");\n')
        binary = self.work / "console"
        self.compile(source, "-o", binary)
        self.assertEqual(self.execute(binary),
                         "-2147483648\n-1\n0\n2147483647\nHello from the portable console\n")

    def test_local_include_takes_precedence_over_common_runtime(self):
        source = self.work / "console.cow"
        source.write_text('include "cowgol.coh"; include "brickwright.coh"; bw_print_number(42);\n')
        # A source-local portable binding must override cgen's external ABI.
        (self.work / "brickwright.coh").write_text('include "brickwright-console.coh";\n')
        binary = self.work / "console"
        self.compile(source, "-o", binary)
        self.assertEqual(self.execute(binary), "42\n")

    def test_portable_console_refuses_non_console_calls(self):
        source = self.work / "console.cow"
        source.write_text('include "cowgol.coh"; include "brickwright-console.coh"; bw_delay(1);\n')
        result = self.compile(source, "-o", self.work / "console", success=False)
        self.assertIn("bw_delay", result.stderr)

    def test_bad_ram_size_rejected_before_output(self):
        output = self.work / "bad.c"
        result = self.compile(ROOT / "examples/helloworld.cow", "--emit", "c", "--ram-size", "7",
                              "-o", output, success=False)
        self.assertIn("positive multiple of eight", result.stderr)
        self.assertFalse(output.exists())


if __name__ == "__main__":
    unittest.main()
