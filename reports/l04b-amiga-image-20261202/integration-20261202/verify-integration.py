#!/usr/bin/env python3
"""Verify preserved integration identities without network or payload execution."""
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parent
receipt = json.loads((ROOT / "integration-receipt.json").read_text())


def commit(oid):
    raw = (ROOT / (oid + ".commit")).read_bytes()
    assert hashlib.sha1(b"commit " + str(len(raw)).encode() + b"\0" + raw).hexdigest() == oid
    lines = raw.split(b"\n\n", 1)[0].splitlines()
    return {
        "sha": oid,
        "tree": next(line[5:].decode() for line in lines if line.startswith(b"tree ")),
        "parents": [line[7:].decode() for line in lines if line.startswith(b"parent ")],
        "timestamp": int(next(line for line in lines if line.startswith(b"committer ")).rsplit(b" ", 2)[1]),
    }


for key, job_count in (("pr47", 2), ("pr48", 18)):
    record = receipt[key]
    head = commit(record["head"])
    merged = commit(record["mergeCommit"])
    hosted = commit(record.get("hostedProducer", record.get("prospective")))
    audit = commit(record["auditPublication"])
    assert head["tree"] == hosted["tree"] == merged["tree"] == record["mergeTree"]
    assert merged["parents"] == record["mergeParents"] == [record["base"], record["head"]]
    assert audit["timestamp"] <= merged["timestamp"]
    assert record["reviews"] == {"reviews": []}
    assert record["threads"] == {"review_threads": []}
    jobs = record.get("requiredActualJobs", record.get("requiredJobIds"))
    assert len(jobs) == len(set(jobs)) == job_count

first, second = receipt["pr47"], receipt["pr48"]
assert second["base"] == first["mergeCommit"]
assert commit(first["head"])["tree"] == commit(first["mergeCommit"])["tree"]
assert commit(second["hostedProducer"])["parents"] == [first["head"], second["head"]]
move = receipt["masterFastForward"]
assert move["from"] == first["base"] and move["to"] == second["mergeCommit"] and move["force"] is False
assert commit(first["mergeCommit"])["parents"][0] == move["from"]
reconciliation = receipt["evidenceReconciliation"]
saved = commit(reconciliation["commit"])
assert saved["parents"] == reconciliation["parents"]
assert saved["parents"][1] == second["mergeCommit"]
assert saved["tree"] == reconciliation["tree"] == commit(saved["parents"][0])["tree"]
print(json.dumps({"status": "passed", "pr47": first["mergeCommit"],
                  "pr48": second["mergeCommit"], "implementationTree": second["mergeTree"],
                  "masterFastForward": True, "evidenceReconciliation": saved["sha"]}, indent=2))
