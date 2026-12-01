#!/usr/bin/env python3
"""Assemble Intel 8080 text with the owned assembler and staged publication.

It protects the input and previous artifacts across parser, tool, and
preparation failures. The optional CP/M contract validates the compiler's
complete image, stack, workspace and heap-header margin before publication.
Final artifact replacements use the repository's existing publication helper:
each rename is atomic, but the collection is not a crash-atomic transaction.
"""

import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import re
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("cowgol_compile", ROOT / "scripts/compile.py")
COMPILER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(COMPILER)


def unique_members(pairs):
    result = {}
    for name, value in pairs:
        if name in result:
            raise ValueError(f"duplicate metadata member: {name}")
        result[name] = value
    return result


def validate_metadata(data, metadata, architecture="i8080"):
    """Check the raw-image interface, without claiming a valid CP/M layout."""
    if architecture not in ("i8080", "z80"):
        raise ValueError("unsupported expected assembler architecture")
    required = {"schemaVersion", "architecture", "origin", "imageEnd", "imageSize",
                "initialSP", "symbols", "stackBytes", "workspaceBytes"}
    if not isinstance(metadata, dict) or set(metadata) != required:
        raise ValueError("incomplete or unexpected assembler metadata")
    if (type(metadata["schemaVersion"]) is not int or metadata["schemaVersion"] != 1 or
            metadata["architecture"] != architecture):
        raise ValueError("unsupported assembler metadata")
    for name in ("origin", "imageEnd", "imageSize"):
        value = metadata.get(name)
        if type(value) is not int or not 0 <= value <= 65536:
            raise ValueError(f"invalid metadata {name}")
    if (metadata["imageSize"] != len(data) or metadata["origin"] > 65535 or
            metadata["imageEnd"] != metadata["origin"] + len(data)):
        raise ValueError("image bytes do not match assembler bounds")
    initial_sp = int.from_bytes(data[1:3], "little") if len(data) >= 3 and data[0] == 0x31 else None
    if (metadata["initialSP"] != initial_sp or
            (metadata["initialSP"] is not None and type(metadata["initialSP"]) is not int)):
        raise ValueError("metadata startup SP does not match image bytes")
    symbols = metadata.get("symbols")
    if not isinstance(symbols, dict) or set(symbols) != {"TOP", "WS", "LOMEM"}:
        raise ValueError("metadata must describe TOP, WS and LOMEM explicitly")
    for value in symbols.values():
        if value is not None and (type(value) is not int or not 0 <= value <= 65536):
            raise ValueError("invalid layout symbol")
    for name, first, last in (("stackBytes", "TOP", "WS"), ("workspaceBytes", "WS", "LOMEM")):
        expected = symbols[last] - symbols[first] if symbols[first] is not None and symbols[last] is not None else None
        if metadata[name] != expected or (metadata[name] is not None and type(metadata[name]) is not int):
            raise ValueError(f"inconsistent metadata {name}")
    return metadata


def validate_cpm_metadata(data, metadata, assembly, tpa_end=0xe400, architecture="i8080"):
    """Bind the owned assembler's raw facts to the complete Cowgol CP/M ABI."""
    validate_metadata(data, metadata, architecture)
    if type(tpa_end) is not int or not 0x200 <= tpa_end <= 0xff00:
        raise ValueError("CP/M TPA end must be in 0x200..0xff00")
    if metadata["origin"] != 0x100:
        raise ValueError("CP/M COM must load at 0x100")
    if not data or metadata["imageEnd"] > tpa_end:
        raise ValueError("CP/M COM image is empty or exceeds the transient program area")
    top, workspace, lomem = (metadata["symbols"][name] for name in ("TOP", "WS", "LOMEM"))
    if top is None or not 0x103 <= top <= metadata["imageEnd"]:
        raise ValueError("CP/M TOP is outside the complete loaded image")
    if (metadata["initialSP"] != top + 128 or workspace != metadata["initialSP"] or
            metadata["stackBytes"] != 128):
        raise ValueError("CP/M startup stack does not match TOP and WS")
    layout = re.findall(r"(?m)^ws equ TOP\+([0-9]+)\s*\nLOMEM equ ws\+([0-9]+)\s*$", assembly)
    if len(layout) != 1 or int(layout[0][0]) != 128:
        raise ValueError("CP/M linker did not emit the expected stack/workspace layout")
    workspace_bytes = int(layout[0][1])
    if (metadata["workspaceBytes"] != workspace_bytes or
            lomem != workspace + workspace_bytes):
        raise ValueError("CP/M workspace metadata does not match the linker layout")
    # Preserve the allocator's aligned free-block header even for zero workspace.
    if lomem + 8 > tpa_end:
        raise ValueError("CP/M code, stack and static workspace exceed the transient program area")
    return {"loadAddress": 0x100, "entryAddress": 0x100, "stackBytes": 128,
            "workspaceEnd": lomem, "tpaEnd": tpa_end}


