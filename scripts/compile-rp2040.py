#!/usr/bin/env python3
"""Cross-compile Cowgol to the Brickwright RP2040 SRAM machine.

The checked-in C bootstrap runs on the host. GNU tools are the default.
--llvm-runtime selects Clang, LLD and the prepared freestanding compiler-rt.
"""
import argparse
import base64
import importlib.util
import json
import os
from pathlib import Path
import shlex
import struct
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
RUNTIME = ROOT / "rt/rp2040"
ORIGIN = 0x20000000
RAM_SIZE = 0x42000
RAM_END = ORIGIN + RAM_SIZE
STACK_BOTTOM = RAM_END - 0x4000
STATIC_END = STACK_BOTTOM - 16
ENTRY = ORIGIN + 0xc1
SPEC = importlib.util.spec_from_file_location("cowgol_cgen_driver", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)
LLVM_SPEC = importlib.util.spec_from_file_location("cowgol_embedded_llvm", ROOT / "scripts/embedded_llvm.py")
LLVM = importlib.util.module_from_spec(LLVM_SPEC)
LLVM_SPEC.loader.exec_module(LLVM)


def read_elf(blob):
    """Validate real load ranges, including BSS, before publishing any image."""
    if len(blob) < 52 or blob[:7] != b"\x7fELF\x01\x01\x01":
        raise ValueError("RP2040 output must be little-endian ELF32")
    kind, machine, version = struct.unpack_from("<HHI", blob, 16)
    entry, phoff = struct.unpack_from("<II", blob, 24)
    flags, ehsize, phsize, phnum = struct.unpack_from("<IHHH", blob, 36)
    if (kind, machine, version) != (2, 40, 1) or entry != ENTRY:
        raise ValueError("RP2040 output must be an ARM executable at Thumb entry 0x200000c1")
    if flags not in (0x05000000, 0x05000200):
        raise ValueError("RP2040 output must use the soft-float ARM EABI5 ABI")
    if ehsize != 52 or phsize != 32 or not 1 <= phnum <= 32:
        raise ValueError("RP2040 ELF has an unsupported program header table")
    if phoff < 52 or phoff + phsize * phnum > len(blob):
        raise ValueError("RP2040 ELF program header table is truncated")
    segments, ranges = [], []
    executable_entry = False
    for index in range(phnum):
        ptype, offset, address, physical, filesz, memsz, permissions, alignment = struct.unpack_from(
            "<8I", blob, phoff + index * phsize)
        if ptype != 1:
            continue
        if filesz > memsz or offset + filesz > len(blob):
            raise ValueError("RP2040 load segment has invalid file bounds")
        if not memsz:
            continue
        if (physical != address
                or address < ORIGIN or address + memsz > STATIC_END
                or permissions & ~7 or not permissions & 4):
            raise ValueError("RP2040 load segment exceeds the code/static area or has invalid file bounds")
        if alignment not in (0, 1):
            if alignment & (alignment - 1) or (address - offset) % alignment:
                raise ValueError("RP2040 load segment has invalid alignment")
        if any(address < stop and start < address + memsz for start, stop in ranges):
            raise ValueError("RP2040 ELF has overlapping load segments")
        if permissions & 1 and address <= (entry & ~1) < address + filesz:
            executable_entry = True
        ranges.append((address, address + memsz))
        segments.append({
            "addr": address,
            "bytes": base64.b64encode(blob[offset:offset + filesz]).decode("ascii"),
            "memSize": memsz,
            "flags": permissions,
        })
    if not segments or not executable_entry:
        raise ValueError("RP2040 ELF has no file-backed executable entry")
    vector_segment = next((item for item in segments if item["addr"] == ORIGIN), None)
    vectors = base64.b64decode(vector_segment["bytes"]) if vector_segment else b""
    if len(vectors) < 0xc0 or struct.unpack_from("<II", vectors) != (RAM_END, ENTRY):
        raise ValueError("RP2040 ELF has an invalid SRAM vector table / initial stack")
    return {
        "schemaVersion": 1, "target": "rp2040-sram", "architecture": "armv6-m",
        "abi": "aapcs-soft", "entry": entry, "ramOrigin": ORIGIN, "ramSize": RAM_SIZE,
        "vectorTable": ORIGIN, "stackBottom": STACK_BOTTOM, "stackTop": RAM_END,
        "statusMailbox": STATIC_END, "haltedMagic": 0x4357474c, "clockHz": 12000000,
        "loadMode": "sram", "console": "uart0", "baud": 9600,
        "segments": sorted(segments, key=lambda item: item["addr"]),
    }


def target_c(text, arena_size):
    prefix = '#include "cowgol.h"\n'
    if not text.startswith(prefix):
        raise ValueError("unexpected cgen output: missing runtime include")
    notice = (ROOT / "COPYING").read_text().replace("*/", "* /")
    runtime_h = (RUNTIME / "runtime.h").read_text()
    cowgol_h = (RUNTIME / "cowgol.h").read_text().replace('#include "runtime.h"', "")
    runtime_c = (RUNTIME / "runtime.c").read_text().replace('#include "runtime.h"', "")
    return ("/* Cowgol generated RP2040 C. Bundled runtime license:\n" + notice + "\n*/\n"
            + f"#define COWGOL_RAM_SIZE {arena_size}\n" + runtime_h + "\n"
            + cowgol_h + "\n" + runtime_c + "\n" + text[len(prefix):])


