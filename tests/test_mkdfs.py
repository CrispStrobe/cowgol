"""Exercise the Cowgol DFS producer and read its catalogue independently."""
from pathlib import Path
import os
import resource
import shlex
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]


class TestMkdfs(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.tools = tempfile.TemporaryDirectory()
        cls.addClassCleanup(cls.tools.cleanup)
        cls.producer = Path(cls.tools.name) / "mkdfs"
        subprocess.run([*shlex.split(os.environ.get("HOSTCC", "cc")), "-std=c99",
                        "-Wall", "-Wextra", "-Werror", ROOT / "tools/mkdfs.c",
                        "-o", cls.producer], check=True)

    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.work = Path(temp.name)
        self.disk = self.work / "cowgol.ssd"

    def invoke(self, *args, limited=False):
        def limit_file():
            resource.setrlimit(resource.RLIMIT_FSIZE, (1024, 1024))

        return subprocess.run([self.producer, "-O", self.disk, *args],
                              cwd=self.work, capture_output=True,
                              preexec_fn=limit_file if limited else None)

    def test_names_addresses_lengths_and_sector_padding(self):
        data = bytes(range(251)) * 267
        (self.work / "large.bin").write_bytes(data)
        (self.work / "empty").touch()
        (self.work / "small").write_bytes(b"z")
        run = self.invoke("-N", "CowgolDisc12", "-B3", "-f", "large.bin",
                          "-l0x31234", "-e0x24567", "-nh.source", "-f", "empty",
                          "-f", "small")
        self.assertEqual(run.returncode, 0, run.stderr)
        image = self.disk.read_bytes()
        self.assertEqual(len(image), 800 * 256)
        self.assertEqual(image[:8] + image[256:260], b"CowgolDisc12")
        self.assertEqual(image[261:264], bytes([24, 0x33, 0x20]))
        self.assertEqual(image[8:32], b"small  $empty  $source h")
        end = 512 + len(data)
        start_small = (end + 255) // 256 * 256
        self.assertGreater(start_small // 256, 255)
        self.assertEqual(image[512:end], data)
        self.assertEqual(image[end:start_small], bytes(start_small - end))
        self.assertEqual(image[start_small], ord("z"))
        self.assertEqual(image[0x118:0x120], bytes([0x34, 0x12, 0x67, 0x45,
                         len(data) & 255, len(data) >> 8 & 255, 0x9c, 2]))
        for offset, size in ((0x108, 1), (0x110, 0)):
            self.assertEqual(image[offset+4:offset+8], bytes([
                size, 0, 0xcd, start_small // 256 & 255]))

    def test_maximum_catalogue_and_full_disk(self):
        data = self.work / "one"
        data.write_bytes(bytes(256))
        args = [arg for i in range(31) for arg in ("-f", "one", "-n", f"F{i}")]
        run = self.invoke("-S33", *args)
        self.assertEqual(run.returncode, 0, run.stderr)
        full = self.disk.read_bytes()
        self.assertEqual(len(full), 33 * 256)
        self.assertEqual(full[261], 31 * 8)
        for bad in (["-S33", *args, "-f", "one"], ["-S32", *args]):
            run = self.invoke(*bad)
            self.assertNotEqual(run.returncode, 0)
            self.assertEqual(self.disk.read_bytes(), full)

    def test_failed_publication_preserves_file_and_recovers(self):
        self.disk.write_bytes(b"previous image")
        self.disk.chmod(0o640)
        failed = self.invoke(limited=True)
        self.assertNotEqual(failed.returncode, 0)
        self.assertEqual(self.disk.read_bytes(), b"previous image")
        self.assertEqual(list(self.work.iterdir()), [self.disk])
        run = self.invoke("-S2")
        self.assertEqual(run.returncode, 0, run.stderr)
        self.assertEqual(len(self.disk.read_bytes()), 512)
        self.assertEqual(self.disk.stat().st_mode & 0o777, 0o640)

    def test_missing_staged_disk_preserves_export_and_recovers(self):
        self.disk.write_bytes(b"previous image")
        stage = self.work / "stage"
        stage.mkdir()
        args = [sys.executable, ROOT / "build/_sandbox.py", "--export", "-s", stage,
                self.disk.name]
        failed = subprocess.run(args, cwd=self.work, capture_output=True)
        self.assertNotEqual(failed.returncode, 0)
        self.assertEqual(self.disk.read_bytes(), b"previous image")
        (stage / self.disk.name).write_bytes(b"completed image")
        subprocess.run(args, cwd=self.work, capture_output=True, check=True)
        self.assertEqual(self.disk.read_bytes(), b"completed image")

    def test_truncated_and_case_folded_names_allow_explicit_aliases(self):
        self.disk.write_bytes(b"keep")
        for filename in ("LONGNAMEA.coh", "longnameB.coh"):
            (self.work / filename).write_bytes(filename.encode())
        files = ["-f", "LONGNAMEA.coh", "-f", "longnameB.coh"]
        for args in (files, ["-f", "longnameB.coh", "-n", "H."]):
            self.assertNotEqual(self.invoke(*args).returncode, 0)
            self.assertEqual(self.disk.read_bytes(), b"keep")
        run = self.invoke(*files, "-n", "h.longnam")
        self.assertEqual(run.returncode, 0, run.stderr)
        self.assertEqual(self.disk.read_bytes()[8:24], b"longnamhLONGNAM$")

    def test_invalid_options_preserve_existing_output(self):
        self.disk.write_bytes(b"keep")
        for args in (("-S1",), ("-S1024",), ("-S2x",), ("-B4",), ("-n", "x"),
                     ("-l1024",), ("-e1024",), ("-f", "absent"), ("extra",)):
            with self.subTest(args=args):
                result = self.invoke(*args)
                self.assertNotEqual(result.returncode, 0)
                self.assertEqual(self.disk.read_bytes(), b"keep")


if __name__ == "__main__":
    unittest.main()
