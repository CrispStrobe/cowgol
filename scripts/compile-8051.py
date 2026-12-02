#!/usr/bin/env python3
"""Build real STC89C52RC firmware through Cowgol cgen and SDCC.

Default output is a directory containing program.ihx, program.map, program.mem,
program.c and board.json. Use --emit c for a single self-contained C source.
Only the fixed 11.0592 MHz, 12T STC89C52RC board contract is supported.
"""
import argparse
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import re
import shlex
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
RUNTIME = ROOT / "rt/mcs51"
SPEC = importlib.util.spec_from_file_location("cowgol_mcs51_cgen", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)
PROFILE = "stc89c52rc"
FLASH_SIZE = 8192
XRAM_START = 8  # Keep address zero as NULL, with eight-byte alignment.
XRAM_SIZE = 256 - XRAM_START
IRAM_SIZE = 256
STACK_SIZE = 128
ARTIFACTS = ("program.ihx", "program.map", "program.mem", "program.c", "board.json")


def generated_target_c(text):
    """Adapt address-space annotations without changing any integer width."""
    prefix = '#include "cowgol.h"\n'
    if not text.startswith(prefix):
        raise ValueError("unexpected cgen output: missing runtime include")
    text = text[len(prefix):]
    # A specific __code pointer cast straight to an integer loses its memory
    # space. Going through void* first preserves SDCC's third, tag byte. The
    # reverse casts already pass through SDCC's 32-bit intptr_t.
    text = re.sub(r"\(i8\)\(intptr_t\)(?!\(void\*\))", "(i8)(intptr_t)(void*)", text)
    text = re.sub(r"\bstatic i8 workspace\b", "static __xdata i8 workspace", text)
    text = re.sub(r"\bconst i1 (c[0-9a-fA-F]+_s[0-9a-fA-F]+)\[\]", r"const __code i1 \1[]", text)
    text = re.sub(r"\bstatic data (\w+)\[\]", r"static __xdata data \1[]", text)
    # SDCC tokenizes .i1 as a typedef name in a designated initializer. Give
    # that field a distinct spelling while retaining the exact eight-byte ABI.
    text = re.sub(r"\.i1\s*=", ".bytes =", text)
    notice = (ROOT / "COPYING").read_text().replace("*/", "* /")
    return ("/* Cowgol STC89C52RC C. Bundled runtime license:\n" + notice + "\n*/\n"
            + (RUNTIME / "cowgol.h").read_text() + "\n" + text)


def read_ihex(text):
    """Verify checksums, bounds and overlaps before publishing the firmware."""
    memory = {}
    ended = False
    for number, line in enumerate(text.splitlines(), 1):
        if not line.strip():
            continue
        if ended or not line.startswith(":"):
            raise ValueError(f"invalid Intel HEX record at line {number}")
        try:
            record = bytes.fromhex(line[1:])
        except ValueError as error:
            raise ValueError(f"invalid Intel HEX bytes at line {number}") from error
        if len(record) < 5 or len(record) != record[0] + 5 or sum(record) & 255:
            raise ValueError(f"invalid Intel HEX length/checksum at line {number}")
        count, high, low, kind = record[:4]
        address = high * 256 + low
        if kind == 1:
            if count or address:
                raise ValueError("invalid Intel HEX end record")
            ended = True
        elif kind == 0:
            if address + count > FLASH_SIZE:
                raise ValueError("Intel HEX exceeds STC89C52RC 8192-byte flash")
            for offset, value in enumerate(record[4:-1], address):
                if offset in memory:
                    raise ValueError("Intel HEX contains overlapping data")
                memory[offset] = value
        else:
            raise ValueError("unsupported Intel HEX address/record type for STC89C52RC")
    if not ended or not memory or memory.get(0) != 0x02:
        raise ValueError("Intel HEX must have EOF and an 8051 LJMP reset vector at zero")
    return {"loadedBytes": len(memory), "highestAddress": max(memory)}


def read_memory_report(text):
    def area(label, limit, first=None):
        match = re.search(r"^\s*" + re.escape(label) + r"\s+(.+)$", text, re.MULTILINE)
        if not match:
            raise ValueError("SDCC memory report is missing " + label)
        fields = match.group(1).split()
        try:
            size, maximum = map(int, fields[-2:])
            start = int(fields[0], 16) if size else None
            end = int(fields[1], 16) if size else None
        except (ValueError, IndexError) as error:
            raise ValueError("invalid SDCC memory report for " + label) from error
        if maximum != limit or size > limit or size < 0:
            raise ValueError(label + " exceeds the fixed chip memory budget")
        if size and (start > end or size > end - start + 1):
            raise ValueError(label + " has inconsistent memory extent")
        if size and first is not None and (start < first or end >= first + limit):
            raise ValueError(label + " lies outside the fixed chip address range")
        return {"used": size, "limit": limit, "start": start, "end": end}

    flash = area("ROM/EPROM/FLASH", FLASH_SIZE, 0)
    xram = area("EXTERNAL RAM", XRAM_SIZE, XRAM_START)
    paged = area("PAGED EXT. RAM", XRAM_SIZE)
    if paged["used"]:
        raise ValueError("paged XRAM is not part of this memory model")
    stack = re.search(r"Stack starts at:\s*0x([0-9a-fA-F]+).*?with\s+(\d+) bytes available", text)
    if not stack:
        raise ValueError("SDCC memory report is missing stack reservation")
    start, length = int(stack[1], 16), int(stack[2])
    if length != STACK_SIZE or start + length > IRAM_SIZE:
        raise ValueError("SDCC did not reserve 128 bytes of internal stack")
    return {"flash": flash, "xram": xram,
            "stack": {"start": start, "reserved": length, "iramLimit": IRAM_SIZE}}


