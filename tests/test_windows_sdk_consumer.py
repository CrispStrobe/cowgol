"""Check the Windows SDK consumer's artifact boundaries on any host."""
import copy
import json
from pathlib import Path
import stat
import tempfile
import unittest
import zipfile

from qualify_windows_sdk import DRIVER, STAGES, compare_fixed_points, extract_sdk


class WindowsConsumerTests(unittest.TestCase):
    def test_fixed_points_bind_original_native_run_archive_and_images(self):
        source = {"commit": "a" * 40, "tree": "b" * 40, "dirty": False}
        stages = {stage: str(index) * 64 for index, stage in enumerate(STAGES)}
        archive = {"sha256": "c" * 64, "bytes": 1000}
        rows = {name: {"executableSha256": sha} for name, sha in stages.items()}
        receipt = {"mode": "windows-x64", "status": "passed", "source": source,
                   "verifiedImageFormat": "AMD64 PE32+ executable",
                   "generations": [{"number": 1}, {"number": 2, "stages": rows}],
                   "sdk": {"name": "cowgol.zip", "sha256": archive["sha256"], "size": archive["bytes"]}}
        with tempfile.TemporaryDirectory() as temporary:
            path = Path(temporary) / "fixed-points.json"
            path.write_text(json.dumps(receipt))
            self.assertEqual(compare_fixed_points(path, source, stages, archive)["stageSha256"], stages)
            repeated = copy.deepcopy(receipt)
            repeated["seed"] = rows
            repeated["generations"][0]["stages"] = copy.deepcopy(rows)
            path.write_text(json.dumps(repeated))
            compare_fixed_points(path, source, stages, archive, require_reproducible=True)
            repeated["generations"][0]["stages"]["cowbe"]["executableSha256"] = "f" * 64
            path.write_text(json.dumps(repeated))
            with self.assertRaisesRegex(ValueError, "first generation"):
                compare_fixed_points(path, source, stages, archive, require_reproducible=True)
            for keys, changed in [(("source", "commit"), "f" * 40), (("status",), "failed"),
                                  (("mode",), "rehearsal"), (("sdk", "size"), 999),
                                  (("sdk", "sha256"), "d" * 64),
                                  (("generations", 1, "stages", "cowlink", "executableSha256"), "e" * 64)]:
                with self.subTest(keys=keys):
                    other = copy.deepcopy(receipt)
                    field = other
                    for key in keys[:-1]:
                        field = field[key]
                    field[keys[-1]] = changed
                    path.write_text(json.dumps(other))
                    with self.assertRaises(ValueError):
                        compare_fixed_points(path, source, stages, archive)

    def test_requested_link_audit_binds_each_packaged_stage(self):
        source = {"commit": "a" * 40, "tree": "b" * 40, "dirty": False}
        stages = {stage: str(index) * 64 for index, stage in enumerate(STAGES)}
        archive = {"sha256": "c" * 64, "bytes": 20}
        hashes = {name: {"executableSha256": sha} for name, sha in stages.items()}
        second = copy.deepcopy(hashes)
        for name, row in second.items():
            kind = "mappedMembers" if name == "cowbe" else "loadedMembers"
            row["linkInputs"] = {
                "executableSha256": stages[name],
                "linker": {"path": r"C:\VC Tools\link.exe", "sha256": "a" * 64,
                           "version": "Microsoft (R) Incremental Linker Version 14.44.35223.0"},
                "coverage": "Members with mapped symbols" if kind == "mappedMembers" else "Loaded member names",
                "traceSha256": "f" * 64, "mapSha256": "d" * 64,
                "libraries": [{"path": r"C:\VC Tools\libcmt.lib", "sha256": "b" * 64, kind: ["exe_main.obj"]}],
            }
        receipt = {"mode": "windows-x64", "status": "passed", "source": source,
                   "verifiedImageFormat": "AMD64 PE32+ executable", "seed": hashes,
                   "generations": [{"number": 1, "stages": hashes}, {"number": 2, "stages": second}],
                   "sdk": {"sha256": archive["sha256"], "size": archive["bytes"]}}
        with tempfile.TemporaryDirectory() as temporary:
            path = Path(temporary) / "producer.json"
            path.write_text(json.dumps(receipt))
            def compare():
                return compare_fixed_points(path, source, stages, archive,
                                            require_reproducible=True, audit_link_inputs=True)
            evidence = compare()["stageLinkInputs"]
            self.assertEqual(set(evidence), set(STAGES))
            self.assertEqual(evidence["cowbe"], {"linkerSha256": "a" * 64, "libraryCount": 1,
                                                "memberEvidence": "mappedMembers"})
            self.assertEqual(evidence["cowwrap"]["memberEvidence"], "loadedMembers")
            for keys, value in [
                (("executableSha256",), stages["cowfe"]), (("traceSha256",), None),
                (("mapSha256",), "short"), (("linker", "sha256"), ""), (("linker", "path"), "link.exe"),
                (("linker", "version"), "unknown"), (("coverage",), ""), (("libraries",), []),
                (("libraries", 0, "path"), "libcmt.lib"), (("libraries", 0, "sha256"), "missing"),
                (("libraries", 0, "mappedMembers"), []), (("libraries", 0, "mappedMembers"), [" "]),
                (("libraries", 0, "loadedMembers"), ["ambiguous.obj"]),
            ]:
                with self.subTest(keys=keys, value=value):
                    changed = copy.deepcopy(receipt)
                    field = changed["generations"][1]["stages"]["cowbe"]["linkInputs"]
                    for key in keys[:-1]:
                        field = field[key]
                    field[keys[-1]] = value
                    path.write_text(json.dumps(changed))
                    with self.assertRaisesRegex(ValueError, "cowbe"):
                        compare()
            for name in STAGES:
                with self.subTest(missing=name):
                    older = copy.deepcopy(receipt)
                    del older["generations"][1]["stages"][name]["linkInputs"]
                    path.write_text(json.dumps(older))
                    with self.assertRaisesRegex(ValueError, name):
                        compare()
                    self.assertNotIn("stageLinkInputs", compare_fixed_points(
                        path, source, stages, archive, require_reproducible=True))

    def test_extract_exact_windows_members_before_writing_files(self):
        names = DRIVER["required_paths"]("Windows") | {"manifest.json"}
        with tempfile.TemporaryDirectory() as temporary:
            root = Path(temporary)
            archive = root / "sdk.zip"
            with zipfile.ZipFile(archive, "w") as stream:
                for name in sorted(names):
                    info = zipfile.ZipInfo(name)
                    info.external_attr = (stat.S_IFREG | 0o644) << 16
                    stream.writestr(info, name.encode())
            extract_sdk(archive, root / "first")
            self.assertEqual((root / "first/bin/cowgol").read_bytes(), b"bin/cowgol")
            with zipfile.ZipFile(archive, "a") as stream:
                stream.writestr("Bin/cowgol", b"duplicate on Windows")
            with self.assertRaisesRegex(ValueError, "membership"):
                extract_sdk(archive, root / "second")
            self.assertEqual(list((root / "second").iterdir()), [])


if __name__ == "__main__":
    unittest.main()
