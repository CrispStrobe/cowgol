"""Qualify the optional EM22 STC89C52RC board with the native compiler.

Set COWGOL_TEST_STC89_RUNNER, COWGOL_TEST_ACK and COWGOL_TEST_BINDIR for
the live gate. A selected gate treats an incomplete toolchain as a failure.
The emulator's stdout includes the guest's one-byte completion status.
"""
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[2]
DRIVER = ROOT / "scripts/build-em.py"
FIXTURES = ROOT / "tests/em/fixtures"
HELLO = ROOT / "examples/helloworld.cow"
BINDIR = Path(os.environ.get("COWGOL_TEST_BINDIR", ROOT / "bin")).resolve()
BOARD_LINKER = "cowlink-for-stc89-with-ncgen"
RUNNER = os.environ.get("COWGOL_TEST_STC89_RUNNER")


class BoardProfileTests(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="cowgol stc89 ")
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)
        self.output = self.work / "board.ihx"
        self.module = self.work / "board.e"

    def driver(self, source, output, *options, model="em22", bindir=BINDIR, success=True):
        result = subprocess.run(
            [sys.executable, DRIVER, "--bindir", bindir, "--model", model,
             *options, "-o", output, source],
            cwd=self.work, capture_output=True, timeout=90)
        if success:
            self.assertEqual(result.returncode, 0, result.stderr.decode(errors="replace"))
        else:
            self.assertNotEqual(result.returncode, 0)
        return result

    def test_board_model_rejected_before_publication(self):
        self.output.write_bytes(b"existing output")
        result = self.driver(HELLO, self.output, "--target", "stc89", model="em44", success=False)
        self.assertIn(b"not qualified for em44", result.stderr)
        self.assertEqual(self.output.read_bytes(), b"existing output")

    @unittest.skipUnless(RUNNER or (BINDIR / BOARD_LINKER).is_file(),
                         "requires the Cowgol EM22 and STC89 compiler stages")
    def test_default_and_board_heap_reservations_and_missing_stage(self):
        generic = self.work / "generic.e"
        self.driver(HELLO, generic)
        self.driver(HELLO, self.module, "--target", "stc89")
        for path, size in ((generic, 8192), (self.module, 32)):
            data = path.read_bytes()
            self.assertTrue(data.startswith(b" mes 2,2,2\n"))
            self.assertEqual(data.count(b"cowheap\n bss %d,0,0\n" % size), 1)
            self.assertIn(b" lae cowheap\n adp %d\n" % size, data)

        previous = self.module.read_bytes()
        stages = self.work / "generic stages only"
        stages.mkdir()
        for stage in ("cowfe-for-em22", "cowbe-for-em22", "cowlink-for-em22", "cowwrap"):
            name = stage + "-with-ncgen"
            (stages / name).symlink_to(BINDIR / name)
        failure = self.driver(HELLO, self.module, "--target", "stc89", bindir=stages, success=False)
        self.assertIn(BOARD_LINKER.encode(), failure.stderr)
        self.assertEqual(self.module.read_bytes(), previous)
        # The generic linker emits valid EM22, but reserves the wrong arena.
        (stages / BOARD_LINKER).symlink_to(BINDIR / "cowlink-for-em22-with-ncgen")
        self.driver(HELLO, self.module, "--target", "stc89", bindir=stages, success=False)
        self.assertEqual(self.module.read_bytes(), previous)
        self.driver(HELLO, self.module, "--target", "stc89")
        self.assertEqual(self.module.read_bytes(), previous)

    def board(self, source, *options, success=True):
        return self.driver(source, self.output, "--target", "stc89", "--ack",
                           os.environ["COWGOL_TEST_ACK"], "--emit-em", self.module,
                           *options, success=success)

    def execute(self, expected):
        result = subprocess.run([RUNNER, "-p", "2", "-n", "10000000", self.output],
                                stdin=subprocess.DEVNULL, capture_output=True, timeout=25)
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertEqual(result.stderr, b"")
        self.assertEqual(result.stdout, expected)

    @unittest.skipUnless(RUNNER, "real STC89 execution gate not selected")
    def test_live_hello_heap_allocator_and_guest_failure(self):
        failure = self.work / "guest-failure.cow"
        failure.write_text('include "cowgol.coh"; print_char(33); ExitWithError(); print_char(63);\n')
        cases = ((HELLO, b"Hello, world!\n\x00"),
                 (FIXTURES / "stc89-heap.cow", b"H\x00"),
                 (FIXTURES / "stc89-allocator.cow", b"A\x00"),
                 (failure, b"!\x01"))
        for options in ((), ("-O",)):
            for source, expected in cases:
                with self.subTest(options=options, source=source.name):
                    self.board(source, *options)
                    self.execute(expected)

    @unittest.skipUnless(RUNNER, "real STC89 execution gate not selected")
    def test_live_ram_rejection_preserves_both_outputs_and_recovers(self):
        self.board(HELLO)
        previous = (self.module.read_bytes(), self.output.read_bytes())
        for options in ((), ("-O",)):
            with self.subTest(options=options):
                result = self.board(ROOT / "tests/records.test.cow", *options, success=False)
                self.assertRegex(result.stderr.lower(), rb"data and bss end at 0x[0-9a-f]+; the limit is 0xb0")
                self.assertEqual((self.module.read_bytes(), self.output.read_bytes()), previous)
                self.execute(b"Hello, world!\n\x00")
        self.board(FIXTURES / "stc89-heap.cow")
        self.execute(b"H\x00")

    @unittest.skipUnless(RUNNER, "real STC89 execution gate not selected")
    def test_live_dynamic_stack_overflow_and_fresh_run(self):
        # Cowgol itself uses static workspaces. A bounded recursive C helper
        # exercises the separately linked ACK software stack in the same image.
        helper = self.work / "stack.c"
        helper.write_text("""int descend(int depth) {
    volatile unsigned char local[8];
    local[0] = depth;
    if (!depth) return 0;
    return descend(depth - 1) + local[0];
}
""")
        source = self.work / "depth.cow"
        source.write_text('''include "cowgol.coh";
sub descend(depth: int16): (result: int16) is
    @asm "loe ", depth; @asm "cal $descend"; @asm "asp 2";
    @asm "lfr 2"; @asm "ste ", result;
end sub;
print_char(33);
var depth := get_char();
if depth > 96 then ExitWithError(); end if;
print_char(descend(depth as int16) as uint8);
print_char(63);
''')
        for options in ((), ("-O",)):
            self.board(source, "--link", helper, *options)
            for depth, expected in ((2, b"!\x03?\x00"), (96, b"!\x10\xed"), (2, b"!\x03?\x00")):
                with self.subTest(options=options, depth=depth):
                    result = subprocess.run([RUNNER, "-p", "2", "-n", "1000000", "-R", "90000", self.output],
                                            input=bytes([depth]), capture_output=True, timeout=25)
                    self.assertEqual(result.returncode, 0, result.stderr)
                    self.assertEqual(result.stderr, b"")
                    self.assertEqual(result.stdout, expected)

    @unittest.skipUnless(RUNNER, "real STC89 execution gate not selected")
    def test_live_flash_overflow_preserves_firmware_and_module(self):
        source = self.work / "large.cow"
        header = 'include "cowgol.coh";\n'
        emit = "print_char(65);\n"
        # Repeated calls grow executable code while retaining the same small
        # workspace. Leave a margin in the rejected case for codegen improvements.
        for options in ((), ("-O",)):
            with self.subTest(options=options):
                source.write_text(header + emit * 1277)
                self.board(source, *options)
                near_limit = (self.module.read_bytes(), self.output.read_bytes())
                self.execute(b"A" * 1277 + b"\x00")
                source.write_text(header + emit * 2400)
                failure = self.board(source, *options, success=False)
                self.assertRegex(failure.stderr, rb"image is [0-9]+ bytes; the limit is 8192")
                self.assertEqual((self.module.read_bytes(), self.output.read_bytes()), near_limit)
                self.execute(b"A" * 1277 + b"\x00")
                self.board(HELLO, *options)
                self.execute(b"Hello, world!\n\x00")


if __name__ == "__main__":
    unittest.main()
