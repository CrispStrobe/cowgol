"""Reviewed, independently specified Z80 witnesses for the A04a oracle.

Opcode expectations follow Zilog Z80 CPU User Manual UM008011-0816,
instruction-group tables and individual instruction descriptions:
https://www.zilog.com/docs/z80/um0080.pdf

The register codes and opcode patterns below are transcriptions of ISA facts,
not imports of Cowgol's encoder or bytes produced by another assembler. Data,
expression and layout expectations are worked out here from their stated
contracts. Each derivative is a particular reviewed fixture, not an assembly
translation facility. No upstream or private-corpus test source is copied.

The caller supplies the pinned no-Lua SjASMPlus executable with --syntax=aFw:
a requires the explicit ',,' multiple-instruction delimiter, uppercase F
disables fake instructions, and w makes warnings fail. Unsupported
or more permissive behavior is recorded as a characterization, never a strict
positive comparison. The raw original input remains available in every case.
"""

from __future__ import annotations


MANUAL = "Zilog Z80 CPU User Manual UM008011-0816"
MANUAL_URL = "https://www.zilog.com/docs/z80/um0080.pdf"


def _le16(value):
    return [value & 255, (value >> 8) & 255]


def _entry(source, encoded=()):
    """An instruction/directive in the mnemonic column and its known bytes."""
    return ("\t" + source, bytes(encoded))


def _label(source, encoded=()):
    """A label/equate beginning in column one and its known emitted bytes."""
    return (source, bytes(encoded))


def _case(identifier, entries, *, category="encoding", origin=0x100,
          reference_entries=None, translation_rules=(), rationale="",
          owned_status="success", reference_status="success",
          reference_hex=None, **extra):
    entries = list(entries)
    reference_entries = (entries if reference_entries is None
                         else list(reference_entries))
    if len(entries) != len(reference_entries):
        raise ValueError("reviewed derivatives must preserve physical line count")
    lines = [f"\torg 0{origin:x}h"] + [row[0] for row in entries] + ["\tend"]
    reference_lines = ([f"\torg 0{origin:x}h"]
                       + [row[0] for row in reference_entries] + ["\tend"])
    encoded = b"".join(row[1] for row in entries)
    offset = 0
    spans = []
    for line, (_, data) in enumerate(entries, 2):
        if data:
            spans.append({"offset": offset, "length": len(data),
                          "owned_line": line, "reference_line": line})
        offset += len(data)
    result = {
        "id": identifier, "category": category,
        "owned_source": "\n".join(lines) + "\n",
        "reference_source": "\n".join(reference_lines) + "\n",
        "owned_status": owned_status, "reference_status": reference_status,
        "expected_hex": encoded.hex(),
        "expected_origin": origin,
        "translation_rules": list(translation_rules),
        "line_map": list(range(1, len(lines) + 1)),
        "byte_spans": spans,
        "rationale": rationale,
    }
    if reference_hex is not None:
        result["reference_hex"] = reference_hex
    if owned_status == "reject":
        result["owned_diagnostic"] = "error"
    if reference_status == "reject":
        result["reference_diagnostic"] = "error"
    result.update(extra)
    return result


