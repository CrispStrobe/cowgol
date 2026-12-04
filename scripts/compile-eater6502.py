#!/usr/bin/env python3
"""Compile a Cowgol program to the canonical Brickwright EATER6502 ROM.

This is the real 65C02 backend and board-specific linker/runtime. Building
the tools requires the upstream build dependencies and a final assembler; see
doc/brickwright.md. A failed build leaves an existing output untouched.
"""

import argparse
import importlib.util
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
TARGETS = ("bin/cowfe-for-6502-with-nncgen", "bin/cowbe-for-65c02-rom-with-ncgen",
           "bin/cowlink-for-eater6502-with-ncgen", "rt/eater6502/+cowgolcoo")
RUNTIME = ROOT / ".obj/rt/eater6502/+cowgolcoo/cowgol.coo"
SPEC = importlib.util.spec_from_file_location("cowgol_cgen_driver", ROOT / "scripts/compile.py")
CGEN = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CGEN)


def run(command, verbose=False, cwd=None):
    result = subprocess.run([str(part) for part in command], cwd=cwd,
                            capture_output=True, text=True, errors="replace")
    if verbose or result.returncode:
        sys.stderr.write(result.stdout)
        sys.stderr.write(result.stderr)
    if result.returncode:
        raise RuntimeError(f"{Path(command[0]).name} exited with status {result.returncode}")


def parse_args(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", nargs="?", type=Path)
    parser.add_argument("-o", "--output", type=Path)
    parser.add_argument("--emit", choices=("rom", "asm"), default="rom")
    parser.add_argument("-I", "--include", action="append", type=Path, default=[])
    parser.add_argument("--assembler-provider", choices=("64tass", "ca65"), default="64tass",
                        help="final ROM assembly provider (default: 64tass)")
    parser.add_argument("--assembler", help="override the selected provider's assembler executable")
    parser.add_argument("--ld65", default=os.environ.get("LD65", "ld65"),
                        help="linker for --assembler-provider ca65")
    parser.add_argument("--build-only", action="store_true")
    parser.add_argument("--no-build", action="store_true", help="use previously built compiler tools")
    parser.add_argument("--labels", type=Path, help="also save assembler labels for a ROM build")
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args(argv)
    if not args.build_only and (args.source is None or args.output is None):
        parser.error("source and --output are required unless --build-only is used")
    if args.labels and args.emit != "rom":
        parser.error("--labels requires --emit rom")
    if args.source:
        for destination in (args.output, args.labels):
            if destination and (destination.resolve() == args.source.resolve() or
                                (destination.exists() and args.source.exists() and destination.samefile(args.source))):
                parser.error("output paths must not overwrite the Cowgol source")
    if args.output and args.labels and (args.output.resolve() == args.labels.resolve() or
            (args.output.exists() and args.labels.exists() and args.output.samefile(args.labels))):
        parser.error("--output and --labels must be different paths")
    try:
        CGEN.validate_output_files(path for path in (args.output, args.labels) if path)
    except (OSError, ValueError) as error:
        parser.error(str(error))
    return args


def main(argv=None):
    args = parse_args(argv)
    try:
        if not args.no_build:
            run([os.environ.get("MAKE") or ("gmake" if shutil.which("gmake") else "make"), *TARGETS], args.verbose, ROOT)
        if args.build_only:
            return 0
        source, output = args.source.resolve(), args.output.resolve()
        output.parent.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="eater6502-", dir=output.parent) as temporary:
            work = Path(temporary)
            cob, coo, assembly, rom, labels = [work / f"main.{ext}" for ext in ("cob", "coo", "asm", "bin", "labels")]
            directories = [source.parent, *args.include, ROOT / "rt/eater6502", ROOT / "rt"]
            includes = [f"-I{directory.resolve()}/" for directory in reversed(directories)]
            run([ROOT / TARGETS[0], *includes, source, cob], args.verbose)
            run([ROOT / TARGETS[1], cob, coo], args.verbose)
            run([ROOT / TARGETS[2], "-o", assembly, coo, RUNTIME], args.verbose)
            if args.emit == "asm":
                assembly.replace(output)
                return 0
            if args.assembler_provider == "ca65":
                from eater6502_ca65 import assemble
                assemble(assembly, rom, labels, args.assembler or os.environ.get("CA65", "ca65"),
                         args.ld65, run, args.verbose)
            else:
                run([args.assembler or os.environ.get("TASS64", "64tass"), "--quiet", "--long-branch",
                     "--ascii", "--case-sensitive", "--nostart", "--labels", labels, "-o", rom, assembly],
                    args.verbose)
            data = rom.read_bytes()
            if len(data) != 32768 or int.from_bytes(data[-4:-2], "little") != 0x8000:
                raise ValueError("EATER6502 compiler did not produce a 32 KiB ROM with reset at $8000")
            publications = [(rom, output)]
            if args.labels:
                publications.append((labels, args.labels))
            CGEN.publish_outputs(publications)
        return 0
    except (OSError, RuntimeError, ValueError) as error:
        print(f"cowgol eater6502: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
