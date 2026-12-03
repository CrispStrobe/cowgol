#!/usr/bin/env python3
"""Compare Dulwich metadata with an explicit Git oracle, then forbid subprocesses."""
import importlib.util
from pathlib import Path
import subprocess
import tempfile
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("repository_metadata", ROOT / "scripts/repository_metadata.py")
METADATA = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(METADATA)


class RepositoryMetadataTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowgol source metadata ")
        self.addCleanup(self.temporary.cleanup)
        self.directory = Path(self.temporary.name)
        self.repo = self.directory / "source"
        self.repo.mkdir()
        self.git("init", "-q")
        (self.repo / ".gitignore").write_text(".obj/\n*.ignored\n")
        (self.repo / "source file.c").write_text("int main(void) { return 0; }\n")
        self.git("add", ".")
        self.git("-c", "user.name=Cowgol fixture", "-c", "user.email=fixture@example.invalid",
                 "commit", "-qm", "Initial source")

    def git(self, *arguments, root=None):
        return subprocess.check_output(["git", *arguments], cwd=root or self.repo,
                                       stderr=subprocess.STDOUT)

    def compare(self, root=None):
        root = root or self.repo
        expected = {"commit": self.git("rev-parse", "HEAD", root=root).decode().strip(),
                    "dirty": bool(self.git("status", "--porcelain", "--untracked-files=all", root=root)),
                    "trackedFiles": sorted(self.git("ls-files", "-z", root=root).decode().split("\0")[:-1])}
        with patch("subprocess.Popen", side_effect=AssertionError("metadata read invoked an external process")):
            self.assertEqual(METADATA.snapshot(root), expected)
            self.assertEqual(METADATA.revision(root), expected["commit"])
            self.assertEqual(METADATA.tracked_files(root), expected["trackedFiles"])

    def test_clean_and_packed_repository_read_without_git_executable(self):
        self.compare()
        self.git("pack-refs", "--all")
        self.git("gc", "--prune=now")
        before = (self.repo / ".git/index").read_bytes()
        self.compare()
        self.assertEqual((self.repo / ".git/index").read_bytes(), before)

    def test_modified_staged_deleted_and_new_sources_are_detected(self):
        source = self.repo / "source file.c"
        source.write_text("modified original\n")
        self.compare()
        self.git("add", "source file.c")
        self.compare()
        source.unlink()
        self.compare()
        (self.repo / "untracked.c").write_text("new source\n")
        self.compare()

    def test_ignored_generated_outputs_do_not_dirty_source(self):
        output = self.repo / ".obj/nested"
        output.mkdir(parents=True)
        (output / "program").write_bytes(b"generated output")
        (self.repo / "extra.ignored").write_text("generated source\n")
        self.compare()
        self.assertFalse(METADATA.snapshot(self.repo)["dirty"])

    def test_detached_linked_worktree_has_its_own_index_and_status(self):
        linked = self.directory / "linked source"
        self.git("worktree", "add", "--detach", str(linked), "HEAD")
        self.compare(linked)
        (linked / "source file.c").write_text("linked modification\n")
        self.compare(linked)
        self.assertFalse(METADATA.snapshot(self.repo)["dirty"])

    def test_missing_repository_is_a_hard_error_not_an_unknown_source_claim(self):
        with self.assertRaisesRegex(ValueError, "cannot read source repository"):
            METADATA.snapshot(self.directory)


if __name__ == "__main__":
    unittest.main()
