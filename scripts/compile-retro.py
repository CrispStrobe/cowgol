#!/usr/bin/env python3
"""Compile Cowgol to native CP/M 8080, CP/M Z80 or 8086 DOS programs.

Uses the existing native frontend, backend, linker and operating-system
runtime. Binary and --emit asm output are assembled and checked before
publication; --emit raw-asm stops after Cowgol linking for backend diagnostics.
A failed command preserves any previous output.
"""

import argparse
import importlib.util
import json
import os
from pathlib import Path
import re
import struct
import shutil
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
BUILD_SPEC = importlib.util.spec_from_file_location("cowgol_build_support", ROOT / "scripts/compile.py")
BUILD = importlib.util.module_from_spec(BUILD_SPEC)
BUILD_SPEC.loader.exec_module(BUILD)
ASSEMBLER_SPEC = importlib.util.spec_from_file_location("cowgol_assemble_8080", ROOT / "scripts/assemble-8080.py")
OWNED_ASSEMBLER = importlib.util.module_from_spec(ASSEMBLER_SPEC)
ASSEMBLER_SPEC.loader.exec_module(OWNED_ASSEMBLER)
DOS_SPEC = importlib.util.spec_from_file_location("cowgol_dos_image", ROOT / "scripts/link-msdos.py")
DOS_IMAGE = importlib.util.module_from_spec(DOS_SPEC)
DOS_SPEC.loader.exec_module(DOS_IMAGE)
FRONTEND = "bin/cowfe-for-16bit-with-nncgen"
OWNED_8080 = "bin/cowasm-for-8080-with-nncgen"
OWNED_Z80 = "bin/cowasm-for-z80-with-nncgen"
OWNED_ASSEMBLERS = {"cowasm8080": (OWNED_8080, "cpm8080", "i8080"),
                    "cowasmz80": (OWNED_Z80, "cpmz80", "z80")}
TARGETS = {
    "cpm8080": {"backend": "8080", "linker": "ncpm", "runtime": "cpm", "extension": ".com"},
    "cpmz80": {"backend": "z80", "linker": "ncpmz", "runtime": "cpmz", "extension": ".com"},
    "msdos": {"backend": "8086", "linker": "msdos", "runtime": "msdos", "extension": ".exe"},
}


def run(command, verbose=False, cwd=None):
    process = subprocess.run([str(part) for part in command], cwd=cwd,
                             capture_output=True, text=True, errors="replace")
    if verbose or process.returncode:
        sys.stderr.write(process.stdout)
        sys.stderr.write(process.stderr)
    if process.returncode:
        raise RuntimeError(f"{Path(command[0]).name} exited with status {process.returncode}")


def select_assembler(target, assembler=None):
    if target == "msdos":
        if assembler is not None:
            raise ValueError("--assembler only applies to CP/M targets")
        return None
    selected = assembler if assembler is not None else ("cowasm8080" if target == "cpm8080" else "cowasmz80")
    if selected not in (*OWNED_ASSEMBLERS, "zmac"):
        raise ValueError("assembler must be cowasm8080, cowasmz80 or zmac")
    if selected in OWNED_ASSEMBLERS and target != OWNED_ASSEMBLERS[selected][1]:
        raise ValueError(f"{selected} only supports the {OWNED_ASSEMBLERS[selected][1]} target")
    return selected


def build_targets(target, assembler=None, dos_linker="owned"):
    if dos_linker not in ("owned", "djlink"):
        raise ValueError("DOS linker must be owned or djlink")
    if target != "msdos" and dos_linker != "owned":
        raise ValueError("DOS linker selection only applies to msdos")
    profile = TARGETS[target]
    assembler = select_assembler(target, assembler)
    targets = [FRONTEND,
               f"bin/cowbe-for-{profile['backend']}-with-ncgen",
               f"bin/cowlink-for-{profile['linker']}-with-ncgen",
               f"rt/{profile['runtime']}/+cowgolcoo"]
    if target == "msdos":
        if dos_linker == "djlink":
            targets.append("bin/djlink")
    else:
        targets.append(OWNED_ASSEMBLERS[assembler][0] if assembler in OWNED_ASSEMBLERS else "bin/zmac")
    return targets


