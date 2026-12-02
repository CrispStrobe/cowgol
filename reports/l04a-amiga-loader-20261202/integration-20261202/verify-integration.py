#!/usr/bin/env python3
"""Verify exact Git identities and the unchanged archived qualification mapping."""
import hashlib
import json
from pathlib import Path

root = Path(__file__).resolve().parent
receipt = json.loads((root / "integration-receipt.json").read_text())
objects = receipt["objects"]
for role, record in objects.items():
    raw = (root / record["rawObject"]).read_bytes()
    assert len(raw) == record["size"], role
    assert hashlib.sha256(raw).hexdigest() == record["sha256"], role
    assert hashlib.sha1(b"commit " + str(len(raw)).encode() + b"\0" + raw).hexdigest() == record["commit"], role
    header = raw.split(b"\n\n", 1)[0].splitlines()
    tree = next(line[5:].decode() for line in header if line.startswith(b"tree "))
    parents = [line[7:].decode() for line in header if line.startswith(b"parent ")]
    assert tree == record["tree"] and parents == record["parents"], role

assert objects["pr45Candidate"]["tree"] == objects["pr45HostedCheckout"]["tree"] == objects["pr45Integration"]["tree"] == "973a5a1e6295db3528698a5c9f30ef81c8f81b7e"
assert objects["pr45Integration"]["parents"] == [
    objects["previousMain"]["commit"], objects["pr45Candidate"]["commit"]]
assert objects["pr46Candidate"]["tree"] == objects["pr46HostedCheckout"]["tree"] == objects["pr46Integration"]["tree"] == "8862edc62c00b05702ef0f9fb2a0e46b50efdb53"
assert objects["pr46Integration"]["parents"] == [
    objects["pr45Integration"]["commit"], objects["pr46Candidate"]["commit"]]
assert objects["localArchivePublicationCandidate"]["tree"] == objects["remoteArchivePublication"]["tree"] == objects["localEvidenceReconciliation"]["tree"] == "6a58a39741cd7c46f6b2f40e433f60a5b15ef03c"
assert objects["localEvidenceReconciliation"]["parents"] == [
    objects["remoteArchivePublication"]["commit"], objects["pr46Integration"]["commit"]]

archive = json.loads((root.parent / "hosted-8a98e64e/archive-summary.json").read_text())
publication = receipt["archivePublication"]
assert publication["remoteCommit"] == objects["remoteArchivePublication"]["commit"]
assert publication["localCandidateCommit"] == objects["localArchivePublicationCandidate"]["commit"]
assert publication["identicalTree"] == objects["remoteArchivePublication"]["tree"]
assert archive["sha256"] == publication["archiveSha256"] == "d892f719a756f96fde6791799d22fd27b40063fd1440685affe36da35a5306b6"
assert archive["size"] == publication["archiveSize"] == 7340528
assert len(archive["parts"]) == publication["parts"] == 8
for name, key in (("pr45Gate", "pr45-routine-verification.json"),
                  ("pr46Gate", "verification-result.json")):
    evidence = json.loads((root.parent / "hosted-8a98e64e" / key).read_text())
    actual_jobs = [job["job"] if isinstance(job, dict) else job for job in evidence["jobs"]]
    assert sorted(actual_jobs) == sorted(receipt[name]["actualJobsPassed"])
    assert evidence["status"] == "passed"

print(json.dumps({"status": "passed", "rawCommitObjects": len(objects),
                  "pr45Integration": objects["pr45Integration"]["commit"],
                  "pr46Integration": objects["pr46Integration"]["commit"],
                  "archivePublication": publication["remoteCommit"],
                  "archiveSha256": publication["archiveSha256"],
                  "evidencePR47Gate": receipt["evidencePR47"]["status"]}, indent=2))
