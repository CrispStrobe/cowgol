"""Record the archive members selected by Microsoft LINK for a Cgen stage."""
import hashlib
import os
from pathlib import Path, PureWindowsPath
import re
import shutil
import subprocess
import tempfile

from windows_coff_archive import coff_archive_members, coff_archive_symbols
from windows_link_map import mapped_member_symbols


class NoLoadedMembers(ValueError):
    """LINK listed search paths without reporting any Loaded records."""


def loaded_member_symbols(trace):
    """Pair explicit loads with their archive and any immediately preceding Found symbol."""
    current = None
    pending_symbol = None
    selected = {}
    for line in trace.splitlines():
        line = line.strip()
        if line.startswith("Searching "):
            current = None
            if line.endswith(":"):
                current = PureWindowsPath(line[len("Searching "):-1].strip('"'))
        elif line == "Finished searching libraries":
            current = None
        elif current is not None and line.startswith("Found "):
            pending_symbol = line[len("Found "):]
            continue
        elif pending_symbol is not None and line.startswith("Referenced in "):
            # LINK can list zero, one or several callers before the load.
            continue
        elif line.startswith("Loaded "):
            member = re.fullmatch(r"Loaded (.+\.lib)\((.+)\)", line, re.IGNORECASE)
            if not member or current is None or not current.is_absolute():
                raise ValueError(f"cannot identify the archive for {line!r}")
            library = PureWindowsPath(member[1])
            if (library.name.lower() != current.name.lower() or
                    (library != PureWindowsPath(library.name) and library != current)):
                raise ValueError(f"{line!r} does not match the searched archive {current}")
            symbols = selected.setdefault(current, {}).setdefault(member[2], set())
            if pending_symbol is not None:
                symbols.add(pending_symbol)
        # A load consumes the Found record. A different search, diagnostic or
        # blank line ends it, even if the next load uses the same archive.
        pending_symbol = None
    if not selected:
        raise NoLoadedMembers("link.exe reported no loaded archive members")
    return {str(path): {name: sorted(symbols) for name, symbols in sorted(members.items())}
            for path, members in sorted(selected.items())}


def loaded_members(trace):
    """Pair each Loaded record with its full archive search path."""
    return {path: list(members) for path, members in loaded_member_symbols(trace).items()}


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


def _decode_output(data):
    try:
        return data.decode("utf-8-sig")
    except UnicodeDecodeError:
        # Native LINK can write diagnostics and maps in the Windows ANSI code page.
        return data.decode("mbcs")


