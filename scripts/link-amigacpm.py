#!/usr/bin/env python3
"""Build and validate an absolute Amiga CP/M-68k image before publishing it.

The GNU assembler/linker remain explicit native tools. The owned layout and
the independent byte validator implement the contract in doc/amigacpm-image.md.
One final atomic rename preserves an existing image on all earlier failures.
"""

import argparse
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
LOAD_ADDRESS = 0x500
RAM_END = 0x100000
HEADER_SIZE = 28
RECORD_SIZE = 128


def same_file(first, second):
    return (first.resolve() == second.resolve() or
            (first.exists() and second.exists() and os.path.samefile(first, second)))


def tool_path(value):
    resolved = shutil.which(value)
    if resolved is None:
        raise ValueError(f"required tool is unavailable: {value}")
    return Path(resolved).resolve()


def validate_image(image):
    """Validate producer output, separately from the loader's wider tolerance."""
    if len(image) < HEADER_SIZE:
        raise ValueError("truncated CP/M-68k header")
    magic, text, data, bss, symbols, reserved, address, absolute = struct.unpack_from(
        ">H6IH", image)
    if (magic, symbols, reserved, address, absolute) != (0x601a, 0, 0, LOAD_ADDRESS, 0xffff):
        raise ValueError("invalid CP/M-68k absolute-image header")
    if text < 2 or (text | data | bss) & 1:
        raise ValueError("invalid CP/M-68k text or segment alignment")
    if text + data + bss > RAM_END - LOAD_ADDRESS:
        raise ValueError("CP/M-68k image exceeds guest RAM")
    initialized_end = HEADER_SIZE + text + data
    expected_size = (initialized_end // RECORD_SIZE + 1) * RECORD_SIZE
    if len(image) != expected_size:
        raise ValueError("truncated image or invalid CP/M-68k disk padding length")
    if any(image[initialized_end:]):
        raise ValueError("CP/M-68k disk padding must be zero")
    return {"textBytes": text, "dataBytes": data, "bssBytes": bss,
            "loadAddress": address, "fileBytes": len(image)}


def run_tool(command, source, staged_source):
    result = subprocess.run([str(item) for item in command], capture_output=True,
                            text=True, errors="replace", timeout=60)
    sys.stdout.write(result.stdout.replace(str(staged_source), str(source)))
    sys.stderr.write(result.stderr.replace(str(staged_source), str(source)))
    if result.returncode:
        raise RuntimeError(f"{command[0].name} exited with status {result.returncode}")


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path, help="Cowgol-generated GNU 68000 assembly")
    parser.add_argument("-o", "--output", type=Path, required=True)
    parser.add_argument("--assembler", default="m68k-atari-mint-as")
    parser.add_argument("--linker", default="m68k-atari-mint-ld")
    parser.add_argument("--layout", type=Path, default=ROOT / "rt/amigacpm/image.ld")
    args = parser.parse_args(argv)
    try:
        source, layout = args.source.resolve(), args.layout.resolve()
        assembler, linker = tool_path(args.assembler), tool_path(args.linker)
        output = args.output.absolute()
        if output.is_symlink() or (output.exists() and not output.is_file()):
            raise ValueError("output must be a regular file, not a symlink or directory")
        for original in (source, layout, assembler, linker, Path(__file__).resolve()):
            if same_file(output, original):
                raise ValueError("output must not overwrite an input, tool or any input alias")
        source_bytes, layout_bytes = source.read_bytes(), layout.read_bytes()
        output.parent.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="cowgol-amigacpm-", dir=output.parent) as temp:
            temp = Path(temp)
            staged_source, staged_layout = temp / "program.s", temp / "image.ld"
            object_file, image_file = temp / "program.o", temp / "program.68k"
            staged_source.write_bytes(source_bytes)
            staged_layout.write_bytes(layout_bytes)
            run_tool([assembler, "-g", staged_source, "-o", object_file], source, staged_source)
            run_tool([linker, "--orphan-handling=error", "-T", staged_layout,
                      "-g", object_file, "-o", image_file], source, staged_source)
            if (image_file.is_symlink() or not image_file.is_file() or
                    image_file.stat().st_size > RAM_END + RECORD_SIZE):
                raise ValueError("invalid CP/M-68k output file")
            validate_image(image_file.read_bytes())
            if source.read_bytes() != source_bytes or layout.read_bytes() != layout_bytes:
                raise ValueError("input changed while the image was being built")
            # Recheck aliases after external tools, before the sole publication.
            if output.is_symlink() or (output.exists() and not output.is_file()):
                raise ValueError("output destination changed while the image was being built")
            for original in (source, layout, assembler, linker, Path(__file__).resolve()):
                if same_file(output, original):
                    raise ValueError("output must not overwrite an input, tool or any input alias")
            image_file.replace(output)
        return 0
    except (OSError, RuntimeError, ValueError, subprocess.TimeoutExpired) as error:
        print(f"amigacpm: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
