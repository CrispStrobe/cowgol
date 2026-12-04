#!/usr/bin/env python3
"""Verify a complete catalog artifact directory and its SHA-256 manifest."""
import argparse
import importlib.util
import hashlib
import json
from pathlib import Path
import re
import runpy
import sys
import stat
import zipfile

ROOT = Path(__file__).resolve().parents[1]
SDK_SPEC = importlib.util.spec_from_file_location("wasm_sdk", ROOT / "scripts/wasm_sdk.py")
SDK = importlib.util.module_from_spec(SDK_SPEC)
SDK_SPEC.loader.exec_module(SDK)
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


def regular(path):
    if isinstance(path, Path) and path.is_symlink():
        return False
    return path.is_file()


def verify(directory, *, expected_target=None, expected_source_commit=None, require_clean_source=False):
    manifest_path = directory / "manifest.json"
    if not regular(manifest_path):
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

    if require_clean_source and manifest.get("sourceDirty") is not False:
        raise ValueError("manifest must record sourceDirty=false for a clean-source build")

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

    wasm_package = contract["kind"] in ("wasm", "wasm-tools")
    policy = SDK.notice_policy() if wasm_package else {}
    for entry in files:
        name = entry["path"]
        path = directory / name
        if not regular(path):
            raise ValueError(f"artifact is missing or is not a regular file: {name}")
        data = path.read_bytes()
        if not data or len(data) != entry["size"] or hashlib.sha256(data).hexdigest() != entry["sha256"]:
            raise ValueError(f"artifact size/hash mismatch: {name}")
        if name in policy:
            SDK.verify_notice(name, data, policy)
        if wasm_package and name == SDK.ALLOCATOR_NOTICE:
            SDK.verify_allocator(data)
        if wasm_package and name == "COPYING" and data != (ROOT / "COPYING").read_bytes():
            raise ValueError("Cowgol notice differs from source")
    if wasm_package:
        modules = {record["path"]: record["sha256"] for record in files if record["path"].endswith(".wasm")}
        SDK.verify_inventory(json.loads((directory / SDK.INVENTORY).read_text(),
                                        object_pairs_hook=unique_object), modules, contract["profile"])
    if contract["kind"] == "avr":
        for source, notice in contract["copyFiles"].items():
            if (directory / notice).read_bytes() != (ROOT / source).read_bytes():
                raise ValueError(f"AVR upstream terms differ from source: {notice}")
        runtime = runpy.run_path(str(ROOT / "scripts/avr_runtime.py"))
        receipt = json.loads((directory / "avr-runtime.json").read_text(), object_pairs_hook=unique_object)
        runtime["verify_bundle"](directory, contract, receipt)
    print(f"Verified {target}: {len(seen)} catalog files at {revision}")
    return target


def verify_zip(path, *, expected_targets=None, expected_source_commit=None, require_clean_source=False):
    """Verify the actual Actions ZIP, including every sibling target in grouped uploads."""
    with zipfile.ZipFile(path) as archive:
        seen, folders = set(), set()
        root = zipfile.Path(archive)
        for info in archive.infolist():
            name = info.filename.removesuffix("/")
            parts = name.split("/")
            if (name in seen or not all(parts) or any(part in (".", "..") for part in parts)
                    or "\\" in name or len(parts) > 2):
                raise ValueError(f"invalid or duplicate ZIP member: {name}")
            seen.add(name)
            mode = stat.S_IFMT(info.external_attr >> 16)
            if info.is_dir():
                if len(parts) != 1 or mode not in (0, stat.S_IFDIR):
                    raise ValueError(f"unexpected ZIP directory: {name}")
                folders.add(name)
            else:
                if mode not in (0, stat.S_IFREG):
                    raise ValueError(f"non-regular ZIP member: {name}")
                folders.add(parts[0] if len(parts) == 2 else "")
        if not folders or ("" in folders and len(folders) != 1):
            raise ValueError("ZIP must contain one flat package or complete target directories")
        actual = set()
        for folder in sorted(folders):
            directory = root / folder if folder else root
            target = verify(directory, expected_target=folder or None,
                            expected_source_commit=expected_source_commit, require_clean_source=require_clean_source)
            actual.add(target)
        if expected_targets and set(expected_targets) != actual:
            raise ValueError(f"ZIP targets differ: expected {sorted(expected_targets)}, found {sorted(actual)}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("directory", type=Path, nargs="+")
    parser.add_argument("--target", action="append", help="require these target IDs for a single directory or ZIP")
    parser.add_argument("--source-commit", help="require the full commit ID from the producing build")
    parser.add_argument("--require-clean-source", action="store_true",
                        help="require every manifest to record a clean source checkout")
    args = parser.parse_args()
    if args.target and len(args.directory) != 1:
        parser.error("--target requires exactly one artifact directory")
    if args.source_commit and not REVISION.fullmatch(args.source_commit):
        parser.error("--source-commit must be a full Git commit ID")
    try:
        for directory in args.directory:
            if directory.is_file():
                verify_zip(directory, expected_targets=args.target, expected_source_commit=args.source_commit,
                           require_clean_source=args.require_clean_source)
            elif args.target and len(args.target) != 1:
                raise ValueError("a directory can only contain one target")
            else:
                verify(directory, expected_target=args.target[0] if args.target else None,
                       expected_source_commit=args.source_commit, require_clean_source=args.require_clean_source)
        return 0
    except (OSError, ValueError, KeyError, TypeError, zipfile.BadZipFile) as error:
        print(f"cowgol artifacts: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
