#!/usr/bin/env python3
"""Publish the four completed C bootstrap candidates as one validated set.

Each replacement is atomic. As with other compiler outputs, this is not a
transaction against a crash or a concurrent mutation during final renames.
"""
import importlib.util
from pathlib import Path
import sys


ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("cowgol_compile", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)


def main():
    pairs = []
    for tool in ("cowfe", "cowbe", "cowlink", "cowwrap"):
        name = f"{tool}-with-nncgen" if tool == "cowwrap" else f"{tool}-for-cgen-with-nncgen"
        output = f"{tool}.bootstrap.c" if tool == "cowwrap" else f"{tool}-cgen.bootstrap.c"
        source = ROOT / f".obj/src/{tool}/+src/{tool}/+{name}/cowlink/{name}.c"
        destination = ROOT / "bootstrap" / output
        if not source.is_file() or source.stat().st_size == 0:
            raise ValueError(f"bootstrap candidate must be a nonempty regular file: {source}")
        if destination.is_symlink():
            raise ValueError(f"bootstrap output must not be a symlink: {destination}")
        pairs.append((source, destination))
    CGEN.publish_outputs(pairs)
    return 0


if __name__ == "__main__":
    try:
        sys.exit(main())
    except (OSError, ValueError) as error:
        print(f"cowgol bootstrap: {error}", file=sys.stderr)
        sys.exit(1)
