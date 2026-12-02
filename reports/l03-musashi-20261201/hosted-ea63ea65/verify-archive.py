#!/usr/bin/env python3
"""Verify the complete L03a archive without executing downloaded binaries."""
import argparse
import hashlib
import json
from pathlib import Path, PurePosixPath
import subprocess
import sys
import tarfile
import tempfile

ROOT = Path(__file__).resolve().parent
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("--repo", type=Path, default=ROOT.parents[2])
args = parser.parse_args()
manifest = json.loads((ROOT / "archive-summary.json").read_text())
archive = ROOT / manifest["path"]
data = archive.read_bytes()
assert len(data) == manifest["size"]
assert hashlib.sha256(data).hexdigest() == manifest["sha256"]
expected = json.loads((ROOT / "verification-result.json").read_text())

with tempfile.TemporaryDirectory(prefix="cowgol-l03-audit-") as temporary:
    output = Path(temporary)
    seen = set()
    with tarfile.open(archive, "r:gz") as tar:
        for member in tar.getmembers():
            relative = PurePosixPath(member.name)
            assert not relative.is_absolute() and ".." not in relative.parts
            assert relative.parts[0] == manifest["root"]
            assert member.isfile() and member.name not in seen
            seen.add(member.name)
            target = output / Path(*relative.parts)
            target.parent.mkdir(parents=True, exist_ok=True)
            stream = tar.extractfile(member)
            assert stream is not None
            content = stream.read()
            assert len(content) == member.size
            target.write_bytes(content)
    audit = output / manifest["root"]
    inventory = json.loads((audit / "inventory.json").read_text())
    assert inventory["fileCount"] == manifest["indexedFiles"]
    assert inventory["totalBytes"] == manifest["indexedBytes"]
    for command in ([sys.executable, "-B", str(audit / "verify-inventory.py")],
                    [sys.executable, "-B", str(audit / "verify-hosted.py"),
                     str(args.repo.resolve())]):
        result = subprocess.run(command, cwd=audit, text=True, capture_output=True)
        if result.returncode:
            sys.stderr.write(result.stdout + result.stderr)
            raise SystemExit(result.returncode)
    actual = json.loads((audit / "verification-result.json").read_text())
    assert actual == expected

print(json.dumps({"status": "passed", "archiveSha256": manifest["sha256"],
                  "indexedFiles": manifest["indexedFiles"],
                  "jobs": len(expected["jobs"]), "archives": len(expected["archives"]),
                  "implementation": expected["implementation"],
                  "tree": expected["tree"],
                  "integration": expected["integration"]["commit"]}, indent=2))
