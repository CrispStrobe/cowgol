#!/usr/bin/env python3
"""Build Cowgol's fixed near-code/near-data DOS MZ image with NASM, without OMF.

This original BSD-2-Clause adapter consumes the maintained Cowgol emitter's
four-section contract. NASM supplies instruction encoding; this module owns
segment placement, the MZ header/relocation, validation and atomic publication.
It is not a general OMF linker. Unsupported custom segment/group layouts are
rejected, rather than silently falling back to the optional djlink reference.
"""

import argparse
import hashlib
import os
from pathlib import Path
import re
import struct
import subprocess
import sys
import tempfile


MAGIC = b"COWMZ002"
TRAILER = struct.Struct("<8s11Q")
HEADER_BYTES = 32
STACK_BYTES = 128
PREFIX = "__cowgol_mz_"


def align16(value):
    return (value + 15) & ~15


def plain_statement(line):
    """Remove comments and quoted data before checking structural identifiers."""
    return re.sub(r"'(?:[^']|'')*'|\"(?:[^\"]|\"\")*\"|;.*", "", line).strip()


def prepare_source(source):
    text = source.decode("utf-8")
    if text.endswith("\x1a"):
        text = text[:-1]
    if "\x1a" in text or "\0" in text:
        raise ValueError("unexpected control byte in DOS assembly")
    text = text.replace("\r\n", "\n")
    lines = []
    seen = {"code": 0, "stack": 0, "data": 0, "bss": 0}
    group_count = relocation_count = 0
    current_segment = None
    storage = {"stack": 0, "bss": 0}
    for number, line in enumerate(text.splitlines(), 1):
        statement = plain_statement(line)
        lower = statement.lower()
        if PREFIX in lower:
            raise ValueError(f"line {number}: reserved DOS image symbol prefix {PREFIX}")
        if statement.startswith("%"):
            raise ValueError(f"line {number}: custom NASM preprocessor directives are outside the fixed DOS image contract")
        structural = lower.strip("[] ")
        if re.match(r"(?:segment|section)\b", structural):
            match = re.fullmatch(r"(?:segment|section)\s+(code|stack|data|bss)(.*)", structural)
            if not match:
                raise ValueError(f"line {number}: unsupported DOS segment declaration")
            name, qualifiers = match[1], match[2].strip()
            expected = {"code": "align=16", "stack": "stack noprogbits align=16",
                        "data": "public align=16", "bss": "noprogbits public"}[name]
            if qualifiers and qualifiers != expected:
                raise ValueError(f"line {number}: unsupported DOS {name} segment attributes")
            if not seen[name]:
                declaration = {
                    "code": "section code progbits start=0 vstart=0 align=16",
                    # The stack precedes DGROUP, so the heap cannot overwrite it.
                    # An interior uninitialised section is zero-filled on disk.
                    "stack": "section stack progbits follows=code align=16 vstart=0",
                    "data": "section data progbits follows=stack align=16 vstart=0",
                    "bss": "section bss nobits vfollows=data valign=1",
                }[name]
            else:
                declaration = "section " + name
            seen[name] += 1
            current_segment = name
            lines.append(declaration)
        elif re.match(r"group\b", structural):
            if structural != "group dgroup data bss":
                raise ValueError(f"line {number}: unsupported DOS group declaration")
            group_count += 1
            lines.append("; DGROUP is the data/BSS near-address space")
        elif re.search(r"\bdgroup\b", lower):
            if not re.fullmatch(r"mov\s+ax\s*,\s*dgroup", lower):
                raise ValueError(f"line {number}: unsupported DOS segment relocation; expected startup mov ax,dgroup")
            relocation_count += 1
            lines.append("mov ax,0 ; patched to the DGROUP paragraph and relocated by DOS")
        elif current_segment in storage:
            # NASM evaluates expressions in fixed-width integers. Even a
            # 64-bit trailer cannot recover a reservation already wrapped by
            # its parser (for example 2**64). Independently sum only the
            # bounded literal RESB contract emitted for stack/workspace.
            reservation = re.sub(r"^(?:[A-Za-z_.$?][A-Za-z_0-9.$?]*:\s*)+", "", lower)
            if reservation:
                match = re.fullmatch(r"resb\s+(0x[0-9a-f]+|[0-9]+)", reservation)
                if not match:
                    raise ValueError(f"line {number}: DOS {current_segment} storage requires a bounded literal RESB count")
                count = int(match[1], 16 if match[1].startswith("0x") else 10)
                storage[current_segment] += count
                limit = STACK_BYTES if current_segment == "stack" else 65528
                if storage[current_segment] > limit:
                    raise ValueError(f"line {number}: DOS near-data/stack storage exceeds its segment limit")
            lines.append(line)
        else:
            lines.append(line)
    if any(not count for count in seen.values()) or group_count != 1 or relocation_count != 1:
        raise ValueError("DOS source must define code/stack/data/bss, one DGROUP and one startup relocation")
    workspace = re.findall(r"(?im)^\s*ws:\s*\n\s*resb\s+([0-9]+)\s*\n\s*LOMEM:\s*$", text)
    if len(workspace) != 1:
        raise ValueError("DOS source lacks the canonical workspace/LOMEM footer")
    trailer = '''
section code
__cowgol_mz_code_size equ $-$$
section stack
__cowgol_mz_stack_size equ $-$$
section data
__cowgol_mz_data_size equ $-$$
section bss
__cowgol_mz_bss_size equ $-$$
section __cowgol_mz_metadata progbits follows=data align=1
    db 'COWMZ002'
    dq section.code.start, __cowgol_mz_code_size
    dq section.stack.start, __cowgol_mz_stack_size
    dq section.data.start, __cowgol_mz_data_size
    dq section.bss.vstart, __cowgol_mz_bss_size
    dq ws, LOMEM, stacktop
'''
    return ("\n".join(lines) + "\n" + trailer).encode("utf-8"), int(workspace[0]), storage


