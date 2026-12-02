"""Read source identities using Dulwich under its Apache-2.0 licence option.

This module performs only local reads. It never runs the GPL Git executable,
executes hooks, opens network connections or silently omits dirty-state checks.
SPDX-License-Identifier: BSD-2-Clause
"""

from pathlib import Path


def open_repository(root):
    try:
        import dulwich
        from dulwich.repo import Repo
    except ImportError as error:
        raise ValueError("source packaging requires the pinned Apache-2.0 Dulwich provider; "
                         "install requirements-build.txt") from error
    if dulwich.__version__ != (1, 2, 22):
        raise ValueError("source packaging requires Dulwich 1.2.22; install requirements-build.txt")
    try:
        repository = Repo(str(Path(root).resolve()))
    except Exception as error:
        raise ValueError(f"cannot read source repository: {root}: {error}") from error
    if repository.bare:
        repository.close()
        raise ValueError("source packaging requires a working checkout")
    return repository


def tracked_files(root):
    with open_repository(root) as repository:
        return sorted(path.decode("utf-8") for path in repository.open_index())


def revision(root):
    with open_repository(root) as repository:
        return repository.head().decode("ascii")


def snapshot(root):
    with open_repository(root) as repository:
        from dulwich import porcelain
        # Disable optional index refresh writes: this API is a source reader.
        state = porcelain.status(repository, untracked_files="all", optional_locks=False)
        return {"commit": repository.head().decode("ascii"),
                "dirty": bool(any(state.staged.values()) or state.unstaged or state.untracked),
                "trackedFiles": sorted(path.decode("utf-8") for path in repository.open_index())}
