#!/usr/bin/env python3
"""Assemble Intel 8080 text with the owned assembler and staged publication.

This native pilot does not select a new production CP/M assembler. It protects
the input and previous artifacts across parser, tool, and preparation failures.
Final artifact replacements use the repository's existing publication helper:
each rename is atomic, but the collection is not a crash-atomic transaction.
"""

import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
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


def validate_metadata(data, metadata):
    """Check the raw-image interface, without claiming a valid CP/M layout."""
    required = {"schemaVersion", "architecture", "origin", "imageEnd", "imageSize",
                "initialSP", "symbols", "stackBytes", "workspaceBytes"}
    if not isinstance(metadata, dict) or set(metadata) != required:
        raise ValueError("incomplete or unexpected assembler metadata")
    if (type(metadata["schemaVersion"]) is not int or metadata["schemaVersion"] != 1 or
            metadata["architecture"] != "i8080"):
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
        if value is not None and (type(value) is not int or not -2147483647 <= value <= 2147483647):
            raise ValueError("invalid layout symbol")
    for name, first, last in (("stackBytes", "TOP", "WS"), ("workspaceBytes", "WS", "LOMEM")):
        expected = symbols[last] - symbols[first] if symbols[first] is not None and symbols[last] is not None else None
        if metadata[name] != expected or (metadata[name] is not None and type(metadata[name]) is not int):
            raise ValueError(f"inconsistent metadata {name}")
    return metadata


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("-o", "--output", type=Path, default=Path("output.bin"))
    parser.add_argument("-l", "--listing", type=Path)
    parser.add_argument("-m", "--metadata", type=Path)
    parser.add_argument("--assembler", type=Path, help="use an existing native cowasm8080 executable")
    args = parser.parse_args(argv)
    try:
        source = args.source.resolve()
        outputs = [item for item in (args.output, args.listing, args.metadata) if item is not None]
        COMPILER.validate_output_files(outputs)
        for output in outputs:
            if COMPILER.same_path(source, output):
                raise ValueError("outputs must not overwrite the source or any source alias")
        original = source.read_bytes()
        source_digest = hashlib.sha256(original).digest()
        with tempfile.TemporaryDirectory(prefix="cowasm8080-") as temporary:
            temporary = Path(temporary)
            assembler = args.assembler
            if assembler is None:
                assembler = temporary / "assembler"
                subprocess.run([sys.executable, ROOT / "scripts/compile.py",
                                ROOT / "src/cowasm/arch8080.cow", "-o", assembler,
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
            validate_metadata(binary.read_bytes(), json.loads(metadata.read_text(), object_pairs_hook=unique_members))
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
        print(f"cowasm8080: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
