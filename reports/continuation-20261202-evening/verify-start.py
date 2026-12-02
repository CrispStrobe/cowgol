#!/usr/bin/env python3
"""Verify the frozen first-attempt record without network or executing payloads."""

import gzip
import hashlib
import json
from pathlib import Path


def require(condition, message):
    if not condition:
        raise ValueError(message)


root = Path(__file__).resolve().parent / "start"
snapshot = json.loads((root / "snapshot.json").read_text())
for name, entry in snapshot["files"].items():
    require(Path(name).name == name, "unexpected nested record")
    data = (root / name).read_bytes()
    require(len(data) == entry["bytes"], f"size mismatch: {name}")
    require(hashlib.sha256(data).hexdigest() == entry["sha256"],
            f"digest mismatch: {name}")

commits = {}
for key in ("head", "base", "hostedCheckout"):
    sha = snapshot[key]
    data = gzip.decompress((root / (sha + ".commit.gz")).read_bytes())
    digest = hashlib.sha1(b"commit " + str(len(data)).encode() + b"\0" + data).hexdigest()
    require(digest == sha, f"Git commit mismatch: {key}")
    headers = data.split(b"\n\n", 1)[0].splitlines()
    commits[key] = {
        "tree": next(line[5:].decode() for line in headers if line.startswith(b"tree ")),
        "parents": [line[7:].decode() for line in headers if line.startswith(b"parent ")],
    }
require(commits["head"]["tree"] == snapshot["tree"], "candidate tree changed")
require(commits["hostedCheckout"]["tree"] == snapshot["tree"], "hosted tree changed")
require(commits["hostedCheckout"]["parents"] == [snapshot["base"], snapshot["head"]],
        "hosted merge parents changed")
failure = gzip.decompress((root / "143595816697.log.gz").read_bytes()).decode()
host = gzip.decompress((root / "143595816360.log.gz").read_bytes()).decode()
for log in (failure, host):
    require(snapshot["hostedCheckout"] in log, "missing actual checkout in log")
require("503  Service Unavailable" in failure, "missing original infrastructure failure")
require("Process completed with exit code 100" in failure, "missing apt failure status")
require("binutils-m68k-atari-mint" in failure, "missing affected dependency")
require(snapshot["integrationReady"] is False, "first attempt is not a passing gate")
print(json.dumps({"status": "pass", "files": len(snapshot["files"]),
                  "head": snapshot["head"], "tree": snapshot["tree"],
                  "qualification": "initial failed native attempt and separate host pass only"}, indent=2))