def command(value, name):
    result = shlex.split(value)
    if not result:
        raise ValueError(name + " must name a command")
    return result


def validate_outputs(source, output, emit):
    destinations = [output] if emit == "c" else [output / name for name in ARTIFACTS]
    protected = [source, Path(__file__).resolve(), *(RUNTIME.glob("*"))]
    for destination in destinations:
        for original in protected:
            if destination.resolve() == original.resolve():
                raise ValueError("output aliases a source or runtime file")
            if destination.exists() and original.exists() and os.path.samefile(destination, original):
                raise ValueError("output aliases a source or runtime file")
    if emit != "c" and output.exists() and not output.is_dir():
        raise ValueError("firmware output must be a directory")
    CGEN.validate_output_files(destinations)


def build(args):
    source, output = args.source.resolve(), args.output.resolve()
    validate_outputs(source, output, args.emit)
    tools = CGEN.build_bootstrap(args.build_dir.resolve(), command(args.bootstrap_cc, "--bootstrap-cc"), args.verbose)
    generated = CGEN.generated_c(source, tools, [*args.include, RUNTIME], args.verbose)
    text = generated_target_c(generated)
    output.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="cowgol-8051-", dir=output.parent) as directory:
        work = Path(directory)
        cfile = work / "program.c"
        cfile.write_text(text)
        if args.emit == "c":
            cfile.replace(output)
            return
        compiler = command(args.cc, "--cc")
        flags = ["-mmcs51", "--model-large", "--std-sdcc11", "--opt-code-size",
                 # cgen calls through function pointers; SDCC cannot infer its
                 # call graph, so automatic-variable overlays would be unsafe.
                 "--nooverlay", "--disable-warning", "127",
                 "--xram-loc", str(XRAM_START), "--xram-size", str(XRAM_SIZE),
                 "--iram-size", str(IRAM_SIZE), "--code-size", str(FLASH_SIZE),
                 "--stack-size", str(STACK_SIZE)]
        CGEN.run(compiler + flags + [str(cfile), "-o", str(work / "program.ihx")], args.verbose)
        image = read_ihex((work / "program.ihx").read_text())
        memory = read_memory_report((work / "program.mem").read_text())
        map_text = (work / "program.map").read_text()
        if "_main" not in map_text or "_cowgol_mcs51_stopped" not in map_text:
            raise ValueError("SDCC map is missing the firmware entry/stop symbols")
        version = subprocess.run(compiler + ["--version"], text=True, capture_output=True, check=True)
        board = {"schemaVersion": 1, "target": PROFILE, "architecture": "mcs51",
                 "clockHz": 11059200, "machineCycleClocks": 12, "uartBaud": 9600,
                 "uartTx": "P3.1", "uartRx": "P3.0", "digitalPins": "0..7 = P1.0..P1.7",
                 "numericABI": "cgen-64", "pointerBytes": 3, "heapBytes": 32,
                 "compiler": version.stdout.splitlines()[0], "memory": memory,
                 "image": image, "files": []}
        for name in ARTIFACTS[:-1]:
            data = (work / name).read_bytes()
            if not data:
                raise ValueError("empty compiler artifact: " + name)
            board["files"].append({"path": name, "size": len(data), "sha256": hashlib.sha256(data).hexdigest()})
        (work / "board.json").write_text(json.dumps(board, indent=2) + "\n")
        # All candidates are staged before replacing any old artifact.
        # Publication is per-file atomic; board.json with hashes is last.
        CGEN.publish_outputs((work / name, output / name) for name in ARTIFACTS)


def parse_args(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("-o", "--output", type=Path, required=True)
    parser.add_argument("--profile", choices=(PROFILE,), default=PROFILE)
    parser.add_argument("--emit", choices=("firmware", "c"), default="firmware")
    parser.add_argument("--cc", default=os.environ.get("SDCC", "sdcc"))
    parser.add_argument("--bootstrap-cc", default=os.environ.get("HOSTCC", CGEN.default_host_cc()))
    parser.add_argument("--build-dir", type=Path, default=ROOT / ".obj/brickwright")
    parser.add_argument("-I", "--include", type=Path, action="append", default=[])
    parser.add_argument("--verbose", action="store_true")
    return parser.parse_args(argv)


def main(argv=None):
    try:
        build(parse_args(argv))
        return 0
    except (OSError, RuntimeError, ValueError, subprocess.CalledProcessError) as error:
        print(f"cowgol-8051: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
