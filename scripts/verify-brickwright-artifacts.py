#!/usr/bin/env python3
"""Verify a published Brickwright directory against its SHA-256 manifest."""
import argparse
import hashlib
import json
from pathlib import Path
import sys


def verify(directory):
    manifest = json.loads((directory / "manifest.json").read_text())
    if manifest.get("schemaVersion") != 1 or not manifest.get("sourceCommit"):
        raise ValueError("missing manifest version or source revision")
    files = manifest.get("files")
    if not isinstance(files, list) or not files:
        raise ValueError("manifest has no files")
    seen = set()
    for entry in files:
        name = entry["path"]
        if not isinstance(name, str) or Path(name).name != name or name in (".", "..", "manifest.json"):
            raise ValueError(f"invalid artifact path: {name!r}")
        if name in seen:
            raise ValueError(f"duplicate artifact path: {name}")
        seen.add(name)
        path = directory / name
        if path.is_symlink() or not path.is_file():
            raise ValueError(f"artifact is missing or is not a regular file: {name}")
        data = path.read_bytes()
        if not data or len(data) != entry["size"] or hashlib.sha256(data).hexdigest() != entry["sha256"]:
            raise ValueError(f"artifact size/hash mismatch: {name}")
    print(f"Verified {manifest['target']}: {len(seen)} files at {manifest['sourceCommit']}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("directory", type=Path, nargs="+")
    args = parser.parse_args()
    try:
        for directory in args.directory:
            verify(directory)
        return 0
    except (OSError, ValueError, KeyError, TypeError) as error:
        print(f"cowgol artifacts: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
