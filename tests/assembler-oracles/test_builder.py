#!/usr/bin/env python3
"""Exercise the builder's pinned-source boundary with real, isolated Git trees."""

import importlib.util
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock


ROOT = Path(__file__).resolve().parents[2]
SPEC = importlib.util.spec_from_file_location("sjasmplus_builder", ROOT / "scripts/build-sjasmplus-oracle.py")
BUILDER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(BUILDER)


class SourceBoundaryTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="oracle-source-test-")
        self.addCleanup(self.temporary.cleanup)
        # Match build()'s canonical root, including macOS /var -> /private/var.
        # Symlinks *inside* the source tree remain explicit rejection controls.
        self.source = Path(self.temporary.name).resolve() / "upstream"
        self.source.mkdir()
        self.env = BUILDER.clean_environment()
        self.git("init", "-q")
        self.git("config", "user.name", "Source fixture")
        self.git("config", "user.email", "source-fixture@example.invalid")
        inputs = {"Makefile": "all:\n\t@true\n", "LICENSE.md": "Fixture notice\n",
                  "INSTALL.md": "Fixture build instructions\n",
                  "sjasm/sjasm.cpp": "int main() { return 0; }\n",
                  "sjasm/lua_sjasm.cpp": "// Fixture no-Lua translation unit\n",
                  "sjasm/sjdefs.h": "// Fixture header\n",
                  "crc32c/crc32c.cpp": "// Fixture CRC translation unit\n"}
        for name, text in inputs.items():
            path = self.source / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text)
        self.git("add", ".")
        self.git("commit", "-qm", "Independently authored source-verification fixture")
        self.pin = self.git("rev-parse", "HEAD").strip()

    def git(self, *args):
        result = subprocess.run(["git", "-C", str(self.source), *args], env=self.env,
                                stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                                text=True, timeout=15)
        self.assertEqual(result.returncode, 0, result.stderr)
        return result.stdout

    def snapshot(self):
        # The production builder retains its immutable upstream pin. These
        # locally created Git objects test the same actual byte/hash boundary.
        with mock.patch.object(BUILDER, "PIN", self.pin):
            return BUILDER.source_snapshot(self.source, self.env)

    def test_wrong_commit_is_refused_before_building(self):
        with self.assertRaisesRegex(ValueError, "source HEAD must be"):
            BUILDER.source_snapshot(self.source, self.env)

    def test_actual_bytes_match_the_pinned_inventory(self):
        manifest, contents = self.snapshot()
        self.assertEqual(manifest["commit"], self.pin)
        self.assertEqual(manifest["tree"], self.git("rev-parse", "HEAD^{tree}").strip())
        self.assertEqual(set(contents), set(self.git("ls-files").splitlines()))
        for entry in manifest["files"]:
            self.assertEqual(contents[entry["path"]][0], (self.source / entry["path"]).read_bytes())

    def test_same_size_timestamp_preserved_edit_is_refused(self):
        path = self.source / "sjasm/sjasm.cpp"
        stat = path.stat()
        previous = path.read_bytes()
        path.write_bytes(previous.replace(b"return 0", b"return 1"))
        os.utime(path, ns=(stat.st_atime_ns, stat.st_mtime_ns))
        self.assertEqual(path.stat().st_size, stat.st_size)
        with self.assertRaisesRegex(ValueError, "source content differs.*sjasm/sjasm.cpp"):
            self.snapshot()

    def test_assume_unchanged_does_not_hide_modified_build_source(self):
        self.git("update-index", "--assume-unchanged", "sjasm/sjasm.cpp")
        path = self.source / "sjasm/sjasm.cpp"
        path.write_bytes(path.read_bytes().replace(b"return 0", b"return 1"))
        self.assertEqual(self.git("status", "--porcelain"), "")
        with self.assertRaisesRegex(ValueError, "source content differs"):
            self.snapshot()

    def test_symlink_with_identical_bytes_is_refused(self):
        path = self.source / "sjasm/sjasm.cpp"
        outside = self.source.parent / "outside.cpp"
        outside.write_bytes(path.read_bytes())
        path.unlink()
        path.symlink_to(outside)
        with self.assertRaisesRegex(ValueError, "not a regular in-tree file"):
            self.snapshot()

    def test_symlinked_source_directory_is_refused(self):
        directory = self.source / "sjasm"
        outside = self.source.parent / "outside-directory"
        directory.rename(outside)
        directory.symlink_to(outside, target_is_directory=True)
        with self.assertRaisesRegex(ValueError, "not a regular in-tree file"):
            self.snapshot()

    def test_missing_tracked_file_is_refused(self):
        (self.source / "sjasm/sjdefs.h").unlink()
        with self.assertRaises(FileNotFoundError):
            self.snapshot()

    def test_untracked_wildcard_source_is_not_part_of_the_build_snapshot(self):
        baseline, original = self.snapshot()
        # Makefile upstream uses sjasm/*.cpp; only verified entries are copied
        # into the fresh build, so this extra file can never enter that wildcard.
        (self.source / "sjasm/untracked.cpp").write_text("#error MUST_NOT_COMPILE\n")
        (self.source / "sjasm/untracked.h").write_text("#error MUST_NOT_INCLUDE\n")
        current, snapshot = self.snapshot()
        self.assertEqual(current, baseline)
        self.assertEqual(snapshot, original)
        self.assertNotIn("sjasm/untracked.cpp", snapshot)
        self.assertNotIn("sjasm/untracked.h", snapshot)

    def test_deterministic_source_archive_contains_only_verified_inputs(self):
        _, contents = self.snapshot()
        first = self.source.parent / "first.tar.gz"
        second = self.source.parent / "second.tar.gz"
        BUILDER.write_source_archive(first, contents)
        BUILDER.write_source_archive(second, contents)
        self.assertEqual(first.read_bytes(), second.read_bytes())
        import tarfile
        with tarfile.open(first, "r:gz") as archive:
            self.assertEqual(set(archive.getnames()), {"sjasmplus/" + name for name in contents})
            for name, (data, _) in contents.items():
                self.assertEqual(archive.extractfile("sjasmplus/" + name).read(), data)

    def test_environment_drops_injected_compiler_make_and_oracle_options(self):
        injected = {"MAKEFLAGS": "-e", "CXXFLAGS": "-DUSE_LUA", "CPATH": "/tmp/untrusted",
                    "LDFLAGS": "-Wl,untrusted", "SJASMPLUSOPTS": "--zxnext",
                    "LD_PRELOAD": "/tmp/untrusted.so", "DYLD_INSERT_LIBRARIES": "/tmp/untrusted.dylib"}
        with mock.patch.dict(os.environ, injected):
            env = BUILDER.clean_environment()
        self.assertTrue(set(env).isdisjoint(injected))


if __name__ == "__main__":
    unittest.main()
