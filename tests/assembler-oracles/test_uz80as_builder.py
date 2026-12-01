#!/usr/bin/env python3
"""Exercise the direct C build's immutable source and publication boundaries."""

import importlib.util
import os
from pathlib import Path
import subprocess
import tempfile
import unittest
from unittest import mock


ROOT = Path(__file__).resolve().parents[2]
SPEC = importlib.util.spec_from_file_location("uz80as_builder", ROOT / "scripts/build-uz80as-oracle.py")
B = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(B)


class SourceBoundaryTests(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory(prefix="uz80as-source-test-")
        self.addCleanup(temporary.cleanup)
        self.source = Path(temporary.name).resolve() / "upstream"
        self.source.mkdir()
        self.env = B.clean_environment()
        self.git("init", "-q")
        self.git("config", "user.name", "Source fixture")
        self.git("config", "user.email", "source-fixture@example.invalid")
        for name, content in {
            "COPYING": "Fixture notice\n", "AUTHORS": "Fixture author\n",
            "README.md": "Fixture readme\n", "configure.ac": "Fixture version facts\n",
            "src/main.c": "int main() { return 0; }\n", "src/uz80as.c": "// Fixture core\n",
            "src/uz80as.h": "// Fixture header\n", "src/Makefile.am": "Fixture source list\n",
            "src/target/i8080.c": "// Fixture Intel encoder\n",
            "src/target/z80.c": "// Fixture Zilog encoder\n",
        }.items():
            path = self.source / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(content)
        self.git("add", ".")
        self.git("commit", "-qm", "Independently authored source-verification fixture")
        self.pin = self.git("rev-parse", "HEAD").strip()

    def git(self, *args):
        result = subprocess.run(["git", "-C", str(self.source), *args], env=self.env,
                                stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True, timeout=15)
        self.assertEqual(result.returncode, 0, result.stderr)
        return result.stdout

    def snapshot(self):
        with mock.patch.object(B, "PIN", self.pin):
            return B.source_snapshot(self.source, self.env)

    def test_wrong_commit_is_refused(self):
        with self.assertRaisesRegex(ValueError, "source HEAD must be"):
            B.source_snapshot(self.source, self.env)

    def test_actual_bytes_match_all_selected_git_objects(self):
        manifest, contents = self.snapshot()
        self.assertEqual(manifest["tree"], self.git("rev-parse", "HEAD^{tree}").strip())
        self.assertEqual(set(contents), set(self.git("ls-files").splitlines()))
        for entry in manifest["files"]:
            self.assertEqual(contents[entry["path"]][0], (self.source / entry["path"]).read_bytes())

    def test_same_size_timestamp_preserved_assume_unchanged_edit_is_refused(self):
        path = self.source / "src/main.c"
        stat = path.stat()
        self.git("update-index", "--assume-unchanged", "src/main.c")
        path.write_bytes(path.read_bytes().replace(b"return 0", b"return 1"))
        os.utime(path, ns=(stat.st_atime_ns, stat.st_mtime_ns))
        self.assertEqual(path.stat().st_size, stat.st_size)
        self.assertEqual(self.git("status", "--porcelain"), "")
        with self.assertRaisesRegex(ValueError, "source content differs.*src/main.c"):
            self.snapshot()

    def test_symlink_with_identical_bytes_is_refused(self):
        path = self.source / "src/main.c"
        outside = self.source.parent / "outside.c"
        outside.write_bytes(path.read_bytes())
        path.unlink()
        path.symlink_to(outside)
        with self.assertRaisesRegex(ValueError, "not a regular in-tree file"):
            self.snapshot()

    def test_symlinked_source_directory_is_refused(self):
        directory = self.source / "src"
        outside = self.source.parent / "outside-directory"
        directory.rename(outside)
        directory.symlink_to(outside, target_is_directory=True)
        with self.assertRaisesRegex(ValueError, "not a regular in-tree file"):
            self.snapshot()

    def test_missing_tracked_file_is_refused(self):
        (self.source / "src/uz80as.h").unlink()
        with self.assertRaises(FileNotFoundError):
            self.snapshot()

    def test_untracked_source_and_macro_are_excluded(self):
        baseline = self.snapshot()
        (self.source / "src/untracked.c").write_text("#error MUST_NOT_COMPILE\n")
        (self.source / "m4").mkdir()
        (self.source / "m4/untracked.m4").write_text("fixture macro\n")
        self.assertEqual(self.snapshot(), baseline)

    def test_source_archive_is_deterministic_and_exact(self):
        import tarfile
        _, contents = self.snapshot()
        first, second = (self.source.parent / name for name in ("one.tgz", "two.tgz"))
        B.write_source_archive(first, contents)
        B.write_source_archive(second, contents)
        self.assertEqual(first.read_bytes(), second.read_bytes())
        with tarfile.open(first) as archive:
            self.assertEqual(set(archive.getnames()), {"uz80as/" + name for name in contents})
            for name, (data, _) in contents.items():
                self.assertEqual(archive.extractfile("uz80as/" + name).read(), data)

    def test_environment_ignores_host_flags(self):
        injected = {"CC": "false", "CFLAGS": "-DBAD", "CPATH": "/bad", "LD_PRELOAD": "/bad"}
        with mock.patch.dict(os.environ, injected):
            self.assertTrue(set(B.clean_environment()).isdisjoint(injected))

    def test_exclusive_publication_preserves_existing_directory_and_symlink(self):
        for symlink in (False, True):
            with self.subTest(symlink=symlink):
                stage = self.source.parent / f"stage-{symlink}"
                stage.mkdir()
                (stage / "candidate").write_bytes(b"new")
                destination = self.source.parent / f"published-{symlink}"
                if symlink:
                    destination.symlink_to(self.source.parent / "missing")
                else:
                    destination.mkdir()
                    (destination / "previous").write_bytes(b"old")
                with self.assertRaises(FileExistsError):
                    B.publish_directory(stage, destination)
                self.assertEqual((stage / "candidate").read_bytes(), b"new")
                if not symlink:
                    self.assertEqual((destination / "previous").read_bytes(), b"old")


if __name__ == "__main__":
    unittest.main()