def parse_top(listing):
    """Return the linker's TOP symbol from a zmac listing.

    The .cim file can contain earlier-pass residue or intentional inline data
    beyond TOP. The startup SP is derived from TOP, but removing a raw suffix
    additionally requires a proof of the source's monotonic layout.
    """
    matches = re.findall(r"(?mi)^top[ \t]+([0-9a-f]+)[ \t]*\r?$", listing)
    if len(matches) != 1:
        raise ValueError("cannot determine TOP from the zmac listing")
    return int(matches[0], 16)


def validate_cpm(data, assembly, tpa_end=0xe400, expected_top=None):
    """Check the canonical COM layout, including uninitialised workspace.

    COM has no file header. The compiler's initial LD/LXI SP and its emitted
    workspace definition provide an independent check of the load address,
    image length and 128-byte stack. CP/M's BDOS vector still determines the
    runtime heap ceiling; --tpa-end is the minimum compatible machine's bound.
    """
    if not 0x200 <= tpa_end <= 0xff00:
        raise ValueError("CP/M TPA end must be in 0x200..0xff00")
    if not data or len(data) > tpa_end - 0x100:
        raise ValueError("CP/M COM image is empty or exceeds the transient program area")
    layout = re.findall(r"(?m)^ws equ TOP\+([0-9]+)\s*\nLOMEM equ ws\+([0-9]+)\s*$", assembly)
    if len(layout) != 1 or int(layout[0][0]) != 128:
        raise ValueError("CP/M linker did not emit the expected stack/workspace layout")
    if len(data) < 3 or data[0] != 0x31:
        raise ValueError("CP/M startup stack does not match the image at 0x100")
    stack_top = int.from_bytes(data[1:3], "little")
    if expected_top is None:
        # Unit-test/backwards-compatible path: assume TOP is the file end.
        expected_top = 0x100 + len(data)
    # TOP describes the linker's code end, not every byte physically present
    # in the file. A raw suffix is allowed, but every byte before TOP must
    # exist; matching SP alone would also accept a three-byte truncated image.
    if not isinstance(expected_top, int) or not 0x103 <= expected_top <= 0x100 + len(data):
        raise ValueError("CP/M TOP is outside the complete loaded image")
    if stack_top != expected_top + 128:
        raise ValueError("CP/M startup stack does not match the image at 0x100")
    workspace_end = stack_top + int(layout[0][1])
    # Leave an aligned free-block header even when malloc.coh is included.
    if workspace_end + 8 > tpa_end:
        raise ValueError("CP/M code, stack and static workspace exceed the transient program area")
    return {"loadAddress": 0x100, "entryAddress": 0x100, "stackBytes": 128,
            "workspaceEnd": workspace_end, "tpaEnd": tpa_end}


