"""Bounded format checks for the qualified ACK EM destinations.

The EM44 and EM22 layouts follow ACK ``util/ass/assrl.c:copyout`` and
``util/int/read.c:rd_header,rd_gda,rd_proctab``. The Linux format follows
``util/amisc/aelflod.c`` and ``plat/linux386/descr`` in CrispStrobe/ack.
See https://github.com/CrispStrobe/ack/tree/13eee468bcae3f8374efb3413ed8f4cd4b340a1b.

These are structural publication checks, not instruction verification or an
execution claim. In particular ACK's Linux image can have one RWX load and
optional symbols/sections after it; the LLVM producer's stricter layout is
not its contract. Neither format is rewritten or stripped here.
SPDX-License-Identifier: BSD-2-Clause
"""

import os
from pathlib import Path
import runpy
import stat
import struct


MAX_IMAGE_BYTES = 64 * 1024 * 1024


class ImageError(ValueError):
    """The staged file is not a complete supported ACK image."""


def _require(condition, message):
    if not condition:
        raise ImageError(message)


def _em44(image):
    return _em(image, 4)


def _em(image, unit):
    # Eight 16-bit fields followed by eight pointer-sized fields. EM44 words
    # and pointers are 4 bytes, EM22 words and pointers 2 bytes.
    name = "EM%d%d" % (unit, unit)
    field = "<8I" if unit == 4 else "<8H"
    header = 16 + 8 * unit
    _require(len(image) >= header, "truncated %s header" % name)
    magic, flags, unresolved, version, word, pointer, _, _ = struct.unpack_from("<8H", image)
    _require(magic == 0x0EAD and version == 3, "unsupported EM load-image magic or version")
    _require((word, pointer) == (unit, unit), "ACK load image is not the %s profile" % name)
    _require(unresolved == 0, "EM load image contains unresolved references")
    text, descriptors, procedures, entry, lines, data_size, _, _ = struct.unpack_from(field, image, 16)
    _require(text > 0 and text % unit == 0, "invalid %s text extent" % name)
    _require(data_size <= (0x7FFFFFFC if unit == 4 else 0xFFFE),
             "EM data exceeds the full interpreter address model")
    _require(procedures > 0 and entry < procedures, "invalid EM entry procedure")
    position = header + text
    _require(position <= len(image), "truncated EM text")
    table_bytes = procedures * 2 * unit
    _require(table_bytes <= len(image) - position, "truncated EM procedure table")
    _require(descriptors <= (len(image) - position - table_bytes) // 2,
             "truncated EM data descriptors")

    def take(count):
        nonlocal position
        end = position + count
        _require(end <= len(image), "truncated EM initializer")
        result = image[position:end]
        position = end
        return result

    initialized, previous = 0, None
    for _ in range(descriptors):
        kind = take(1)[0]
        if kind == 0:
            _require(previous is not None, "EM repetition has no preceding initializer")
            repeat = int.from_bytes(take(unit), "little")
            size = previous * repeat
            previous = None  # The interpreter rejects repeating a repetition.
        else:
            count = take(1)[0]
            if kind == 1:  # Zero/uninitialized words have no file payload.
                size = count * unit
            elif kind in (2, 3, 4, 5):
                size = count * (1 if kind == 2 else unit)
                take(size)
            elif kind in (6, 7):
                _require(count in (1, 2, 4), "unsupported EM integer initializer width")
                size = count
                take(size)
            elif kind == 8:
                _require(count in (4, 8), "unsupported EM float initializer width")
                end = image.find(b"\0", position, position + 128)
                _require(end >= 0, "unterminated or oversized EM float initializer")
                take(end + 1 - position)
                size = count
            else:
                raise ImageError("unknown EM data initializer type")
            previous = size
        initialized += size
        _require(initialized <= data_size, "EM initializers exceed the declared data extent")
    _require(initialized == data_size, "EM initializers do not fill the declared data extent")
    _require(position + table_bytes == len(image), "truncated EM procedure table or unexpected trailing bytes")
    for index in range(procedures):
        locals_size, address = struct.unpack_from("<2I" if unit == 4 else "<2H", image,
                                                  position + index * 2 * unit)
        _require(locals_size <= 0x7FFFFFFF, "EM procedure locals exceed the interpreter size model")
        # An unused empty procedure can start at the text endpoint. The entry
        # procedure must have a file-backed instruction to execute.
        _require(address <= text and (index != entry or address < text),
                 "EM procedure entry is outside text")
    return {"format": "ack-" + name.lower(), "fileBytes": len(image), "textBytes": text,
            "dataBytes": data_size, "dataDescriptors": descriptors,
            "procedures": procedures, "entryProcedure": entry}


