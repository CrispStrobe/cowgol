"""Record the two BBC assembler selections before Make reuses its graph.
SPDX-License-Identifier: BSD-2-Clause
"""
import json
import os
from pathlib import Path
import shutil
import sys

from provider_identity import command_file_inputs, write_changed


def main():
    tools = []
    for role in ("ca65", "ld65"):
        selected = os.environ.get(role.upper(), role)
        found = shutil.which(selected)
        if not found:
            raise SystemExit(f"BBC Tube requires {role} executable {selected!r}")
        invoked = os.path.abspath(found)
        identity, = command_file_inputs(role, [invoked])
        tools.append(dict(identity, executable=invoked))
    write_changed(Path(sys.argv[1]), (json.dumps(tools, indent=2) + "\n").encode())


if __name__ == "__main__":
    main()
