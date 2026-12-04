#!/usr/bin/env python3
"""Check release download refusals without executing any packaged code."""
import os
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

import qualify_desktop_sdk_download as consumer
from test_desktop_sdk_release import COMMIT, TREE, VERSION, artifact_fixture, digest, encoded


HOST = "linux-x86_64"
SOURCE = {"commit": COMMIT, "tree": TREE, "dirty": False}


class DesktopSDKDownloadTests(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.folder = Path(temp.name)
        self.archive = self.folder / f"cowgol-sdk-{VERSION}-{HOST}.zip"
        self.manifest = self.folder / "release.json"
        _, self.sdk = artifact_fixture(HOST, SOURCE)
        self.pin_sdk(self.sdk)

    def pin_sdk(self, data):
        self.archive.write_bytes(data)
        asset = {"host": HOST, "filename": self.archive.name, "size": len(data), "sha256": digest(data)}
        raw = encoded({"version": VERSION, "source": SOURCE, "assets": [asset]})
        self.manifest.write_bytes(raw)
        self.manifest_digest = digest(raw)

    def assert_refused(self, reason, *, machine="x86_64", runner="X64"):
        with patch.object(consumer.platform, "system", return_value="Linux"), \
             patch.object(consumer.platform, "machine", return_value=machine), \
             patch.dict(os.environ, {"RUNNER_ARCH": runner}), \
             patch.object(consumer.subprocess, "run") as run:
            with self.assertRaisesRegex(ValueError, reason):
                consumer.qualify(self.folder, HOST, self.manifest_digest)
            run.assert_not_called()

    def test_modified_manifest_refused_even_when_it_decodes_to_the_same_object(self):
        self.manifest.write_bytes(self.manifest.read_bytes() + b"\n")
        self.assert_refused("manifest digest")

    def test_same_size_corruption_and_truncated_download_are_refused(self):
        for data in (self.sdk[:-1] + bytes([self.sdk[-1] ^ 1]), self.sdk[:-1]):
            with self.subTest(size=len(data)):
                self.archive.write_bytes(data)
                self.assert_refused("download differs")

    def test_foreign_machine_and_runner_are_refused(self):
        self.assert_refused("host does not match", machine="aarch64")
        self.assert_refused("runner architecture", runner="ARM64")

    def test_archive_from_another_host_is_refused_even_if_its_digest_matches(self):
        _, foreign_sdk = artifact_fixture("linux-aarch64", SOURCE)
        self.pin_sdk(foreign_sdk)
        self.assert_refused("SDK host, provider, policy or source mismatch")


if __name__ == "__main__":
    unittest.main()
