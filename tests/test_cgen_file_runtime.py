"""Execute Cgen file-service and checked-in bootstrap error contracts.

The selected suite requires POSIX file-size limits; missing support is a
failure, not an all-skipped pass. HOSTCC selects an explicit reference provider;
otherwise both bootstrap and generated programs use the normal host driver.
"""

import importlib.util
import os
from pathlib import Path
import shlex
import signal
import subprocess
import tempfile
import unittest

try:
    import resource
except ImportError:
    resource = None


ROOT = Path(__file__).resolve().parents[1]
FIXTURES = ROOT / "tests/cgen"
EM_FIXTURES = ROOT / "tests/em/fixtures"
SPEC = importlib.util.spec_from_file_location("file_runtime_cgen", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)


def limit_file():
    signal.signal(signal.SIGXFSZ, signal.SIG_IGN)
    resource.setrlimit(resource.RLIMIT_FSIZE, (3, 3))


class CgenFileRuntimeTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        if resource is None or not hasattr(resource, "RLIMIT_FSIZE") or not hasattr(signal, "SIGXFSZ"):
            raise RuntimeError("selected Cgen file-runtime gate requires POSIX file-size limits")
        cls.cc = shlex.split(os.environ.get("HOSTCC", CGEN.default_host_cc()))
        temporary = tempfile.TemporaryDirectory(prefix="cowgol cgen file tools ")
        cls.addClassCleanup(temporary.cleanup)
        cls.build_dir = Path(temporary.name)
        cls.tools = CGEN.build_bootstrap(cls.build_dir, cls.cc)
        # compile.py exposes three stages; cowwrap has its own checked-in
        # bootstrap and the same close-error boundary.
        cowwrap = cls.build_dir / "cowwrap"
        result = subprocess.run(
            cls.cc + CGEN.C_FLAGS + ["-I", str(ROOT / "rt/cgen"),
                str(ROOT / "bootstrap/cowwrap.bootstrap.c"), "-o", str(cowwrap)],
            capture_output=True, timeout=90)
        if result.returncode:
            raise RuntimeError(f"cowwrap C build failed: {result.stdout!r} {result.stderr!r}")
        cls.tools["cowwrap"] = str(cowwrap)

    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="cowgol cgen files ")
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)

    def execute(self, command, *, limited=False):
        return subprocess.run([str(value) for value in command], cwd=self.work,
            stdin=subprocess.DEVNULL, capture_output=True, timeout=30,
            preexec_fn=limit_file if limited else None)

    def successful(self, command, *, stdout=None, limited=False):
        result = self.execute(command, limited=limited)
        self.assertEqual(result.returncode, 0, (result.stdout, result.stderr))
        self.assertEqual(result.stderr, b"")
        if stdout is not None:
            self.assertEqual(result.stdout, stdout)
        return result

    def build(self, source, optimize, *, faults=False):
        generated = CGEN.generated_c(source, self.tools, [])
        if faults:
            header = '#include "cowgol.h"\n'
            self.assertTrue(generated.startswith(header))
            generated = header + '#include "file-faults.h"\n' + generated[len(header):]
        cfile = self.work / (source.stem + optimize + ".c")
        cfile.write_text(generated)
        binary = cfile.with_suffix("")
        command = self.cc + ["-std=gnu99", optimize, "-fno-strict-aliasing", "-fwrapv",
            "-I", str(ROOT / "rt/cgen"), "-I", str(FIXTURES), str(cfile)]
        if faults:
            command.append(str(FIXTURES / "file-faults.c"))
        result = subprocess.run(command + ["-o", str(binary)], capture_output=True, timeout=90)
        self.assertEqual(result.returncode, 0, (result.stdout, result.stderr))
        return binary

    def test_write_and_close_fault_contracts(self):
        for optimize in ("-O0", "-O2"):
            with self.subTest(optimize=optimize):
                binary = self.build(FIXTURES / "file-faults.cow", optimize, faults=True)
                self.successful([binary], stdout=b"cgen file faults passed\n")

    def test_real_short_file_write_and_fresh_recovery(self):
        # These unchanged language-level fixtures also run against ACK EM.
        for optimize in ("-O0", "-O2"):
            with self.subTest(optimize=optimize):
                short = self.build(EM_FIXTURES / "file-short-write.cow", optimize)
                recovery = self.build(EM_FIXTURES / "file-recovery.cow", optimize)
                self.successful([short], stdout=b"incomplete write retained\n", limited=True)
                self.assertEqual((self.work / "result.bin").read_bytes(), bytes([0, 127, 128]))
                self.successful([recovery], stdout=b"file write recovered\n")
                self.assertEqual((self.work / "result.bin").read_bytes(), bytes([0, 127, 128, 255]))

    def test_bootstrap_stages_reject_truncated_outputs_and_recover(self):
        source = self.work / "program.cow"
        source.write_text('include "cowgol.coh";\nprint("complete output\\n");\n')
        wrapper = self.work / "wrapped.coh"
        wrapper.write_text("&S @\n/* complete wrapped output */\n")
        cob, coo = self.work / "normal.cob", self.work / "normal.coo"
        commands = (
            ("cowfe", [self.tools["cowfe"], f"-I{ROOT / 'rt'}/", f"-I{ROOT / 'rt/cgen'}/", source], ".cob"),
            ("cowbe", [self.tools["cowbe"], cob], ".coo"),
            ("cowlink", [self.tools["cowlink"], "-o"], ".c"),
            ("cowwrap", [self.tools["cowwrap"], wrapper], ".wrapped.coo"),
        )
        for name, prefix, extension in commands:
            with self.subTest(stage=name):
                normal = self.work / ("normal" + extension)
                limited = self.work / ("limited" + extension)
                recovery = self.work / ("recovery" + extension)
                suffix = [coo] if name == "cowlink" else []
                self.successful(prefix + [normal] + suffix)
                expected = normal.read_bytes()
                self.assertGreater(len(expected), 3)
                result = self.execute(prefix + [limited] + suffix, limited=True)
                self.assertEqual(limited.read_bytes(), expected[:3])
                self.assertEqual(result.returncode, 1, (name, result.stdout, result.stderr))
                self.assertIn(b"cannot close output file", result.stdout + result.stderr)
                self.successful(prefix + [recovery] + suffix)
                self.assertEqual(recovery.read_bytes(), expected)


if __name__ == "__main__":
    unittest.main()