def parse_args(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", nargs="?", type=Path)
    parser.add_argument("-o", "--output", type=Path)
    parser.add_argument("--emit", choices=("elf", "bin", "c"), default="elf")
    parser.add_argument("--image-json", type=Path, help="validated ELF segments and memory layout")
    parser.add_argument("--build-dir", type=Path, default=ROOT / ".obj/brickwright")
    parser.add_argument("--bootstrap-only", action="store_true")
    parser.add_argument("--bootstrap-cc", default=os.environ.get("HOSTCC", CGEN.default_host_cc()))
    parser.add_argument("--llvm-runtime", type=Path, help="use Clang, LLD and a prepared compiler-rt bundle")
    parser.add_argument("--cc", help="override the selected target C compiler")
    parser.add_argument("--objcopy", help="override the selected object copy tool")
    parser.add_argument("-I", "--include", type=Path, action="append", default=[])
    parser.add_argument("--ram-size", type=lambda value: int(value, 0), default=16384,
                        help="allocation arena bytes; default 16384")
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args(argv)
    if args.llvm_runtime:
        if args.cc is None:
            args.cc = "clang"
        if args.objcopy is None:
            args.objcopy = "llvm-objcopy"
        if any(path and (path.resolve().is_relative_to(args.llvm_runtime.resolve())
                         or any(CGEN.same_path(path, args.llvm_runtime / name) for name in LLVM.FILES))
               for path in (args.output, args.image_json)):
            parser.error("outputs must be separate from the compiler-rt bundle")
    else:
        if args.cc is None:
            args.cc = os.environ.get("ARM_CC", "arm-none-eabi-gcc")
        if args.objcopy is None:
            args.objcopy = os.environ.get("ARM_OBJCOPY", "arm-none-eabi-objcopy")
    if not args.bootstrap_only and (args.source is None or args.output is None):
        parser.error("source and --output are required unless --bootstrap-only is used")
    if args.ram_size < 32 or args.ram_size % 8 or args.ram_size > STATIC_END - ORIGIN:
        parser.error("--ram-size must be a multiple of eight between 32 and 253936 bytes")
    if args.emit == "c" and args.image_json:
        parser.error("--image-json requires ELF or binary output")
    if args.output and args.image_json and CGEN.same_path(args.output, args.image_json):
        parser.error("--output and --image-json must be different paths")
    if args.source:
        for destination in (args.output, args.image_json):
            if destination and CGEN.same_path(destination, args.source):
                parser.error("output paths must not overwrite the Cowgol source")
    try:
        CGEN.validate_output_files(path for path in (args.output, args.image_json) if path)
    except (OSError, ValueError) as error:
        parser.error(str(error))
    return args


def command(value, label):
    result = shlex.split(value)
    if not result:
        raise ValueError(label + " must name an executable")
    return result


def main(argv=None):
    args = parse_args(argv)
    try:
        tools = CGEN.build_bootstrap(args.build_dir.resolve(),
                                    command(args.bootstrap_cc, "--bootstrap-cc"), args.verbose)
        if args.bootstrap_only:
            return 0
        generated = CGEN.generated_c(args.source.resolve(), tools, [*args.include, RUNTIME], args.verbose)
        text = target_c(generated, args.ram_size)
        output = args.output.resolve()
        output.parent.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="cowgol-rp2040-", dir=output.parent) as temporary:
            work = Path(temporary)
            source = work / "program.c"
            source.write_text(text)
            if args.emit == "c":
                source.replace(output)
                return 0
            elf = work / "program.elf"
            flags = [
                "-std=gnu99", "-Os", "-mcpu=cortex-m0plus", "-mthumb", "-mfloat-abi=soft",
                "-fwrapv", "-fno-strict-aliasing", "-ffreestanding", "-fno-builtin",
                "-fno-pie", "-ffunction-sections", "-fdata-sections", "-fno-unwind-tables",
                "-fno-asynchronous-unwind-tables",
                "-Werror=implicit-function-declaration", "-nostdlib", "-static",
                "-Wl,--gc-sections", "-Wl,--build-id=none", "-T", str(RUNTIME / "sram.ld"),
            ]
            if args.llvm_runtime:
                linked = LLVM.link(args.llvm_runtime, "rp2040", command(args.cc, "--cc"), flags,
                                   RUNTIME / "start.S", source, elf, args.verbose)
            else:
                CGEN.run(command(args.cc, "--cc") + flags
                         + [str(RUNTIME / "start.S"), str(source), "-lgcc", "-o", str(elf)], args.verbose)
            image = read_elf(elf.read_bytes())
            if args.llvm_runtime:
                image["compilerRuntime"] = linked
            artifact = elf
            if args.emit == "bin":
                artifact = work / "program.bin"
                CGEN.run(command(args.objcopy, "--objcopy") + ["-O", "binary", str(elf), str(artifact)],
                         args.verbose)
                data = artifact.read_bytes()
                expected_length = max(item["addr"] + len(base64.b64decode(item["bytes"]))
                                      for item in image["segments"] if item["bytes"]) - ORIGIN
                if len(data) != expected_length:
                    raise ValueError("RP2040 binary length does not match the validated ELF load image")
                for item in image["segments"]:
                    start = item["addr"] - ORIGIN
                    loaded = base64.b64decode(item["bytes"])
                    if data[start:start + len(loaded)] != loaded:
                        raise ValueError("RP2040 binary differs from the validated ELF")
            publications = [(artifact, output)]
            if args.image_json:
                manifest = work / "image.json"
                manifest.write_text(json.dumps(image, indent=2) + "\n")
                publications.append((manifest, args.image_json))
            CGEN.publish_outputs(publications)
        return 0
    except (OSError, RuntimeError, ValueError) as error:
        print(f"cowgol-rp2040-sram: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
