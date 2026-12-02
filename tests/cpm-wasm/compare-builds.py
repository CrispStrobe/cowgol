#!/usr/bin/env python3
"""Compare complete packages rebuilt independently from original Cowgol source.

Each package is validated first. No generated source, runtime object, payload,
archive or provenance-manifest bytes are normalized for this comparison.
"""

import argparse
import base64
import hashlib
import importlib.util
import json
from pathlib import Path
import tarfile


SPEC = importlib.util.spec_from_file_location("verify_cpm_build", Path(__file__).with_name("verify-bundle.py"))
VERIFY = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(VERIFY)


def record(name, data):
    return {"path": name, "size": len(data), "sha256": hashlib.sha256(data).hexdigest()}


def compare(directories, expected_commit=None, allow_dirty=False):
    if len(directories) < 2:
        raise ValueError("original-source comparison requires at least two builds")
    directories = [Path(path).resolve() for path in directories]
    if len(set(directories)) != len(directories):
        raise ValueError("comparison inputs must be distinct build directories")
    for path in directories:
        VERIFY.verify(path, expected_commit, allow_dirty)
    original = directories[0]
    manifest = json.loads((original / "manifest.json").read_text())
    expected_names = VERIFY.COMPONENTS.package_contract(manifest["packageVariant"])["files"] | {"manifest.json"}
    for current in directories[1:]:
        other = json.loads((current / "manifest.json").read_text())
        for field in ("packageVariant", "sourceCommit", "sourceInputs", "compilerVersion", "generatedInputs"):
            if other[field] != manifest[field]:
                raise ValueError(f"original-source builds differ in {field}: {current}")
        for name in sorted(expected_names):
            if (original / name).read_bytes() != (current / name).read_bytes():
                raise ValueError(f"original-source builds differ in payload {name}: {current}")
    runtime = json.loads((original / "runtime.json").read_text())
    runtime_objects = [record(name, base64.b64decode(entry["content"], validate=True))
                       for name, entry in sorted(runtime["files"].items()) if name.endswith(".coo")]
    return {"schemaVersion": 1, "scope": "byte-identical independent original-source builds",
            "sourceCommit": manifest["sourceCommit"], "compilerVersion": manifest["compilerVersion"],
            "comparedBuilds": len(directories), "sourceInputs": len(manifest["sourceInputs"]),
            "generatedInputs": manifest["generatedInputs"], "runtimeObjects": runtime_objects,
            "files": [record(name, (original / name).read_bytes()) for name in sorted(expected_names)]}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("directories", nargs="+", type=Path)
    parser.add_argument("--source-commit")
    parser.add_argument("--output", type=Path)
    args = parser.parse_args()
    try:
        result = compare(args.directories, args.source_commit)
        encoded = json.dumps(result, indent=2) + "\n"
        if args.output:
            args.output.write_text(encoded)
        print(encoded, end="")
    except (OSError, ValueError, TypeError, KeyError, tarfile.TarError) as error:
        parser.exit(1, f"Cowgol original-source comparison: {error}\n")


if __name__ == "__main__":
    main()
