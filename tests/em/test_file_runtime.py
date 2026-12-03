"""Execute the EM file runtime against fault services and real short writes.

Set COWGOL_TEST_ACK and COWGOL_TEST_BINDIR to select the real compiler gate.
The selected gate also requires qemu-i386 (or COWGOL_TEST_I386_RUNNER) for
the two native runs; missing required tools are failures, not skipped rows.
The EM22 class runs the same contracts on ACK's EM22 interpreter. CP/M is not
a route here: it has no exit status for the fault fixture, its console also
goes through the replaced write(), and its files are whole 128-byte records.
"""
import importlib.util
import os
from pathlib import Path
import shutil
import signal
import subprocess
import tempfile
import unittest

try:
    import resource
except ImportError:
    resource = None


ROOT = Path(__file__).resolve().parents[2]
FIXTURES = Path(__file__).resolve().parent / "fixtures"
SPEC = importlib.util.spec_from_file_location("file_runtime_build_em", ROOT / "scripts/build-em.py")
BUILD = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(BUILD)


@unittest.skipUnless(os.environ.get("COWGOL_TEST_ACK"), "real ACK runtime gate not selected")
class FileRuntimeTests(unittest.TestCase):
    model = "em44"
    faults = "file-faults"

    @classmethod
    def setUpClass(cls):
        if resource is None:
            raise RuntimeError("selected EM file-runtime gate requires POSIX file-size limits")
        cls.ack = Path(os.environ["COWGOL_TEST_ACK"]).resolve()
        cls.bindir = Path(os.environ.get("COWGOL_TEST_BINDIR", ROOT / "bin")).resolve()
        runner = os.environ.get("COWGOL_TEST_I386_RUNNER") or shutil.which("qemu-i386")
        if not runner or not Path(runner).is_file():
            raise RuntimeError("selected EM file-runtime gate requires qemu-i386")
        cls.routes = (("em44", False, BUILD.interpreter_for(cls.ack)),
                      ("linux386", False, Path(runner)),
                      ("linux386", True, Path(runner)))

    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="cowgol-em-files-")
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)

    def compile(self, name):
        module = self.work / (name + "-cowgol.e")
        BUILD.compile_em(FIXTURES / (name + ".cow"), module, self.bindir, model=self.model)
        return module

    def image(self, module, target, optimize, extra=()):
        image = self.work / (module.stem + "." + target + ("-O" if optimize else ""))
        BUILD.ack_build(self.ack, module, image, target, optimize, extra)
        return image

    def execute(self, runner, image, expected_stdout, preexec_fn=None):
        result = subprocess.run([str(runner), str(image)], cwd=self.work,
                                stdin=subprocess.DEVNULL, capture_output=True,
                                timeout=30, preexec_fn=preexec_fn)
        self.assertEqual(result.returncode, 0, (result.stdout, result.stderr))
        self.assertEqual(result.stdout, expected_stdout)
        self.assertEqual(result.stderr, b"")

    def test_write_and_close_fault_contracts(self):
        module = self.compile(self.faults)
        for target, optimize, runner in self.routes:
            with self.subTest(target=target, optimize=optimize):
                image = self.image(module, target, optimize, [FIXTURES / "file-faults.c"])
                self.execute(runner, image, b"")

    def test_real_short_file_write_and_fresh_recovery(self):
        short_module = self.compile("file-short-write")
        recovery_module = self.compile("file-recovery")

        def limit_file():
            signal.signal(signal.SIGXFSZ, signal.SIG_IGN)
            resource.setrlimit(resource.RLIMIT_FSIZE, (3, 3))

        for target, optimize, runner in self.routes:
            with self.subTest(target=target, optimize=optimize):
                short = self.image(short_module, target, optimize)
                recovery = self.image(recovery_module, target, optimize)
                self.execute(runner, short, b"incomplete write retained\n", limit_file)
                self.assertEqual((self.work / "result.bin").read_bytes(), bytes([0, 127, 128]))
                self.execute(runner, recovery, b"file write recovered\n")
                self.assertEqual((self.work / "result.bin").read_bytes(), bytes([0, 127, 128, 255]))


class FileRuntimeEM22Tests(FileRuntimeTests):
    model = "em22"
    faults = "file-faults22"

    @classmethod
    def setUpClass(cls):
        if resource is None:
            raise RuntimeError("selected EM file-runtime gate requires POSIX file-size limits")
        cls.ack = Path(os.environ["COWGOL_TEST_ACK"]).resolve()
        cls.bindir = Path(os.environ.get("COWGOL_TEST_BINDIR", ROOT / "bin")).resolve()
        cls.routes = (("em22", False, BUILD.interpreter_for(cls.ack)),)


if __name__ == "__main__":
    unittest.main()
