#!/usr/bin/env python3
"""Verify complete hosted evidence without executing downloaded binaries."""
import argparse
import hashlib
import io
import json
from pathlib import Path, PurePosixPath
import subprocess
import sys
import tarfile
import tempfile

ROOT = Path(__file__).resolve().parent
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("--repo", type=Path, default=ROOT.parents[2])
parser.add_argument("--parts-only", action="store_true",
                    help="Verify only part hashes and exact complete-archive reassembly")
args = parser.parse_args()
manifest = json.loads((ROOT / "archive-summary.json").read_text())
parts = []
offset = 0
seen_parts = set()
for part in manifest["parts"]:
    name = part["path"]
    assert Path(name).name == name and name not in seen_parts
    seen_parts.add(name)
    assert part["offset"] == offset
    content = (ROOT / name).read_bytes()
    assert 0 < len(content) == part["size"] <= manifest["partSizeLimit"] <= 1024 * 1024
    assert hashlib.sha256(content).hexdigest() == part["sha256"]
    offset += len(content)
    parts.append(content)
data = b"".join(parts)
assert len(data) == manifest["size"]
assert hashlib.sha256(data).hexdigest() == manifest["sha256"]
if args.parts_only:
    print(json.dumps({"status": "passed", "parts": len(parts),
                      "archiveSize": len(data), "archiveSha256": manifest["sha256"]}, indent=2))
    raise SystemExit(0)
expected = json.loads((ROOT / "verification-result.json").read_text())
expected_pr45 = json.loads((ROOT / "pr45-routine-verification.json").read_text())

with tempfile.TemporaryDirectory(prefix="cowgol-l04a-hosted-") as temporary:
    output = Path(temporary)
    seen = set()
    with tarfile.open(fileobj=io.BytesIO(data), mode="r:gz") as tar:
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
                    [sys.executable, "-B", str(audit / "pr45/verify-gate.py"), str(args.repo.resolve())],
                    [sys.executable, "-B", str(audit / "pr46/verify-hosted.py"), str(args.repo.resolve())]):
        result = subprocess.run(command, cwd=audit, text=True, capture_output=True)
        if result.returncode:
            sys.stderr.write(result.stdout + result.stderr)
            raise SystemExit(result.returncode)
    actual = json.loads((audit / "pr46/verification-result.json").read_text())
    actual_pr45 = json.loads((audit / "pr45/verification-result.json").read_text())
    assert actual == expected
    assert actual_pr45 == expected_pr45
    for filename in ("verify-hosted.py", "loader_content.py", "verify-focused.py"):
        assert (audit / "pr46" / filename).read_bytes() == (ROOT / filename).read_bytes()

print(json.dumps({"status": "passed", "archiveSha256": manifest["sha256"],
                  "indexedFiles": manifest["indexedFiles"],
                  "jobs": len(expected["jobs"]), "archives": len(expected["archives"]),
                  "implementation": expected["implementation"], "tree": expected["tree"],
                  "pr45Jobs": len(expected_pr45["jobs"]),
                  "pr45Integration": expected_pr45["integration"]["commit"]}, indent=2))