def cases():
    """Return fresh deterministic fixture records; no filesystem/tool inputs."""
    result = []
    add = result.append
    registers = ("b", "c", "d", "e", "h", "l", "(hl)", "a")
    pairs = ("bc", "de", "hl", "sp")

    add(_case("base-register-load-matrix", [
        _entry(f"ld {dst},{src}", [0x40 + d * 8 + s])
        for d, dst in enumerate(registers) for s, src in enumerate(registers)
        if not (d == 6 and s == 6)
    ], rationale="LD r,r' is 01 ddd sss; 0x76 is HALT, not LD (HL),(HL)."))

    add(_case("base-byte-immediate-boundaries", [
        _entry(f"ld {reg},{value}", [0x06 + r * 8, value & 255])
        for r, reg in enumerate(registers) for value in (-128, -1, 0, 255)
    ], rationale="LD r,n uses 00 rrr 110; bytes are modulo 256 within the declared signed/unsigned range."))

    add(_case("base-pair-immediate-boundaries", [
        _entry(f"ld {pair},{value}", [0x01 + p * 16] + _le16(value))
        for p, pair in enumerate(pairs) for value in (-32768, -1, 0, 65535)
    ], rationale="LD dd,nn uses 00 dd 0001 followed by little-endian nn."))

    add(_case("base-absolute-and-pair-memory", [
        _entry("ld a,(bc)", [0x0a]), _entry("ld a,(de)", [0x1a]),
        _entry("ld (bc),a", [0x02]), _entry("ld (de),a", [0x12]),
        _entry("ld a,(2468h)", [0x3a, 0x68, 0x24]),
        _entry("ld (2468h),a", [0x32, 0x68, 0x24]),
        _entry("ld hl,(2468h)", [0x2a, 0x68, 0x24]),
        _entry("ld (2468h),hl", [0x22, 0x68, 0x24]),
        _entry("ld sp,hl", [0xf9]),
    ], rationale="Documented base memory-load opcodes; 0x2468 is always encoded low byte first."))

    add(_case("ed-special-and-pair-loads", [
        _entry("ld i,a", [0xed, 0x47]), _entry("ld r,a", [0xed, 0x4f]),
        _entry("ld a,i", [0xed, 0x57]), _entry("ld a,r", [0xed, 0x5f]),
    ] + [
        row for p, pair in ((0, "bc"), (1, "de"), (3, "sp")) for row in (
            _entry(f"ld {pair},(2468h)", [0xed, 0x4b + p * 16, 0x68, 0x24]),
            _entry(f"ld (2468h),{pair}", [0xed, 0x43 + p * 16, 0x68, 0x24]),
        )
    ], rationale="ED special-register transfers and documented BC/DE/SP absolute pair loads; HL uses the shorter base encoding."))

    add(_case("base-stack-and-exchange", [
        row for p, pair in enumerate(("bc", "de", "hl", "af")) for row in (
            _entry(f"push {pair}", [0xc5 + p * 16]),
            _entry(f"pop {pair}", [0xc1 + p * 16]),
        )
    ] + [
        _entry("ex de,hl", [0xeb]), _entry("ex af,af'", [0x08]),
        _entry("ex (sp),hl", [0xe3]), _entry("exx", [0xd9]),
    ], rationale="Stack pair codes use BC/DE/HL/AF, distinct from SP in ordinary pair operations."))

    alu = (("add a,", 0x80, 0xc6), ("adc a,", 0x88, 0xce),
           ("sub ", 0x90, 0xd6), ("sbc a,", 0x98, 0xde),
           ("and ", 0xa0, 0xe6), ("xor ", 0xa8, 0xee),
           ("or ", 0xb0, 0xf6), ("cp ", 0xb8, 0xfe))
    add(_case("base-accumulator-register-matrix", [
        _entry(mnemonic + reg, [opcode + r])
        for mnemonic, opcode, _ in alu for r, reg in enumerate(registers)
    ], rationale="All eight documented accumulator operations across seven registers and (HL): 10 aaa rrr."))
    add(_case("base-accumulator-immediate-boundaries", [
        _entry(mnemonic + str(value), [immediate, value & 255])
        for mnemonic, _, immediate in alu for value in (-128, -1, 0, 255)
    ], rationale="Immediate ALU opcodes are 11 aaa 110; this independently covers signed and unsigned byte endpoints."))
    add(_case("base-byte-inc-dec", [
        row for r, reg in enumerate(registers) for row in (
            _entry("inc " + reg, [0x04 + r * 8]),
            _entry("dec " + reg, [0x05 + r * 8]),
        )
    ], rationale="INC/DEC use 00 rrr 100/101 including (HL)."))
    add(_case("pair-arithmetic-and-inc-dec", [
        row for p, pair in enumerate(pairs) for row in (
            _entry("add hl," + pair, [0x09 + p * 16]),
            _entry("adc hl," + pair, [0xed, 0x4a + p * 16]),
            _entry("sbc hl," + pair, [0xed, 0x42 + p * 16]),
            _entry("inc " + pair, [0x03 + p * 16]),
            _entry("dec " + pair, [0x0b + p * 16]),
        )
    ], rationale="All four pair fields for ADD, ED-prefixed ADC/SBC and 16-bit INC/DEC."))

    conditions = ("nz", "z", "nc", "c", "po", "pe", "p", "m")
    add(_case("base-absolute-jump-conditions", [
        _entry("jp 2468h", [0xc3, 0x68, 0x24]),
        *[_entry(f"jp {condition},2468h", [0xc2 + c * 8, 0x68, 0x24])
          for c, condition in enumerate(conditions)],
        _entry("jp (hl)", [0xe9]),
    ], rationale="Zilog JP without a condition is unconditional 0xC3; the Intel 8080 spelling JP means positive-condition 0xF2 and is not substituted."))
    add(_case("base-call-and-return-conditions", [
        _entry("call 2468h", [0xcd, 0x68, 0x24]), _entry("ret", [0xc9]),
        *[row for c, condition in enumerate(conditions) for row in (
            _entry(f"call {condition},2468h", [0xc4 + c * 8, 0x68, 0x24]),
            _entry(f"ret {condition}", [0xc0 + c * 8]),
        )],
        _entry("reti", [0xed, 0x4d]), _entry("retn", [0xed, 0x45]),
    ], rationale="Condition fields 000..111 map NZ/Z/NC/C/PO/PE/P/M; RETI and RETN use their documented canonical ED encodings."))
    add(_case("base-rst-vector-addresses", [
        _entry(f"rst {index * 8}", [0xc7 + index * 8]) for index in range(8)
    ], rationale="RST vector addresses are 0,8,...,56; instruction opcode is 11 ttt 111."))
    add(_case("base-cpu-and-accumulator-control", [
        _entry(mnemonic, [opcode]) for mnemonic, opcode in (
            ("nop", 0x00), ("halt", 0x76), ("di", 0xf3), ("ei", 0xfb),
            ("rlca", 0x07), ("rrca", 0x0f), ("rla", 0x17), ("rra", 0x1f),
            ("daa", 0x27), ("cpl", 0x2f), ("scf", 0x37), ("ccf", 0x3f),
        )
    ], rationale="The twelve listed one-byte documented control/accumulator instructions have fixed opcodes."))

    rotations = (("rlc", 0x00), ("rrc", 0x08), ("rl", 0x10),
                 ("rr", 0x18), ("sla", 0x20), ("sra", 0x28), ("srl", 0x38))
    add(_case("cb-rotate-shift-register-matrix", [
        _entry(f"{mnemonic} {reg}", [0xcb, opcode + r])
        for mnemonic, opcode in rotations for r, reg in enumerate(registers)
    ], rationale="All documented CB rotate/shift rows and all eight register fields; undocumented SLL row 0x30 is deliberately excluded."))
    add(_case("cb-bit-res-set-register-matrix", [
        _entry(f"{mnemonic} {bit},{reg}", [0xcb, opcode + bit * 8 + r])
        for mnemonic, opcode in (("bit", 0x40), ("res", 0x80), ("set", 0xc0))
        for bit in range(8) for r, reg in enumerate(registers)
    ], rationale="Documented CB bit operations cover every bit 0..7 and every register field, including (HL)."))

    displacements = (-128, -1, 0, 1, 127)
    for index, prefix in (("ix", 0xdd), ("iy", 0xfd)):
        def mem(d):
            return f"({index}{d:+d})"
        add(_case(index + "-indexed-byte-loads", [
            row for d in displacements for r, reg in enumerate(registers)
            if r != 6 for row in (
                _entry(f"ld {reg},{mem(d)}", [prefix, 0x46 + r * 8, d & 255]),
                _entry(f"ld {mem(d)},{reg}", [prefix, 0x70 + r, d & 255]),
            )
        ] + [
            _entry(f"ld {mem(d)},165", [prefix, 0x36, d & 255, 0xa5])
            for d in displacements
        ], rationale="DD/FD indexed loads place signed displacement after the opcode; H/L refer to real H/L in these memory forms, not undocumented index halves."))
        add(_case(index + "-indexed-alu-and-inc-dec", [
            _entry(mnemonic + mem(d), [prefix, opcode + 6, d & 255])
            for d in displacements for mnemonic, opcode, _ in alu
        ] + [
            row for d in displacements for row in (
                _entry("inc " + mem(d), [prefix, 0x34, d & 255]),
                _entry("dec " + mem(d), [prefix, 0x35, d & 255]),
            )
        ], rationale="The (HL) ALU/INC/DEC opcodes become indexed memory with DD/FD and a signed displacement."))
        add(_case(index + "-indexed-cb-memory-matrix", [
            _entry(f"{mnemonic} {mem(d)}", [prefix, 0xcb, d & 255, opcode + 6])
            for d in displacements for mnemonic, opcode in rotations
        ] + [
            _entry(f"{mnemonic} {bit},{mem(d)}", [prefix, 0xcb, d & 255, opcode + bit * 8 + 6])
            for d in displacements
            for mnemonic, opcode in (("bit", 0x40), ("res", 0x80), ("set", 0xc0))
            for bit in range(8)
        ], rationale="Documented indexed CB memory forms are prefix,CB,displacement,opcode. Register-copy variants are undocumented and excluded."))
        add(_case(index + "-pair-stack-and-indirect", [
            _entry(f"ld {index},2468h", [prefix, 0x21, 0x68, 0x24]),
            _entry(f"ld {index},(2468h)", [prefix, 0x2a, 0x68, 0x24]),
            _entry(f"ld (2468h),{index}", [prefix, 0x22, 0x68, 0x24]),
            _entry(f"ld sp,{index}", [prefix, 0xf9]),
            _entry(f"push {index}", [prefix, 0xe5]),
            _entry(f"pop {index}", [prefix, 0xe1]),
            _entry(f"ex (sp),{index}", [prefix, 0xe3]),
            _entry(f"jp ({index})", [prefix, 0xe9]),
            _entry(f"inc {index}", [prefix, 0x23]),
            _entry(f"dec {index}", [prefix, 0x2b]),
        ] + [
            _entry(f"add {index},{pair}", [prefix, 0x09 + p * 16])
            for p, pair in enumerate(("bc", "de", index, "sp"))
        ], rationale="Documented index-pair, stack, exchange and indirect jump forms replace HL with IX/IY; same-index addition uses pair field 2."))

    add(_case("ed-io-and-interrupt-control", [
        _entry("in a,(255)", [0xdb, 0xff]),
        _entry("out (0),a", [0xd3, 0x00]),
        *[row for r, reg in enumerate(registers) if r != 6 for row in (
            _entry(f"in {reg},(c)", [0xed, 0x40 + r * 8]),
            _entry(f"out (c),{reg}", [0xed, 0x41 + r * 8]),
        )],
        _entry("im 0", [0xed, 0x46]), _entry("im 1", [0xed, 0x56]),
        _entry("im 2", [0xed, 0x5e]), _entry("neg", [0xed, 0x44]),
        _entry("rrd", [0xed, 0x67]), _entry("rld", [0xed, 0x6f]),
    ], rationale="Documented register I/O excludes the undocumented r=6 forms; IM, NEG, RRD and RLD use canonical ED encodings."))
    add(_case("ed-block-operations", [
        _entry(mnemonic, [0xed, opcode]) for mnemonic, opcode in (
            ("ldi", 0xa0), ("cpi", 0xa1), ("ini", 0xa2), ("outi", 0xa3),
            ("ldd", 0xa8), ("cpd", 0xa9), ("ind", 0xaa), ("outd", 0xab),
            ("ldir", 0xb0), ("cpir", 0xb1), ("inir", 0xb2), ("otir", 0xb3),
            ("lddr", 0xb8), ("cpdr", 0xb9), ("indr", 0xba), ("otdr", 0xbb),
        )
    ], rationale="All sixteen documented block transfer/search/I/O encodings, including decrement and repeat variants."))

    add(_case("relative-current-address", [
        _entry("jr $+2", [0x18, 0]), _entry("jr nz,$+3", [0x20, 1]),
        _entry("jr z,$", [0x28, 0xfe]), _entry("jr nc,$+2", [0x30, 0]),
        _entry("jr c,$+3", [0x38, 1]), _entry("djnz $", [0x10, 0xfe]),
    ], category="layout", rationale="Relative displacement is target minus the address after the two-byte instruction; $ denotes the instruction address."))

    branches = (("jr ", 0x18, 0xc3), ("jr nz,", 0x20, 0xc2),
                ("jr z,", 0x28, 0xca), ("jr nc,", 0x30, 0xd2),
                ("jr c,", 0x38, 0xda))
    entries = []
    for b, (mnemonic, opcode, _) in enumerate(branches):
        entries += [_entry(mnemonic + f"edge{b}", [opcode, 127]),
                    _entry("ds 127", bytes(127)), _label(f"edge{b}: nop", [0])]
    add(_case("jr-forward-positive-127", entries, category="layout",
              rationale="Each target follows 127 reserved bytes after a two-byte JR: exact maximum displacement +127."))
    entries = []
    for b, (mnemonic, opcode, _) in enumerate(branches):
        entries += [_label(f"back{b}: ds 126", bytes(126)),
                    _entry(mnemonic + f"back{b}", [opcode, 0x80])]
    add(_case("jr-backward-negative-128", entries, category="layout",
              rationale="126 bytes precede each two-byte JR; target minus instruction end is -128."))
    add(_case("djnz-both-short-boundaries", [
        _entry("djnz ahead", [0x10, 127]), _entry("ds 127", bytes(127)),
        _label("ahead: nop", [0]), _label("back: ds 126", bytes(126)),
        _entry("djnz back", [0x10, 0x80]),
    ], category="layout", rationale="DJNZ has the same signed short displacement range as JR and receives no semantic expansion."))

    entries, expanded, offset = [], [], 0
    for b, (mnemonic, _, opcode) in enumerate(branches):
        target = 0x100 + offset + 3 + 128
        entries += [_entry(mnemonic + f"far{b}", [opcode] + _le16(target)),
                    _entry("ds 128", bytes(128)), _label(f"far{b}: nop", [0])]
        expanded += [_entry(mnemonic.replace("jr", "jp", 1) + f"far{b}"),
                     _entry("ds 128"), _label(f"far{b}: nop")]
        offset += 132
    add(_case("jr-forward-promotion-all-conditions", entries,
              reference_entries=expanded, category="relaxation",
              original_reference_status="reject",
              translation_rules=["Replace only the five listed out-of-range JRs with their condition-identical JP forms; targets are independently derived as origin + cumulative 132-byte blocks + 131."],
              rationale="Each forward displacement would be +128; a three-byte JP followed by 128 zero bytes and NOP has a 132-byte block span. The unchanged original must fail in SjASMPlus."))
    add(_case("jr-backward-promotion", [
        _label("back: ds 127", bytes(127)), _entry("jr back", [0xc3, 0, 1]),
    ], reference_entries=[_label("back: ds 127"), _entry("jp back")],
              category="relaxation", original_reference_status="reject",
              translation_rules=["Replace this sole JR with JP back; origin fixes back at 0x0100."],
              rationale="127 preceding bytes plus short JR would require -129. The absolute target remains independently known as 0x0100."))
    add(_case("jr-cascading-fixed-point", [
        _entry("jr first", [0xc3, 0x83, 1]),
        _entry("jr second", [0xc3, 0x88, 1]),
        _entry("ds 125", bytes(125)), _label("first: nop", [0]),
        _entry("ds 4", bytes(4)), _label("second: ret", [0xc9]),
    ], reference_entries=[
        _entry("jp first"), _entry("jp second"), _entry("ds 125"),
        _label("first: nop"), _entry("ds 4"), _label("second: ret"),
    ], category="relaxation", original_reference_status="reject",
              translation_rules=["Expand exactly the two JRs after independently computing the growth cascade: second is initially too far; its one-byte growth pushes first from +127 to +128."],
              rationale="Final first=0x0100+3+3+125=0x0183; second=first+1+4=0x0188. Re-encoding both JPs uses these independently computed addresses."))
    add(_case("forward-equate-conditional-layout", [
        _entry("if enabled"), _entry("nop", [0]), _entry("endif"),
        _entry("jr near", [0x18, 0]), _label("near: jr far", [0xc3, 0x86, 1]),
        _entry("ds 128", bytes(128)), _label("far: ret", [0xc9]),
        _label("enabled equ gate"), _label("gate equ 1"),
    ], reference_entries=[
        _entry("if 1"), _entry("nop"), _entry("endif"),
        _entry("jr near"), _label("near: jp far"), _entry("ds 128"),
        _label("far: ret"), _label("enabled equ gate"), _label("gate equ 1"),
    ], category="relaxation", original_reference_status="reject",
              translation_rules=["Resolve this explicit gate=1, enabled=gate chain to IF 1, and expand only near's far JR to JP; the adjacent short JR remains unchanged."],
              rationale="Final NOP(1)+short JR(2)+JP(3)+padding(128) places far at 0x0186. This is a fixed-point witness, not a general conditional translator."))

    add(_case("dialect-rst-index-to-vector", [
        _entry(f"rst {index}", [0xc7 + index * 8]) for index in range(1, 8)
    ], reference_entries=[_entry(f"rst {index * 8}") for index in range(1, 8)],
              category="dialect", original_reference_status="reject",
              translation_rules=["For these seven reviewed RST operands only, convert Cowgol index n (1..7) to vector address 8*n."],
              rationale="Cowgol accepts index and vector notation; SjASMPlus receives explicit documented vector addresses, preserving each known opcode."))
    add(_case("dialect-emitter-stack-pair-aliases", [
        row for name, opcode in (("b", 0xc5), ("d", 0xd5), ("h", 0xe5))
        for row in (_entry("push " + name, [opcode]),
                    _entry("pop " + name, [opcode - 4]))
    ], reference_entries=[
        row for name in ("bc", "de", "hl")
        for row in (_entry("push " + name), _entry("pop " + name))
    ], category="dialect", original_reference_status="reject",
              translation_rules=["Replace the six listed Cowgol-emitter PUSH/POP B/D/H pair aliases with BC/DE/HL only in these stack instructions."],
              rationale="Z80 PUSH/POP have pair operands; one-letter emitter spellings encode the same BC/DE/HL pair fields."))
    add(_case("dialect-accumulator-aliases", [
        _entry("sub a,(hl)", [0x96]), _entry("and a,(hl)", [0xa6]),
        _entry("xor a,(hl)", [0xae]), _entry("or a,(hl)", [0xb6]),
    ], category="dialect",
              rationale="The unchanged explicit-accumulator aliases emit the documented 96/A6/AE/B6 under aFw. With the default comma multi-instruction syntax (Fw without a), SjASMPlus instead emits two instructions per line, 97 96 A7 A6 AF AE B7 B6; this witness requires the qualified syntax setting."))
    add(_case("dialect-label-columns-and-case", [
        _entry("MiXeD: nop", [0]), _entry("jp mixed", [0xc3, 0, 1]),
    ], reference_entries=[_label("MiXeD: nop"), _entry("jp MiXeD")],
              category="dialect", original_reference_status="reject",
              translation_rules=["Move this indented label to column one and match the reference's case to its definition; no other text is normalized."],
              rationale="Cowgol symbols are case-insensitive and allow this indented colon label; the sole jump must still target origin 0x0100."))
    add(_case("dialect-directive-synonyms-and-strings", [
        _entry("defb 'MiX$!',0,255", b"MiX$!\x00\xff"),
        _entry("defw 1234h,65535", [0x34, 0x12, 0xff, 0xff]),
        _entry("defs 3", bytes(3)),
    ], category="dialect", rationale="Shared DEFB/DEFW/DEFS forms preserve string case and dollar sign, little-endian words, and zero-filled reservations."))
    add(_case("dialect-doubled-apostrophe-string", [
        _entry("db 'we''re',33", b"we're!"),
    ], category="dialect",
              rationale="The unchanged doubled-apostrophe string independently spells the six ASCII bytes we're!."))
    add(_case("dialect-dword-unsigned-boundaries", [
        _entry("dword 0,2147483647,2147483648,4294967295,-1,-2147483648",
               bytes.fromhex("00000000 ffffff7f 00000080 ffffffff ffffffff 00000080")),
    ], category="dialect",
              rationale="Six 32-bit values independently encode to little-endian words, including signed minimum and the complete unsigned upper range."))
    add(_case("expression-arithmetic-precedence", [
        _entry("dw (1+2)*3,1+2*3,16/2/2,5+-2", bytes.fromhex("0900 0700 0400 0300")),
    ], category="expression", rationale="Parentheses override multiplication; multiplication precedes addition; division is left-associative. Expected values are 9,7,4,3."))
    add(_case("expression-shifts-bitwise-current-address", [
        _entry("dw 1 shl 7,255 xor 15,0 or 42,255 and 15", bytes.fromhex("8000 f000 2a00 0f00")),
        _entry("dw $-100h", [8, 0]),
    ], category="expression", rationale="Independently evaluated values are 128,240,42,15; after four words $-0x100 is eight."))
    add(_case("expression-forward-equates", [
        _entry("dw alpha", [42, 0]), _label("alpha equ beta+1"),
        _label("beta equ gamma+1"), _label("gamma equ 40"),
    ], reference_entries=[
        _entry("dw alpha"), _label("alpha equ 42"), _label("beta equ 41"),
        _label("gamma equ 40"),
    ], category="expression", original_reference_status="reject",
              translation_rules=["Resolve this explicit acyclic forward chain to alpha=42 and beta=41 in the derivative; gamma=40 is unchanged. The original source remains a required SjASMPlus rejection because its values still change in pass 3."],
              rationale="The independently evaluated chain gamma=40,beta=41,alpha=42 requires more fixed-point passes than the pinned reference supplies in this ordering."))
    add(_case("dialect-set-assignment", [
        _label("counter set 0"), _label("counter set counter+1"),
        _entry("db counter", [1]), _label("counter set counter+1"),
        _entry("db counter", [2]), _entry("set 0,a", [0xcb, 0xc7]),
    ], reference_entries=[
        _label("counter = 0"), _label("counter = counter+1"),
        _entry("db counter"), _label("counter = counter+1"),
        _entry("db counter"), _entry("set 0,a"),
    ], category="dialect", original_reference_status="reject",
              translation_rules=["Translate the three explicit equate-style mutable SET assignments to '='; preserve the comma-bearing SET 0,A instruction."],
              rationale="The mutable counter emits 1 then 2; Z80 SET 0,A independently emits CB C7 and must not be interpreted as assignment."))
    add(_case("conditional-nesting", [
        _entry("if 0"), _entry("if 1"), _entry("db 99"), _entry("endif"),
        _entry("else"), _entry("if 1"), _entry("db 42", [42]),
        _entry("else"), _entry("db 98"), _entry("endif"), _entry("endif"),
    ], category="layout", rationale="The selected nested branch emits exactly 42; neither inactive DB is part of the output."))
    add(_case("fill-and-trailing-reservation", [
        _entry("db 165", [0xa5]), _entry("ds 3", bytes(3)),
        _entry("db 90", [0x5a]), _entry("ds 4", bytes(4)),
    ], category="layout", rationale="Raw image retains all nine bytes, including deterministic internal zero fill and the final four reserved bytes."))
    add(_case("origin-gap-layout", [
        _entry("db 1", [1]), _entry("org 104h", bytes(3)), _entry("db 2", [2]),
    ], reference_entries=[_entry("db 1"), _entry("ds 3"), _entry("db 2")],
              category="dialect", original_reference_status="reject",
              translation_rules=["Replace the sole forward ORG from address 0x0101 to 0x0104 with three explicit reserved zero bytes in the raw SjASMPlus output."],
              rationale="Cowgol's raw image covers the origin gap; a declared three-byte DS makes that same 0x0100..0x0104 image span explicit for the reference."))
    add(_case("bios-origin-span", [
        _label("bios_entry:"), _entry("out (255),a", [0xd3, 0xff]),
        _entry("ret", [0xc9]), _entry("jp bios_entry", [0xc3, 0x00, 0xff]),
    ], origin=0xff00, category="layout", expected_symbols={"bios_entry": 0xff00},
              rationale="The BIOS-style origin 0xFF00 produces six bytes without leading origin padding; the independent JP FF00 and entry symbol bind the declared address."))
    add(_case("cpm-layout-symbols", [
        _entry("ld sp,ws", [0x31, 0x86, 1]), _entry("jp 0", [0xc3, 0, 0]),
        _label("top:"), _label("ws equ top+128"), _label("lomem equ ws+8"),
    ], category="layout", expected_symbols={"top": 0x106, "ws": 0x186, "lomem": 0x18e},
              rationale="Six code bytes put TOP at 0x0106; the 128-byte stack ends at WS=0x0186 and eight workspace bytes at LOMEM=0x018E."))

    eof = _case("dialect-cpm-eof", [_entry("db 42\x1ald a,999", [42])],
                reference_entries=[_entry("db 42 ; bytes after CP/M EOF omitted")],
                category="dialect", original_reference_status="reject",
                translation_rules=["For this witness only, replace the CP/M 0x1A terminator and following bytes with a comment; the original terminates after DB 42."],
                rationale="Cowgol stops at CP/M EOF even within a physical line; the derivative preserves the sole byte 0x2A.")
    add(eof)
    no_newline = _case("physical-eof-without-newline", [_entry("db 42", [42])],
                       category="dialect", rationale="Physical EOF terminates the last DB directive without requiring newline or END.")
    no_newline["owned_source"] = "\torg 100h\n\tdb 42"
    no_newline["reference_source"] = no_newline["owned_source"]
    no_newline["line_map"] = [1, 2]
    add(no_newline)

    # These are independently specified rejection expectations; no oracle vote
    # weakens Cowgol's range/operand contracts. Characterizations additionally
    # retain legal-looking bytes emitted by the more permissive reference.
    rejects = (
        ("reject-byte-positive-overflow", "ld a,256", "A byte immediate cannot contain +256."),
        ("reject-index-positive-overflow", "ld a,(ix+128)", "An indexed displacement cannot contain +128."),
        ("reject-invalid-load-pair", "ld (hl),(hl)", "The 0x76 encoding is HALT; memory-to-memory LD is not a documented instruction."),
        ("reject-fake-pair-copy", "ld bc,de", "No documented register-pair LD BC,DE exists; disabled fake instructions must not expand it."),
        ("reject-rst-nonvector", "rst 9", "Nine is neither a Cowgol index 0..7 nor a documented RST vector address."),
        ("reject-bit-index", "bit 8,a", "The three-bit bit index is restricted to 0..7."),
        ("reject-undefined-label", "jp missing", "An unresolved jump target cannot supply an address."),
        ("reject-missing-load-operand", "ld a,", "LD requires a complete source operand."),
        ("reject-division-zero", "dw 1/0", "Integer division by zero has no valid expression value."),
    )
    for identifier, source, rationale in rejects:
        add(_case(identifier, [_entry(source)], category="rejection",
                  owned_status="reject", reference_status="reject", rationale=rationale))
    add(_case("reject-djnz-forward-positive-128", [
        _entry("djnz far"), _entry("ds 128"), _label("far: ret"),
    ], category="rejection", owned_status="reject", reference_status="reject",
              rationale="DJNZ target would be +128 beyond instruction end; a JP expansion would not preserve its decrement/flag semantics."))
    add(_case("reject-djnz-backward-negative-129", [
        _label("back: ds 127"), _entry("djnz back"),
    ], category="rejection", owned_status="reject", reference_status="reject",
              rationale="DJNZ after 127 bytes would require -129; neither assembler may count that as a valid short branch."))
    add(_case("characterize-negative-byte-truncation", [_entry("ld a,-129")],
              category="characterization", owned_status="reject", reference_status="success",
              reference_hex="3e7f", rationale="-129 is below Cowgol's byte minimum -128. Pinned SjASMPlus truncates it to 0x7F even with warnings-as-errors; this is not a valid shared encoding."))
    add(_case("characterize-negative-word-truncation", [_entry("ld hl,-32769")],
              category="characterization", owned_status="reject", reference_status="success",
              reference_hex="21ff7f", rationale="-32769 is below Cowgol's word minimum -32768. Pinned SjASMPlus truncates it to 0x7FFF; this is a recorded difference, not a passed valid-operand comparison."))
    add(_case("characterize-high-bit-right-shift", [
        _entry("dword 1 shl 31,0x80000000 shr 31,0xffffffff and 255",
               bytes.fromhex("00000080 01000000 ff000000")),
    ], category="characterization", reference_hex="00000080ffffffffff000000",
              rationale="Cowgol's documented unsigned 32-bit SHR turns 0x80000000>>31 into 1. Pinned SjASMPlus treats that high-bit value as signed and produces -1 (FFFFFFFF); agreement on SHL and AND does not make the SHR semantics equivalent."))
    add(_case("characterize-32-bit-arithmetic-wrap", [
        _entry("dword 4294967295+1"),
    ], category="characterization", owned_status="reject", reference_status="success",
              reference_hex="00000000", rationale="The independently computed sum is 4294967296, outside Cowgol's checked expression domain. Pinned SjASMPlus wraps to zero; its acceptance cannot define Cowgol overflow behavior."))

    if len({case["id"] for case in result}) != len(result):
        raise ValueError("duplicate fixture identifier")
    return result