def build_image(raw, workspace_bytes, storage):
    if len(raw) < TRAILER.size:
        raise ValueError("NASM did not emit complete DOS image metadata")
    values = TRAILER.unpack_from(raw, len(raw) - TRAILER.size)
    magic, code_start, code_size, stack_start, stack_size, data_start, data_size, bss_start, bss_size, ws, lomem, stacktop = values
    if magic != MAGIC:
        raise ValueError("NASM DOS image metadata signature is invalid")
    if stack_size != storage["stack"] or bss_size != storage["bss"]:
        raise ValueError("DOS storage metadata differs from independently counted source reservations")
    payload = bytearray(raw[:-TRAILER.size])
    if code_start != 0 or not 7 <= code_size <= 65536:
        raise ValueError("DOS code segment exceeds the 64 KiB near-code limit")
    if (stack_start != align16(code_size) or stack_size != STACK_BYTES or stacktop != STACK_BYTES
            or data_start != align16(stack_start + STACK_BYTES)):
        raise ValueError("DOS stack/data segment placement is inconsistent")
    if (bss_start != data_size or ws + workspace_bytes != lomem
            or not bss_start <= ws <= lomem
            or lomem != bss_start + bss_size or lomem + 8 > 65536):
        raise ValueError("DOS data and static workspace exceed the 64 KiB near-data segment or have inconsistent bounds")
    if len(payload) != data_start + data_size:
        raise ValueError("DOS loaded image length disagrees with section metadata")
    if payload[:7] != bytes.fromhex("1e07b800008ed8"):
        raise ValueError("DOS startup does not match the PSP/DGROUP relocation contract")
    if any(payload[code_size:data_start]):
        raise ValueError("DOS code padding and startup stack must be zero-filled")
    data_paragraph = data_start // 16
    struct.pack_into("<H", payload, 3, data_paragraph)
    total = HEADER_BYTES + len(payload)
    # The existing near-data runtime treats HIMEM=0 as the 64 KiB ceiling.
    # Reserve that complete address space so low-memory DOS cannot give the
    # program less memory than its allocator assumes is present.
    minimum = (data_start + 65536 - align16(len(payload))) // 16
    header = struct.pack("<14H", 0x5a4d, total % 512, (total + 511) // 512,
                         1, HEADER_BYTES // 16, minimum, 0xffff,
                         stack_start // 16, STACK_BYTES, 0, 0, 0, 28, 0)
    image = header + struct.pack("<HH", 3, 0) + payload
    metadata = {"schemaVersion": 1, "format": "cowgol-dos-mz", "codeBytes": code_size,
                "stackStart": stack_start, "stackBytes": stack_size,
                "dataStart": data_start, "dataBytes": data_size, "bssBytes": bss_size,
                "workspaceStart": ws, "workspaceEnd": lomem,
                "minimumAllocationBytes": data_start + 65536,
                "relocations": [{"segment": 0, "offset": 3}], "headerBytes": HEADER_BYTES}
    validate_image(image, metadata)
    return bytes(image), metadata


def validate_image(image, metadata):
    """Independently check the emitted MZ loader contract against its layout."""
    if len(image) < HEADER_BYTES or image[:2] != b"MZ":
        raise ValueError("DOS output is not a complete MZ executable")
    fields = struct.unpack_from("<14H", image)
    _, remainder, pages, relocations, paragraphs, minimum, maximum, ss, sp, checksum, ip, cs, reloc_start, overlay = fields
    if not pages or remainder >= 512 or (pages - 1) * 512 + (remainder or 512) != len(image):
        raise ValueError("DOS MZ page count does not describe the complete file")
    if (paragraphs != 2 or relocations != 1 or reloc_start != 28 or checksum or overlay
            or ip or cs or maximum != 0xffff or sp != STACK_BYTES):
        raise ValueError("DOS MZ header differs from the fixed near-code image contract")
    payload = image[HEADER_BYTES:]
    if not 7 <= metadata["codeBytes"] <= 65536 or metadata["stackStart"] != align16(metadata["codeBytes"]):
        raise ValueError("DOS code/stack bounds are invalid")
    if ss * 16 != metadata["stackStart"] or metadata["dataStart"] != ss * 16 + STACK_BYTES:
        raise ValueError("DOS header stack differs from the emitted segment layout")
    if len(payload) != metadata["dataStart"] + metadata["dataBytes"]:
        raise ValueError("DOS header image differs from the data segment length")
    if metadata["workspaceEnd"] + 8 > 65536 or metadata["dataBytes"] + metadata["bssBytes"] != metadata["workspaceEnd"]:
        raise ValueError("DOS near-data static bounds are invalid")
    if struct.unpack_from("<HH", image, reloc_start) != (3, 0):
        raise ValueError("DOS relocation does not identify the startup segment word")
    if (payload[:3] != bytes.fromhex("1e07b8") or payload[5:7] != bytes.fromhex("8ed8")
            or struct.unpack_from("<H", payload, 3)[0] * 16 != metadata["dataStart"]):
        raise ValueError("DOS startup segment word differs from DGROUP")
    allocation = align16(len(payload)) + minimum * 16
    if allocation != metadata["dataStart"] + 65536 or minimum > maximum:
        raise ValueError("DOS allocation does not reserve the complete near-data address space")
    if any(payload[metadata["codeBytes"]:metadata["dataStart"]]):
        raise ValueError("DOS code/stack padding contains unexpected initialized data")


def assemble(source, output, *, nasm="nasm", verbose=False):
    source = Path(source).resolve(strict=True)
    output = Path(output).resolve()
    if source == output or (output.exists() and source.samefile(output)):
        raise ValueError("DOS output must not overwrite its assembly source")
    original = source.read_bytes()
    converted, workspace_bytes, storage = prepare_source(original)
    output.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="cowgol-dos-", dir=output.parent) as directory:
        work = Path(directory)
        staged_source, raw_path, staged_output = (work / name for name in ("program.asm", "program.bin", "program.exe"))
        staged_source.write_bytes(converted)
        command = [str(nasm), "-f", "bin", "-w-zeroing", "-o", str(raw_path), str(staged_source)]
        result = subprocess.run(command, capture_output=True, text=True, errors="replace", timeout=60)
        if verbose or result.returncode:
            sys.stderr.write(result.stdout)
            sys.stderr.write(result.stderr)
        if result.returncode:
            raise RuntimeError(f"NASM exited with status {result.returncode}")
        if raw_path.stat().st_size > 65536 + STACK_BYTES + 65528 + TRAILER.size:
            raise ValueError("DOS assembled image exceeds the near-code/data segment capacity")
        image, metadata = build_image(raw_path.read_bytes(), workspace_bytes, storage)
        if source.read_bytes() != original:
            raise ValueError("DOS assembly source changed during image production")
        staged_output.write_bytes(image)
        if staged_output.read_bytes() != image:
            raise ValueError("DOS staged image readback failed")
        staged_output.replace(output)
    metadata["sourceSha256"] = hashlib.sha256(original).hexdigest()
    metadata["imageSha256"] = hashlib.sha256(image).hexdigest()
    return metadata


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("-o", "--output", type=Path, required=True)
    parser.add_argument("--nasm", default=os.environ.get("NASM", "nasm"))
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args(argv)
    try:
        assemble(args.source, args.output, nasm=args.nasm, verbose=args.verbose)
        return 0
    except (OSError, UnicodeError, RuntimeError, ValueError, struct.error, subprocess.TimeoutExpired) as error:
        print(f"cowgol DOS image: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
