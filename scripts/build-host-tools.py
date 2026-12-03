#!/usr/bin/env python3
"""Small owned filesystem/process operations for the native build graph.

These are deliberately bounded build operations, not general replacements for
the corresponding system utilities. SPDX-License-Identifier: BSD-2-Clause
"""
import os
from pathlib import Path
import shutil
import subprocess
import sys


def main(argv=None):
    words = list(sys.argv[1:] if argv is None else argv)
    if not words:
        raise ValueError("a build operation is required")
    operation, *paths = words
    if operation == "quiet":
        if not paths:
            raise ValueError("quiet requires a command")
        result = subprocess.run(paths, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
        if result.returncode:
            sys.stderr.buffer.write(result.stdout)
        return result.returncode if result.returncode >= 0 else 128 - result.returncode
    if operation == "no-cxx":
        raise ValueError("C++ reference builds require an explicit CXX/HOSTCXX provider")
    if operation == "no-pkgconfig":
        return 0
    if not paths:
        raise ValueError(f"{operation} requires a path")
    if operation == "mkdir":
        for path in paths:
            Path(path).mkdir(parents=True, exist_ok=True)
    elif operation == "remove-tree":
        for path in paths:
            candidate = Path(path)
            if candidate.is_symlink() or candidate.is_file():
                candidate.unlink()
            elif candidate.exists():
                shutil.rmtree(candidate)
    elif operation == "touch":
        for path in paths:
            Path(path).touch()
    elif operation == "copy":
        # Match cp -H: follow command-line links and retain mode, but give a
        # successful output a fresh mtime. Preserving the input mtime makes
        # generated headers older than their graph/tool dependencies forever.
        if paths[0] == "-H":
            paths = paths[1:]
        if len(paths) != 2:
            raise ValueError("copy requires one source and one destination")
        shutil.copy(*paths)
    else:
        raise ValueError(f"unknown build operation: {operation}")
    return 0


if __name__ == "__main__":
    try:
        sys.exit(main())
    except (OSError, ValueError) as error:
        print(f"cowgol build helper: {error}", file=sys.stderr)
        sys.exit(1)
