#!/usr/bin/env python3
"""Reconstruct Found-symbol evidence for an archived, verified Windows SDK on any host."""
import argparse
import hashlib
import json
from pathlib import Path
import sys
import tempfile

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from qualify_windows_sdk import DRIVER, extract_sdk, replay_link_diagnostics
from windows_link_inputs import link_archive_inventory
from windows_runtime_review import review, unique_object


def review_archive(archive, diagnostics, archives):
    with tempfile.TemporaryDirectory() as temporary:
        root = Path(temporary) / "sdk"
        extract_sdk(archive, root)
        DRIVER["verify_package"](root, check_host=False)
        raw = (root / DRIVER["WINDOWS_LINK_INPUTS"]).read_bytes()
    inventory = json.loads(raw, object_pairs_hook=unique_object)
    for stage, record in inventory["stages"].items():
        trace, map_bytes = replay_link_diagnostics(stage, record, diagnostics, archive_dir=archives)
        if "loadSymbolEvidenceVersion" in record:
            continue
        coverage, libraries = link_archive_inventory(
            trace.decode("utf-8"), map_bytes, include_load_symbols=True, archive_dir=archives)
        identities = {row["path"]: row["sha256"] for row in libraries}
        if coverage != record["coverage"] or identities != {row["path"]: row["sha256"] for row in record["libraries"]}:
            raise ValueError(f"{stage}: archive identities or coverage changed during replay")
        record.update(loadSymbolEvidenceVersion=1, libraries=libraries)
    report = review(inventory)
    report["originalInventorySha256"] = hashlib.sha256(raw).hexdigest()
    return report


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("sdk_zip", type=Path)
    parser.add_argument("diagnostics", type=Path, help="directory containing the original per-stage LINK logs and maps")
    parser.add_argument("archives", type=Path, help="directory containing the exact .lib files by original basename")
    args = parser.parse_args()
    print(json.dumps(review_archive(args.sdk_zip, args.diagnostics, args.archives), indent=2, sort_keys=True))


if __name__ == "__main__":
    main()
