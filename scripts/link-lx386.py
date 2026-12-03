#!/usr/bin/env python3
"""Assemble and publish a checked static Linux i386 executable with LLVM.

Only Clang's integrated assembler and ELF LLD are used. The existing Cowgol
assembly and Linux syscall runtime are retained; no C library is linked.
Installed LLVM executables retain their own platform-library dependencies.
SPDX-License-Identifier: BSD-2-Clause
"""

import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile


MAX_IMAGE_BYTES = 64 * 1024 * 1024
MAX_DIAGNOSTIC_BYTES = 64 * 1024
TOOL_TIMEOUT = 60
PT_LOAD, PT_DYNAMIC, PT_INTERP, PT_TLS = 1, 2, 3, 7
PT_GNU_STACK = 0x6474E551
SHT_SYMTAB, SHT_STRTAB, SHT_NOBITS = 2, 3, 8


def tool_path(value):
    # This is one executable filename, including spaces, never a shell command.
    if not value or "\0" in value:
        raise ValueError("LLVM provider must name one executable file")
    found = shutil.which(value)
    if found is None:
        raise ValueError(f"required LLVM provider is unavailable: {value}")
    # Keep argv[0]: LLVM's mode can depend on the invoked filename.
    return Path(found).absolute()


def tool_environment():
    environment = dict(os.environ)
    for name in ("CCC_OVERRIDE_OPTIONS", "CLANG_CONFIG_FILE_USER_DIR",
                 "CLANG_CONFIG_FILE_SYSTEM_DIR", "COMPILER_PATH", "GCC_EXEC_PREFIX",
                 "LIBRARY_PATH", "CPATH", "C_INCLUDE_PATH", "CPLUS_INCLUDE_PATH",
                 "OBJC_INCLUDE_PATH", "DEPENDENCIES_OUTPUT", "SUNPRO_DEPENDENCIES",
                 "CC_LOG_DIAGNOSTICS_FILE", "CC_PRINT_OPTIONS_FILE",
                 "CC_PRINT_HEADERS_FILE", "CC_PRINT_PROC_STAT_FILE"):
        environment.pop(name, None)
    return environment


def run_tool(command):
    """Keep diagnostics out of unbounded in-memory pipes."""
    with tempfile.TemporaryFile() as output:
        result = subprocess.run([str(word) for word in command], stdout=output,
                                stderr=subprocess.STDOUT, env=tool_environment(),
                                timeout=TOOL_TIMEOUT)
        length = output.tell()
        output.seek(0)
        message = output.read(MAX_DIAGNOSTIC_BYTES).decode("utf-8", "replace")
    if length > MAX_DIAGNOSTIC_BYTES:
        message += "\n[LLVM diagnostics truncated]\n"
    if result.returncode:
        raise ValueError(f"{Path(command[0]).name} exited with status {result.returncode}\n{message}")
    return message


def configuration():
    clang = tool_path(os.environ.get("COWGOL_LX386_CLANG", "clang"))
    linker = tool_path(os.environ.get("COWGOL_LX386_LLD", "ld.lld"))
    clang_version = run_tool([clang, "--no-default-config", "--version"])
    linker_version = run_tool([linker, "--version"])
    if "clang version" not in clang_version.lower() or "LLD" not in linker_version:
        raise ValueError("Linux i386 production requires Clang and LLVM ELF LLD")
    return {"clang": clang, "linker": linker,
            "compilerVersion": clang_version.splitlines()[0],
            "linkerVersion": linker_version.splitlines()[0]}


def file_identity(path):
    path = Path(path)
    resolved = path.resolve(strict=True)
    digest = hashlib.sha256()
    size = 0
    with resolved.open("rb") as stream:
        for data in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(data)
            size += len(data)
    return {"path": str(path), "resolvedPath": str(resolved),
            "size": size, "sha256": digest.hexdigest()}


def describe(config=None):
    config = config or configuration()
    return {"schemaVersion": 1, "profile": "llvm-static-linux-i386",
            "target": "i386-unknown-linux-gnu", "cpu": "i386",
            "compilerVersion": config["compilerVersion"],
            "linkerVersion": config["linkerVersion"],
            "providerInputs": [dict(role=role, **file_identity(config[key]))
                               for role, key in (("clang", "clang"), ("lld", "linker"))],
            "linkedRuntime": "Cowgol Linux i386 syscalls; no C library",
            "hostToolRuntimeClosureComplete": False}