def _linux386(image):
    _require(len(image) >= 52 and image[:7] == b"\x7fELF\x01\x01\x01",
             "ACK linux386 output must be ELF32 little-endian version 1")
    _require(image[7] in (0, 3) and image[8] == 0, "unsupported Linux ELF ABI")
    (kind, machine, version, entry, phoff, shoff, flags, header_size,
     phsize, phcount, shsize, shcount, shnames) = struct.unpack_from("<HHIIIIIHHHHHH", image, 16)
    _require((kind, machine, version, flags, header_size) == (2, 3, 1, 0, 52),
             "ACK linux386 output must be an i386 ET_EXEC executable")
    _require(phsize == 32 and 0 < phcount < 0xFFFF and phoff >= 52
             and phoff + phcount * phsize <= len(image), "invalid ELF program-header table")
    loads = []
    for index in range(phcount):
        ptype, offset, address, physical, filesz, memsz, permissions, alignment = struct.unpack_from(
            "<8I", image, phoff + index * phsize)
        _require(ptype not in (2, 3, 7), "ACK linux386 image requires an unsupported dynamic loader or TLS")
        if ptype != 1:
            continue
        _require(memsz > 0 and filesz <= memsz and offset + filesz <= len(image),
                 "invalid ELF load segment file/memory extent")
        _require(address >= 0x1000 and address + memsz <= 0x100000000,
                 "ELF load segment exceeds the i386 address model")
        _require(permissions & 4 and not permissions & ~7, "invalid ELF load permissions")
        _require(alignment in (0, 1) or
                 (alignment & (alignment - 1) == 0 and address % alignment == offset % alignment),
                 "invalid ELF load alignment")
        _require(address % 4096 == offset % 4096, "ELF load segment has mismatched Linux page offsets")
        loads.append((address, memsz, offset, filesz, permissions))
    _require(loads, "ELF image has no loadable segment")
    ordered = sorted(loads)
    _require(all(first[0] + first[1] <= second[0] for first, second in zip(ordered, ordered[1:])),
             "ELF load segment memory ranges overlap")
    _require(any(permissions & 1 and address <= entry < address + filesz
                 for address, memsz, offset, filesz, permissions in loads),
             "ELF entry is outside file-backed executable memory")

    if shcount == 0:
        _require(shoff == 0 and shnames == 0 and shsize in (0, 40), "invalid absent ELF section table")
    else:
        _require(shsize == 40 and shcount < 0xFF00 and shoff >= 52
                 and shoff + shcount * shsize <= len(image) and shnames < shcount,
                 "invalid ELF section-header table")
        sections = [struct.unpack_from("<10I", image, shoff + index * shsize) for index in range(shcount)]
        _require(not any(sections[0]), "unsupported nonempty ELF null section")
        for name, stype, sflags, address, offset, size, link, info, alignment, entsize in sections[1:]:
            _require(stype == 8 or offset + size <= len(image), "ELF section data is outside the file")
            _require(alignment in (0, 1) or alignment & (alignment - 1) == 0,
                     "invalid ELF section alignment")
            if sflags & 2 and size:
                containers = [segment for segment in loads
                              if segment[0] <= address and address + size <= segment[0] + segment[1]]
                _require(len(containers) == 1, "allocated ELF section is outside one load segment")
                base, memory, file_offset, file_bytes, permissions = containers[0]
                if stype != 8:
                    _require(address + size <= base + file_bytes and address - base == offset - file_offset,
                             "allocated ELF section disagrees with its file-backed load range")
        if shnames:
            names_section = sections[shnames]
            _require(names_section[1] == 3, "ELF section-name table has the wrong type")
            names = image[names_section[4]:names_section[4] + names_section[5]]
            for section in sections:
                name = section[0]
                _require(name < len(names) and names.find(b"\0", name) >= 0,
                         "invalid ELF section name")
    return {"format": "ack-linux386", "fileBytes": len(image),
            "entryAddress": entry, "loadSegments": len(loads), "sections": shcount}


