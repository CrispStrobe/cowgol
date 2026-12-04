"""Assemble Cowgol's Eater ROM dialect with ca65 and ld65.

SPDX-License-Identifier: BSD-2-Clause
"""

import re
import subprocess
import sys


ALIASES = {"db": ".byte", "dw": ".word", "dl": ".dword", "jra": "bra",
           "jpl": "bpl", "jmi": "bmi", "jne": "bne", "jeq": "beq",
           "jcc": "bcc", "jcs": "bcs"}
INVERSE = {"bpl": "bmi", "bmi": "bpl", "bne": "beq", "beq": "bne",
           "bcc": "bcs", "bcs": "bcc", "bvs": "bvc", "bvc": "bvs"}
SYMBOL = r"[a-zA-Z_][a-zA-Z_0-9]*"
DATA_NAMES = {"__DATA_LOAD__", "__DATA_RUN__", "__DATA_SIZE__"}
CONFIG = """MEMORY {
    RAM: start = eater_workspace_end, size = $3FF8 - eater_workspace_end, type = rw, file = "";
    ROM: start = $8000, size = $7FFA, type = ro, file = %O, fill = yes, fillval = $EA;
    VEC: start = $FFFA, size = 6, type = ro, file = %O;
}
SEGMENTS {
    CODE: load = ROM, type = ro;
    DATA: load = ROM, run = RAM, type = rw, define = yes;
    VECTORS: load = VEC, type = ro;
}
"""
# Parse the board linker's structural directives before accepting the program.
# Inline code can use instructions and data but must not change the ROM layout.
HEADER = ['.cpu "65c02"', '* = $8000']
for alias, operator in ALIASES.items():
    HEADER.extend([alias + " .macro", operator + r" \@", ".endm"])
CA_HEADER = ['.setcpu "65C02"', '.feature labels_without_colons',
             '.import __DATA_LOAD__, __DATA_SIZE__',
             '.export ws0, ws1, ws2, ws3, eater_workspace_end, eater_zp_end',
             '.export eater_reset, eater_irq, eater_data_load, eater_data_size, eater_code_end, LOMEM',
             '.segment "DATA"', '.segment "CODE"']
FOOTER = ["eater_data_load = *", ".logical eater_workspace_end", ".dsection eater_data",
          "LOMEM = *", ".here", "eater_data_size = LOMEM - eater_workspace_end"]
CA_FOOTER = ["eater_data_load = __DATA_LOAD__", "eater_data_size = __DATA_SIZE__",
             "LOMEM = eater_workspace_end + eater_data_size"]
ASSERTIONS = {"LOMEM > $3ff8": "LOMEM <= $3ff8", "* < $8000": "eater_code_end >= $8000",
              "* > $fffa": "eater_code_end <= $fffa"}


def operand(text):
    if text.startswith("@b "):
        return "z:" + text[3:].lstrip()
    if re.fullmatch(r"#-\d+", text) and -128 <= int(text[1:]) < 0:
        return "#<(" + text[1:] + ")"
    part = re.fullmatch(r"#(\([^()]+\)|" + SYMBOL + r")\s*(?:(&)\s*(?:\$ff|255)|/\s*256)", text, re.I)
    if part:
        return ("#.lobyte(" if part[2] else "#.hibyte(") + part[1] + ")"
    return text


def program_line(line):
    text = line.strip()
    if text == ".section eater_data":
        return ['.pushseg', '.segment "DATA"']
    if text == ".send eater_data":
        return ['.popseg']
    if re.match(r"^\*\s*=", text):
        raise ValueError("an inline origin is outside the Eater ROM layout")
    # Only rewrite known operators, before their operand. Preserve data
    # literals and comments, including semicolons and macro names inside them.
    match = re.match(r"^(\s*(?:" + SYMBOL + r":\s*)?)(\.?[a-zA-Z]+)(\s+)(.*)$", line)
    if not match:
        if text.startswith("."):
            raise ValueError("unsupported Eater inline directive: " + text)
        return [line]
    prefix, operation, space, rest = match.groups()
    op = operation.lower()
    if op == ".fill":
        return [prefix + ".res" + space + rest]
    if op.startswith(".") and op not in (".byte", ".word", ".dword"):
        raise ValueError("unsupported Eater inline directive: " + op)
    if not op.startswith(".") and op not in ("db", "dw", "dl"):
        value, semicolon, comment = rest.partition(";")
        rest = operand(value.strip()) + ((" " + semicolon + comment) if semicolon else "")
    return [prefix + ALIASES.get(op, operation) + space + rest]


