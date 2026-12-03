#!/usr/bin/env python3
"""Assemble and publish a checked static Linux ARM/Thumb-2 executable with LLVM.

Only Clang's integrated assembler and ELF LLD are used. The existing Cowgol
assembly and Linux syscall runtime are retained; no C library is linked.
The entry remains A32; the existing linker switches to Thumb-2 using BLX.
The selected Cortex-A15 profile supplies the backend's integer division ISA.
Installed LLVM executables retain their own platform-library dependencies.
ARM format definitions: doc/elf-arm-sources.md.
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
# AArch32 compatibility programs can run under 4, 16 or 64 KiB Linux kernels.
# Keep the largest supported page size even on a 4 KiB build/test host.
MAX_LOAD_PAGE_SIZE = 65536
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
    clang = tool_path(os.environ.get("COWGOL_LXTHUMB2_CLANG", "clang"))
    linker = tool_path(os.environ.get("COWGOL_LXTHUMB2_LLD", "ld.lld"))
    clang_version = run_tool([clang, "--no-default-config", "--version"])
    linker_version = run_tool([linker, "--version"])
    if "clang version" not in clang_version.lower() or "LLD" not in linker_version:
        raise ValueError("Linux ARM/Thumb-2 production requires Clang and LLVM ELF LLD")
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
    return {"schemaVersion": 1, "profile": "llvm-static-linux-armv7",
            "target": "armv7-unknown-linux-gnueabi", "cpu": "cortex-a15", "floatAbi": "soft",
            "maximumLoadPageSize": MAX_LOAD_PAGE_SIZE,
            "compilerVersion": config["compilerVersion"],
            "linkerVersion": config["linkerVersion"],
            "providerInputs": [dict(role=role, **file_identity(config[key]))
                               for role, key in (("clang", "clang"), ("lld", "linker"))],
            "linkedRuntime": "Cowgol Linux ARM/Thumb-2 syscalls; no C library",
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
        raise ValueError("unsupported Linux ARM/Thumb-2 ELF ABI")
    (kind, machine, version, entry, phoff, shoff, flags, ehsize,
     phsize, phcount, shsize, shcount, shnames) = struct.unpack_from("<HHIIIIIHHHHHH", image, 16)
    if (kind, machine, version, ehsize) != (2, 40, 1, 52):
        raise ValueError("required output is an ARM ET_EXEC executable")
    # AAELF32 permits the base PCS implicitly or with FLOAT_SOFT.
    # Hard-float, BE8, legacy and unknown flag bits are outside this profile.
    if flags not in (0x05000000, 0x05000200):
        raise ValueError("required output is ARM EABI5 with the base soft-float ABI")
    if entry & 3:
        raise ValueError("Linux ARM/Thumb-2 entry must be word-aligned A32 code")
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
            raise ValueError("Linux ARM/Thumb-2 output must not require a dynamic loader, libraries or TLS")
        if ptype == PT_GNU_STACK:
            stacks.append(pflags)
            if pflags != 6 or filesz or memsz:
                raise ValueError("Linux ARM/Thumb-2 output must declare a non-executable RW stack")
        if ptype != PT_LOAD:
            continue
        if not memsz or filesz > memsz or offset + filesz > len(image):
            raise ValueError("invalid ELF load segment file/memory extent")
        if address < MAX_LOAD_PAGE_SIZE or address + memsz > 0x100000000:
            raise ValueError("ELF load segment exceeds the ARM address space")
        if pflags & ~7 or not pflags & 4 or pflags & 3 == 3:
            raise ValueError("ELF load segments must be readable and never writable-executable")
        if align not in (0, 1) and (align & (align - 1) or address % align != offset % align):
            raise ValueError("invalid ELF load segment alignment")
        # Linux maps load segments at its kernel page granularity. Requiring
        # congruence at 64 KiB also covers 4/16 KiB, independently of p_align
        # or the page size on the build/test host.
        if address % MAX_LOAD_PAGE_SIZE != offset % MAX_LOAD_PAGE_SIZE:
            raise ValueError("ELF load segment has mismatched Linux 64 KiB page offsets")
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
        # ranges. Separate 64 KiB pages also keep loads separate at 4/16 KiB.
        if ((first["address"] + first["memoryBytes"] + MAX_LOAD_PAGE_SIZE - 1) //
                MAX_LOAD_PAGE_SIZE > second["address"] // MAX_LOAD_PAGE_SIZE):
            raise ValueError("ELF load segments share a page at 64 KiB")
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
    mapping_symbols = {}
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
                # AAELF32 mapping symbols distinguish A32, Thumb and literal
                # data within a single executable section. A word-aligned
                # entry address alone cannot establish its execution state.
                mapping = bytes(symbol_name.split(b".", 1)[0])
                if mapping in (b"$a", b"$t", b"$d"):
                    if symbol_info != 0 or symbol_size or not 0 < section_index < shcount:
                        raise ValueError("invalid ARM mapping symbol")
                    mapped_section = sections[section_index]
                    if not mapped_section[2] & 2 or not (mapped_section[3] <= value <
                            mapped_section[3] + mapped_section[5]):
                        raise ValueError("ARM mapping symbol lies outside its allocated section")
                    alignment_mask = {b"$a": 3, b"$t": 1, b"$d": 0}[mapping]
                    if value & alignment_mask:
                        raise ValueError("ARM mapping symbol has invalid instruction alignment")
                    mappings = mapping_symbols.setdefault(section_index, {})
                    if value in mappings and mappings[value] != mapping:
                        raise ValueError("conflicting ARM mapping symbols at one address")
                    mappings[value] = mapping
                if symbol_name == b"_start":
                    if (section_index >= shcount or not sections[section_index][2] & 4 or
                            symbol_info >> 4 != 1 or symbol_info & 15 not in (0, 2)):
                        raise ValueError("ELF _start is not a global executable-section symbol")
                    selected_section = sections[section_index]
                    if not selected_section[3] <= value <= selected_section[3] + selected_section[5] - 4:
                        raise ValueError("ELF _start is outside its executable section")
                    start_symbols.append((value, section_index))
    if symbol_tables != 1 or len(start_symbols) != 1 or start_symbols[0][0] != entry:
        raise ValueError("ELF entry does not match one defined global _start symbol")
    entry_section = start_symbols[0][1]
    mappings = mapping_symbols.get(entry_section, {})
    starts = sorted(address for address in mappings if address <= entry)
    if not starts or mappings[starts[-1]] != b"$a":
        raise ValueError("ELF entry must lie in an A32 mapping interval")
    next_mapping = min((address for address in mappings if address > entry), default=entry + 4)
    if next_mapping < entry + 4:
        raise ValueError("ELF entry instruction crosses an ARM mapping boundary")
    return {"schemaVersion": 1, "format": "elf32-armv7-static", "entryAddress": entry,
            "entryInstructionSet": "A32", "armEabiVersion": 5, "floatAbi": "soft",
            "maximumLoadPageSize": MAX_LOAD_PAGE_SIZE,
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
    with tempfile.TemporaryDirectory(prefix="cowgol-lxthumb2-", dir=output.parent) as temporary:
        temporary = Path(temporary)
        assembly, obj, image = (temporary / name for name in ("program.s", "program.o", "program.elf"))
        assembly.write_bytes(source_bytes)
        run_tool([config["clang"], "--no-default-config", "--target=armv7-unknown-linux-gnueabi",
                  "-mcpu=cortex-a15", "-mfloat-abi=soft", "-integrated-as", "-x", "assembler", "-c", assembly, "-o", obj])
        if obj.is_symlink() or not obj.is_file() or obj.stat().st_size > MAX_IMAGE_BYTES:
            raise ValueError("invalid LLVM assembler output")
        run_tool([config["linker"], "-m", "armelf_linux_eabi", "-static", "--no-dynamic-linker",
                  "--no-undefined", "--fatal-warnings", "--build-id=none", "-z", "noexecstack",
                  "-z", f"max-page-size={MAX_LOAD_PAGE_SIZE}", "--entry=_start", obj, "-o", image])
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
    parser.add_argument("source", nargs="?", type=Path, help="Cowgol-generated Linux ARM/Thumb-2 assembly")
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
        print(f"cowgol lxthumb2: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