def _cpm(image):
    # ACK's cpm platform writes a raw 8080 program loaded at 0x0100; with the
    # BDOS above it, it must fit below 0xFE00 and carry no other image header.
    _require(0 < len(image) <= 0xFE00 - 0x0100, "CP/M program is empty or exceeds the 8080 TPA")
    _require(image[:2] != b"\xad\x0e" and image[:4] != b"\x7fELF",
             "CP/M program must be a raw .com image")
    return {"format": "ack-cpm", "fileBytes": len(image)}


def _pc86(image):
    # ACK's pc86 platform writes a boot floppy image: a boot sector with the
    # PC signature, then the program in the SAME segment at offset 0x0200.
    # In plat/pc86/boot.s, BX advances by 512 before `cmp bx, enddata; ja`.
    # enddata must be below 0xfe00: at/above it the next increment wraps
    # instead of terminating the loader. The boot sector is part of this
    # bound, not an additional 512 bytes outside the segment.
    _require(512 < len(image) < 0xFE00, "pc86 image has no program or exceeds the boot loader's segment bound")
    _require(image[510:512] == b"\x55\xaa", "pc86 image lacks the boot-sector signature")
    return {"format": "ack-pc86", "fileBytes": len(image)}


def _dos_com(image):
    # ACK's msdos86 platform writes a raw .COM program, loaded at 0x0100 in
    # one 64 KiB segment; an MZ or ELF header is a different format.
    _require(0 < len(image) <= 0xFF00, "DOS .COM program is empty or exceeds one segment")
    _require(image[:2] not in (b"MZ", b"ZM") and image[:4] != b"\x7fELF",
             "DOS output must be a raw .COM program")
    return {"format": "ack-msdos86-com", "fileBytes": len(image)}


def _stc89(image):
    read_ihex = runpy.run_path(str(Path(__file__).with_name("stc89_ihex.py")))["read_ihex"]
    try:
        layout = read_ihex(image.decode("ascii"), require_loaded_entry=True)
    except ValueError as error:
        raise ImageError(str(error)) from error
    return {"format": "ack-stc89-ihex", "fileBytes": len(image), **layout}


def validate_image(path, target):
    """Read and validate a regular staged file, returning format metadata.

    No execution, publication, permission change or truncation occurs here.
    File size is bounded before reading; symlink/hardlink aliases and special
    files cannot be published as compiler-produced images.
    """
    if target not in ("em44", "linux386", "em22", "cpm", "pc86", "msdos86", "stc89"):
        raise ImageError("unsupported ACK image target: %r" % target)
    # Even a one-byte record per flash address fits within this text bound.
    size_limit = 16 * 8192 + 32 if target == "stc89" else MAX_IMAGE_BYTES
    path = Path(path)
    try:
        before = path.lstat()
        _require(stat.S_ISREG(before.st_mode) and before.st_nlink == 1,
                 "ACK output must be a regular file without link aliases")
        _require(before.st_size <= size_limit, "ACK output exceeds the image size limit")
        flags = os.O_RDONLY | getattr(os, "O_NOFOLLOW", 0) | getattr(os, "O_NONBLOCK", 0)
        with os.fdopen(os.open(path, flags), "rb") as stream:
            opened = os.fstat(stream.fileno())
            _require(stat.S_ISREG(opened.st_mode) and opened.st_nlink == 1
                     and (before.st_dev, before.st_ino) == (opened.st_dev, opened.st_ino),
                     "ACK output changed before validation")
            image = stream.read(size_limit + 1)
            after = os.fstat(stream.fileno())
        _require(len(image) == before.st_size == after.st_size
                 and len(image) <= size_limit, "ACK output changed size during validation")
    except OSError as error:
        raise ImageError("cannot read ACK output: %s" % error) from error
    return {"em44": _em44, "linux386": _linux386,
            "em22": lambda data: _em(data, 2), "cpm": _cpm, "pc86": _pc86,
            "msdos86": _dos_com, "stc89": _stc89}[target](image)
