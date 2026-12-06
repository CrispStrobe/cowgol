"""Offline review controls: identities, ambiguity and no implied clearance."""
import copy
import importlib.util
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


SCRIPT = Path(__file__).resolve().parents[1] / "scripts" / "windows_runtime_review.py"
SPEC = importlib.util.spec_from_file_location("windows_runtime_review", SCRIPT)
REVIEW = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(REVIEW)


def member(name, offset, sha):
    return {"name": name, "headerOffset": offset, "size": 20, "sha256": sha * 64}


def inventory():
    row = {
        "path": r"C:\SDK\kernel32.lib", "sha256": "a" * 64,
        "loadedMembers": ["missing.obj", "one.obj", "kernel32.dll"],
        "mappedMembers": ["kernel32.dll"],
        "memberCandidates": {
            "missing.obj": [],
            "one.obj": [member("one.obj", 100, "b")],
            "kernel32.dll": [member("KERNEL32.dll", 200, "c"), member("KERNEL32.dll", 300, "d")],
        },
        "mappedPublicSymbolOffsets": {"kernel32.dll": {
            "__imp_A": [200], "__imp_B": [300], "__imp_missing": [], "__imp_both": [200, 300],
        }},
    }
    record = {
        "executableSha256": "e" * 64, "traceSha256": "f" * 64, "mapSha256": "0" * 64,
        "coverage": "Mixed observed members", "linker": {
            "path": r"C:\VS\link.exe", "version": "Microsoft LINK fixture", "sha256": "1" * 64,
        }, "libraries": [row],
    }
    value = {"schemaVersion": 1, "source": {"commit": "2" * 40, "tree": "3" * 40, "dirty": False},
             "stages": {stage: copy.deepcopy(record) for stage in REVIEW.STAGES}}
    value["stages"]["cowbe"]["libraries"][0]["path"] = r"D:\Other\kernel32.lib"
    return value


class RuntimeReviewTests(unittest.TestCase):
    def test_group_by_archive_hash_without_losing_per_stage_evidence(self):
        value = inventory()
        result = REVIEW.review(value)
        self.assertFalse(result["redistributionApproved"])
        self.assertEqual(result["source"], value["source"])
        self.assertEqual(len(result["archives"]), 1)
        item = result["archives"][0]
        self.assertEqual(item["redistributionDisposition"], "review-required")
        self.assertEqual(len(item["paths"]), 2)
        self.assertEqual(len(item["stageObservations"]), 4)
        self.assertEqual([x["headerOffset"] for x in item["physicalCandidates"]], [100, 200, 300])
        rows = {r["member"]: r for r in item["stageObservations"][0]["members"]}
        self.assertEqual(rows["missing.obj"]["nameMatch"], "unmatched")
        self.assertEqual(rows["one.obj"]["nameMatch"], "unique")
        self.assertEqual(rows["kernel32.dll"]["nameMatch"], "ambiguous")
        self.assertEqual(rows["kernel32.dll"]["observations"], ["loadedMembers", "mappedMembers"])
        symbols = {r["symbol"]: r for r in rows["kernel32.dll"]["mappedSymbols"]}
        self.assertEqual(symbols["__imp_A"]["offsets"], [200])
        self.assertEqual(symbols["__imp_B"]["offsets"], [300])
        self.assertEqual(symbols["__imp_missing"]["match"], "unmatched")
        self.assertEqual(symbols["__imp_both"]["match"], "ambiguous")

    def test_different_archive_hashes_at_same_path_are_separate(self):
        value = inventory()
        value["stages"]["cowfe"]["libraries"][0]["sha256"] = "9" * 64
        self.assertEqual(len(REVIEW.review(value)["archives"]), 2)

    def test_reject_inconsistent_and_malformed_evidence(self):
        cases = [
            (("memberCandidates",), {}),
            (("memberCandidates", "missing.obj"), None),
            (("memberCandidates", "one.obj", 0, "sha256"), "not-a-hash"),
            (("memberCandidates", "one.obj", 0, "headerOffset"), True),
            (("memberCandidates", "one.obj", 0, "headerOffset"), 101),
            (("memberCandidates", "one.obj", 0, "size"), -1),
            (("memberCandidates", "one.obj", 0, "name"), "different.obj"),
            (("memberCandidates", "one.obj", 0, "size"), 21),
            (("mappedPublicSymbolOffsets", "kernel32.dll", "__imp_A"), [400]),
            (("mappedPublicSymbolOffsets", "kernel32.dll", "__imp_A"), [200, 200]),
            (("loadedMembers",), ["missing.obj", "one.obj", "kernel32.dll", "one.obj"]),
        ]
        for keys, replacement in cases:
            with self.subTest(keys=keys, replacement=replacement):
                value = inventory()
                field = value["stages"]["cowfe"]["libraries"][0]
                for key in keys[:-1]:
                    field = field[key]
                field[keys[-1]] = replacement
                with self.assertRaises(ValueError):
                    REVIEW.review(value)

    def test_cli_is_deterministic_and_rejects_duplicate_json_keys(self):
        with tempfile.TemporaryDirectory() as temporary:
            path = Path(temporary) / "WINDOWS-LINK-INPUTS.json"
            path.write_text(json.dumps(inventory()), encoding="utf-8")
            cmd = [sys.executable, str(SCRIPT), str(path)]
            first = subprocess.check_output(cmd)
            self.assertEqual(first, subprocess.check_output(cmd))
            self.assertFalse(json.loads(first)["redistributionApproved"])
            path.write_text('{"schemaVersion":1,"schemaVersion":1}', encoding="utf-8")
            failed = subprocess.run(cmd, capture_output=True)
            self.assertNotEqual(failed.returncode, 0)
            self.assertEqual(failed.stdout, b"")
            self.assertIn(b"duplicate JSON key", failed.stderr)


if __name__ == "__main__":
    unittest.main()