def canonical_cpm_source(assembly):
    """Prove a conservative monotonic subset of the compiler's COM layout.

    TOP alone cannot prove a raw suffix dead: inline assembly can emit at a
    high ORG and restore the old PC. Unknown syntax retains the original raw
    image. Keep this lexical proof in step with compiler-host.mjs; it does not
    interpret expressions or replace the selected assembler's validation.
    """
    instructions = set("""
        ADC ADD AND BIT CALL CCF CP CPD CPDR CPI CPIR CPL DAA DEC DI DJNZ EI
        EX EXX HALT IM IN INC IND INDR INI INIR JP JR LD LDD LDDR LDI LDIR
        NEG NOP OR OTDR OTIR OUT OUTD OUTI POP PUSH RES RET RETI RETN RL RLA
        RLC RLCA RLD RR RRA RRC RRCA RRD RST SBC SCF SET SLA SLL SRA SRL SUB XOR
        MOV MVI LXI STAX LDAX SHLD LHLD STA LDA XCHG XTHL SPHL PCHL DAD INX
        DCX INR DCR SBB ANA XRA ORA CMP ADI ACI SUI SBI ANI XRI ORI RAL RAR
        CMA CMC STC JMP JNZ JZ JNC JC JPO JPE JM CNZ CZ CNC CC CPO CPE CM
        RNZ RZ RNC RC RPO RPE RP RM HLT
    """.split())
    directives = {"DB", "DEFB", "DEFM", "DW", "DEFW", "DWORD", "DS", "DEFS",
                  "EQU", "SET", "ASSERT", "TITLE", "IF", "ELSE", "ENDIF"}
    reserved = instructions | directives | {"ORG", "END", "TOP", "WS", "LOMEM"}
    identifier = r"[A-Za-z_][A-Za-z0-9_]*"
    text = assembly.replace("\r\n", "\n")
    if text.endswith("\x1a"):
        text = text[:-1]
    # zmac can treat controls hidden in comments/strings as source lines.
    # Reject them before discarding either, rather than guessing a dialect.
    if any(char == "\\" or (char not in "\t\n" and not 32 <= ord(char) <= 126) for char in text):
        return False
    statements = []
    for line in text.split("\n"):
        plain, index = "", 0
        while index < len(line):
            char = line[index]
            if char == ";":
                break
            if char in "\"'" and not (char == "'" and re.search(r"(?i)(?:^|[^A-Za-z0-9_])AF$", plain)):
                delimiter = char
                index += 1
                while index < len(line):
                    if line[index] == "\\" or not 32 <= ord(line[index]) <= 126:
                        return False
                    if line[index] == delimiter:
                        index += 1
                        if index < len(line) and line[index] == delimiter:
                            index += 1
                            continue
                        break
                    index += 1
                else:
                    return False
                plain += "@quoted@"
                continue
            if char == "\\" or (char != "\t" and not 32 <= ord(char) <= 126):
                return False
            plain += char
            index += 1
        if plain.strip():
            statements.append(plain)
    if len(statements) < 5 or not re.fullmatch(r"ORG[ \t]+100H", statements[0].strip(), re.I):
        return False
    footer = [line.strip().upper() for line in statements[-4:]]
    if (footer[0] != "TOP:" or not re.fullmatch(r"WS[ \t]+EQU[ \t]+TOP\+128", footer[1])
            or not re.fullmatch(r"LOMEM[ \t]+EQU[ \t]+WS\+[0-9]+", footer[2]) or footer[3] != "END"):
        return False
    for statement in statements[1:-4]:
        text = statement.strip()
        label = None
        match = re.match(r"(" + identifier + r")[ \t]*:(.*)$", text)
        if match:
            label, text = match[1], match[2].strip()
        elif not statement.startswith((" ", "\t")):
            definition = re.fullmatch(r"(" + identifier + r")[ \t]+((?:EQU|SET)[ \t]+.+)", text, re.I)
            if not definition:
                return False
            label, text = definition[1], definition[2]
        if label is not None and (not re.fullmatch(identifier, label) or label.upper() in reserved):
            return False
        if not text:
            continue
        if ":" in text:
            return False
        parts = text.split(None, 1)
        operation, operands = parts[0].upper(), parts[1].strip() if len(parts) == 2 else ""
        if operation in ("EQU", "SET") and label is not None:
            if not operands:
                return False
        elif operation in ("ELSE", "ENDIF"):
            if operands:
                return False
        elif operation in {"DB", "DEFB", "DEFM", "DW", "DEFW", "DWORD", "ASSERT", "TITLE", "IF"}:
            if not operands:
                return False
        elif operation not in instructions:
            # Even a positive literal DS can wrap zmac's 16-bit PC without
            # emitting skipped bytes. Only initialized emission is proved.
            return False
    return True


def canonical_zmac_cpm_image(data, assembly, top, tpa_end=0xe400):
    """Validate the complete raw image before removing a proven dead suffix."""
    validate_cpm(data, assembly, tpa_end, expected_top=top)
    return data[:top - 0x100] if canonical_cpm_source(assembly) else data


