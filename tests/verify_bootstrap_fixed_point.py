#!/usr/bin/env python3
"""Build all four C bootstrap stages twice and compare their exact C output.

ncgen uses checked-in bootstrap executables; nncgen uses the freshly generated
C compiler. This checks compiler fixed-point output without changing or
normalizing the checked-in bootstrap files.
"""

import argparse
import hashlib
import json
import os
from pathlib import Path
import platform
import shlex
import subprocess


ROOT = Path(__file__).resolve().parents[1]
TOOLS = ("cowfe", "cowbe", "cowlink", "cowwrap")


def stage(tool, toolchain):
    if tool == "cowwrap":
        return f"{tool}-with-{toolchain}"
    return f"{tool}-for-cgen-with-{toolchain}"


def verify(make, jobs):
    targets = ["bin/" + stage(tool, toolchain)
               for toolchain in ("ncgen", "nncgen") for tool in TOOLS]
    subprocess.run([*shlex.split(make), f"NINJAFLAGS=-j{jobs}", *targets], cwd=ROOT, check=True)
    records = []
    for tool in TOOLS:
        outputs = []
        for toolchain in ("ncgen", "nncgen"):
            name = stage(tool, toolchain)
            path = ROOT / f".obj/src/{tool}/+src/{tool}/+{name}/cowlink/{name}.c"
            outputs.append(path.read_bytes())
        if not outputs[0] or outputs[0] != outputs[1]:
            raise ValueError(f"bootstrap does not reach a byte-identical fixed point: {tool}")
        records.append({"tool": tool, "bytes": len(outputs[0]),
                        "sha256": hashlib.sha256(outputs[0]).hexdigest()})
    return {"schemaVersion": 1, "scope": "ncgen versus nncgen generated C fixed point",
            "sourceCommit": subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=ROOT, text=True).strip(),
            "host": {"system": platform.system(), "architecture": platform.machine()},
            "tools": records}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--make", default=os.environ.get("MAKE", "make"))
    parser.add_argument("--jobs", type=int, default=2)
    parser.add_argument("--output", type=Path)
    args = parser.parse_args()
    if not 1 <= args.jobs <= 256:
        parser.error("--jobs must be in 1..256")
    try:
        report = verify(args.make, args.jobs)
        encoded = json.dumps(report, indent=2) + "\n"
        if args.output:
            args.output.write_text(encoded)
        print(encoded, end="")
    except (OSError, ValueError, subprocess.CalledProcessError) as error:
        parser.exit(1, f"Cowgol bootstrap fixed point: {error}\n")


if __name__ == "__main__":
    main()
