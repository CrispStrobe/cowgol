#!/usr/bin/env python3
"""Verify and reconstruct the retained da89a1ff portable evidence archive."""
import hashlib
import json
from pathlib import Path
import sys

root = Path(__file__).resolve().parent
manifest = json.loads((root / "portable-evidence-da89a1ff.parts.json").read_text())
chunks = []
for part in manifest["parts"]:
    data = (root / part["path"]).read_bytes()
    if len(data) != part["bytes"] or hashlib.sha256(data).hexdigest() != part["sha256"]:
        raise SystemExit("part verification failed: " + part["path"])
    chunks.append(data)
data = b"".join(chunks)
if len(data) != manifest["bytes"] or hashlib.sha256(data).hexdigest() != manifest["sha256"]:
    raise SystemExit("complete archive verification failed")
destination = Path(sys.argv[1]) if len(sys.argv) > 1 else root / manifest["archive"]
if destination.exists():
    if destination.read_bytes() != data:
        raise SystemExit("refusing to replace different existing output: " + str(destination))
else:
    destination.write_bytes(data)
print(str(destination) + " verified: " + manifest["sha256"])
