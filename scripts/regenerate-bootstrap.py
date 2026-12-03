#!/usr/bin/env python3
"""Build and publish bootstrap candidates through the selected build driver."""
import argparse
import importlib.util
import os
from pathlib import Path
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("cowgol_compile", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--full", action="store_true", help="explicit full/reference build")
    parser.add_argument("-j", "--jobs", type=int, default=min(4, os.cpu_count() or 1))
    args = parser.parse_args(argv)
    if not 1 <= args.jobs <= 256:
        parser.error("--jobs must be in 1..256")
    goal = "full" if args.full else "bootstrap-candidates"
    subprocess.run([*CGEN.native_build_command(), f"-j{args.jobs}", goal], cwd=ROOT, check=True)
    subprocess.run([sys.executable, str(ROOT / "scripts/update-bootstrap.py")], cwd=ROOT, check=True)
    return 0


if __name__ == "__main__":
    try:
        sys.exit(main())
    except (OSError, ValueError, subprocess.SubprocessError) as error:
        print(f"cowgol bootstrap: {error}", file=sys.stderr)
        sys.exit(1)
