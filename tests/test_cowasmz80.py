"""Independent byte, layout and failure oracles for the native Z80 pilot.

Opcode facts are from Zilog's Z80 CPU User Manual, UM008011-0816,
Tables 6-16 and the individual instruction descriptions:
https://www.zilog.com/docs/z80/um0080.pdf
The expected bytes below are not generated from the assembler's tables or
from zmac. Native zmac comparisons and guest execution are separate gates.

By default this compiles the actual archz80.cow through the checked-in C
bootstrap. COWASMZ80 selects a freshly rebuilt native executable. Required
tools are errors, never successful skips. Linux-only write-error controls
are explicitly excluded on other hosts.
"""

import copy
import importlib.util
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("assemble_owned_z80", ROOT / "scripts/assemble-z80.py")
WRAPPER = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(WRAPPER)
ASSEMBLE = WRAPPER.ASSEMBLE


class CowasmZ80Tests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.assembler = Path(os.environ.get("COWASMZ80", ROOT / ".obj/test-cowasmz80")).resolve()
        if "COWASMZ80" not in os.environ:
            subprocess.run([sys.executable, ROOT / "scripts/compile.py",
                            ROOT / "src/cowasm/archz80.cow", "-o", cls.assembler],
                           check=True, timeout=180)
        if not cls.assembler.is_file():
            raise RuntimeError(f"missing assembler: {cls.assembler}")

    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory(prefix="cowasm z80 ")
        self.addCleanup(self.temporary.cleanup)
        self.work = Path(self.temporary.name)
        self.source = self.work / "program.asm"
        self.image = self.work / "program.bin"
        self.listing = self.work / "program.lst"
        self.metadata = self.work / "program.json"

    def invoke(self, *, output=None, env=None):
        return subprocess.run([str(self.assembler), str(self.source),
                               "-o", str(output or self.image),
                               "-l", str(self.listing), "-m", str(self.metadata)],
                              capture_output=True, text=True, timeout=15, env=env)

    def assemble(self, text, *, origin="100h", **kwargs):
        self.source.write_text(f"\torg {origin}\n{text}\n\tend\n")
        return self.invoke(**kwargs)

    def succeeds(self, text, expected, **kwargs):
        result = self.assemble(text, **kwargs)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        wanted = bytes.fromhex(expected) if isinstance(expected, str) else expected
        self.assertEqual(self.image.read_bytes(), wanted)
        return json.loads(self.metadata.read_text())

    def fails(self, text, diagnostic="error", *, line=2, **kwargs):
        previous = {self.image: b"previous image", self.listing: b"previous listing",
                    self.metadata: b"previous metadata"}
        for path, data in previous.items():
            path.write_bytes(data)
        result = self.assemble(text, **kwargs)
        self.assertNotEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertIn(diagnostic, result.stdout + result.stderr)
        self.assertIn(f"{self.source}:{line}:", result.stdout + result.stderr)
        for path, data in previous.items():
            self.assertEqual(path.read_bytes(), data, str(path))
        return result

    def test_register_moves_and_indexed_memory_preserve_real_h_l(self):
        self.succeeds(
            "ld b,c\nld c,b\nld d,e\nld e,d\nld h,l\nld l,h\n"
            "ld a,(hl)\nld (hl),a\nld h,(ix-128)\nld l,(iy+127)\n"
            "ld (ix+0),h\nld (iy-1),l\nld b,-128\nld (hl),255\n"
            "ld (ix+1),42\nld (iy-2),-1",
            "41 48 53 5a 65 6c 7e 77 dd6680 fd6e7f dd7400 fd75ff "
            "0680 36ff dd36012a fd36feff")

    def test_absolute_indirect_and_special_register_loads(self):
        self.succeeds(
            "ld a,(bc)\nld a,(de)\nld (bc),a\nld (de),a\n"
            "ld a,(1234h)\nld (1234h),a\n"
            "ld i,a\nld r,a\nld a,i\nld a,r",
            "0a 1a 02 12 3a3412 323412 ed47 ed4f ed57 ed5f")

    def test_16_bit_immediate_and_memory_loads(self):
        self.succeeds(
            "ld bc,1234h\nld de,1234h\nld hl,1234h\nld sp,1234h\n"
            "ld ix,1234h\nld iy,1234h\n"
            "ld hl,(1234h)\nld bc,(1234h)\nld de,(1234h)\nld sp,(1234h)\n"
            "ld ix,(1234h)\nld iy,(1234h)\n"
            "ld (1234h),hl\nld (1234h),bc\nld (1234h),de\nld (1234h),sp\n"
            "ld (1234h),ix\nld (1234h),iy\nld sp,hl\nld sp,ix\nld sp,iy",
            "013412 113412 213412 313412 dd213412 fd213412 "
            "2a3412 ed4b3412 ed5b3412 ed7b3412 dd2a3412 fd2a3412 "
            "223412 ed433412 ed533412 ed733412 dd223412 fd223412 f9 ddf9 fdf9")

    def test_stack_and_exchange(self):
        self.succeeds(
            "push bc\npush de\npush hl\npush af\npush ix\npush iy\n"
            "pop bc\npop de\npop hl\npop af\npop ix\npop iy\n"
            "ex de,hl\nex af,af'\nex (sp),hl\nex (sp),ix\nex (sp),iy\nexx",
            "c5 d5 e5 f5 dde5 fde5 c1 d1 e1 f1 dde1 fde1 eb 08 e3 dde3 fde3 d9")

    def test_existing_backend_stack_aliases_mean_16_bit_pairs(self):
        # E_stackref's B/D/H spellings are retained emitter compatibility;
        # these encode BC/DE/HL stack operations, never byte-sized pushes.
        self.succeeds("push b\npush d\npush h\npop b\npop d\npop h",
                      "c5 d5 e5 c1 d1 e1")

    def test_intel_mvi_and_sta_compatibility_have_independent_z80_bytes(self):
        # Standard Intel spellings for LD r,n / LD (HL),n / LD (nn),A.
        # M means memory here and remains the sign condition in JP M.
        self.succeeds(
            "mvi b,1\nmvi c,2\nmvi d,3\nmvi e,4\n"
            "mvi h,5\nmvi l,6\nmvi m,7\nmvi a,8\n"
            "sta 1234h\njp m,1234h\nld a,42\nsta (1234h+1)",
            "0601 0e02 1603 1e04 2605 2e06 3607 3e08 "
            "323412 fa3412 3e2a 323512")

    def test_intel_alias_forward_expressions_and_boundary_values(self):
        self.succeeds("mvi e,target-$-2\nsta target\ntarget: db 0",
                      "1e03 320501 00")
        self.succeeds("mvi a,-128\nmvi b,-1\nmvi c,255\nmvi d,(1+2)\n"
                      "sta 0\nsta 65535", "3e80 06ff 0eff 1603 320000 32ffff")

    def test_intel_alias_invalid_operands_preserve_all_previous_outputs(self):
        for text in ("mvi bc,1", "mvi af,1", "mvi ix,1", "mvi i,1", "mvi nz,1",
                     "mvi (hl),1", "mvi (ix+1),1", "mvi a,b", "mvi a", "mvi a,",
                     "mvi a,1,2", "mvi a,-129", "mvi a,256", "mvi a,4294967295",
                     "mvi a,value\nvalue equ 256", "sta", "sta a", "sta hl",
                     "sta -1", "sta 65536", "sta 4294967295", "sta 1,2",
                     "sta value\nvalue equ 65536"):
            with self.subTest(text=text):
                self.fails(text)

    def test_leading_underscore_labels_and_expressions(self):
        self.succeeds(
            "__value equ 37\n_count set 2\n__start: ld a,__value\n"
            "jr nz,_next\nnop\n_next: db _count\n_count set _count+1\n"
            "db _count\njp __START", "3e25 2001 00 02 03 c30001")
        self.succeeds("_ equ 38\ndb _", "26")

    def test_underscore_symbols_keep_missing_and_duplicate_definition_errors(self):
        self.fails("jp _missing", "undefined symbol: _MISSING")
        self.fails("__label: nop\n__LABEL: nop", "label already defined", line=3)

    def test_assertions_check_final_forward_values_without_emitting_bytes(self):
        self.succeeds(
            "assert 1\nassert -1\nassert 4294967295\n"
            "assert 3+4 == 7\nassert -1 == -1\n"
            "assert 4294967295 == 4294967295\n"
            "assert -2147483648 <= -1\nassert -1 <= 0\n"
            "assert 2147483647 <= 2147483648\n"
            "assert 4294967294 <= 4294967295\nassert 7 <= 7\n"
            "assert __end-$ == 1\nassert __end <= __limit\n"
            "db 42\n__end:\n__limit equ $", "2a")

    def test_false_or_malformed_assertions_preserve_all_previous_outputs(self):
        for text in ("assert 0", "assert 1 == 2", "assert 2 <= 1",
                     "assert 4294967295 == -1", "assert -1 == 4294967295",
                     "assert 0 <= -1", "assert 2147483648 <= 2147483647",
                     "assert 4294967295 <= 4294967294",
                     "assert __value == 1\n__value equ 2",
                     "assert __value <= 1\n__value equ 2"):
            with self.subTest(text=text):
                self.fails(text, "assertion failed")
        for text in ("assert", "assert 1 = 1", "assert 1 ==", "assert 1 <=",
                     "assert 1 === 1", "assert 1 == 1,2", "assert (1+2",
                     "assert a", "assert 1 == a"):
            with self.subTest(text=text):
                self.fails(text)
        self.fails("assert __missing == 1", "undefined symbol: __MISSING")

    def test_defm_and_both_string_delimiters_preserve_literal_bytes(self):
        self.succeeds(
            "defm \"Ab$'c\"\"D\",0\ndefm 'E\"f''G',255",
            "41 62 24 27 63 22 44 00 45 22 66 27 47 ff")
        self.succeeds('db "Mixed $ Case",13,10\ndefb "Q""R"\nld a,"x"',
                      b'Mixed $ Case\r\nQ"R' + bytes.fromhex("3e78"))
        self.succeeds("defm \"\",''", b"")

    def test_malformed_string_data_preserves_all_previous_outputs(self):
        for text in ('defm "unterminated', "defm 'unterminated",
                     'defm "one",', 'defm "one" "two"',
                     'defm "a\nb"', 'defm 256', 'defm -129',
                     'defm 4294967295', 'ld a,"ab"'):
            with self.subTest(text=text):
                self.fails(text)

    def test_8_bit_arithmetic_and_emitted_accumulator_aliases(self):
        self.succeeds(
            "add a,b\nadd a,(hl)\nadd a,17\nadd a,(ix-128)\n"
            "adc a,c\nadc 1\nsub d\nsub a,(hl)\n"
            "sbc a,e\nsbc a,(iy+127)\nand h\nand a,(hl)\n"
            "xor l\nxor a,(hl)\nor a\nor a,(hl)\ncp (hl)\ncp 255",
            "80 86 c611 dd8680 89 ce01 92 96 9b fd9e7f a4 a6 ad ae b7 b6 be feff")

    def test_16_bit_arithmetic(self):
        self.succeeds(
            "add hl,bc\nadd hl,de\nadd hl,hl\nadd hl,sp\n"
            "add ix,bc\nadd ix,de\nadd ix,ix\nadd ix,sp\n"
            "add iy,bc\nadd iy,de\nadd iy,iy\nadd iy,sp\n"
            "adc hl,bc\nadc hl,de\nadc hl,hl\nadc hl,sp\n"
            "sbc hl,bc\nsbc hl,de\nsbc hl,hl\nsbc hl,sp",
            "09 19 29 39 dd09 dd19 dd29 dd39 fd09 fd19 fd29 fd39 "
            "ed4a ed5a ed6a ed7a ed42 ed52 ed62 ed72")

    def test_increments_decrements_and_index_prefixes(self):
        self.succeeds(
            "inc b\ndec c\ninc (hl)\ndec (hl)\ninc (ix-128)\ndec (iy+127)\n"
            "inc bc\ndec de\ninc hl\ndec sp\ninc ix\ndec iy",
            "04 0d 34 35 dd3480 fd357f 03 1b 23 3b dd23 fd2b")

    def test_rotate_shift_and_indexed_cb_byte_order(self):
        self.succeeds(
            "rlca\nrrca\nrla\nrra\nrlc b\nrrc c\nrl d\nrr e\n"
            "sla h\nsra l\nsrl a\nrl (hl)\n"
            "rr (ix-128)\nsla (iy+127)\nrrd\nrld",
            "07 0f 17 1f cb00 cb09 cb12 cb1b cb24 cb2d cb3f cb16 "
            "ddcb801e fdcb7f26 ed67 ed6f")

    def test_bit_operations_and_set_assignment_are_distinct(self):
        self.succeeds(
            "counter set 2\nbit 0,b\nbit 7,a\nbit counter,(hl)\n"
            "set 0,(ix-128)\nres 7,(iy+127)\nset 7,a\nres 0,(hl)\n"
            "counter set counter+1\ndb counter",
            "cb40 cb7f cb56 ddcb80c6 fdcb7fbe cbff cb86 03")

    def test_labeled_set_bit_is_an_instruction_not_a_symbol_assignment(self):
        for label in ("start:", "start"):
            with self.subTest(label=label):
                self.succeeds(f"{label} set 0,a\njp start", "cbc7 c30001")
        self.succeeds("value set 1\nstart: set value,a\nvalue set value+1\n"
                      "db value\njp start", "cbcf 02 c30001")

    def test_conditions_jumps_calls_returns_and_restart_dialect(self):
        self.succeeds(
            "jp 1234h\njp nz,1234h\njp z,1234h\njp nc,1234h\njp c,1234h\n"
            "jp po,1234h\njp pe,1234h\njp p,1234h\njp m,1234h\n"
            "jp (hl)\njp (ix)\njp (iy)\ncall 1234h\ncall c,1234h\n"
            "ret\nret nz\nret z\nret nc\nret c\nret po\nret pe\nret p\nret m\n"
            "reti\nretn\nrst 0\nrst 1\nrst 8\nrst 7\nrst 56",
            "c33412 c23412 ca3412 d23412 da3412 e23412 ea3412 f23412 fa3412 "
            "e9 dde9 fde9 cd3412 dc3412 c9 c0 c8 d0 d8 e0 e8 f0 f8 ed4d ed45 c7 cf cf ff ff")

    def test_io_cpu_control_and_block_instructions(self):
        self.succeeds(
            "in a,(255)\nout (1),a\nin b,(c)\nin a,(c)\nout (c),b\nout (c),a\n"
            "im 0\nim 1\nim 2\nneg\ncpl\ndaa\nscf\nccf\nnop\nhalt\ndi\nei\n"
            "ldi\nldir\nldd\nlddr\ncpi\ncpir\ncpd\ncpdr\n"
            "ini\ninir\nind\nindr\nouti\notir\noutd\notdr",
            "dbff d301 ed40 ed78 ed41 ed79 ed46 ed56 ed5e ed44 2f 27 37 3f 00 76 f3 fb "
            "eda0 edb0 eda8 edb8 eda1 edb1 eda9 edb9 eda2 edb2 edaa edba eda3 edb3 edab edbb")

    def test_signed_bytes_words_and_hexadecimal_prefixes(self):
        self.succeeds(
            "ld a,-128\nld a,-1\nld a,255\nld bc,-32768\nld de,-1\nld hl,65535\n"
            "db 0xAb,0Xcd,0efH,10101010b,377o,377q,255d",
            "3e80 3eff 3eff 010080 11ffff 21ffff ab cd ef aa ff ff ff")
        for value in ("-129", "256", "65535", "65536", "2147483648", "4294967295"):
            with self.subTest(value=value):
                self.fails("ld a," + value, "out of range")
        for value in ("-32769", "65536", "2147483648", "4294967295"):
            with self.subTest(value=value):
                self.fails("ld hl," + value, "out of range")

    def test_index_displacements_are_signed_and_do_not_wrap(self):
        self.succeeds("ld a,(ix-128)\nld a,(ix+127)\nld a,(iy-128)\nld a,(iy+127)",
                      "dd7e80 dd7e7f fd7e80 fd7e7f")
        for operand in ("(ix-129)", "(ix+128)", "(iy+255)", "(iy-32768)", "(ix+4294967295)"):
            with self.subTest(operand=operand):
                self.fails("ld a," + operand, "out of range")

    def test_invalid_operand_classes_fail_instead_of_emitting_another_instruction(self):
        for text in (
            "ld (hl),(hl)", "ld (ix+1),(iy+2)", "ld (ix+1),(hl)",
            "ld (hl),(iy+1)", "ld b,(bc)", "ld (de),b", "ld i,b", "ld r,c",
            "ld bc,de", "ld ix,iy", "ld sp,bc", "ld af,42", "ld (1234h),42",
            "push sp", "pop a", "inc af", "dec af", "add bc,de", "add hl,ix",
            "add ix,iy", "add iy,ix", "adc ix,bc", "sbc iy,de", "adc hl,ix",
            "ex de,ix", "ex bc,de", "ex (sp),bc", "jp (ix+1)", "jp (bc)",
            "jr po,100h", "jr pe,100h", "call (hl)", "ret a", "rst 9", "rst 57",
            "in b,(42)", "out (42),b", "out (c),ix", "in a,(bc)", "im 3",
            "rl bc", "sla ix", "bit 8,a", "bit -1,a", "set 8,(hl)", "res -1,b",
            "ld ixh,1", "sll a",  # undocumented ISA stays outside this pilot
        ):
            with self.subTest(text=text):
                self.fails(text)

    def test_missing_and_trailing_operands_fail(self):
        for text in ("nop 1", "ld a", "ld a,", "jp", "call", "jr", "djnz", "rst",
                     "add a,b,c", "ex af,af',a", "bit 1", "set", "out (1)", "db", "dw", "dword"):
            with self.subTest(text=text):
                self.fails(text)

    def test_short_relative_branches_use_instruction_end_and_keep_flags(self):
        self.succeeds("jr $+2\njr nz,$+3\njr z,$+2\njr nc,$+3\njr c,$+2\ndjnz $",
                      "1800 2001 2800 3001 3800 10fe")
        for opcode, mnemonic in ((0x18, "jr"), (0x10, "djnz")):
            with self.subTest(mnemonic=mnemonic, direction="forward"):
                self.succeeds(f"{mnemonic} edge\nds 127\nedge: ret",
                              bytes([opcode, 0x7f]) + bytes(127) + b"\xc9")
            with self.subTest(mnemonic=mnemonic, direction="backward"):
                self.succeeds(f"edge: ds 126\n{mnemonic} edge",
                              bytes(126) + bytes([opcode, 0x80]))

    def test_jr_promotes_all_supported_conditions(self):
        for mnemonic, opcode in (("jr", 0xc3), ("jr nz,", 0xc2), ("jr z,", 0xca),
                                 ("jr nc,", 0xd2), ("jr c,", 0xda)):
            with self.subTest(mnemonic=mnemonic):
                self.succeeds(f"{mnemonic} far\nds 128\nfar: ret",
                              bytes([opcode, 0x83, 0x01]) + bytes(128) + b"\xc9")
        self.succeeds("back: ds 127\njr back", bytes(127) + bytes.fromhex("c30001"))

    def test_cascading_forward_promotions_reach_a_stable_layout(self):
        # Initially branch A has displacement 127. Branch B must grow by one
        # byte, which makes A's final displacement 128 and promotes A too.
        self.succeeds("jr first\njr second\nds 125\nfirst: nop\nds 4\nsecond: ret",
                      bytes.fromhex("c38301 c38801") + bytes(125) + b"\x00" + bytes(4) + b"\xc9")
        first = self.image.read_bytes()
        result = self.invoke()
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertEqual(self.image.read_bytes(), first)

    def test_batch_promotions_do_not_mistake_stale_forward_labels_for_far_targets(self):
        # 130 earlier JP promotions move this pass's PC by more than a signed
        # displacement. The next forward label must still be one byte away.
        padding = ("db " + ",".join(["0"] * 16) + "\n") * 16
        for count in (129, 130, 200):
            with self.subTest(far_branches=count):
                target = 0x100 + 3 * count + 3 + 256
                expected = (b"\xc3" + target.to_bytes(2, "little")) * count
                expected += bytes.fromhex("200100") + bytes(256) + b"\xc9"
                self.succeeds("jr far\n" * count + "jr nz,near\nnop\nnear:\n"
                              + padding + "far: ret", expected)

    def test_relaxation_preserves_mixed_current_forward_and_backward_expressions(self):
        count = 130
        padding = ("db " + ",".join(["0"] * 16) + "\n") * 16
        prefix = "backward:\n" + "jr far\n" * count
        # Forward/backward terms cancel, leaving $+3. Substituting only an
        # earlier PC while keeping the expression's current $ would be wrong.
        self.succeeds(prefix + "jr forward+($-backward)-(forward-backward)+3\n"
                      + "nop\nforward:\n" + padding + "far: ret",
                      bytes.fromhex("c38903") * count + bytes.fromhex("180100")
                      + bytes(256) + b"\xc9")
        # Here prefix growth really makes the expression's displacement far;
        # the final JP targets 780 while the repeated branches target 906.
        self.succeeds(prefix + "jr $+forward-backward-260\nnop\nforward:\n"
                      + padding + "far: ret",
                      bytes.fromhex("c38a03") * count + bytes.fromhex("c30c0300")
                      + bytes(256) + b"\xc9")

    def test_promoted_branch_identity_survives_forward_conditional_layout(self):
        # Forward equates can change active source before branch widths settle.
        self.succeeds("if enabled\nnop\nendif\njr near\nnear: jr far\nds 128\n"
                      "far: ret\nenabled equ gate\ngate equ 1",
                      bytes.fromhex("00 1800 c38601") + bytes(128) + b"\xc9")
        # Here the committed far-JR promotion itself enables a preceding NOP.
        # Its cache entry must remain on that source instruction, not migrate
        # onto the short JR as conditional assembly changes its address.
        self.succeeds("if far-start-132\nnop\nendif\nstart:\njr near\n"
                      "near: jr far\nds 128\nfar: ret",
                      bytes.fromhex("00 1800 c38601") + bytes(128) + b"\xc9")

    def test_ranges_use_converged_layout_after_forward_conditional_shrinks(self):
        # A previous pass places FINISH out of range; the resolved condition
        # removes that padding. Neither stale DJNZ nor stale byte-immediate
        # values may turn this valid final layout into an early failure.
        self.succeeds("djnz finish\nif 1-enabled\nds 128\nendif\nfinish: ret\n"
                      "enabled equ gate\ngate equ 1", "1000 c9")
        self.succeeds("ld a,finish\nif 1-enabled\nds 256\nendif\nfinish: ret\n"
                      "enabled equ gate\ngate equ 1", "3e02 c9", origin="0")

    def test_expression_errors_wait_for_resolved_forward_layout(self):
        # FINISH-START is provisionally zero, then one after ENABLED resolves.
        # Only the final dry pass can decide these semantic expression errors.
        suffix = "\nstart:\nif enabled\ndb 1\nendif\nfinish:\nenabled equ 1"
        for expression, expected in (
            ("db 42/(finish-start)", "2a01"),
            ("dword 4294967295+(1-(finish-start))", "ffffffff01"),
            ("dword 1 shl (32-(finish-start))", "0000008001"),
        ):
            with self.subTest(expression=expression):
                self.succeeds(expression + suffix, expected, origin="0")
        self.fails("db 42/(finish-start)" + suffix.replace("enabled equ 1", "enabled equ 0"),
                   "division by zero", origin="0")

    def test_far_djnz_rejects_instead_of_changing_flags(self):
        self.fails("djnz far\nds 128\nfar: ret", "out of range")
        self.fails("back: ds 127\ndjnz back", "out of range", line=3)
        # DJNZ starts at displacement 127. The intervening JR then grows and
        # makes its final displacement 128; validation must still fail before
        # any of the previously published files are replaced.
        self.fails("djnz finish\njr far\nds 125\nfinish: nop\nds 4\nfar: ret",
                   "out of range")

    def test_dword_accepts_unsigned_range_without_truncating_operands(self):
        self.succeeds("dword 0,2147483647,2147483648,4294967295,-1,-2147483648",
                      "00000000 ffffff7f 00000080 ffffffff ffffffff 00000080")
        self.succeeds("high equ 4294967295\ndword high,0x80000000,0xffffffff,0FFFFFFFFh",
                      "ffffffff 00000080 ffffffff ffffffff")
        for text in ("dword 4294967296", "dword 100000000h",
                     "db 4294967295", "dw 4294967295", "ld a,4294967295",
                     "ld hl,4294967295", "jp 4294967295", "ds 4294967295"):
            with self.subTest(text=text):
                self.fails(text, "out of range")
        self.fails("dword -2147483649", "overflow")

    def test_wide_expressions_and_forward_data_retain_the_high_bit(self):
        self.succeeds("dword high,2147483647+1,4294967295-1,0x80000000+1\nhigh equ 4294967295",
                      "ffffffff 00000080 feffffff 01000080")
        self.succeeds("value equ 2147483648\ndword value\ndw value-2147483648",
                      "00000080 0000")
        self.fails("ld a,high\nhigh equ 4294967295", "out of range")
        self.fails("dword 4294967295+1", "overflow")

    def test_wide_arithmetic_keeps_sign_and_magnitude_separate(self):
        self.succeeds("dword 4294967295/3,4294967295 mod 3,2147483648*1,"
                      "-2147483648/-1,-7/2,-7 mod 2,"
                      "0xffffffff-0x80000000,0x80000000-0xffffffff,-1+0x80000000",
                      "55555555 00000000 00000080 00000080 fdffffff ffffffff "
                      "ffffff7f 01000080 ffffff7f")
        for expression in ("65536*65536", "-2147483648-1", "4294967295*2"):
            with self.subTest(expression=expression):
                self.fails("dword " + expression, "overflow")
        for instruction in ("bit 4294967295,a", "im 4294967295", "rst 4294967295"):
            with self.subTest(instruction=instruction):
                self.fails(instruction)

    def test_bitwise_expressions_use_32_bits_and_checked_shift_counts(self):
        self.succeeds("dword 1 shl 31,0x80000000 shr 31,not 0xffffffff,"
                      "0xffffffff xor 0x80000000,0x80000000 or 255,0xffffffff and 255",
                      "00000080 01000000 00000000 ffffff7f ff000080 ff000000")
        for text in ("dword 1 shl 32", "dword 1 shr 32", "dword 1 shr -1"):
            with self.subTest(text=text):
                self.fails(text, "shift count")

    def test_malformed_numeric_literals_fail_before_publication(self):
        for value in ("0x", "0xgg", "2b", "8o", "12z", "9999999999999999999999"):
            with self.subTest(value=value):
                self.fails("dword " + value)

    def test_strings_comments_case_and_cpm_eof(self):
        self.succeeds("db 'Ab$c','it''s','',33\ndw 'aZ'", "41622463 69742773 21 5a61")
        self.fails("db 'unterminated", "unterminated string")
        for text, expected in (("org 100h\ndb 42", b"*"),
                               ("org 100h\ndb 42 ; final comment", b"*"),
                               ("org 100h\ndb 42\x1ald a,999", b"*"),
                               ("; no newline", b"")):
            with self.subTest(text=text):
                self.source.write_text(text)
                result = self.invoke()
                self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
                self.assertEqual(self.image.read_bytes(), expected)

    def test_expression_precedence_and_instruction_operator_context(self):
        self.succeeds("dw (1+2)*3,1+2*3,--1,5+-2,16/2/2\n"
                      "db not 0 and 255,1 shl 7,255 xor 15,0 or 42\n"
                      "and a\nor a\nxor a",
                      "0900 0700 0100 0300 0400 ff 80 f0 2a a7 b7 af")
        for text in ("dw (1+2", "dw 1+2)", "dw 1+", "dw 1 2"):
            with self.subTest(text=text):
                self.fails(text)
        for text, diagnostic in (("dw 1/0", "division by zero"),
                                 ("dw 1 mod 0", "division by zero"),
                                 ("dw 1 shl -1", "shift count"),
                                 ("dw 1 shl 256", "shift count")):
            with self.subTest(text=text):
                self.fails(text, diagnostic)

    def test_forward_symbols_duplicate_definitions_and_undefined_use(self):
        self.succeeds("stack equ top+128\nld sp,stack\njp done\ndb 0\ndone: ret\ntop:",
                      "318801 c30701 00 c9")
        self.succeeds("alpha equ beta+1\nbeta equ gamma+1\ndw alpha\ngamma equ 40", "2a00")
        self.succeeds("dw 42/divisor\ndivisor equ 2", "1500")
        self.fails("foo:\nfoo:", "label already defined", line=3)
        self.fails("foo equ 1\nfoo equ 1", "label already defined", line=3)
        self.fails("a equ 7")
        self.fails("nop\njp missing\nnop", "undefined symbol: MISSING", line=3)

    def test_forward_layout_and_set_symbols_converge(self):
        self.succeeds("ds size\ndb 42\nsize equ 3", "0000002a")
        self.succeeds("org destination\ndb 42\ndestination equ 103h", "0000002a")
        self.succeeds("alpha set beta+1\nbeta set gamma+1\ndw alpha\ngamma set 40", "2a00")
        self.succeeds("counter set 0\ncounter set counter+1\ndb counter\ncounter set counter+1\ndb counter", "0102")
        self.fails("counter set counter+1\ndb counter", "did not converge", line=4)
        self.fails("alpha equ beta+1\nbeta equ alpha+1\ndw alpha", "did not converge", line=5)
        self.fails("ds missing", "undefined symbol: MISSING")
        self.fails("org missing", "undefined symbol: MISSING")
        # A 29-link forward EQU chain leaves exactly the 32nd bounded pass for
        # promotion discovery, followed by dry validation and final emission.
        def chain(count):
            return ("db alpha0\n" + "".join(f"alpha{i} equ alpha{i+1}\n" for i in range(count))
                    + f"alpha{count} equ 1")
        result = self.assemble(chain(29))
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertEqual(self.image.read_bytes(), b"\x01")
        self.assertEqual([int(line[5:]) for line in result.stdout.splitlines() if line.startswith("Pass ")],
                         list(range(1, 35)))
        # One more link needs a 33rd layout/discovery pass and is rejected at
        # the unchanged limit, retaining image, listing and metadata sentinels.
        result = self.fails(chain(30), "did not converge", line=34)
        self.assertEqual([int(line[5:]) for line in result.stdout.splitlines() if line.startswith("Pass ")],
                         list(range(1, 33)))

    def test_nested_conditionals_and_late_errors_preserve_old_outputs(self):
        self.succeeds("if 0\nif 1\ndb 1\nendif\nelse\ndb 2\nendif", "02")
        self.succeeds("if 1\nif 0\ndb 1\nelse\ndb 3\nendif\nelse\ndb 2\nendif", "03")
        self.succeeds("if enabled\ndb 42\nendif\nenabled equ 1", "2a")
        self.succeeds("if 0\ndb IF,ENDIF,ELSE\ninvalid equ ENDIF\nelse\ndb 42\nendif", "2a")
        self.fails("if enabled\nld a,256\nendif\nenabled equ 1", "out of range", line=3)
        self.fails("endif", "ENDIF without IF")
        self.fails("else", "ELSE without IF")
        self.fails("if 1\ndb 1", "unterminated IF", line=4)
        self.fails("if 1\ndb 1\nelse\ndb 2\nelse\ndb 3\nendif", "duplicate ELSE", line=6)

    def test_end_and_address_space_bounds(self):
        self.succeeds("db 1\nfinish: end\ndb 2", "01")
        self.fails("finish: end 42", "syntax error")
        self.succeeds("db 1", "01", origin="0ffffh")
        self.succeeds("db 1\norg 103h\ndb 2", "01000002")
        self.fails("db 1,2", "16-bit address space", origin="0ffffh")
        self.fails("org 0ffh", "moved backwards")
        self.fails("org 65536", "out of range")
        self.fails("ds -1", "out of range")
        self.fails("ds 65536", "out of range")

    def test_metadata_reports_observed_image_and_memory_symbols(self):
        metadata = self.succeeds("ld sp,TOP+128\ndb 42\nTOP:\nws equ TOP+128\nLOMEM equ ws+8",
                                 "318401 2a")
        self.assertEqual(metadata, {
            "schemaVersion": 1, "architecture": "z80", "origin": 256,
            "imageEnd": 260, "imageSize": 4, "initialSP": 388,
            "symbols": {"TOP": 260, "WS": 388, "LOMEM": 396},
            "stackBytes": 128, "workspaceBytes": 8})
        metadata = self.succeeds("out (255),a\nret", "d3ff c9", origin="0xff00")
        self.assertEqual(metadata["origin"], 0xff00)
        self.assertEqual(metadata["imageEnd"], 0xff03)
        self.assertIsNone(metadata["initialSP"])
        self.assertEqual(metadata["symbols"], {"TOP": None, "WS": None, "LOMEM": None})
        self.assertIsNone(metadata["stackBytes"])
        self.assertIsNone(metadata["workspaceBytes"])
        metadata = self.succeeds("db 42", "2a", origin="0xffff")
        self.assertEqual(metadata["imageEnd"], 65536)

    def test_invalid_layout_symbols_fail_before_opening_outputs(self):
        for value in ("-1", "65537", "2147483648", "4294967295"):
            with self.subTest(value=value):
                self.fails("db 1\nTOP equ " + value, "layout symbol outside address space", line=3)

    def test_line_numbers_remain_located_after_65535_lines(self):
        self.fails("; comment\n" * 65536 + "ld a,256", "out of range", line=65538)
        self.fails("; comment\n" * 65536 + "jp missing", "undefined symbol: MISSING", line=65538)

    def test_raw_reassembly_truncates_image_listing_and_metadata(self):
        # Reuse actual output files so the low-level runtime must truncate
        # them. The staged wrapper deliberately publishes fresh files and
        # therefore cannot witness a host-specific missing O_TRUNC flag.
        cases = (
            ("long", "org 8000h\nld sp,TOP+128\n" + "db 1\n" * 1024
             + "TOP:\nws equ TOP+128\nLOMEM equ ws+8\nend\n",
             bytes.fromhex("318384") + b"\x01" * 1024),
            ("short", "org 0\ndb 42\nend\n", b"*"),
            ("empty", "org 0\nend\n", b""),
        )
        for phase, source, expected in cases:
            with self.subTest(phase=phase):
                self.source.write_text(source)
                result = self.invoke()
                self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
                fresh_image = self.work / f"fresh-{phase}.bin"
                fresh_listing = self.work / f"fresh-{phase}.lst"
                fresh_metadata = self.work / f"fresh-{phase}.json"
                result = subprocess.run(
                    [str(self.assembler), str(self.source), "-o", str(fresh_image),
                     "-l", str(fresh_listing), "-m", str(fresh_metadata)],
                    capture_output=True, text=True, timeout=15)
                self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
                self.assertEqual(fresh_image.read_bytes(), expected)
                for reused, fresh in ((self.image, fresh_image),
                                      (self.listing, fresh_listing),
                                      (self.metadata, fresh_metadata)):
                    with self.subTest(artifact=reused.suffix):
                        self.assertEqual(reused.read_bytes(), fresh.read_bytes())
                self.assertEqual(json.loads(fresh_metadata.read_text())["imageSize"], len(expected))

    def driver(self, source, *args, env=None):
        return subprocess.run([sys.executable, str(ROOT / "scripts/assemble-z80.py"), str(source),
                               "--assembler", str(self.assembler), *map(str, args)],
                              capture_output=True, text=True, timeout=30, env=env)

    def test_staged_driver_protects_source_aliases_and_prior_outputs(self):
        self.source.write_text("org 100h\ndb 42\nend\n")
        original = self.source.read_bytes()
        hardlink = self.work / "hardlink.asm"
        symlink = self.work / "symlink.asm"
        os.link(self.source, hardlink)
        symlink.symlink_to(self.source)
        for output in (self.source, self.work / "./program.asm", hardlink, symlink):
            with self.subTest(output=output):
                result = self.driver(self.source, "-o", output)
                self.assertNotEqual(result.returncode, 0, result.stdout + result.stderr)
                self.assertEqual(self.source.read_bytes(), original)
        for option in ("-l", "-m"):
            with self.subTest(option=option):
                result = self.driver(self.source, "-o", self.image, option, hardlink)
                self.assertNotEqual(result.returncode, 0, result.stdout + result.stderr)
                self.assertEqual(self.source.read_bytes(), original)
        self.image.write_bytes(b"previous image")
        self.listing.mkdir()
        result = self.driver(self.source, "-o", self.image, "-l", self.listing)
        self.assertNotEqual(result.returncode, 0)
        self.assertEqual(self.image.read_bytes(), b"previous image")
        self.listing.rmdir()
        self.source.write_text("org 100h\nld a,256\nend\n")
        result = self.driver(self.source, "-o", self.image)
        self.assertNotEqual(result.returncode, 0)
        self.assertIn(f"{self.source}:2:", result.stdout + result.stderr)
        self.assertEqual(self.image.read_bytes(), b"previous image")

    def test_staged_driver_publishes_all_requested_artifacts(self):
        self.source.write_text("org 100h\nld a,42\nret\nend\n")
        result = self.driver(self.source, "-o", self.image, "-l", self.listing, "-m", self.metadata)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertEqual(self.image.read_bytes(), bytes.fromhex("3e2ac9"))
        metadata = json.loads(self.metadata.read_text())
        self.assertEqual(metadata["architecture"], "z80")
        self.assertEqual(metadata["imageSize"], 3)
        self.assertIn("ld a,42", self.listing.read_text())

    def test_cpm_metadata_binds_real_bytes_symbols_and_heap_headroom(self):
        source = "ld sp,WS\njp 0\nTOP:\nws equ TOP+128\nLOMEM equ ws+128"
        metadata = self.succeeds(source, "318601 c30000")
        data = self.image.read_bytes()
        self.assertEqual(metadata["symbols"], {"TOP": 0x106, "WS": 0x186, "LOMEM": 0x206})
        self.assertEqual(ASSEMBLE.validate_cpm_metadata(data, metadata, source, 0x20e, "z80"), {
            "loadAddress": 0x100, "entryAddress": 0x100, "stackBytes": 128,
            "workspaceEnd": 0x206, "tpaEnd": 0x20e})
        with self.assertRaisesRegex(ValueError, "transient program area"):
            ASSEMBLE.validate_cpm_metadata(data, metadata, source, 0x20d, "z80")
        # A valid raw Z80 record must not silently satisfy the 8080 contract.
        with self.assertRaisesRegex(ValueError, "unsupported assembler metadata"):
            ASSEMBLE.validate_metadata(data, metadata)
        with self.assertRaisesRegex(ValueError, "unsupported assembler metadata"):
            ASSEMBLE.validate_metadata(data, dict(metadata, architecture="i8080"), "z80")

    def test_cpm_metadata_rejects_malformed_and_coordinated_layout_changes(self):
        source = "ld sp,WS\njp 0\nTOP:\nws equ TOP+128\nLOMEM equ ws+8"
        metadata = self.succeeds(source, "318601 c30000")
        data = self.image.read_bytes()
        for key, value in (("schemaVersion", True), ("architecture", "i8080"),
                           ("origin", 0), ("origin", True), ("imageEnd", 0x105),
                           ("imageSize", 3), ("initialSP", None), ("initialSP", True),
                           ("symbols", {}), ("stackBytes", 127), ("workspaceBytes", True)):
            with self.subTest(key=key, value=value), self.assertRaises(ValueError):
                ASSEMBLE.validate_cpm_metadata(data, dict(metadata, **{key: value}), source,
                                              architecture="z80")
        for symbol in ("TOP", "WS", "LOMEM"):
            changed = copy.deepcopy(metadata)
            changed["symbols"][symbol] = None
            with self.subTest(symbol=symbol), self.assertRaises(ValueError):
                ASSEMBLE.validate_cpm_metadata(data, changed, source, architecture="z80")
        changed = copy.deepcopy(metadata)
        changed["symbols"]["LOMEM"] += 1
        changed["workspaceBytes"] += 1
        with self.assertRaisesRegex(ValueError, "linker layout"):
            ASSEMBLE.validate_cpm_metadata(data, changed, source, architecture="z80")
        for assembly in (source.replace("LOMEM equ ws+8", "LOMEM equ ws+9"),
                         source.replace("ws equ TOP+128", "ws equ TOP+127"),
                         source + "\nws equ TOP+128\nLOMEM equ ws+8\n", ""):
            with self.subTest(assembly=assembly), self.assertRaises(ValueError):
                ASSEMBLE.validate_cpm_metadata(data, metadata, assembly, architecture="z80")
        for encoded in ('{"schemaVersion":1,"schemaVersion":1}',
                        '{"symbols":{"TOP":262,"TOP":262}}'):
            with self.subTest(encoded=encoded), self.assertRaisesRegex(ValueError, "duplicate metadata"):
                json.loads(encoded, object_pairs_hook=ASSEMBLE.unique_members)

    def test_staged_cpm_assembly_preserves_previous_files_after_invalid_layout(self):
        self.source.write_text("\torg 100h\nld sp,WS\njp 0\nTOP:\nws equ TOP+128\nLOMEM equ ws+8\n")
        args = ("--cpm-tpa-end", "0xe400", "-o", self.image, "-l", self.listing, "-m", self.metadata)
        result = self.driver(self.source, *args)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertEqual(self.image.read_bytes(), bytes.fromhex("318601 c30000"))
        before = {path: path.read_bytes() for path in (self.image, self.listing, self.metadata)}
        for source in ("\torg 100h\nnop\n", "\torg 100h\nld sp,TOP+127\njp 0\nTOP:\nws equ TOP+127\nLOMEM equ ws+8\n",
                       "\torg 100h\nld sp,WS\njp 0\nTOP:\nws equ TOP+128\nLOMEM equ ws+60000\n"):
            self.source.write_text(source)
            result = self.driver(self.source, *args)
            self.assertNotEqual(result.returncode, 0, result.stdout + result.stderr)
            self.assertIn("CP/M", result.stderr)
            self.assertEqual({path: path.read_bytes() for path in before}, before)
            self.assertEqual(self.source.read_text(), source)

    @unittest.skipUnless(sys.platform.startswith("linux"), "POSIX pwrite fault injection uses Linux /proc")
    def test_short_writes_fail_and_preserve_every_published_artifact(self):
        # Reuse the independent A01 syscall witness, with each staged output
        # selected separately. LD_PRELOAD paths themselves cannot have spaces.
        shim_directory = tempfile.TemporaryDirectory(prefix="cowasm-z80-shortwrite-")
        self.addCleanup(shim_directory.cleanup)
        shim = Path(shim_directory.name) / "short-write.so"
        subprocess.run(["cc", "-shared", "-fPIC", str(ROOT / "tests/cowasm8080/short-write.c"),
                        "-o", str(shim), "-ldl"], check=True, capture_output=True, timeout=30)
        self.source.write_text("org 100h\n" + "db 42\n" * 1024 + "end\n")
        source_bytes = self.source.read_bytes()
        for suffix in (".bin", ".lst", ".json"):
            with self.subTest(suffix=suffix):
                previous = {self.image: b"previous image", self.listing: b"previous listing",
                            self.metadata: b"previous metadata"}
                for path, data in previous.items():
                    path.write_bytes(data)
                environment = dict(os.environ, LD_PRELOAD=str(shim), COWASM_TEST_SHORT_WRITE_SUFFIX=suffix)
                result = self.driver(self.source, "-o", self.image, "-l", self.listing,
                                     "-m", self.metadata, env=environment)
                self.assertNotEqual(result.returncode, 0, result.stdout + result.stderr)
                diagnostic = "listing write failed" if suffix == ".lst" else "output write failed"
                self.assertIn(diagnostic, result.stdout + result.stderr)
                self.assertEqual(self.source.read_bytes(), source_bytes)
                for path, data in previous.items():
                    self.assertEqual(path.read_bytes(), data)

    @unittest.skipUnless(sys.platform.startswith("linux"), "/dev/full is a Linux write-error witness")
    def test_buffered_output_failure_has_nonzero_status(self):
        self.assertTrue(Path("/dev/full").is_char_device())
        result = self.assemble("db 1", output=Path("/dev/full"))
        self.assertNotEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertIn("output write failed", result.stdout + result.stderr)


if __name__ == "__main__":
    unittest.main()
