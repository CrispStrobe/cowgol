"""Attribute Microsoft LINK map symbols to archives named in the same link's trace."""
from pathlib import PureWindowsPath
import re


_HEADER = re.compile(r"Address\s+Publics by Value\s+Rva\s*\+\s*Base\s+Lib:Object", re.I)
_ADDRESS = re.compile(r"^[0-9a-f]{4}:[0-9a-f]{8,16}\s+", re.I)
_SYMBOL = re.compile(r"(\S.*?)\s+(?:[0-9a-f]{8}|[0-9a-f]{16})\s+(?:[fi]\s+){0,2}(.+)", re.I)


def _searched_archives(trace):
    aliases = {}
    for line in trace.splitlines():
        search = re.fullmatch(r"Searching\s+(.+):", line.strip(), re.I)
        if search:
            path = PureWindowsPath(search[1].strip('"'))
            if path.is_absolute() and path.suffix.lower() in (".lib", ".a"):
                for alias in (path, path.with_suffix(""), path.name, path.stem):
                    aliases.setdefault(PureWindowsPath(alias), set()).add(path)
    return aliases


def mapped_member_symbols(trace, map_text, *, allow_empty=False):
    """List each mapped member's public symbols. Static-only members have an empty list."""
    aliases = _searched_archives(trace)
    contributors = {}
    section = None
    saw_header = False
    for line in map_text.splitlines():
        line = line.strip()
        if _HEADER.fullmatch(line):
            saw_header = True
            section = "public"
            continue
        if line.lower() == "static symbols" and saw_header:
            section = "static"
            continue
        if section is None or not line:
            continue
        address = _ADDRESS.match(line)
        if not address:
            if line.lower().startswith(("entry point at ", "line numbers for ", "exports", "fixups:")):
                section = None
                continue
            raise ValueError(f"unrecognized LINK map symbol row: {line!r}")
        row = _SYMBOL.fullmatch(line[address.end():])
        if not row:
            raise ValueError(f"unrecognized LINK map symbol row: {line!r}")
        symbol, origin = row.groups()
        origin = origin.strip()
        if origin.lower() in ("* cil library *:* cil module *", "* linker generated manifest res *"):
            continue
        # A drive-qualified standalone object also contains a colon.
        drive = re.match(r'^"?[a-z]:[\\/]', origin, re.I)
        separator = origin.find(":", drive.end() if drive else 0)
        if separator < 0:
            if (origin.lower() in ("<absolute>", "<linker-defined>", "<common>") or
                    PureWindowsPath(origin.strip('"')).suffix.lower() in (".obj", ".o", ".dll", ".exp", ".res")):
                continue
            raise ValueError(f"unrecognized LINK map object: {origin!r}")
        archive = PureWindowsPath(origin[:separator].strip().strip('"'))
        member = origin[separator + 1:].strip().strip('"')
        matches = aliases.get(archive, set())
        member_path = PureWindowsPath(member)
        if (len(matches) != 1 or member_path.name in ("", "..") or
                ":" in member[len(member_path.drive):]):
            raise ValueError(f"cannot resolve LINK map contributor: {origin!r}")
        path, = matches
        members = contributors.setdefault(path, {})
        _, public_symbols = members.setdefault(member.casefold(), (member, set()))
        if section == "public":
            public_symbols.add(symbol)
    if not saw_header:
        raise ValueError("LINK map contains no archive member contributions: missing public-symbol table")
    if not contributors and not allow_empty:
        raise ValueError("LINK map contains no archive member contributions")
    return {str(path): {name: sorted(symbols) for _, (name, symbols) in sorted(members.items())}
            for path, members in sorted(contributors.items())}


def mapped_members(trace, map_text):
    """List member names contributing mapped symbols, keyed by actual searched archive."""
    return {path: list(members) for path, members in mapped_member_symbols(trace, map_text).items()}
