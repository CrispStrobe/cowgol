#!/usr/bin/env python3
"""Verify this immutable evidence capture; never promote an incomplete gate."""
from collections import Counter
import hashlib
import json
from pathlib import Path
import re

ROOT = Path(__file__).resolve().parent

def require(value, message):
    if not value:
        raise ValueError(message)

def read(name):
    return json.loads((ROOT / name).read_text(encoding="utf-8"))

matrix = read("matrix.json")
audit = read("job-log-audit.json")
source = read("source-api-proof.json")
expected = read("expected-jobs.json")
require(len(matrix["jobs"]) == len(expected["expectedActualJobs"]) == 22, "Required job count")
require({(r["workflow"], r["name"]) for r in matrix["jobs"]} == {(r["workflow"], r["name"]) for r in expected["expectedActualJobs"]}, "Expected actual jobs")
counts = dict(Counter(row["conclusion"] or row["status"] for row in matrix["jobs"]))
require(counts == matrix["counts"] == {"success": 20, "failure": 1, "queued": 1}, "Checkpoint state changed")
require(not matrix["qualificationPassed"] and not matrix["allRequiredApiJobsPassed"], "Incomplete gate was promoted")
require(source["head"]["sha"] == matrix["head"], "Implementation commit")
require(source["preview"]["sha"] == matrix["previewCommit"], "Preview commit")
require(source["head"]["tree"]["sha"] == source["preview"]["tree"]["sha"] == matrix["expectedTree"], "Source tree equality")
require([p["sha"] for p in source["preview"]["parents"]] == [matrix["base"], matrix["head"]], "Preview parents")
require(source["testedSourceRef"]["object"]["sha"] == matrix["previewCommit"], "Durable preview ref")
require(source["main"]["object"]["sha"] == source["master"]["object"]["sha"] == matrix["base"], "Recorded bases")
require(len(audit["jobLogs"]) == 22 and len({r["jobId"] for r in audit["jobLogs"]}) == 22, "Log coverage")
require(sum(r["conclusion"] == "success" for r in audit["jobLogs"]) == 20, "Successful log coverage")
require({r["jobId"] for r in audit["jobLogs"] if r["conclusion"] == "success"} == {r["evidenceJobId"] for r in matrix["jobs"] if r["conclusion"] == "success"}, "Original success identities")
for row in audit["jobLogs"]:
    data = (ROOT / row["path"]).read_bytes()
    require(len(data) == row["bytes"], row["path"] + ": byte count")
    require(hashlib.sha256(data).hexdigest() == row["sha256"], row["path"] + ": SHA-256")
    require(hashlib.sha1(b"blob " + str(len(data)).encode() + b"\0" + data).hexdigest() == row["gitBlob"], row["path"] + ": Git blob")
    lines = data.decode("utf-8").splitlines()
    commits = []
    for index, line in enumerate(lines[:-1]):
        if "[command]" in line and re.search(r'git(?:\.exe)?"? log -1 --format=%H$', line):
            match = re.search(r" ([0-9a-f]{40})$", lines[index + 1])
            require(match is not None, row["path"] + ": checkout SHA line")
            commits.append(match.group(1))
    require(commits == row["allLoggedCheckoutCommits"], row["path"] + ": logged commits")
    require(commits[0] == row["initialCheckoutCommit"] == matrix["previewCommit"], row["path"] + ": initial checkout")
    require(row["initialCheckoutTree"] == matrix["expectedTree"], row["path"] + ": source tree")
print(json.dumps({"captureIntegrityPassed": True, "successfulExecutionLogs": 20, "failedExecutionLogs": 2, "counts": counts, "qualificationPassed": False}, sort_keys=True))
