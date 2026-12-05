"""Index physical member payloads in a regular Microsoft COFF or GNU ar library."""

import hashlib
import re
import struct


def _name(raw):
    if not raw or any(byte < 32 or byte == 127 for byte in raw):
        raise ValueError(f"invalid archive member name: {raw!r}")
    return raw.decode("utf-8")


def _long_names(table):
    names = {}
    start = 0
    # Microsoft uses NUL after each name. GNU uses slash + LF. Some writers
    # include a final padding byte in the declared table size.
    for end in re.finditer(rb"\x00|/\n", table):
        if start == end.start() and start == len(table) - 1 and start % 2:
            return names
        names[start] = _name(table[start:end.start()])
        start = end.end()
    if start != len(table) and not (start == len(table) - 1 and start % 2 and table[start:] == b"\n"):
        raise ValueError("unterminated archive long name")
    return names


def _records(data):
    if not data.startswith(b"!<arch>\n"):
        raise ValueError("expected regular COFF/GNU archive signature")
    offset = 8
    names = None
    while offset < len(data):
        header = data[offset:offset + 60]
        if len(header) != 60 or header[58:] != b"`\n":
            raise ValueError(f"invalid archive member header at {offset}")
        size_field = header[48:58].rstrip(b" ")
        if not size_field.isdigit():
            raise ValueError(f"invalid archive member size at {offset}")
        size = int(size_field)
        start = offset + 60
        end = start + size
        next_offset = end + size % 2
        if end > len(data):
            raise ValueError(f"truncated archive member at {offset}")
        if size % 2 and data[end:next_offset] != b"\n":
            raise ValueError(f"invalid archive member padding at {offset}")

        field = header[:16].rstrip(b" ")
        name = None
        if field == b"//":
            if names is not None:
                raise ValueError("duplicate archive long-name table")
            names = _long_names(data[start:end])
        elif field not in (b"/", b"/SYM64/", b"/<ECSYMBOLS>/", b"/<HYBRIDMAP>/"):
            if field.startswith(b"/") and field[1:].isdigit():
                index = int(field[1:])
                if names is None or index not in names:
                    raise ValueError(f"invalid archive long-name offset {index} at {offset}")
                name = names[index]
            elif field and not field.startswith((b"/", b"#1/")) and field.endswith(b"/"):
                name = _name(field[:-1])
            else:
                raise ValueError(f"unsupported archive name field at {offset}: {field!r}")
        yield offset, size, field, name
        offset = next_offset


def coff_archive_members(data):
    """Return names, header offsets, payload sizes and SHA-256s in physical order.

    A member name may occur more than once, particularly in import libraries.
    The offsets refer to the supplied archive bytes, including its signature.
    Linker directories and the long-name table are metadata, not object inputs.
    Object contents are hashed as-is; they need not contain a COFF symbol table.
    """
    members = []
    view = memoryview(data)
    for offset, size, _, name in _records(data):
        if name is not None:
            start = offset + 60
            digest = hashlib.sha256(view[start:start + size]).hexdigest()
            members.append({"name": name, "headerOffset": offset, "size": size, "sha256": digest})
    return members


def coff_archive_symbols(data):
    """Map each first-directory symbol to its ordinary member header offsets.

    Microsoft and GNU 32-bit directories use a big-endian count and offsets.
    A library without this directory (including GNU /SYM64/) returns no symbol
    evidence. Microsoft uses the same "/" name for a second, different index.
    """
    ordinary = set()
    table_size = None
    for offset, size, field, name in _records(data):
        if name is not None:
            ordinary.add(offset)
        elif offset == 8 and field == b"/":
            table_size = size
    if table_size is None:
        return {}

    table = data[68:68 + table_size]
    if len(table) < 4:
        raise ValueError("truncated archive symbol count")
    count, = struct.unpack_from(">I", table)
    cursor = 4 + 4 * count
    if cursor > len(table):
        raise ValueError("truncated archive symbol offsets")
    symbols = {}
    for offset, in struct.iter_unpack(">I", memoryview(table)[4:cursor]):
        if offset not in ordinary:
            raise ValueError(f"archive symbol references non-member offset {offset}")
        terminator = table.find(b"\0", cursor)
        if terminator == -1:
            raise ValueError("unterminated archive symbol name")
        if terminator == cursor:
            raise ValueError("empty archive symbol name")
        # Import library symbols can begin with DEL (e.g. the null thunk).
        symbol = table[cursor:terminator].decode("utf-8")
        symbols.setdefault(symbol, set()).add(offset)
        cursor = terminator + 1
    remaining = table[cursor:]
    if remaining and not (cursor % 2 and remaining in (b"\0", b"\n")):
        raise ValueError("unexpected bytes after archive symbol names")
    return {name: sorted(offsets) for name, offsets in symbols.items()}
