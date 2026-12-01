"""Independent Intel 8080 bytes and reviewed Z80 witnesses for A04b.

8080 opcode fields are transcribed from Intel's 8080 instruction tables; the
Z80 encoding/layout witnesses reuse the independently specified Zilog manual
facts in z80_cases.py. No external encoder or private source supplies expected
bytes. These transformations apply only to this fixed reviewed test cohort.
They are not an adapter for arbitrary assembly or a production provider.
"""

import copy
import importlib.util
from pathlib import Path
import re

SPEC = importlib.util.spec_from_file_location("a04a_isa_facts", Path(__file__).with_name("z80_cases.py"))
Z = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(Z)
E, L = Z._entry, Z._label
MANUAL = "Intel 8080 Microcomputer Systems User's Manual, instruction set tables"
MANUAL_URL = "https://www.bitsavers.org/components/intel/MCS80/98-153B_Intel_8080_Microcomputer_Systems_Users_Manual_197509.pdf"


def directives(source):
    """Spell only reviewed directives for uz80as; retain physical line count.

    DS -> .FILL n,0 makes reserved bytes explicit, including trailing bytes.
    No instruction, expression or string content is otherwise rewritten.
    """
    lines = []
    for line in source.splitlines(keepends=True):
        match = re.match(r"^(\s*|[A-Za-z_][A-Za-z_0-9]*:\s*|[A-Za-z_][A-Za-z_0-9]*\s+)(org|end|db|dw|ds|equ)\b(.*)$", line.rstrip("\n"), re.I)
        if match:
            prefix, op, args = match.groups()
            op = op.lower()
            line = (prefix + (".fill" + args + ",0" if op == "ds" else "." + op + args)
                    + ("\n" if line.endswith("\n") else ""))
        lines.append(line)
    return "".join(lines)


def adapt(case, cpu, *, use_reference=True):
    case = copy.deepcopy(case)
    case["cpu"] = cpu
    case["id"] = cpu + "-" + case["id"]
    case["reference_source"] = directives(case["reference_source"] if use_reference else case["owned_source"])
    case["translation_rules"].append("For this reviewed fixture only: ORG/END/DB/DW/EQU use dotted directives; DS n becomes .FILL n,0 to retain all reserved bytes.")
    case.pop("original_reference_status", None)
    case["rationale"] = case["rationale"].replace("SjASMPlus", "uz80as")
    if case.get("expected_symbols"):
        lines = case["reference_source"].splitlines()
        end = len(lines) - 1
        lines.insert(end, "\t.export " + ",".join(case["expected_symbols"]))
        case["reference_source"] = "\n".join(lines) + "\n"
        case["line_map"].insert(end, case["line_map"][-1])
        case["translation_rules"].append("Append a non-emitting .EXPORT for the explicitly checked symbols, mapped to the original END line.")
    return case


def intel_case(identifier, entries, **kwargs):
    return adapt(Z._case(identifier, entries, **kwargs), "i8080")