def validate_image(image):
    """Independently check the bounded executable format before publication.

    This verifies layout and static linking, not all instruction encodings or
    arbitrary handwritten assembly semantics. Unstripped symbol/section tables
    are deliberately required to prove the selected _start and link closure.
    """
    if not 52 <= len(image) <= MAX_IMAGE_BYTES or image[:7] != b"\x7fELF\x01\x01\x01":
        raise ValueError("required output is bounded ELF32 little-endian version 1")
    if image[7] not in (0, 3) or image[8] != 0:
        raise ValueError("unsupported Linux i386 ELF ABI")
    (kind, machine, version, entry, phoff, shoff, flags, ehsize,
     phsize, phcount, shsize, shcount, shnames) = struct.unpack_from("<HHIIIIIHHHHHH", image, 16)
    if (kind, machine, version, flags, ehsize) != (2, 3, 1, 0, 52):
        raise ValueError("required output is an i386 ET_EXEC executable")
    if phsize != 32 or not 1 <= phcount < 0xFFFF or phoff < 52 or phoff + phsize * phcount > len(image):
        raise ValueError("invalid ELF program-header table")
    if shsize != 40 or not 1 < shcount < 0xFF00 or shoff < 52 or shoff + shsize * shcount > len(image):
        raise ValueError("invalid ELF section-header table")
    if not 0 < shnames < shcount:
        raise ValueError("invalid ELF section-name table")

    loads, stacks = [], []
    for index in range(phcount):
        ptype, offset, address, physical, filesz, memsz, pflags, align = struct.unpack_from(
            "<8I", image, phoff + index * phsize)
        if ptype in (PT_DYNAMIC, PT_INTERP, PT_TLS):
            raise ValueError("Linux i386 output must not require a dynamic loader, libraries or TLS")
        if ptype == PT_GNU_STACK:
            stacks.append(pflags)
            if pflags != 6 or filesz or memsz:
                raise ValueError("Linux i386 output must declare a non-executable RW stack")
        if ptype != PT_LOAD:
            continue
        if not memsz or filesz > memsz or offset + filesz > len(image):
            raise ValueError("invalid ELF load segment file/memory extent")
        if address < 0x1000 or address + memsz > 0x100000000:
            raise ValueError("ELF load segment exceeds the i386 address space")
        if pflags & ~7 or not pflags & 4 or pflags & 3 == 3:
            raise ValueError("ELF load segments must be readable and never writable-executable")
        if align not in (0, 1) and (align & (align - 1) or address % align != offset % align):
            raise ValueError("invalid ELF load segment alignment")
        # Linux maps load segments at page granularity; an otherwise valid
        # p_align=1 must not hide an inconsistent file/virtual page offset.
        if address % 4096 != offset % 4096:
            raise ValueError("ELF load segment has mismatched Linux page offsets")
        loads.append({"offset": offset, "address": address, "fileBytes": filesz,
                      "memoryBytes": memsz, "flags": pflags, "alignment": align})
    if not loads or len(stacks) != 1:
        raise ValueError("ELF requires load segments and exactly one non-executable stack declaration")
    ordered = sorted(loads, key=lambda segment: segment["address"])
    for first, second in zip(ordered, ordered[1:]):
        if first["address"] + first["memoryBytes"] > second["address"]:
            raise ValueError("ELF load segment memory ranges overlap")
        # A later load can remap a live page from a different file page even
        # when both segments have identical permissions and disjoint byte
        # ranges. The bounded LLD producer gives each load distinct pages.
        if (first["address"] + first["memoryBytes"] + 4095) // 4096 > second["address"] // 4096:
            raise ValueError("ELF load segments share a page")
    if not any(segment["flags"] & 1 and segment["address"] <= entry <
               segment["address"] + segment["fileBytes"] for segment in loads):
        raise ValueError("ELF entry is not in file-backed executable memory")

    sections = [struct.unpack_from("<10I", image, shoff + index * shsize)
                for index in range(shcount)]
    if any(sections[0]):
        raise ValueError("unsupported nonempty ELF null section")

    def section_bytes(index, required_type=None):
        if not 0 <= index < shcount:
            raise ValueError("ELF section link is out of bounds")
        name, stype, sflags, address, offset, size, link, info, alignment, entsize = sections[index]
        if required_type is not None and stype != required_type:
            raise ValueError("ELF section link has the wrong type")
        if stype == SHT_NOBITS or offset + size > len(image):
            raise ValueError("ELF section data is out of bounds")
        return image[offset:offset + size]

    names = section_bytes(shnames, SHT_STRTAB)

    def string(table, offset):
        if offset >= len(table):
            raise ValueError("ELF string offset is out of bounds")
        end = table.find(b"\0", offset)
        if end < 0:
            raise ValueError("unterminated ELF string")
        return table[offset:end]

    start_symbols = []
    symbol_tables = 0
    for index, section in enumerate(sections[1:], 1):
        name, stype, sflags, address, offset, size, link, info, alignment, entsize = section
        string(names, name)
        if alignment not in (0, 1) and alignment & (alignment - 1):
            raise ValueError("invalid ELF section alignment")
        if stype != SHT_NOBITS and offset + size > len(image):
            raise ValueError("ELF section data is out of bounds")
        if stype in (4, 9) and size or stype in (6, 11) or sflags & 0x400:
            raise ValueError("ELF retains relocation, dynamic-symbol or TLS sections")
        if sflags & 2 and size:
            containers = [segment for segment in loads if segment["address"] <= address and
                          address + size <= segment["address"] + segment["memoryBytes"]]
            if len(containers) != 1:
                raise ValueError("allocated ELF section is outside one load segment")
            container = containers[0]
            if (sflags & 1 and not container["flags"] & 2) or (sflags & 4 and not container["flags"] & 1):
                raise ValueError("ELF section permissions disagree with its load segment")
            if stype == SHT_NOBITS:
                if sflags & 4 or address < container["address"] + container["fileBytes"]:
                    raise ValueError("ELF BSS overlaps initialized or executable memory")
            elif (address + size > container["address"] + container["fileBytes"] or
                  address - container["address"] != offset - container["offset"]):
                raise ValueError("allocated ELF section is outside its file-backed load range")
        if stype == SHT_SYMTAB:
            symbol_tables += 1
            if entsize != 16 or size < 16 or size % 16 or info > size // 16:
                raise ValueError("invalid ELF symbol table")
            symbols, strings = section_bytes(index), section_bytes(link, SHT_STRTAB)
            if any(symbols[:16]):
                raise ValueError("invalid ELF null symbol")
            for position in range(16, size, 16):
                n, value, symbol_size, symbol_info, other, section_index = struct.unpack_from(
                    "<IIIBBH", symbols, position)
                symbol_name = string(strings, n)
                if section_index == 0:
                    raise ValueError("ELF contains an undefined symbol")
                if section_index == 0xFFF2 or section_index >= shcount and section_index != 0xFFF1:
                    raise ValueError("ELF symbol has an unresolved or invalid section")
                if symbol_name == b"_start":
                    if section_index >= shcount or not sections[section_index][2] & 4 or symbol_info >> 4 != 1:
                        raise ValueError("ELF _start is not a global executable-section symbol")
                    start_symbols.append(value)
    if symbol_tables != 1 or start_symbols != [entry]:
        raise ValueError("ELF entry does not match one defined global _start symbol")
    return {"schemaVersion": 1, "format": "elf32-i386-static", "entryAddress": entry,
            "fileBytes": len(image), "loadSegments": loads,
            "bssBytes": sum(segment["memoryBytes"] - segment["fileBytes"] for segment in loads),
            "nonExecutableStack": True, "undefinedSymbols": 0}


