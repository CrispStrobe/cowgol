#!/usr/bin/env python3
"""Assemble a selected BBC Tube Cowgol program into a flat $0400 image.

The raw image contains writable code and initialized data. Trailing static
workspace retains its address without increasing the file size.
SPDX-License-Identifier: BSD-2-Clause
"""
import argparse
import os
from pathlib import Path
import re
import subprocess
import sys
import tempfile

from eater6502_ca65 import HEADER, SYMBOL, assemble_with_branches, program_line

MODELS = {"bbct": "65C02", "bbctiny": "65C02", "bbct6502": "6502"}
CONFIG = """MEMORY { RAM: start = $0400, size = $F400, file = %O; }
SEGMENTS { CODE: load = RAM, type = rw; BSS: load = RAM, type = bss; }
"""


def assemble(assembly, candidate, debug, model, work):
    ca65 = os.environ.get("CA65", "ca65")
    ld65 = os.environ.get("LD65", "ld65")
    source = assembly.read_text().splitlines()
    header = [HEADER[0], "* = $400", *HEADER[2:]]
    if [line.strip() for line in source[:len(header)]] != header or source[-1] != ".end":
        raise ValueError("unrecognised BBC Tube header or footer")
    body = source[len(header):-1]
    if len(body) < 4 or not re.fullmatch(r"sp: \.fill 1\nws0: \.fill \d+\nws2: \.fill \d+\nLOMEM:",
                                         "\n".join(body[-4:])):
        raise ValueError("unrecognised BBC Tube uninitialized workspace")
    lines = [f'.setcpu "{MODELS[model]}"', ".feature labels_without_colons", '.segment "CODE"']
    for match in re.finditer(r"^\s*(" + SYMBOL + r")\s*[:=]", "\n".join(body), re.M):
        lines.append(".export " + match[1])
    for line in body:
        if line == "sp: .fill 1":
            lines.append('.segment "BSS"')
        # BBC MOS callers take the low/high byte of the complete workspace address.
        part = re.fullmatch(r"(\s*[a-z]+\s+)#([<>])\s+(" + SYMBOL + r"(?:[+-]\d+)?)\s*", line)
        if part:
            line = part[1] + ("#.lobyte(" if part[2] == "<" else "#.hibyte(") + part[3] + ")"
        lines.extend(program_line(line))
    config, obj = work / "flat.cfg", work / "program.o"
    config.write_text(CONFIG)
    private = assemble_with_branches(ca65, lines, work / "program.s", obj, False, reuse_jumps=True)
    subprocess.run([ld65, "-C", config, "-o", candidate, "-Ln", debug, obj], check=True)

    # ld65's debug map includes bare source labels as well as exported names.
    # Drop only labels allocated by this translation. The collision-free
    # prefix preserves identically spelled user labels from other sources.
    if private:
        symbols = debug.read_text().splitlines(keepends=True)
        debug.write_text("".join(line for line in symbols if line.split()[-1].removeprefix(".") not in private))

    if not candidate.stat().st_size:
        raise ValueError("ld65 emitted an empty BBC Tube binary")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--target", choices=MODELS, required=True)
    parser.add_argument("assembly", type=Path)
    parser.add_argument("-o", "--output", type=Path, required=True)
    args = parser.parse_args()
    try:
        if args.output.resolve() == args.assembly.resolve() or (
                args.output.exists() and args.output.samefile(args.assembly)):
            raise ValueError("output would overwrite the BBC assembly")
        args.output.parent.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="bbc-ca65-", dir=args.output.parent) as directory:
            work = Path(directory)
            image = work / "program.bin"
            assemble(args.assembly, image, work / "program.labels", args.target, work)
            image.replace(args.output)
    except (OSError, ValueError, RuntimeError, subprocess.CalledProcessError) as error:
        print(f"cowgol BBC Tube: {error}", file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