def _tool_output(command, cwd):
    env = {**os.environ, "VSLANG": "1033"}
    result = subprocess.run(command, cwd=cwd, env=env, stdout=subprocess.PIPE,
                            stderr=subprocess.STDOUT, timeout=240)
    trace = _decode_output(result.stdout)
    # Some versions return a usage status after printing successful help.
    help_shown = (result.returncode in (1, 1100) and command[1:] == ["/?"] and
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


def archive_member_evidence(path, member_key, observations, public_symbols=None):
    """Bind LINK display names to candidate offsets and bytes in the same hashed archive."""
    data = Path(path).read_bytes()
    by_path, by_leaf = {}, {}
    for entry in coff_archive_members(data):
        name = PureWindowsPath(entry["name"])
        by_path.setdefault(name, []).append(entry)
        by_leaf.setdefault(name.name.casefold(), []).append(entry)

    candidates = {}
    for observation in dict.fromkeys([*observations, *(public_symbols or {})]):
        name = PureWindowsPath(observation)
        # A bare display name can represent entries stored with different directory
        # prefixes. A qualified observation must match the full stored path.
        if name == PureWindowsPath(name.name):
            entries = by_leaf.get(name.name.casefold(), [])
        else:
            entries = by_path.get(name, [])
        candidates[observation] = entries
    result = {"path": str(path), "sha256": hashlib.sha256(data).hexdigest(),
              member_key: observations, "memberCandidates": candidates}
    if public_symbols:
        if member_key == "loadedMembers":
            result["mappedMembers"] = list(public_symbols)
        ambiguous = [name for name, symbols in public_symbols.items() if symbols and len(candidates[name]) > 1]
        if ambiguous:
            symbol_index = coff_archive_symbols(data)
            indexed = {}
            for name in ambiguous:
                offsets = {entry["headerOffset"] for entry in candidates[name]}
                indexed[name] = {symbol: sorted(offsets.intersection(symbol_index.get(symbol, ())))
                                 for symbol in public_symbols[name]}
            result["mappedPublicSymbolOffsets"] = indexed
    return result


MIXED_COVERAGE = ("Member names reported as Loaded by Microsoft LINK /VERBOSE and archive members "
                  "contributing public or static symbols in /MAP; members visible in neither source "
                  "are outside this inventory")


def link_archive_inventory(trace, map_bytes):
    """Replay both evidence sources from one link against the installed archives."""
    try:
        loaded = loaded_members(trace)
    except NoLoadedMembers:
        loaded = {}
    mapped = mapped_member_symbols(trace, _decode_output(map_bytes), allow_empty=bool(loaded))
    if loaded and mapped:
        coverage = MIXED_COVERAGE
    elif loaded:
        coverage = "Unique member names reported as Loaded by Microsoft LINK /VERBOSE"
    else:
        coverage = ("Archive members contributing public or static symbols in Microsoft LINK /MAP; "
                    "members without mapped symbols and linker-generated CIL or manifest origins are outside this inventory")

    # The same installed archive can be spelled with different case in repeated
    # searches. Preserve each source's member spellings and read the archive once.
    remaining = {PureWindowsPath(path): members for path, members in mapped.items()}
    libraries = []
    for path, members in loaded.items():
        symbols = remaining.pop(PureWindowsPath(path), None)
        libraries.append(archive_member_evidence(path, "loadedMembers", members, symbols))
    for path, symbols in remaining.items():
        libraries.append(archive_member_evidence(str(path), "mappedMembers", list(symbols), symbols))
    return coverage, sorted(libraries, key=lambda row: PureWindowsPath(row["path"]))


def audit_stage_link(compiler, flags, source, expected_exe, cwd):
    """Repeat a stage link with diagnostics and bind its inventory to identical bytes.

    flags must include the original C, include and reproducibility arguments.
    cwd is the original working directory so relative include paths still work.
    """
    expected_exe = Path(expected_exe).resolve(strict=True)
    with tempfile.TemporaryDirectory(prefix="cowgol-link-audit-") as temporary:
        audited = Path(temporary) / expected_exe.name
        map_path = audited.with_suffix(".map")
        trace = _tool_output([compiler, *flags, "-fuse-ld=link", "-v", source, "-o", audited,
                              "-Xlinker", "/VERBOSE", "-Xlinker", f"/MAP:{map_path}"], cwd)
        map_bytes = map_path.read_bytes()
        trace_bytes = trace.encode("utf-8")
        if trace_root := os.environ.get("COWGOL_LINK_DIAGNOSTICS"):
            root = Path(trace_root)
            root.mkdir(parents=True, exist_ok=True)
            saved = Path(tempfile.mkdtemp(dir=root, prefix=expected_exe.stem + "-"))
            (saved / "link.log").write_bytes(trace_bytes)
            (saved / "link.map").write_bytes(map_bytes)
        if audited.read_bytes() != expected_exe.read_bytes():
            raise ValueError(f"audited link differs from {expected_exe.name}")
        digest = _digest(audited)
    try:
        linker = _invoked_linker(trace)
        coverage, libraries = link_archive_inventory(trace, map_bytes)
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
    return {"executableSha256": digest, "linker": {"path": str(linker), "version": version[0],
                                                  "sha256": _digest(linker)},
            "coverage": coverage,
            "traceSha256": hashlib.sha256(trace_bytes).hexdigest(),
            "mapSha256": hashlib.sha256(map_bytes).hexdigest(),
            "libraries": libraries}
