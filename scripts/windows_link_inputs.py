"""Record the archive members selected by Microsoft LINK for a Cgen stage."""
import hashlib
import os
from pathlib import Path, PureWindowsPath
import re
import shutil
import subprocess
import tempfile


def loaded_members(trace):
    """Pair each /VERBOSE:LIB Loaded record with its full archive search path."""
    current = None
    selected = {}
    for line in trace.splitlines():
        line = line.strip()
        if line.startswith("Searching "):
            current = None
            if line.endswith(":"):
                current = PureWindowsPath(line[len("Searching "):-1].strip('"'))
        elif line.startswith("Loaded "):
            member = re.fullmatch(r"Loaded (.+\.lib)\((.+)\)", line, re.IGNORECASE)
            if not member or current is None or not current.is_absolute():
                raise ValueError(f"cannot identify the archive for {line!r}")
            library = PureWindowsPath(member[1])
            if (library.name.lower() != current.name.lower() or
                    (library != PureWindowsPath(library.name) and library != current)):
                raise ValueError(f"{line!r} does not match the searched archive {current}")
            selected.setdefault(current, set()).add(member[2])
    if not selected:
        raise ValueError("link.exe reported no loaded archive members")
    return {str(path): sorted(members) for path, members in sorted(selected.items())}


def _invoked_linker(trace):
    # Clang's -v prints the invoked command with the executable quoted, even
    # when its other arguments do not require quotes.
    names = []
    for line in trace.splitlines():
        invocation = re.match(r'\s*"([^"]+)"\s+', line)
        if invocation and PureWindowsPath(invocation[1]).name.lower() == "link.exe":
            names.append(invocation[1])
    if len(names) != 1:
        raise ValueError("expected a single link.exe invocation from clang -v")
    executable = shutil.which(names[0])
    if not executable:
        raise ValueError(f"cannot locate the invoked linker: {names[0]}")
    return Path(executable).resolve(strict=True)


def _tool_output(command, cwd):
    env = {**os.environ, "VSLANG": "1033"}
    result = subprocess.run(command, cwd=cwd, env=env, stdout=subprocess.PIPE,
                            stderr=subprocess.STDOUT, timeout=240)
    try:
        trace = result.stdout.decode("utf-8-sig")
    except UnicodeDecodeError:
        # MSVC command-line diagnostics use the system code page.
        trace = result.stdout.decode("mbcs")
    # Some versions return a usage status after printing successful help.
    help_shown = (result.returncode == 1 and command[1:] == ["/?"] and
                  "Microsoft (R) Incremental Linker Version " in trace and "/VERBOSE" in trace.upper())
    if result.returncode and not help_shown:
        raise ValueError(f"{command[0]} exited {result.returncode}\n{trace[-3000:]}")
    return trace


def _digest(path):
    digest = hashlib.sha256()
    with path.open("rb") as file:
        for block in iter(lambda: file.read(1024 * 1024), b""):
            digest.update(block)
    return digest.hexdigest()


def audit_stage_link(compiler, flags, source, expected_exe, cwd):
    """Repeat a stage link with diagnostics and bind its inventory to identical bytes.

    flags must include the original C, include and reproducibility arguments.
    cwd is the original working directory so relative include paths still work.
    """
    expected_exe = Path(expected_exe).resolve(strict=True)
    with tempfile.TemporaryDirectory(prefix="cowgol-link-audit-") as temporary:
        audited = Path(temporary) / expected_exe.name
        trace = _tool_output([compiler, *flags, "-fuse-ld=link", "-v", source, "-o", audited,
                              "-Xlinker", "/VERBOSE:LIB"], cwd)
        if audited.read_bytes() != expected_exe.read_bytes():
            raise ValueError(f"audited link differs from {expected_exe.name}")
        digest = _digest(audited)
    try:
        linker = _invoked_linker(trace)
        selected = loaded_members(trace)
    except ValueError as error:
        lines = [line.strip() for line in trace.splitlines() if line.strip()]
        relevant = [line for line in lines if any(word in line.lower() for word in
                    ("link.exe", "searching", "loaded ", "warning", "error"))]
        sample = list(dict.fromkeys(relevant[:6] + relevant[-4:] + lines[-3:]))
        raise ValueError(f"{error}\nLink trace excerpt:\n" + "\n".join(line[:400] for line in sample)) from error
    help_text = _tool_output([linker, "/?"], cwd)
    version = re.search(r"^Microsoft \(R\) Incremental Linker Version [\d.]+", help_text,
                        re.MULTILINE | re.IGNORECASE)
    if not version:
        raise ValueError(f"could not identify Microsoft LINK at {linker}")
    libraries = [{"path": path, "sha256": _digest(Path(path)), "loadedMembers": members}
                 for path, members in selected.items()]
    return {"executableSha256": digest, "linker": {"path": str(linker), "version": version[0],
                                                  "sha256": _digest(linker)},
            "coverage": "Unique member names reported as Loaded by Microsoft LINK /VERBOSE:LIB",
            "libraries": libraries}
