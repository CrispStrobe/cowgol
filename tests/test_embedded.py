"""Real Cowgol/C execution at the Arduino API boundary and driver failure tests.

The test Arduino boundary records calls; it does not emulate target CPUs.
Actual SDK cross-compilation is in test_embedded_cross.py.
"""
import importlib.util
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
import zipfile

ROOT = Path(__file__).resolve().parents[1]
DRIVER = ROOT / "scripts/compile-embedded.py"
SPEC = importlib.util.spec_from_file_location("embedded_driver", DRIVER)
EMBEDDED = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(EMBEDDED)


class EmbeddedTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol sdk test ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)

    def invoke(self, source, output, board="esp32", emit="project", *args, success=True):
        result = subprocess.run([sys.executable, str(DRIVER), str(source), "--board", board,
                                 "--emit", emit, "-o", str(output), *map(str, args)],
                                capture_output=True, text=True, timeout=120)
        self.assertEqual(result.returncode == 0, success, result.stdout + result.stderr)
        return result

    def execute(self, source, board="esp32", *args, status=0, esp32=False):
        if isinstance(source, str):
            filename = self.work / "input.cow"
            filename.write_text(source)
            source = filename
        project = self.work / "project"
        self.invoke(source, project, board, "project", *args)
        obj = self.work / "program.o"
        flags = ["-fno-strict-aliasing", "-fwrapv", "-O1"]
        subprocess.run(["cc", "-std=gnu99", *flags, "-Werror=implicit-function-declaration", "-c",
                        str(project / "src/program.c"), "-o", str(obj)], check=True, capture_output=True)
        binary = self.work / "program"
        cpp_flags = ["-DARDUINO_ARCH_ESP32"] if esp32 else []
        subprocess.run(["c++", "-std=c++11", *flags, *cpp_flags, "-I", str(ROOT / "tests/embedded"),
                        "-I", str(project / "include"), str(project / "src/host.cpp"),
                        str(ROOT / "tests/embedded/arduino.cpp"), str(obj), "-o", str(binary)],
                       check=True, capture_output=True)
        result = subprocess.run([str(binary)], capture_output=True, text=True, timeout=10)
        self.assertEqual(result.returncode, status, result.stdout + result.stderr)
        return result

    def test_console_arrays_pointers_argv_on_all_profiles(self):
        expected = "Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n"
        for board in EMBEDDED.BOARDS:
            with self.subTest(board=board):
                result = self.execute(ROOT / "examples/brickwright/embedded-console.cow", board)
                self.assertEqual(result.stdout, expected)
                self.assertIn("status 0", result.stderr)

    def test_bounded_allocator_full_width_and_reuse(self):
        text = (ROOT / "tests/brickwright-rp2040/allocator.cow").read_text()
        result = self.execute(text, "stm32", "--ram-size", "128")
        self.assertIn("bounded allocator OK", result.stdout)

    def test_integer_and_pointer_regressions(self):
        for name in ("case-boundaries", "arrayinitialisers", "recordinitialisers", "pointers", "nested-calls", "divrem-32bit-s", "shifts-32bit"):
            with self.subTest(fixture=name):
                result = self.execute(ROOT / f"tests/{name}.test.cow")
                self.assertEqual(result.stdout, (ROOT / f"tests/{name}.good").read_text())

    def test_gpio_mapping_latch_delay_and_yield(self):
        source = '''include "cowgol.coh";
include "brickwright.coh";
include "embedded.coh";
bw_pin_mode(0, 1);
bw_digital_write(0, 1);
bw_digital_toggle(0);
if bw_digital_read(0) != 0 then ExitWithError(); end if;
var before := bw_millis();
bw_delay(25);
if bw_millis() - before != 25 then ExitWithError(); end if;
embedded_yield();
'''
        result = self.execute(source, "stm32")
        self.assertIn("mode 1000 1\nwrite 1000 0\nwrite 1000 1\nwrite 1000 0", result.stderr)
        self.assertIn("read 1000", result.stderr)
        self.assertIn("ticks 76 yields 3", result.stderr)

    def test_runtime_rejects_invalid_operations(self):
        cases = [
            ("esp32", "bw_pin_mode(34, 1);", "input-only"),
            ("esp32", "bw_pin_mode(34, 2);", "pull-up"),
            ("esp32", "bw_pin_mode(6, 1);", "outside"),
            ("stm32", "bw_pin_mode(9, 1);", "outside"),
            ("esp8266", "bw_pin_mode(16, 2);", "pull-up"),
            ("esp32", "bw_digital_write(2, 1);", "output mode"),
            ("esp32", "bw_delay(-1);", "nonnegative"),
            ("esp32", "bw_pin_mode(2, 3);", "mode"),
        ]
        for board, statement, message in cases:
            with self.subTest(board=board, operation=statement):
                result = self.execute('include "cowgol.coh"; include "brickwright.coh"; ' + statement, board, status=1)
                self.assertIn(message, result.stdout)

    def test_esp32_yield_allows_idle_task_even_with_coarse_tick(self):
        source = '''include "cowgol.coh";
include "brickwright.coh";
include "embedded.coh";
embedded_yield();
bw_delay(0);
print_char('x');
'''
        result = self.execute(source, esp32=True)
        # Explicit yield, zero delay, serial output, and completion loop all
        # block for a real tick. No same-priority yield() substitute passes.
        self.assertEqual(result.stderr.count("rtos-ticks 1"), 4)
        self.assertIn("ticks 91 yields 0", result.stderr)

    def test_allocation_failure_and_invalid_free_are_errors(self):
        source = 'include "cowgol.coh"; include "malloc.coh"; var p := Alloc(200);'
        self.assertIn("Out of memory", self.execute(source, "esp32", "--ram-size", "128", status=1).stdout)
        source = 'include "cowgol.coh"; include "malloc.coh"; var p := Alloc(16); Free(p); Free(p);'
        self.execute(source, status=1)

    def test_unsupported_callbacks_fail_at_frontend(self):
        source = self.work / "unsupported.cow"
        source.write_text('include "cowgol.coh"; include "brickwright.coh"; bw_canvas_clear(0);')
        output = self.work / "program.c"
        output.write_text("keep me")
        self.invoke(source, output, emit="c", success=False)
        self.assertEqual(output.read_text(), "keep me")

    def test_failed_compilation_and_tool_preserve_previous_output(self):
        source = self.work / "input.cow"
        source.write_text('include "cowgol.coh"; print("hello");')
        output = self.work / "output"
        output.mkdir()
        (output / "program.elf").write_bytes(b"previous output")
        self.invoke(source, output, "esp32", "firmware", "--pio", "false", success=False)
        self.assertEqual(list(output.iterdir()), [output / "program.elf"])
        self.assertEqual((output / "program.elf").read_bytes(), b"previous output")

    def test_source_aliases_and_invalid_arena_rejected(self):
        source = self.work / "input.cow"
        original = 'include "cowgol.coh";'
        source.write_text(original)
        alias = self.work / "alias"
        alias.symlink_to(source)
        self.invoke(source, alias, emit="c", success=False)
        self.invoke(source, self.work, success=False)
        self.invoke(source, self.work / "out", "stm32", "project", "--ram-size", "1048576", success=False)
        self.assertEqual(source.read_text(), original)

    def test_project_publication_rejects_existing_directory_symlinks(self):
        folder = self.work / "sources"
        folder.mkdir()
        source = folder / "program.c"
        original = 'include "cowgol.coh"; print("keep source");'
        source.write_text(original)
        output = self.work / "output"
        output.mkdir()
        (output / "src").symlink_to(folder, target_is_directory=True)
        result = self.invoke(source, output, success=False)
        self.assertIn("symlink", result.stderr)
        self.assertEqual(source.read_text(), original)
        self.assertEqual([p.name for p in output.iterdir()], ["src"])

    def test_project_pin_contract_and_toolchain_pins(self):
        for board in EMBEDDED.BOARDS.values():
            text = EMBEDDED.project_config(board)
            self.assertIn("platform = " + board["platform"], text)
            self.assertIn("board = " + board["board"], text)
            self.assertIn("post:export.py", text)
            header = EMBEDDED.profile_header(board)
            if board["id"] == "stm32":
                self.assertIn("case 0: return PA0", header)
                self.assertIn("case 45: return PC13", header)
            self.assertTrue(set(board["outputPins"]).issubset(board["inputPins"]))

    def test_firmware_bundle_refuses_missing_or_overlapping_flash_parts(self):
        board = EMBEDDED.BOARDS["esp32"]
        for name in ("firmware.bin", "bootloader.bin", "partitions.bin", "boot_app0.bin"):
            (self.work / name).write_bytes(b"\xe9" + bytes(16))
        images = [{"source": str(self.work / name), "offset": offset} for name, offset in
                  (("bootloader.bin", 4096), ("partitions.bin", 32768), ("boot_app0.bin", 57344), ("firmware.bin", 65536))]
        metadata = {"board": "esp32", "mcu": "esp32", "images": images}
        path = self.work / "cowgol-images.json"
        path.write_text(json.dumps(metadata))
        archive = self.work / "firmware.zip"
        EMBEDDED.firmware_bundle(self.work, board, archive)
        with zipfile.ZipFile(archive) as bundle:
            flash = json.loads(bundle.read("flash.json"))
            self.assertEqual([image["offset"] for image in flash["images"]], [4096, 32768, 57344, 65536])
            self.assertIn("THIRD_PARTY.md", bundle.namelist())
        images[-1]["offset"] = 4096
        path.write_text(json.dumps(metadata))
        with self.assertRaisesRegex(ValueError, "overlap"):
            EMBEDDED.firmware_bundle(self.work, board, archive)
        metadata["images"] = images[:1]
        path.write_text(json.dumps(metadata))
        with self.assertRaisesRegex(ValueError, "complete"):
            EMBEDDED.firmware_bundle(self.work, board, archive)


if __name__ == "__main__":
    unittest.main()