def validate_mz(data):
    """Validate the DOS MZ loader fields, entry, stack and relocations."""
    if len(data) < 28 or data[:2] != b"MZ":
        raise ValueError("DOS output is not a complete MZ executable")
    fields = struct.unpack_from("<14H", data)
    _, remainder, pages, relocations, paragraphs, minimum, maximum, ss, sp, _, ip, cs, reloc_start, overlay = fields
    if not pages or remainder >= 512:
        raise ValueError("invalid DOS MZ page count")
    declared_size = (pages - 1) * 512 + (remainder or 512)
    header_size = paragraphs * 16
    if declared_size != len(data) or not 28 <= header_size < len(data):
        raise ValueError("DOS MZ image size or header length is inconsistent")
    if overlay or minimum > maximum:
        raise ValueError("unsupported DOS overlay or inconsistent memory allocation")
    if reloc_start < 28 or reloc_start + 4 * relocations > header_size:
        raise ValueError("DOS relocation table is outside the header")
    image_size = len(data) - header_size
    allocation = ((image_size + 15) // 16 + minimum) * 16
    if cs * 16 + ip >= image_size:
        raise ValueError("DOS entry address is outside the loaded image")
    if not ss or sp != 128 or ss * 16 + sp > allocation:
        raise ValueError("DOS startup stack is outside its allocated memory")
    for index in range(relocations):
        offset, segment = struct.unpack_from("<HH", data, reloc_start + index * 4)
        if segment * 16 + offset + 2 > image_size:
            raise ValueError("DOS relocation references bytes outside the loaded image")
    return {"headerBytes": header_size, "imageBytes": image_size,
            "entrySegment": cs, "entryOffset": ip, "stackBytes": sp,
            "relocations": relocations, "minimumAllocationBytes": allocation}


def validate_dos_map(contents):
    """The near-pointer backend requires separate 64 KiB code/data segments."""
    segments = {}
    for line in contents.splitlines():
        match = re.match(r"^\s*([0-9A-F]+)H\s+([0-9A-F]+)H\s+([0-9A-F]+)H\s+(\S+)", line)
        if match:
            start, stop, length = [int(value, 16) for value in match.groups()[:3]]
            name = match[4]
            if name in segments:
                raise ValueError("duplicate DOS map segment")
            if length and stop != start + length - 1:
                raise ValueError("inconsistent DOS map segment")
            segments[name] = (start, length)
    if set(segments) != {"code", "data", "bss", "stack"}:
        raise ValueError("DOS linker did not emit the expected code/data/stack map")
    if not 0 < segments["code"][1] <= 65536 or segments["stack"][1] != 128:
        raise ValueError("DOS code or stack exceeds the native backend's segment limits")
    data_start = min(segments[name][0] for name in ("data", "bss"))
    data_end = max(sum(segments[name]) for name in ("data", "bss"))
    if data_end - data_start + 8 > 65536:
        raise ValueError("DOS data and static workspace exceed the 64 KiB near-data segment")
    return segments


def validate_omf(data):
    """Reject NASM's 32-bit OMF extension when a native segment overflows."""
    position = 0
    while position < len(data):
        if position + 3 > len(data):
            raise ValueError("truncated DOS OMF record header")
        kind, length = struct.unpack_from("<BH", data, position)
        end = position + 3 + length
        if not length or end > len(data):
            raise ValueError("truncated DOS OMF record body")
        if kind in (0x99, 0xa1, 0xa3):  # SEGDEF32, LEDATA32, LIDATA32
            raise ValueError("DOS native segment exceeds the 64 KiB 16-bit OMF limit")
        position = end
    if not position:
        raise ValueError("DOS assembler emitted an empty object")


def parse_args(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", nargs="?", type=Path)
    parser.add_argument("--target", choices=TARGETS, required=True)
    parser.add_argument("-o", "--output", type=Path)
    parser.add_argument("--emit", choices=("binary", "asm", "raw-asm"), default="binary",
                        help="binary/asm validate a complete image; raw-asm stops before the target assembler")
    parser.add_argument("-I", "--include", action="append", type=Path, default=[])
    parser.add_argument("--tpa-end", type=lambda value: int(value, 0), default=0xe400,
                        help="CP/M static transient-area upper bound (default: 0xe400)")
    parser.add_argument("--nasm", default=os.environ.get("NASM", "nasm"))
    parser.add_argument("--dos-linker", choices=("owned", "djlink"), default="owned",
                        help="DOS image producer (default: owned NASM binary/MZ driver; djlink is the explicit GPL OMF reference)")
    parser.add_argument("--assembler", choices=(*OWNED_ASSEMBLERS, "zmac"),
                        help="CP/M assembler (default: cowasm8080 for cpm8080, cowasmz80 for cpmz80; zmac is an explicit compatibility/reference route)")
    build = parser.add_mutually_exclusive_group()
    build.add_argument("--build-only", action="store_true")
    build.add_argument("--no-build", action="store_true", help="use previously built native compiler tools")
    parser.add_argument("--verbose", action="store_true")
    args = parser.parse_args(argv)
    try:
        args.assembler = select_assembler(args.target, args.assembler)
    except ValueError as error:
        parser.error(str(error))
    if not args.build_only and (args.source is None or args.output is None):
        parser.error("source and --output are required unless --build-only is used")
    if not 0x200 <= args.tpa_end <= 0xff00:
        parser.error("--tpa-end must be in 0x200..0xff00")
    if args.target != "msdos" and args.dos_linker != "owned":
        parser.error("--dos-linker only applies to msdos")
    if args.target == "msdos" and args.tpa_end != 0xe400:
        parser.error("--tpa-end only applies to CP/M targets")
    if args.source and args.output and (args.source.resolve() == args.output.resolve() or
            (args.source.exists() and args.output.exists() and args.source.samefile(args.output))):
        parser.error("output must not overwrite the Cowgol source")
    return args


def main(argv=None):
    args = parse_args(argv)
    try:
        profile = TARGETS[args.target]
        targets = build_targets(args.target, args.assembler, args.dos_linker)
        if not args.no_build:
            run([*BUILD.native_build_command(), *targets], args.verbose, ROOT)
        if args.build_only:
            return 0
        source, output = args.source.resolve(), args.output.resolve()
        output.parent.mkdir(parents=True, exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="cowgol-retro-", dir=output.parent) as directory:
            work = Path(directory)
            cob, coo, assembly = [work / f"program.{extension}" for extension in ("cob", "coo", "asm")]
            binary = work / ("program" + profile["extension"])
            runtime_dir = ROOT / "rt" / profile["runtime"]
            directories = [source.parent, *args.include, runtime_dir, ROOT / "rt"]
            includes = [f"-I{directory.resolve()}/" for directory in reversed(directories)]
            run([ROOT / targets[0], *includes, source, cob], args.verbose)
            run([ROOT / targets[1], cob, coo], args.verbose)
            runtime = ROOT / ".obj/rt" / profile["runtime"] / "+cowgolcoo/cowgol.coo"
            run([ROOT / targets[2], "-o", assembly, coo, runtime], args.verbose)
            if args.emit == "raw-asm":
                if not assembly.is_file() or not assembly.stat().st_size:
                    raise ValueError("Cowgol linker emitted no assembly")
                assembly.replace(output)
                return 0
            if args.target == "msdos" and args.dos_linker == "owned":
                DOS_IMAGE.assemble(assembly, binary, nasm=args.nasm, verbose=args.verbose)
                validate_mz(binary.read_bytes())
            elif args.target == "msdos":
                obj, mapfile = work / "program.obj", work / "program.map"
                run([args.nasm, "-f", "obj", "-o", obj, assembly], args.verbose)
                validate_omf(obj.read_bytes())
                run([ROOT / "bin/djlink", "-o", binary, "-m", mapfile, obj], args.verbose)
                image = binary.read_bytes()
                validate_mz(image)
                segments = validate_dos_map(mapfile.read_text())
                if segments["stack"][0] != struct.unpack_from("<H", image, 14)[0] * 16:
                    raise ValueError("DOS header stack does not match the linker map")
            elif args.assembler in OWNED_ASSEMBLERS:
                executable, _, architecture = OWNED_ASSEMBLERS[args.assembler]
                metadata = work / "layout.json"
                run([ROOT / executable, assembly, "-o", binary, "-m", metadata], args.verbose)
                OWNED_ASSEMBLER.validate_cpm_metadata(
                    binary.read_bytes(),
                    json.loads(metadata.read_text(), object_pairs_hook=OWNED_ASSEMBLER.unique_members),
                    assembly.read_text(), args.tpa_end, architecture=architecture)
            else:
                # zmac chooses its output format by suffix; .cim is the flat
                # load image, with no leading 0x100 bytes or transport header.
                image = work / "program.cim"
                zmac = subprocess.run(
                    [str(ROOT / "bin/zmac"), "-j", "-m", "-l",
                     "-z" if args.target == "cpmz80" else "-8",
                     "-o", str(image), str(assembly)],
                    capture_output=True, text=True, errors="replace")
                if zmac.returncode:
                    if args.verbose:
                        sys.stderr.write(zmac.stdout)
                    # Keep actionable error locations even without the verbose
                    # assembly listing; callers must not infer a failure cause
                    # from the assembler's exit status alone.
                    sys.stderr.write(zmac.stderr)
                    raise RuntimeError(f"zmac exited with status {zmac.returncode}")
                canonical = canonical_zmac_cpm_image(image.read_bytes(), assembly.read_bytes().decode("utf-8"),
                                                     parse_top(zmac.stdout), args.tpa_end)
                binary.write_bytes(canonical)
            (assembly if args.emit == "asm" else binary).replace(output)
        return 0
    except (OSError, RuntimeError, ValueError, subprocess.TimeoutExpired) as error:
        print(f"cowgol retro: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
