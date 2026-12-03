"""Content identities for explicitly selected build-tool commands.

This describes executables and literal file arguments without running them.
It does not inventory arbitrary files or libraries loaded inside a wrapper.
SPDX-License-Identifier: BSD-2-Clause
"""

import hashlib
from pathlib import Path
import shlex
import shutil


def command_file_inputs(role, value):
    """Fingerprint a selected executable and literal file arguments.

    Optional providers remain optional: resolution neither executes a command
    nor requires it for an unrelated goal. Appearance/disappearance changes
    the returned identity, as do executable or wrapper changes in place.
    """
    words = shlex.split(value) if isinstance(value, str) else list(value)
    if not words:
        return []
    executable = shutil.which(words[0])
    paths = ([Path(executable)] if executable else []) + [Path(word) for word in words[1:]]
    inputs = {}
    for path in paths:
        if path.is_file():
            path = path.resolve()
            inputs[str(path)] = {"role": role, "path": str(path),
                                 "sha256": hashlib.sha256(path.read_bytes()).hexdigest()}
    return list(inputs.values())
