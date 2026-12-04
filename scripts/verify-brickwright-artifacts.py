#!/usr/bin/env python3
"""Verify a complete catalog artifact directory and its SHA-256 manifest."""
import argparse
import hashlib
import json
from pathlib import Path
import re
import runpy
import sys

ROOT = Path(__file__).resolve().parents[1]
CATALOG = ROOT / "doc/brickwright-targets.json"
REVISION = re.compile(r"(?:[0-9a-f]{40}|[0-9a-f]{64})\Z")
DIGEST = re.compile(r"[0-9a-f]{64}\Z")


def unique_object(pairs):
    result = {}
    for key, value in pairs:
        if key in result:
            raise ValueError(f"duplicate JSON member: {key}")
        result[key] = value
    return result


def verify(directory, *, expected_target=None, expected_source_commit=None):
    manifest_path = directory / "manifest.json"
    if manifest_path.is_symlink() or not manifest_path.is_file():
        raise ValueError("manifest is missing or is not a regular file")
    manifest = json.loads(manifest_path.read_text(), object_pairs_hook=unique_object)
    if not isinstance(manifest, dict):
        raise ValueError("manifest must be an object")
    if type(manifest.get("schemaVersion")) is not int or manifest["schemaVersion"] != 1:
        raise ValueError("unsupported manifest version")
    revision = manifest.get("sourceCommit")
    if not isinstance(revision, str) or not REVISION.fullmatch(revision):
        raise ValueError("source revision must be a full Git commit ID")
    if expected_source_commit is not None and revision != expected_source_commit:
        raise ValueError(f"source revision mismatch: expected {expected_source_commit}, got {revision}")

    catalog = json.loads(CATALOG.read_text(), object_pairs_hook=unique_object)
    entries = {entry["id"]: entry for entry in catalog["buildTargets"]}
    target = manifest.get("target")
    if not isinstance(target, str) or target not in entries:
        raise ValueError(f"unknown artifact target: {target!r}")
    if expected_target is not None and target != expected_target:
        raise ValueError(f"artifact target mismatch: expected {expected_target}, got {target}")
    contract = entries[target]
    for key in ("buildPath", "source", "profile"):
        if key not in manifest or manifest[key] != contract[key]:
            raise ValueError(f"artifact {key} does not match catalog target {target}")

    files = manifest.get("files")
    if not isinstance(files, list) or not files:
        raise ValueError("manifest has no files")
    seen = set()
    for entry in files:
        if not isinstance(entry, dict):
            raise ValueError("artifact entry must be an object")
        name = entry.get("path")
        if not isinstance(name, str) or Path(name).name != name or name in (".", "..", "manifest.json"):
            raise ValueError(f"invalid artifact path: {name!r}")
        if name in seen:
            raise ValueError(f"duplicate artifact path: {name}")
        seen.add(name)
        if type(entry.get("size")) is not int or entry["size"] <= 0:
            raise ValueError(f"invalid artifact size: {name}")
        digest = entry.get("sha256")
        if not isinstance(digest, str) or not DIGEST.fullmatch(digest):
            raise ValueError(f"invalid artifact SHA-256: {name}")
    required = set(contract["files"])
    if seen != required:
        missing, extra = sorted(required - seen), sorted(seen - required)
        raise ValueError(f"artifact file set does not match {target}: missing={missing}, unexpected={extra}")

    # Uploading the directory also includes files absent from the manifest.
    # A complete hash-verified set must never conceal stale or extra payloads.
    extra = sorted(path.name for path in directory.iterdir()
                   if path.name not in required | {"manifest.json"})
    if extra:
        raise ValueError(f"unmanifested artifact directory members: {extra}")

    for entry in files:
        name = entry["path"]
        path = directory / name
        if path.is_symlink() or not path.is_file():
            raise ValueError(f"artifact is missing or is not a regular file: {name}")
        data = path.read_bytes()
        if not data or len(data) != entry["size"] or hashlib.sha256(data).hexdigest() != entry["sha256"]:
            raise ValueError(f"artifact size/hash mismatch: {name}")
    if contract["kind"] == "avr":
        for source, notice in contract["copyFiles"].items():
            if (directory / notice).read_bytes() != (ROOT / source).read_bytes():
                raise ValueError(f"AVR upstream terms differ from source: {notice}")
        runtime = runpy.run_path(str(ROOT / "scripts/avr_runtime.py"))
        receipt = json.loads((directory / "avr-runtime.json").read_text(), object_pairs_hook=unique_object)
        runtime["verify_bundle"](directory, contract, receipt)
    print(f"Verified {target}: {len(seen)} catalog files at {revision}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("directory", type=Path, nargs="+")
    parser.add_argument("--target", help="require this target ID (one directory only)")
    parser.add_argument("--source-commit", help="require the full commit ID from the producing build")
    args = parser.parse_args()
    if args.target and len(args.directory) != 1:
        parser.error("--target requires exactly one artifact directory")
    if args.source_commit and not REVISION.fullmatch(args.source_commit):
        parser.error("--source-commit must be a full Git commit ID")
    try:
        for directory in args.directory:
            verify(directory, expected_target=args.target, expected_source_commit=args.source_commit)
        return 0
    except (OSError, ValueError, KeyError, TypeError) as error:
        print(f"cowgol artifacts: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
