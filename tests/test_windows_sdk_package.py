"""Test archive mechanics with synthetic PE headers; native execution belongs to CI."""
from contextlib import contextmanager, redirect_stderr
import io
import json
from pathlib import Path
import runpy
import shutil
import struct
import subprocess
import sys
import tempfile
import unittest
from unittest import mock
import zipfile


ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts"))
import package_windows_sdk as producer
import qualify_cgen_fixed_points as qualifier


class WindowsSdkPackageTests(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.work = Path(temporary.name)
        self.repo = self.work / "producer"
        self.repo.mkdir()
        driver = runpy.run_path(str(ROOT / "scripts/desktop-sdk-driver.py"))
        for name in driver["copied_sources"]("Windows").values():
            target = self.repo / name
            target.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(ROOT / name, target)
        self.tools = driver["TOOLS"]
        self.stages = {}
        self.receipt = {"seed": {}, "generations": [{"number": n, "stages": {}} for n in (1, 2)],
                        "host": {"system": "fixture"}, "headers": {}}
        tool = {"path": sys.executable, "sha256": qualifier.digest(Path(sys.executable))}
        self.receipt.update(clang=tool.copy(), lua=tool.copy())
        (self.repo / "bootstrap").mkdir()
        for name in self.tools:
            original = name + (".bootstrap.c" if name == "cowwrap" else "-cgen.bootstrap.c")
            source = self.repo / "bootstrap" / original
            source.write_bytes(name.encode())
            source_hash = qualifier.digest(source)
            self.receipt["seed"][name] = {"bootstrapSha256": source_hash}
            image = bytearray(512)
            image[:2] = b"MZ"
            struct.pack_into("<I", image, 60, 0x80)
            image[0x80:0x84] = b"PE\0\0"
            struct.pack_into("<H", image, 0x84, 0x8664)
            struct.pack_into("<HHH", image, 0x94, 0xf0, 0x22, 0x20b)
            image[400:400+len(name)] = name.encode()
            path = self.work / (name + ".exe")
            path.write_bytes(image)
            self.stages[name] = path
            for generation in self.receipt["generations"]:
                generation["stages"][name] = {"generatedCSha256": source_hash,
                                              "executableSha256": qualifier.digest(path)}
        def git(*args):
            return subprocess.run(["git", *args], cwd=self.repo, check=True, capture_output=True).stdout
        git("init", "-q")
        git("config", "core.autocrlf", "false")
        git("add", "-f", ".")
        tree = git("write-tree").decode().strip()
        # No real commit or build claim is needed to exercise the archive writer.
        self.receipt["source"] = {"tree": tree, "commit": "1" * 40, "dirty": False}
        self.archive = self.work / "package.zip"

    def package(self, checkout=None, *, require_link_inputs=False):
        with producer.staged_package(self.repo, self.stages, self.receipt, self.archive,
                                     checkout or (lambda: self.receipt["source"]),
                                     require_link_inputs) as (archive, result):
            producer.publish_archive(archive, self.archive)
            return result

    def test_archive_round_trip_keeps_verified_final_images_and_source(self):
        result = self.package()
        self.assertEqual(result["sha256"], qualifier.digest(self.archive))
        extracted = self.work / "déplacé 東京"
        with zipfile.ZipFile(self.archive) as archive:
            self.assertIsNone(archive.testzip())
            self.assertEqual(len(archive.namelist()), len(set(archive.namelist())))
            archive.extractall(extracted)
        driver = runpy.run_path(str(extracted / "bin/cowgol"))
        manifest = driver["verify_package"](extracted, check_host=False)
        build = json.loads((extracted / "BUILD.json").read_bytes())
        self.assertEqual(build["source"], self.receipt["source"])
        self.assertEqual(manifest["provider"]["profile"], "windows-clang-msvc")
        self.assertEqual({row["stage"]: row["executableSha256"] for row in build["bootstrapFixedPoints"]},
                         {name: qualifier.digest(path) for name, path in self.stages.items()})
        for name, path in self.stages.items():
            self.assertEqual((extracted / "libexec" / (name + ".exe")).read_bytes(), path.read_bytes())

    def test_rejects_image_substituted_after_qualification(self):
        shutil.copyfile(self.stages["cowfe"], self.stages["cowbe"])
        with self.assertRaisesRegex(ValueError, "differs from the second generation"):
            self.package()
        self.assertFalse(self.archive.exists())

    def test_audited_package_requires_all_four_records_and_recovers(self):
        second = self.receipt["generations"][1]["stages"]
        with self.assertRaisesRegex(ValueError, "all four final compiler audits"):
            self.package(require_link_inputs=True)
        self.assertFalse(self.archive.exists())
        for name, row in second.items():
            row["linkInputs"] = {
                "executableSha256": row["executableSha256"],
                "linker": {"path": r"C:\VS\link.exe", "sha256": "a" * 64,
                           "version": "Microsoft (R) Incremental Linker Version 14.44.35223.0"},
                "traceSha256": "b" * 64, "mapSha256": "c" * 64, "coverage": "Explicit loads",
                "libraries": [{"path": r"C:\VS\libcmt.lib", "sha256": "d" * 64,
                               "loadedMembers": [name + ".obj"]}],
            }
        audit = second["cowwrap"].pop("linkInputs")
        with self.assertRaisesRegex(ValueError, "all four final compiler audits"):
            self.package()
        self.assertFalse(self.archive.exists())
        second["cowwrap"]["linkInputs"] = {**audit, "executableSha256": second["cowfe"]["executableSha256"]}
        with self.assertRaisesRegex(ValueError, "cowwrap:.*differs from the packaged stage"):
            self.package(require_link_inputs=True)
        self.assertFalse(self.archive.exists())
        second["cowwrap"]["linkInputs"] = audit
        result = self.package(require_link_inputs=True)
        with zipfile.ZipFile(self.archive) as archive:
            content = json.loads(archive.read("WINDOWS-LINK-INPUTS.json"))
            self.assertEqual(content, {"schemaVersion": 1, "source": self.receipt["source"],
                                       "stages": {k: v["linkInputs"] for k, v in second.items()}})
            self.assertIs(json.loads(archive.read("manifest.json"))["defaultPayloadPolicySatisfied"], False)
        self.archive = self.work / "rebuilt.zip"
        self.assertEqual(result["sha256"], self.package(require_link_inputs=True)["sha256"])

    def test_rejects_uncommitted_packaged_source(self):
        (self.repo / "rt/cgen/cowgol.h").write_bytes(b"different source")
        with self.assertRaisesRegex(ValueError, "differs from committed bytes"):
            self.package()
        self.assertFalse(self.archive.exists())

    def test_preserves_competing_archive(self):
        def during_packaging():
            self.archive.write_bytes(b"other qualification")
            return self.receipt["source"]
        with self.assertRaises(FileExistsError):
            self.package(during_packaging)
        self.assertEqual(self.archive.read_bytes(), b"other qualification")

    def test_paired_outputs_preserve_competing_files(self):
        receipt = self.work / "qualification.json"
        for collision in (None, receipt, self.archive):
            with self.subTest(collision=collision):
                @contextmanager
                def ready(*args):
                    with tempfile.TemporaryDirectory(dir=self.work) as directory:
                        candidate = Path(directory) / "verified.zip"
                        candidate.write_bytes(b"verified archive")
                        if collision is not None:
                            collision.write_bytes(b"other result")
                        yield candidate, {"name": self.archive.name}

                def publish(candidate, destination):
                    # A reader while the ZIP is still private cannot see a pass.
                    self.assertEqual(json.loads(receipt.read_bytes())["status"], "publishing")
                    producer.publish_archive(candidate, destination)

                with (mock.patch.object(qualifier, "qualify"),
                      mock.patch.object(qualifier, "staged_package", ready),
                      mock.patch.object(qualifier, "publish_archive", publish),
                      redirect_stderr(io.StringIO())):
                    status = qualifier.main(["--output", str(receipt), "--sdk-output", str(self.archive)])
                if collision is None:
                    self.assertEqual(status, 0)
                    passed = json.loads(receipt.read_bytes())
                    self.assertEqual(passed["status"], "passed")
                    self.assertEqual(passed["sdk"]["name"], self.archive.name)
                    self.assertEqual(self.archive.read_bytes(), b"verified archive")
                else:
                    self.assertEqual(status, 1)
                    self.assertEqual(collision.read_bytes(), b"other result")
                    if collision == receipt:
                        self.assertFalse(self.archive.exists())
                    else:
                        failed = json.loads(receipt.read_bytes())
                        self.assertEqual(failed["status"], "failed")
                        self.assertIn("could not publish SDK archive", failed["error"])
                        self.assertNotIn("sdk", failed)
                receipt.unlink()
                self.archive.unlink(missing_ok=True)

    def test_rehearsal_cannot_publish_windows_sdk(self):
        with redirect_stderr(io.StringIO()), self.assertRaises(SystemExit):
            qualifier.main(["--rehearse", "--sdk-output", str(self.archive),
                            "--output", str(self.work / "receipt.json")])
        self.assertFalse(self.archive.exists())


if __name__ == "__main__":
    unittest.main()