def main(argv=None, *, architecture="i8080", description=None):
    if architecture not in ("i8080", "z80"):
        raise ValueError("unsupported expected assembler architecture")
    source_arch = "8080" if architecture == "i8080" else "z80"
    tool_name = "cowasm" + source_arch
    parser = argparse.ArgumentParser(description=description or __doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("-o", "--output", type=Path, default=Path("output.bin"))
    parser.add_argument("-l", "--listing", type=Path)
    parser.add_argument("-m", "--metadata", type=Path)
    parser.add_argument("--assembler", type=Path, help=f"use an existing native {tool_name} executable")
    parser.add_argument("--cpm-tpa-end", type=lambda value: int(value, 0),
                        help="require the Cowgol CP/M layout below this transient-area upper bound")
    args = parser.parse_args(argv)
    if args.cpm_tpa_end is not None and not 0x200 <= args.cpm_tpa_end <= 0xff00:
        parser.error("--cpm-tpa-end must be in 0x200..0xff00")
    try:
        source = args.source.resolve()
        outputs = [item for item in (args.output, args.listing, args.metadata) if item is not None]
        COMPILER.validate_output_files(outputs)
        for output in outputs:
            if COMPILER.same_path(source, output):
                raise ValueError("outputs must not overwrite the source or any source alias")
        original = source.read_bytes()
        source_digest = hashlib.sha256(original).digest()
        with tempfile.TemporaryDirectory(prefix=tool_name + "-") as temporary:
            temporary = Path(temporary)
            assembler = args.assembler
            if assembler is None:
                assembler = temporary / "assembler"
                subprocess.run([sys.executable, ROOT / "scripts/compile.py",
                                ROOT / f"src/cowasm/arch{source_arch}.cow", "-o", assembler,
                                "--build-dir", temporary / "compiler-cache"],
                               check=True, timeout=120)
            staged_source = temporary / "program.asm"
            staged_source.write_bytes(original)
            binary, listing, metadata = (temporary / name for name in ("program.bin", "program.lst", "layout.json"))
            command = [str(assembler.resolve()), str(staged_source), "-o", str(binary), "-m", str(metadata)]
            if args.listing is not None:
                command += ["-l", str(listing)]
            result = subprocess.run(command, capture_output=True, text=True, errors="replace", timeout=60)
            sys.stdout.write(result.stdout.replace(str(staged_source), str(source)))
            sys.stderr.write(result.stderr.replace(str(staged_source), str(source)))
            if result.returncode:
                raise RuntimeError(f"assembler exited with status {result.returncode}")
            image = binary.read_bytes()
            layout = json.loads(metadata.read_text(), object_pairs_hook=unique_members)
            if args.cpm_tpa_end is None:
                validate_metadata(image, layout, architecture)
            else:
                validate_cpm_metadata(image, layout, original.decode("utf-8"),
                                      args.cpm_tpa_end, architecture)
            if hashlib.sha256(source.read_bytes()).digest() != source_digest:
                raise ValueError("source changed during assembly; artifacts were not published")
            pairs = [(binary, args.output)]
            if args.listing is not None:
                pairs.append((listing, args.listing))
            if args.metadata is not None:
                pairs.append((metadata, args.metadata))
            COMPILER.publish_outputs(pairs)
        return 0
    except (OSError, ValueError, RuntimeError, subprocess.SubprocessError) as error:
        print(f"{tool_name}: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
