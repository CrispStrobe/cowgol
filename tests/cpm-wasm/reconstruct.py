#!/usr/bin/env python3
"""Verify a package, independently rebuild its prepared inputs, compare bytes."""
import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import subprocess
import sys
import tarfile
import tempfile

SPEC = importlib.util.spec_from_file_location("verify_reconstruction", Path(__file__).with_name("verify-bundle.py"))
VERIFY = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(VERIFY)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("bundle", type=Path)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--emcc", default="emcc")
    parser.add_argument("--emxx", default="em++")
    parser.add_argument("--source-commit")
    parser.add_argument("--package-variant", choices=("production", "reference"), default="production")
    args = parser.parse_args()
    bundle = args.bundle.resolve()
    VERIFY.verify(bundle, args.source_commit, expected_variant=args.package_variant)
    manifest = json.loads((bundle / "manifest.json").read_text())
    expected = {item["path"] for item in manifest["files"]} - {"sources.tar.gz"}
    records = []
    with tempfile.TemporaryDirectory(prefix="cpm-prepared-rebuild-") as temporary:
        work = Path(temporary)
        # Verification checked exact regular member names and content first.
        with tarfile.open(bundle / "sources.tar.gz", "r:gz") as archive:
            for member in archive.getmembers():
                path = work / member.name
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_bytes(archive.extractfile(member).read())
        subprocess.run([sys.executable, work / "cowgol-cpm-wasm-inputs/rebuild.py",
                        "--emcc", args.emcc, "--emxx", args.emxx, "-o", work / "payload"], check=True)
        actual = {item.name for item in (work / "payload").iterdir()}
        if actual != expected:
            raise ValueError(f"reconstructed file set differs: missing={expected - actual}, extra={actual - expected}")
        for name in sorted(expected):
            data = (work / "payload" / name).read_bytes()
            if data != (bundle / name).read_bytes():
                raise ValueError(f"reconstructed bytes differ: {name}")
            records.append({"path": name, "size": len(data), "sha256": hashlib.sha256(data).hexdigest()})
    receipt = {"sourceCommit": manifest["sourceCommit"], "packageVariant": manifest["packageVariant"],
               "compilerVersion": manifest["compilerVersion"], "byteIdenticalPayloads": len(records), "files": records}
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(receipt, indent=2) + "\n")
    print(json.dumps({key: value for key, value in receipt.items() if key != "files"}))


if __name__ == "__main__":
    main()
