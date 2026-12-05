"""Inspect native Windows x64 executables before using them as Cgen stages."""
import hashlib
import struct


def pe_x64(path):
    data = path.read_bytes()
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
    return hashlib.sha256(data).hexdigest()
