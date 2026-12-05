"""Exercise the Windows disposition ledger without making legal claims."""
import copy
import hashlib
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

from test_windows_sdk_runtime_review import inventory

SCRIPTS = Path(__file__).resolve().parents[1] / "scripts"
sys.path.insert(0, str(SCRIPTS))
import windows_runtime_disposition as ledger


def decision(status="permitted-as-linked"):
    return {
        "status": status, "reviewer": "Synthetic reviewer",
        "scope": "Linked SDK fixture only", "basis": "Synthetic terms",
        "noticeAction": "Retain fixture notice",
        "evidence": [{"reference": "fixture.txt", "sha256": "f" * 64}],
    }


class DispositionTests(unittest.TestCase):
    def setUp(self):
        value = inventory()
        value["stages"]["cowfe"]["libraries"][0]["sha256"] = "9" * 64
        self.raw = json.dumps(value).encode()
        self.queue, self.sha = ledger.inventory_context(self.raw)
        self.blank = ledger.template(self.queue, self.sha)

    def test_exact_inventory_and_missing_decisions(self):
        self.assertEqual(self.sha, hashlib.sha256(self.raw).hexdigest())
        self.assertEqual(set(self.blank["decisions"]), {"a" * 64, "9" * 64})
        report = ledger.reconcile(self.queue, self.sha, self.blank)
        self.assertEqual(report["decisionCounts"]["review-required"], 2)
        self.assertFalse(report["allObservedArchivesHavePermittedDisposition"])
        self.assertFalse(report["releaseAuthorized"])
        changed_queue, changed_sha = ledger.inventory_context(self.raw + b"\n")
        with self.assertRaisesRegex(ValueError, "hash mismatch"):
            ledger.reconcile(changed_queue, changed_sha, self.blank)

    def test_dispositions_do_not_remove_ambiguity_or_authorize_release(self):
        filled = copy.deepcopy(self.blank)
        filled["decisions"] = {key: decision() for key in filled["decisions"]}
        report = ledger.reconcile(self.queue, self.sha, filled)
        self.assertTrue(report["allObservedArchivesHavePermittedDisposition"])
        self.assertFalse(report["redistributionApproved"])
        self.assertFalse(report["releaseAuthorized"])
        for original, updated in zip(self.queue["archives"], report["archives"]):
            self.assertEqual(original["stageObservations"], updated["stageObservations"])
            self.assertEqual(original["physicalCandidates"], updated["physicalCandidates"])
        filled["decisions"]["a" * 64] = decision("replacement-required")
        report = ledger.reconcile(self.queue, self.sha, filled)
        self.assertFalse(report["allObservedArchivesHavePermittedDisposition"])
        self.assertEqual(report["decisionCounts"]["replacement-required"], 1)

    def test_reject_missing_extra_and_malformed_decisions(self):
        for mutation in ("missing", "extra", "status", "reviewer", "scope",
                         "basis", "noticeAction", "evidence", "digest", "schema"):
            with self.subTest(mutation=mutation):
                bad = copy.deepcopy(self.blank)
                key = "a" * 64
                bad["decisions"][key] = decision()
                if mutation == "missing":
                    del bad["decisions"][key]
                elif mutation == "extra":
                    bad["decisions"]["8" * 64] = None
                elif mutation == "schema":
                    bad["schemaVersion"] = True
                elif mutation == "digest":
                    bad["decisions"][key]["evidence"][0]["sha256"] = "bad"
                else:
                    bad["decisions"][key][mutation] = ""
                with self.assertRaises(ValueError):
                    ledger.reconcile(self.queue, self.sha, bad)

    def test_cli_deterministic_and_fail_closed(self):
        with tempfile.TemporaryDirectory() as root:
            inv = Path(root) / "inventory.json"
            record = Path(root) / "ledger.json"
            inv.write_bytes(self.raw)
            cmd = [sys.executable, str(SCRIPTS / "windows_runtime_disposition.py"), str(inv)]
            first = subprocess.check_output(cmd)
            self.assertEqual(first, subprocess.check_output(cmd))
            record.write_bytes(first)
            report = json.loads(subprocess.check_output(cmd + ["--ledger", str(record)]))
            self.assertEqual(report["decisionCounts"]["review-required"], 2)
            record.write_text('{"schemaVersion":1,"schemaVersion":1}', encoding="utf-8")
            failed = subprocess.run(cmd + ["--ledger", str(record)], capture_output=True)
            self.assertNotEqual(failed.returncode, 0)
            self.assertEqual(failed.stdout, b"")
            self.assertIn(b"duplicate JSON key", failed.stderr)


if __name__ == "__main__":
    unittest.main()
