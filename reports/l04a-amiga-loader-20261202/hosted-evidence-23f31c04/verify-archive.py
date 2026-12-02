#!/usr/bin/env python3
"""Replay the preserved PR #47 audit without network or executing payloads."""
import hashlib
import io
import json
from pathlib import Path, PurePosixPath
import subprocess
import sys
import tarfile
import tempfile

ROOT = Path(__file__).resolve().parent
manifest = json.loads((ROOT / "archive-summary.json").read_text())
sha = lambda data: hashlib.sha256(data).hexdigest()
parts, offset, names = [], 0, set()
for part in manifest["parts"]:
    name = part["path"]
    assert Path(name).name == name and name not in names
    names.add(name)
    data = (ROOT / name).read_bytes()
    assert part["offset"] == offset
    assert 0 < len(data) == part["size"] <= manifest["partSizeLimit"] <= 1048576
    assert sha(data) == part["sha256"]
    parts.append(data)
    offset += len(data)
archive = b"".join(parts)
assert len(archive) == manifest["size"] and sha(archive) == manifest["sha256"]
expected = {entry["path"]: entry for entry in manifest["files"]}
assert len(expected) == len(manifest["files"]) == manifest["indexedFiles"]
with tempfile.TemporaryDirectory(prefix="cowgol-pr47-audit-") as temporary:
    output = Path(temporary)
    seen = set()
    with tarfile.open(fileobj=io.BytesIO(archive), mode="r:gz") as tar:
        for member in tar.getmembers():
            path = PurePosixPath(member.name)
            assert not path.is_absolute() and ".." not in path.parts
            assert manifest["root"] == "." and len(path.parts) == 1
            assert member.isfile() and member.name not in seen and member.name in expected
            seen.add(member.name)
            stream = tar.extractfile(member)
            assert stream is not None
            data = stream.read()
            record = expected[member.name]
            assert len(data) == member.size == record["size"] and sha(data) == record["sha256"]
            target = output.joinpath(*path.parts)
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_bytes(data)
    assert seen == set(expected)
    audit = output / manifest["root"]
    assert (audit / "verify-pr47.py").read_bytes() == (ROOT / "verify-pr47.py").read_bytes()
    completed = subprocess.run([sys.executable, "-B", str(audit / "verify-pr47.py")],
                               cwd=audit, text=True, capture_output=True)
    if completed.returncode:
        sys.stderr.write(completed.stdout + completed.stderr)
        raise SystemExit(completed.returncode)
    actual = json.loads((audit / "verification-result.json").read_text())
    assert actual == json.loads((ROOT / "verification-result.json").read_text())
print(json.dumps({"status": "passed", "archiveSha256": manifest["sha256"],
                  "indexedFiles": len(expected), "jobs": len(actual["jobs"]),
                  "head": actual["head"], "tree": actual["tree"]}, indent=2))
