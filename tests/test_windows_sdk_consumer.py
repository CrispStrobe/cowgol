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