def cases():
    result = []
    add = result.append
    regs = ("b", "c", "d", "e", "h", "l", "m", "a")
    pairs = ("b", "d", "h", "sp")
    add(intel_case("mov-register-matrix", [
        E(f"mov {dst},{src}", [0x40 + d * 8 + s])
        for d, dst in enumerate(regs) for s, src in enumerate(regs) if (d, s) != (6, 6)
    ], rationale="MOV uses 01 ddd sss; 76 is HLT, not MOV M,M."))
    add(intel_case("mvi-byte-boundaries", [
        E(f"mvi {reg},{v}", [6 + r * 8, v & 255])
        for r, reg in enumerate(regs) for v in (-128, -1, 0, 255)
    ], rationale="MVI uses 00 ddd 110 followed by the independently specified eight-bit immediate."))
    add(intel_case("lxi-word-boundaries", [
        E(f"lxi {pair},{v}", [1 + p * 16, v & 255, (v >> 8) & 255])
        for p, pair in enumerate(pairs) for v in (-32768, -1, 0, 65535)
    ], rationale="LXI uses 00 rp 0001 and a little-endian 16-bit value."))
    add(intel_case("pair-arithmetic", [
        E(f"{op} {pair}", [base + p * 16])
        for op, base in (("inx", 3), ("dcx", 11), ("dad", 9)) for p, pair in enumerate(pairs)
    ], rationale="INX/DCX/DAD use the BC/DE/HL/SP pair field, distinct from PSW stack operations."))
    add(intel_case("direct-and-indirect-memory", [
        E(op, data) for op, data in (
            ("ldax b", [0x0a]), ("ldax d", [0x1a]), ("stax b", [2]), ("stax d", [0x12]),
            ("shld 1234h", [0x22, 0x34, 0x12]), ("lhld 1234h", [0x2a, 0x34, 0x12]),
            ("sta 1234h", [0x32, 0x34, 0x12]), ("lda 1234h", [0x3a, 0x34, 0x12]))
    ], rationale="Four pair-indirect and four direct-memory opcodes have independent fixed encodings."))
    add(intel_case("stack-pairs", [
        E(f"{op} {pair}", [base + p * 16])
        for op, base in (("push", 0xc5), ("pop", 0xc1)) for p, pair in enumerate(("b", "d", "h", "psw"))
    ], rationale="PUSH/POP pair code 3 denotes PSW, never SP."))
    alu = (("add", "adi"), ("adc", "aci"), ("sub", "sui"), ("sbb", "sbi"),
           ("ana", "ani"), ("xra", "xri"), ("ora", "ori"), ("cmp", "cpi"))
    add(intel_case("alu-register-matrix", [
        E(f"{op} {reg}", [0x80 + a * 8 + r])
        for a, (op, _) in enumerate(alu) for r, reg in enumerate(regs)
    ], rationale="Eight accumulator operations by eight registers use 10 aaa sss."))
    add(intel_case("alu-immediate-boundaries", [
        E(f"{op} {v}", [0xc6 + a * 8, v & 255])
        for a, (_, op) in enumerate(alu) for v in (-128, -1, 0, 255)
    ], rationale="Immediate arithmetic uses 11 aaa 110; CPI is an 8080 immediate comparison."))
    add(intel_case("inc-dec-registers", [
        E(f"{op} {reg}", [base + r * 8]) for op, base in (("inr", 4), ("dcr", 5))
        for r, reg in enumerate(regs)
    ], rationale="INR/DCR use register fields including M, with base opcodes 04/05."))
    conditions = ("nz", "z", "nc", "c", "po", "pe", "p", "m")
    add(intel_case("control-transfer", [
        E(f"{prefix}{cond} 1234h", [base + c * 8, 0x34, 0x12])
        for prefix, base in (("j", 0xc2), ("c", 0xc4)) for c, cond in enumerate(conditions)
    ] + [E("r" + cond, [0xc0 + c * 8]) for c, cond in enumerate(conditions)] + [
        E("jmp 1234h", [0xc3, 0x34, 0x12]), E("call 1234h", [0xcd, 0x34, 0x12]),
        E("ret", [0xc9]), E("pchl", [0xe9]),
    ], rationale="Conditional jump/call/return use condition bits in Intel order; JP means jump if positive on 8080."))
    add(intel_case("rst-index", [E(f"rst {n}", [0xc7 + n * 8]) for n in range(8)],
                   rationale="Intel RST accepts index 0..7, yielding vector addresses 0,8,...,56."))
    add(intel_case("io-ports", [E(f"{op} {v}", [code, v])
                   for op, code in (("in", 0xdb), ("out", 0xd3)) for v in (0, 1, 127, 255)],
                   rationale="IN/OUT use DB/D3 followed by an unsigned port byte."))
    add(intel_case("single-byte-control", [E(op, [code]) for op, code in (
        ("nop", 0), ("hlt", 0x76), ("xchg", 0xeb), ("xthl", 0xe3), ("sphl", 0xf9),
        ("rlc", 7), ("rrc", 15), ("ral", 23), ("rar", 31), ("daa", 0x27),
        ("cma", 0x2f), ("stc", 0x37), ("cmc", 0x3f), ("di", 0xf3), ("ei", 0xfb))],
        rationale="Documented 8080 single-byte control, exchange and accumulator rotate opcodes."))
    add(intel_case("jp-dialect-ambiguity", [E("jp 1234h", [0xf2, 0x34, 0x12])],
                   rationale="JP in explicit Intel mode is positive-condition jump F2; Z80 JP is C3."))
    add(intel_case("fill-trailing-and-strings", [E("db 'Ab$c',0", b"Ab$c\0"),
                   E("ds 3", bytes(3)), E("dw 1234h", [0x34, 0x12]), E("ds 4", bytes(4))],
                   category="layout", rationale="Known ASCII bytes, low-byte-first word and all seven reserved zero bytes, including final storage, must be retained."))
    result[-1]["reference_source"] = result[-1]["reference_source"].replace(".db 'Ab$c'", '.db "Ab$c"')
    result[-1]["translation_rules"].append("This four-character string uses double quotes in uz80as; single quotes there denote one character.")
    add(intel_case("parenthesized-expressions", [E("dw (1+2)*3,1+(2*3),16/2/2,5+-2", bytes.fromhex("0900070004000300"))],
                   category="expression", rationale="Explicit parentheses make the expected 9,7,4,3 independent of different default precedence."))
    add(intel_case("characterize-precedence", [E("dw 1+2*3", [7, 0])],
                   category="characterization", reference_hex="0900",
                   rationale="Cowgol multiplication precedence yields 7; documented uz80as left-to-right evaluation yields 9. This is not a byte-agreement pass."))
    for name, source in (("register", "mvi sp,1"), ("pair", "lxi a,0"), ("stack", "push sp"),
                         ("memory-move", "mov m,m"), ("rst-index", "rst 8"),
                         ("undefined", "jmp missing"), ("incomplete", "mvi a,"),
                         ("division-zero", "dw 1/0")):
        add(intel_case("reject-" + name, [E(source)], category="rejection",
                       owned_status="reject", reference_status="reject",
                       rationale="Explicit 8080 contract rejects the invalid operand, unresolved expression or instruction outside the selected CPU."))
    add(intel_case("characterize-bare-rim-label", [E("rim")], category="characterization",
                   owned_status="success", reference_status="reject",
                   rationale="Cowgol accepts the unknown bare name as an implicit label and emits an empty image; explicit uz80as i8080 rejects it as syntax. Neither result establishes execution of the 8085 RIM instruction."))
    for name, source, reference_hex in (
        ("byte-positive", "mvi a,256", "3e00"), ("byte-negative", "mvi a,-129", "3e7f"),
        ("word-positive", "lxi h,65536", "210000"), ("word-negative", "lxi h,-32769", "21ff7f")):
        add(intel_case("characterize-" + name, [E(source)], category="characterization",
                       owned_status="reject", reference_status="success", reference_hex=reference_hex,
                       rationale="The independently out-of-range operand is rejected by Cowgol; uz80as truncation is retained as a semantic difference, never a legal comparison."))
    shifts = intel_case("shifts-bitwise-current-address", [
        E("dw 1 shl 7,255 xor 15,0 or 42,255 and 15", bytes.fromhex("8000f0002a000f00")),
        E("dw $-100h", [8, 0]),
    ], reference_entries=[E("dw 1<<7,255^15,0|42,255&15"), E("dw $-100h")],
        category="expression", translation_rules=["Spell these four reviewed bitwise operators as <<, ^, | and &; each expression has just one operator."],
        rationale="Independent values are 128,240,42,15 and the four preceding words put the current-address difference at 8.")
    add(shifts)

    z80 = Z.cases()
    selected_layout = {"relative-current-address", "jr-forward-positive-127", "jr-backward-negative-128",
                       "djnz-both-short-boundaries", "jr-forward-promotion-all-conditions",
                       "jr-backward-promotion", "jr-cascading-fixed-point", "bios-origin-span",
                       "cpm-layout-symbols", "expression-forward-equates", "physical-eof-without-newline",
                       "dialect-emitter-stack-pair-aliases", "dialect-cpm-eof", "dialect-label-columns-and-case"}
    for case in z80:
        if case["category"] == "encoding" or case["id"] in selected_layout:
            add(adapt(case, "z80"))
            if case["id"] == "physical-eof-without-newline":
                result[-1]["expected_reference_stderr"] = "uz80as: warning: no .END statement in the source\n"
    set_case = adapt(next(c for c in z80 if c["id"] == "dialect-set-assignment"), "z80")
    set_case["expected_reference_stderr"] = "program.asm:3: warning: duplicate label (counter)\nprogram.asm:5: warning: duplicate label (counter)\n"
    set_case["rationale"] = "The explicit mutable-assignment derivative emits 1,2 then CB C7; uz80as reports two separately expected duplicate-label warnings. The SET 0,A instruction is unchanged."
    add(set_case)
    conditional = adapt(next(c for c in z80 if c["id"] == "conditional-nesting"), "z80")
    conditional["reference_source"] = re.sub(r"(?m)^\s*(if|else|endif)\b", lambda m: "#" + m[1], conditional["reference_source"])
    conditional["translation_rules"].append("These fixed nested IF/ELSE/ENDIF directives use uz80as #IF/#ELSE/#ENDIF; both conditions are independently known constants.")
    add(conditional)
    gap = adapt(next(c for c in z80 if c["id"] == "origin-gap-layout"), "z80", use_reference=False)
    gap["translation_rules"] = ["Use dotted directives only; the original second ORG remains 0104h, with the explicit -f 00 raw gap fill."]
    gap["rationale"] = "The original origin transition leaves exactly three raw zero-fill bytes between 01 and 02 at 0100h and 0104h."
    add(gap)
    forward = adapt(next(c for c in z80 if c["id"] == "expression-forward-equates"), "z80", use_reference=False)
    forward["id"] += "-original-chain"
    forward["category"], forward["reference_status"] = "characterization", "reject"
    forward["translation_rules"] = ["Use dotted directives but retain the original forward-equate chain unchanged."]
    forward["rationale"] = "Cowgol resolves the acyclic chain to 42; uz80as requires each .EQU operand in its first pass and diagnoses undefined beta/gamma."
    add(forward)
    add(adapt(Z._case("jp-dialect-ambiguity", [E("jp 1234h", [0xc3, 0x34, 0x12])],
                      rationale="Explicit Z80 selection makes JP unconditional C3, distinct from Intel positive-condition F2."), "z80"))
    for identifier in ("jr-forward-promotion-all-conditions", "jr-backward-promotion", "jr-cascading-fixed-point"):
        original = next(c for c in z80 if c["id"] == identifier)
        row = adapt(original, "z80", use_reference=False)
        row["id"] += "-unrelaxed-reference"
        row["category"] = "characterization"
        row["reference_status"] = "reject"
        row["translation_rules"] = ["Only dotted directives and zero-filled DS spelling are adapted; all original JR instructions remain short."] + [rule for rule in row["translation_rules"] if ".EXPORT" in rule]
        row["rationale"] = "The owned assembler promotes the independently out-of-range JR; the dialect-adapted but unrelaxed uz80as source must reject it."
        add(row)
    for identifier in ("reject-djnz-forward-positive-128", "reject-djnz-backward-negative-129",
                       "reject-invalid-load-pair", "reject-fake-pair-copy", "reject-undefined-label"):
        add(adapt(next(c for c in z80 if c["id"] == identifier), "z80"))
    for name, source, reference_hex in (("byte-overflow", "ld a,256", "3e00"),
                                        ("indexed-overflow", "ld a,(ix+128)", "dd7e80")):
        add(adapt(Z._case("characterize-" + name, [E(source)], category="characterization",
                         owned_status="reject", reference_status="success", reference_hex=reference_hex,
                         rationale="uz80as emits truncated out-of-range data; Cowgol's independent range rejection remains required."), "z80"))
    dword = adapt(next(c for c in z80 if c["id"] == "dialect-dword-unsigned-boundaries"), "z80")
    dword["category"], dword["reference_status"] = "unsupported", "reject"
    dword["rationale"] = "The owned 32-bit boundary encodings remain required; uz80as has no DWORD directive and cannot serve as this oracle."
    add(dword)
    diagnostics = {
        "i8080-reject-rst-index": "invalid RST argument (8)",
        "i8080-reject-undefined": "undefined label (missing)",
        "i8080-reject-division-zero": "division by zero",
        "z80-reject-invalid-load-pair": "undefined label (hl)",
        "z80-reject-fake-pair-copy": "undefined label (de)",
        "z80-reject-undefined-label": "undefined label (missing)",
        "z80-expression-forward-equates-original-chain": "undefined label (beta)",
    }
    owned_diagnostics = {
        "i8080-reject-register": "expected an 8-bit register",
        "i8080-reject-pair": "invalid register pair",
        "i8080-reject-stack": "invalid register pair",
        "i8080-reject-memory-move": "MOV M,M encodes HLT",
        "i8080-reject-rst-index": "RST requires a vector index (0..7)",
        "i8080-reject-undefined": "undefined symbol: MISSING",
        "i8080-reject-incomplete": "missing expression",
        "i8080-reject-division-zero": "division by zero",
        "i8080-characterize-byte-positive": "byte value out of range (-128..255)",
        "i8080-characterize-byte-negative": "byte value out of range (-128..255)",
        "i8080-characterize-word-positive": "word value out of range (-32768..65535)",
        "i8080-characterize-word-negative": "word value out of range (-32768..65535)",
        "z80-reject-djnz-forward-positive-128": "DJNZ displacement out of range (-128..127)",
        "z80-reject-djnz-backward-negative-129": "DJNZ displacement out of range (-128..127)",
        "z80-reject-invalid-load-pair": "invalid Z80 operand or operand combination",
        "z80-reject-fake-pair-copy": "invalid Z80 operand or operand combination",
        "z80-reject-undefined-label": "undefined symbol: MISSING",
        "z80-characterize-byte-overflow": "byte value out of range (-128..255)",
        "z80-characterize-indexed-overflow": "index displacement out of range (-128..127)",
    }
    # Locations follow the authored source lines, not whichever line a tool
    # happens to reject. The short cascade rejects only its second JR: its
    # first displacement is still +127 before the owned relaxation grows it.
    reference_lines = {
        "z80-expression-forward-equates-original-chain": [3],
        "z80-jr-forward-promotion-all-conditions-unrelaxed-reference": [2, 5, 8, 11, 14],
        "z80-jr-backward-promotion-unrelaxed-reference": [3],
        "z80-jr-cascading-fixed-point-unrelaxed-reference": [3],
        "z80-reject-djnz-backward-negative-129": [3],
    }
    for case in result:
        if case["reference_status"] == "reject":
            case["reference_diagnostic"] = ("range of relative branch exceeded"
                if "unrelaxed-reference" in case["id"] or "reject-djnz" in case["id"]
                else diagnostics.get(case["id"], "syntax error"))
            case["reference_diagnostic_lines"] = reference_lines.get(case["id"], [2])
        if case["owned_status"] == "reject":
            case["owned_diagnostic"] = owned_diagnostics[case["id"]]
            case["owned_diagnostic_lines"] = [3] if case["id"] == "z80-reject-djnz-backward-negative-129" else [2]
    return result