def check_destination(output, inputs):
    if output.is_symlink() or output.exists() and (not output.is_file() or output.stat().st_nlink != 1):
        raise ValueError("output must be a regular file without symlink or hardlink aliases")
    for original in inputs:
        if (output.resolve() == original.resolve() or
                output.exists() and original.exists() and output.samefile(original)):
            raise ValueError("output must not overwrite an input, provider or driver")


def build_image(source, output, config=None):
    source, output = Path(source).resolve(strict=True), Path(output).absolute()
    if not source.is_file() or source.stat().st_size > MAX_IMAGE_BYTES:
        raise ValueError("assembly source must be a bounded regular file")
    config = config or configuration()
    inputs = (source, config["clang"], config["linker"], Path(__file__).resolve())
    check_destination(output, inputs)
    source_bytes = source.read_bytes()
    providers = [file_identity(config[key]) for key in ("clang", "linker")]
    output.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="cowgol-lx386-", dir=output.parent) as temporary:
        temporary = Path(temporary)
        assembly, obj, image = (temporary / name for name in ("program.s", "program.o", "program.elf"))
        assembly.write_bytes(source_bytes)
        run_tool([config["clang"], "--no-default-config", "--target=i386-unknown-linux-gnu",
                  "-march=i386", "-integrated-as", "-x", "assembler", "-c", assembly, "-o", obj])
        if obj.is_symlink() or not obj.is_file() or obj.stat().st_size > MAX_IMAGE_BYTES:
            raise ValueError("invalid LLVM assembler output")
        run_tool([config["linker"], "-m", "elf_i386", "-static", "--no-dynamic-linker",
                  "--no-undefined", "--fatal-warnings", "--build-id=none", "-z", "noexecstack",
                  "--entry=_start", obj, "-o", image])
        if image.is_symlink() or not image.is_file() or image.stat().st_size > MAX_IMAGE_BYTES:
            raise ValueError("invalid LLVM linker output")
        result = validate_image(image.read_bytes())
        if source.read_bytes() != source_bytes:
            raise ValueError("assembly source changed during the build")
        if [file_identity(config[key]) for key in ("clang", "linker")] != providers:
            raise ValueError("LLVM provider changed during the build")
        check_destination(output, inputs)
        image.chmod(0o755)
        image.replace(output)
    return result


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", nargs="?", type=Path, help="Cowgol-generated Linux i386 assembly")
    parser.add_argument("-o", "--output", type=Path)
    parser.add_argument("--describe", action="store_true", help="print selected provider identities")
    args = parser.parse_args(argv)
    if args.describe and (args.source is not None or args.output is not None):
        parser.error("--describe cannot be combined with source/output")
    if not args.describe and (args.source is None or args.output is None):
        parser.error("source and --output are required")
    try:
        if args.describe:
            print(json.dumps(describe(), indent=2))
        else:
            build_image(args.source, args.output)
        return 0
    except (OSError, ValueError, subprocess.SubprocessError) as error:
        print(f"cowgol lx386: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