def translate(text):
    lines = text.splitlines()
    if [line.strip() for line in lines[:len(HEADER)]] != HEADER:
        raise ValueError("unrecognized Eater linker header")
    try:
        position = lines.index(FOOTER[0])
    except ValueError as error:
        raise ValueError("missing Eater linker footer") from error
    tail = lines[position:]
    if tail[:len(FOOTER)] != FOOTER or tail[-3:] != [
            ".fill $fffa - *, $ea", ".word eater_irq, eater_reset, eater_irq", ".end"]:
        raise ValueError("unrecognized Eater data or vector layout")
    result = list(CA_HEADER)
    for line in lines[len(HEADER):position]:
        result.extend(program_line(line))
    result.extend(CA_FOOTER)
    seen = []
    for line in tail[len(FOOTER):-3]:
        if line == "eater_code_end = *":
            result.append("eater_code_end = eater_data_load + eater_data_size")
            continue
        condition, separator, message = line.removeprefix(".cerror ").partition(", ")
        if not line.startswith(".cerror ") or not separator or condition not in ASSERTIONS:
            raise ValueError("unrecognized Eater linker check: " + line)
        seen.append(condition)
        result.append(".assert " + ASSERTIONS[condition] + ", lderror, " + message)
    if seen != list(ASSERTIONS):
        raise ValueError("missing Eater memory bounds")
    return result + ['.segment "VECTORS"', tail[-2]]


def branch_aliases(lines):
    """Group adjacent labels sharing the same instruction address."""
    aliases = {}
    first = None
    for line in lines:
        statement = line.partition(";")[0].strip()
        if statement:
            label = re.fullmatch("(" + SYMBOL + "):", statement)
            if label:
                first = first or label[1]
                aliases[label[1]] = first
            else:
                first = None
    return aliases


def long_branch(op, target):
    skip = [] if op == "bra" else ["    " + INVERSE[op] + " *+5"]
    return [*skip, "    jmp " + target]


def assemble_with_branches(ca65, lines, source, obj, verbose, *, reuse_jumps=False):
    # Begin with the shortest forms. Each pass promotes only branches for
    # which the actual assembler reports an out-of-range displacement.
    aliases = branch_aliases(lines) if reuse_jumps else {}
    promoted = {}
    prefix = "__cowgol_far_jump_"
    while any(prefix in line for line in lines):
        prefix += "_"
    while True:
        generated, source_indices = [], []
        last_jump = {}
        for index, line in enumerate(lines):
            expanded = [line]
            if index in promoted:
                label, op, target = promoted[index]
                expanded = long_branch(op, target)
                if reuse_jumps and op != "bra":
                    # 64tass may route a later far branch through an earlier
                    # JMP to the same label. On the backwards branch the PC
                    # used for the displacement is two bytes past the opcode.
                    name = prefix + str(index)
                    expanded[-1] = name + ": jmp " + target
                    destination = aliases.get(target, target)
                    if destination in last_jump:
                        previous = last_jump[destination]
                        expanded = [".if * - " + previous + " <= 126",
                                    "    " + op + " " + previous, name + " = " + previous,
                                    ".else", *expanded, ".endif"]
                    last_jump[destination] = name
                if label:
                    expanded.insert(0, label + ":")
            generated.extend(expanded)
            source_indices.extend([index] * len(expanded))
        source.write_text("\n".join(generated) + "\n")
        result = subprocess.run([ca65, "-g", "-o", obj, source], text=True, capture_output=True)
        if not result.returncode:
            if verbose and result.stderr:
                sys.stderr.write(result.stderr)
            return {prefix + str(index) for index, (_, op, _) in promoted.items()
                    if reuse_jumps and op != "bra"}
        old_count = len(promoted)
        for message in result.stderr.splitlines():
            error = re.fullmatch(re.escape(str(source)) + r"\((\d+)\): Error: Range error(?: \(.*\))?", message)
            if not error:
                raise RuntimeError(result.stderr.rstrip())
            position = int(error[1]) - 1
            if not 0 <= position < len(source_indices):
                raise RuntimeError(result.stderr.rstrip())
            index = source_indices[position]
            branch = re.fullmatch(r"\s*(?:(" + SYMBOL + r"):\s*)?"
                                  r"(bra|bpl|bmi|bne|beq|bcc|bcs|bvs|bvc)\s+("
                                  + SYMBOL + r")\s*(?:;.*)?", lines[index], re.I)
            if not branch:
                raise RuntimeError(result.stderr.rstrip())
            promoted[index] = (branch[1], branch[2].lower(), branch[3])
        if len(promoted) == old_count:
            raise RuntimeError(result.stderr.rstrip())


def assemble(assembly, rom, labels, ca65, ld65, run, verbose=False):
    work = assembly.parent
    obj, source = work / "eater.o", work / "eater.s"
    config, debug_labels = work / "eater.cfg", work / "eater.lbl"
    config.write_text(CONFIG)
    assemble_with_branches(ca65, translate(assembly.read_text()), source, obj, verbose)
    run([ld65, "-C", config, "-Ln", debug_labels, "-o", rom, obj], verbose)
    symbols = {}
    for line in debug_labels.read_text().splitlines():
        match = re.fullmatch(r"al\s+([0-9a-fA-F]+)\s+\.(" + SYMBOL + ")", line)
        if match and match[2] not in DATA_NAMES:
            symbols[match[2]] = int(match[1], 16)
    if not {"eater_reset", "eater_irq", "eater_code_end", "LOMEM"} <= symbols.keys():
        raise ValueError("ld65 omitted required Eater labels")
    labels.write_text("".join(f"{name}\t= ${address:04x}\n" for name, address in sorted(symbols.items())))
