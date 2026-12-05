"""Index physical member payloads in a regular Microsoft COFF or GNU ar library."""

import hashlib
import re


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


def coff_archive_members(data):
    """Return names, header offsets, payload sizes and SHA-256s in physical order.

    A member name may occur more than once, particularly in import libraries.
    The offsets refer to the supplied archive bytes, including its signature.
    Linker directories and the long-name table are metadata, not object inputs.
    Object contents are hashed as-is; they need not contain a COFF symbol table.
    """
    if not data.startswith(b"!<arch>\n"):
        raise ValueError("expected regular COFF/GNU archive signature")
    offset = 8
    members = []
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
            digest = hashlib.sha256(memoryview(data)[start:end]).hexdigest()
            members.append({"name": name, "headerOffset": offset, "size": size, "sha256": digest})
        offset = next_offset
    return members
