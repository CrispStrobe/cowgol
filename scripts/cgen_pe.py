"""Inspect native Windows x64 executables before using them as Cgen stages."""
import hashlib
import struct


WINDOWS_PE_FLAGS = ("-mno-incremental-linker-compatible", "-Wl,/Brepro")


def _optional_header(data, path):
    if len(data) < 64 or data[:2] != b"MZ":
        raise ValueError(f"missing DOS header: {path}")
    offset, = struct.unpack_from("<I", data, 60)
    optional = offset + 24
    if offset < 64 or optional + 2 > len(data) or data[offset:offset + 4] != b"PE\0\0":
        raise ValueError(f"missing PE file header: {path}")
    machine, = struct.unpack_from("<H", data, offset + 4)
    size, characteristics, magic = struct.unpack_from("<HHH", data, optional - 4)
    if (machine != 0x8664 or magic != 0x20b or size < 2 or optional + size > len(data)
            or not (characteristics & 0x0002) or characteristics & 0x2000):
        raise ValueError(f"expected an AMD64 PE32+ executable: {path}")
    return optional, size


def pe_x64(path):
    data = path.read_bytes()
    _optional_header(data, path)
    return hashlib.sha256(data).hexdigest()


def pe_imports(path):
    """Inventory direct and delay-loaded DLL names in the AMD64 image at path."""
    data = path.read_bytes()
    optional, size = _optional_header(data, path)
    if size < 112:
        raise ValueError(f"truncated PE32+ optional header: {path}")
    directory_count, = struct.unpack_from("<I", data, optional + 108)
    if directory_count > (size - 112) // 8:
        raise ValueError(f"truncated PE data directories: {path}")

    section_count, = struct.unpack_from("<H", data, optional - 18)
    section_table = optional + size
    header_size, = struct.unpack_from("<I", data, optional + 60)
    if not (1 <= section_count <= 96 and section_table + 40 * section_count <= header_size <= len(data)):
        raise ValueError(f"invalid PE section table: {path}")

    # Each span contains bytes backed by the file. Alignment padding and
    # zero-filled tails are not storage for import descriptors or DLL names.
    spans = [(0, header_size, 0)]
    for i in range(section_count):
        virtual_size, rva, raw_size, raw = struct.unpack_from("<4I", data, section_table + 40 * i + 8)
        if raw_size:
            if raw < header_size or raw + raw_size > len(data):
                raise ValueError(f"invalid PE section file range: {path}")
            spans.append((rva, rva + min(raw_size, virtual_size or raw_size), raw))
    spans.sort()
    for previous, following in zip(spans, spans[1:]):
        if previous[1] > following[0]:
            raise ValueError(f"overlapping PE address ranges: {path}")

    def file_range(rva):
        for start, end, raw in spans:
            if rva and start <= rva < end:
                return raw + rva - start, raw + end - start
        raise ValueError(f"unmapped PE import RVA {rva:#x}: {path}")

    image_base, = struct.unpack_from("<Q", data, optional + 24)

    def dll_names(index, descriptor_size, name_offset):
        if directory_count <= index:
            return []
        rva, length = struct.unpack_from("<II", data, optional + 112 + index * 8)
        if not rva and not length:
            return []
        start, limit = file_range(rva)
        if start + length > limit:
            raise ValueError(f"PE import directory exceeds its section: {path}")
        names = set()
        for offset in range(start, start + length - descriptor_size + 1, descriptor_size):
            if not any(data[offset:offset + descriptor_size]):
                return sorted(names)
            name_rva, = struct.unpack_from("<I", data, offset + name_offset)
            if index == 13:
                attributes, = struct.unpack_from("<I", data, offset)
                if attributes == 0:  # Legacy descriptors use a VA instead of an RVA.
                    name_rva -= image_base
                elif attributes != 1:
                    raise ValueError(f"invalid PE delay import attributes: {path}")
            name_start, name_limit = file_range(name_rva)
            name_end = data.find(b"\0", name_start, name_limit)
            if name_end <= name_start:
                raise ValueError(f"empty or unterminated PE import name: {path}")
            name = data[name_start:name_end].decode("ascii")
            if not name.isprintable():
                raise ValueError(f"invalid PE import name: {path}")
            names.add(name.lower())
        raise ValueError(f"unterminated PE import directory: {path}")

    return {"sha256": hashlib.sha256(data).hexdigest(),
            "imports": dll_names(1, 20, 12), "delayImports": dll_names(13, 32, 4)}
