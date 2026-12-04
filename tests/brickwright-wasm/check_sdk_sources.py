#!/usr/bin/env python3
"""Check the pinned input-to-source map against the installed SDK's own library recipes."""
import hashlib
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[2]


def main(sdk):
    sys.path.insert(0, str(sdk))
    from tools import system_libs

    variants = {lib.get_filename(): lib for lib in system_libs.Library.get_all_variations().values()}
    policy = json.loads((ROOT / "rt/cgen-wasm/sdk-link-sources.json").read_text())
    for key, entry in policy["inputs"].items():
        archive, _, member = key.partition("/")
        candidates = [Path(src).resolve() for src in variants[archive].get_files()
                      if Path(src).stem + ".o" == (member or archive)]
        expected = sdk / entry["source"]
        if candidates != [expected] or hashlib.sha256(expected.read_bytes()).hexdigest() != entry["sha256"]:
            raise ValueError(f"installed SDK recipe or source bytes differ: {key}")
    print(f"Verified {len(policy['inputs'])} SDK input mappings against installed recipes and source bytes")


if __name__ == "__main__":
    main(Path(sys.argv[1]).resolve())
