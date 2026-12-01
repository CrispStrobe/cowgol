# A03 readiness survey: owned Z80 assembler

Survey date: 1 December 2026. This is a read-only implementation inventory,
not an implementation or qualification claim. It supports the next bounded
task after the A02 production-adoption increment.

The audit read `PLAN.md`, the shared definition of done and A01/A02/A03 task
cards in `doc/wasm-portability-roadmap.md`, and the owning source files. The
working checkout began at A02 `cc456c928877844dd250482ab9077f41b03e1698` and
was reconciled by the parent agent while this review was running; the last
observed head was `f959721e6d5584adc7b7ad346e765593f3810000`.

No repository files or remote refs were changed by this survey. The only
executions were read-only source inspection and isolated temporary black-box
assembler probes, whose files were removed after use. No zmac implementation
source was read as an implementation model. Its existing binary's public help
and behavior were inspected; the old bundled manual is an older release and
does not describe the current `-j` option.

## Recommended next increment

Implement and qualify the owned **native Z80 assembler pilot** in a separate
task/PR before changing production selection. It should accept all assembly
actually emitted by `archz80.cow.ng`, its native linker, the CP/M Z80 runtime
and the reference BIOS, retaining an explicit zmac compatibility/reference
route. Follow that with native build/driver adoption, then the A02-shaped
portable package, reconstruction and consumer changes.

Do not treat opcode encoding alone as A03 completion. The required work also
includes branch relaxation, richer lexical/data syntax, layout checks,
source-bound reconstruction, every production consumer and its host matrix.
P02 application-worker/assets adoption remains a separate requirement.

## Source foundation and provenance

- `src/cowasm/arch8080.cow` is the hardened, standalone A01 implementation
  (1,562 lines in the audited source). It contains its own lexer, checked
  expressions, symbol resolution, conditional assembly, multi-pass driver,
  output-error handling and metadata generation.
- **Do not start from `src/cowasm/cowasm.coh` alone.** That older shared
  implementation is still used by other architectures and lacks the A01
  checked/located behavior. Merely adding a Z80 instruction table there would
  regress the acceptance contract.
- Cowgol's `COPYING` contains David Given's BSD-2-Clause grant. Preserve that
  notice and historical credits when reusing the owned assembler. No new
  blanket license conclusion about the zmac package follows from reuse.
- `src/cowasm/build.py` currently builds architectures `8080`, `pdp11`,
  `6303`, `tlcs90` and `obp` across materialized toolchains. Adding Z80 to
  that global list also adds CP/M-hosted assembler builds; qualify their
  real image/workspace limits rather than assuming host builds suffice.

Two practical source designs are possible: extract the hardened A01
lexer/expression/pass/layout machinery into a narrowly shared 16-bit core,
or begin with a clearly attributed standalone Z80 derivative. Extraction
avoids permanent duplicated fixes but expands the 8080 regression surface.
Whichever is chosen, keep the old non-A01 architecture paths unchanged and
register every new include in source and build dependency inventories.

## Required instruction and operand surface

Primary owning sources:

- `src/cowbe/archz80.cow.ng` (2,034 lines): generated program instructions,
  static initializers and raw inline assembly.
- `src/cowlink/archncpmz.coh`: origin `100h`, `ld sp,TOP+128`, entry calls,
  `rst 0`, `TOP`, `WS` and `LOMEM` definitions.
- `rt/cpmz/cowgol.cos`, `cowgol.coh`, `file.coh`, `argv.coh`: arithmetic
  helpers, BDOS calls, memory and file interfaces.
- `tools/cpmemu/biosbdos.z80` (110 lines): reference BIOS shim at `0xff00`.

The arithmetic-helper source alone uses these 28 mnemonic families:

`ADC ADD AND BIT CALL CP CPL DEC DJNZ EX EXX INC JP JR LD OR POP PUSH RET RL
RLA RR SBC SLA SRA SRL SUB XOR`.

The backend/linker/BIOS additionally require `RRA`, `RST` and `OUT`. This is
an observed minimum, not a claim that arbitrary historical inline assembly
uses only those mnemonics. A broader documented-Z80 ISA implementation is a
reasonable native pilot, but unsupported forms must fail explicitly.

Important emitted forms include:

- 8-bit register moves and immediates; `(HL)`, `(BC)`, `(DE)`, absolute
  `(nn)` loads/stores; 16-bit BC/DE/HL/SP/IX/IY constants and memory forms.
- `(IX+d)` and `(IY+d)` byte loads/stores, including immediate stores;
  displacement is signed. Backend helpers can emit both positive and
  negative offsets and multi-byte loads at adjacent offsets.
- BC/DE/HL/AF/IX/IY stack operations, `EX DE,HL`, `EXX`, 16-bit arithmetic
  and shifts across the alternate register set.
- `JP`/`CALL`/`RET` conditions, `JR` conditions Z/NZ/C/NC, `DJNZ`, and
  address arithmetic involving `$`, such as `jp po,$+5` and `jr nc,$+3`.
- Both accumulator shorthand (`add a`, `adc 1`, `sub d`) and explicit
  accumulator aliases (`sub a,(hl)`, `and a,(hl)`, `or a,(hl)`,
  `xor a,(hl)`). The latter are emitted by the current backend.
- `OUT (n),A` for the BIOS shim; not an 8080-style `out n` token shape.

The runtime `.cos` backticks are its own linker-template references; inspect
the final linked assembly before deciding that the assembler itself needs
to understand the unexpanded template syntax.

## Branch relaxation is a required compiler contract

`archz80.cow.ng` deliberately emits `JR` for generic jumps (`E_jp`, `E_jnz`
and several comparison branches). Current native and portable consumers run
zmac with `-j`, whose current binary help says it promotes relative jumps to
absolute when needed. A strict short-only JR assembler will therefore reject
valid existing Cowgol programs.

The replacement needs deterministic multi-pass layout with a documented
promotion policy. Decide promotions by instruction identity, including
forward labels and chains where one promotion changes another displacement.
Do not let instructions repeatedly shrink/grow or silently truncate signed
displacements. Exact equality with the retained producer is required for
the ordinary compiler fixtures where existing tests compare COM bytes.

The temporary black-box probes used the existing A02 native zmac binary
`/workspace/scratch/a92682616808/a02/bin/zmac` and `-j -m -z`, with explicit
indented instruction lines. Observed results:

| Probe after `org 100h` | Return | Initial bytes / output |
| --- | --- | --- |
| `jr far`; `ds 130`; `far: ret` | 0 | `c3 85 01`, 134 bytes total |
| `djnz far`; `ds 130`; `far: ret` | 0 | `05 c2 86 01`, 135 bytes total |
| `rst 8` | 0 | `cf` |
| `rst 1` | 0 | `cf` |
| `dword 4294967295` | 0 | `ff ff ff ff` |
| `sub/and/or/xor a,(hl)` in order | 0 | `96 a6 b6 ae` |

The far-DJNZ expansion deserves an explicit decision: the observed `DEC B;
JP NZ` changes flags, whereas native DJNZ does not. Do not copy that output
into a supposedly ISA-preserving expansion without documenting compatibility
scope. The two existing runtime DJNZ loops are short; a native pilot can
keep far-DJNZ outside the accepted contract initially while explicit zmac
compatibility remains available. A later semantic expansion must have its
own flags and branch oracles. Do not claim arbitrary zmac equivalence.

## Lexer, expressions and directives

The hardened 8080 parser is not directly sufficient for these Z80 inputs:

1. **Hexadecimal prefixes.** The current runtime/BIOS use `0x...`; the
   standalone 8080 lexer supports suffix forms but not those prefixes.
2. **Unsigned DWORD data.** `INIT4` in the Z80 backend emits `dword` followed
   by `E_u32`. The 8080 lexer deliberately rejects literals above
   2,147,483,647, and it has no DWORD directive. Valid initialized uint32
   data can require 4,294,967,295. Define the wider literal/expression
   representation without making `ld a,4294967295` silently become `-1`.
   A naive switch to int64 also needs native self-host qualification.
3. **Context-sensitive tokens.** AND/OR/XOR are expression operators in
   A01 but Z80 instruction mnemonics as well. SET is both an equate-style
   assignment and a Z80 bit operation. Instruction dispatch must not break
   expression parsing or label detection.
4. **Parenthesized operands.** The operand parser must distinguish `(HL)`,
   indexed addressing and indirect absolute expressions from parenthesized
   immediate expressions. Add a real operand classification layer instead
   of matching only strings around the existing expression routine.
5. **Alternate registers and conditions.** Full documented instruction
   coverage includes AF-prime syntax; C can mean a condition or register.
   These need context, not unchecked symbol values.
6. **RST dialect.** A01 deliberately specifies index 0..7; the observed
   zmac Z80 mode accepts both index and vector-address forms. Record the
   Z80 rule explicitly and independently test invalid neighbors.

Preserve the currently required `ORG`, `EQU`, `DB`, `DW`, `DS`, `END`, `$`,
forward labels, strings, case-sensitive character data, comments and CP/M
EOF. Retain the A01 conditional/directive/error contract where inherited.
Add DWORD with a defined little-endian range and expression behavior.
Preserve explicit unsupported-syntax diagnostics for macros or historical
dialect forms that remain on the compatibility route.

## Layout and publication

The Z80 linker uses the same native CP/M startup opcode `31` and
TOP/128-byte-stack/WS/LOMEM contract as 8080. Reuse A02's independent checks
against actual bytes and linker output; parameterize the architecture field
instead of accepting an `i8080` record for Z80. Keep the eight-byte allocator
headroom and `0xe400` consumer TPA ceiling.

The BIOS output begins at `0xff00` and has no ordinary COM startup. Generic
assembler metadata must continue describing observed origin/size with null
CP/M symbols where absent. Do not force the COM validator onto BIOS output.

Preserve staging, source/output-alias rejection, old artifacts after failed
builds, located diagnostics, buffered/short-write failures, and explicit
nonconvergence. Native and WASM assemblers must use the same source.

## Consumer migration inventory

| Consumer | Required follow-up |
| --- | --- |
| `src/toolchains.py` `buildzmac` / `ncpmz` | Owned Z80 build rule and staged validated production assembly. |
| `native_targets.py` | Correct production assembler closure; keep optional executor closure honest. |
| `src/cowasm/build.py` | Native/hosted assembler variants and their real capacity gates. |
| `scripts/compile-retro.py` | Explicit owned default/compatibility choice, target validation, layout parsing. |
| `tools/cpmemu/build.py` | Reference BIOS assembly and binary equality, preserving separate GPL executor status. |
| `scripts/build-cpmemu-wasm.py` | Native BIOS build, source archive and notice closure. |
| `scripts/build-cpm-wasm-tools.py` | Same-source Z80 stage, target selection, generated inputs and manifests. |
| `scripts/rebuild-cpm-wasm-inputs.py` | Exact prepared-source reconstruction for the added stage. |
| `scripts/cpm-wasm-components.py` | Payload/input/component mapping and verified source identity. |
| `rt/cpm-wasm/compiler-host.mjs` | Factory, selected stage, architecture-aware layout, quotas and failures. |
| `tests/cpm-wasm/verify-bundle.py` | Tool sets and independently derived selection/source contracts. |
| `tests/cpm-wasm/prepare-native.py` | Keep explicit zmac references to avoid comparing the new assembler to itself. |
| `tests/cpm-wasm/qualification.mjs`, host tests | Default-owned and explicit-reference paths, same-package bytes/execution. |
| `tests/test_selected_build.py` / core isolation | Physical absence of zmac for owned production; missing optional inputs fail selected gates. |
| `.github/workflows/wasm-cpm-board.yml` | Native assembler parity, full Node/page/worker package matrix. |
| `.github/workflows/source-reproducibility.yml` | Updated source closure and independent original-source builds. |
| `.github/workflows/cpmemu-wasm.yml` | Reference-BIOS package qualification and path filters. |
| `build.py` | Retain explicit optional zmac export/reference where intended. |
| `scripts/build-cpm.sh` | Historical relocatable `.rel`/ld80 route; not satisfied by flat COM output. |
| Private corpus harness | Current source assembly/replay and independent historical expected results. |
| Brickwright `scripts/build-cowgol-cpm-wasm.sh` and `overlay/scratch-gui/src/lib/cowgol-wasm/` | P02 combined worker/assets adoption, offline/lifecycle/browser proof. |

The historical `build-cpm.sh` refers to `tinycowc-8080` and
`rt/cpm/cowgol.asm`, which are not present in the inspected checkout. Record
its real status and decide an explicit supported compatibility route; do
not quietly delete it or pretend a flat-binary assembler implements `.rel`.

The zmac diagnostic tests remain useful independent reference tests. Their
presence is not itself a mandatory-default product dependency.

## Independent tests to require

1. Independently specified opcode bytes for every accepted operand class,
   CB/ED/DD/FD prefixes, IX/IY offsets at -128/127 and rejected -129/128,
   mixed-index invalid forms, pair restrictions and bit numbers 0/7 vs -1/8.
2. JR/DJNZ boundaries measured from the instruction end; forward and
   backward references; cascading promotions; `$`-relative references;
   deterministic nonconvergence and address-space overflow diagnostics.
3. Literal/directive cases including `0x`, suffix bases, signed bytes and
   words, `dword 0,2147483648,4294967295`, neighbors outside the accepted
   range, high-bit expressions and rejection of wide values in byte/word
   operands. Keep case/dollar/apostrophe string cases from A01.
4. Shared A01 negative controls: duplicate/undefined symbols, bad operand
   classes, expression division/shift errors, nested conditionals, late-pass
   errors, origins, aliases, metadata corruption, short writes and previous
   output preservation. Avoid testing only mirrored implementation tables.
5. All 46 native fixtures for `ncpmz`, plus initialized 32-bit data and
   synthesized long branches/indexed arrays that force the missing forms.
   Require both exact expected execution and explicit zmac byte comparison.
6. The actual 110-line BIOS shim: byte equality with retained zmac,
   independently parsed origin/length and existing CP/M executor behavior.
7. Rebuild compiler family extrema and the assembler itself for both CP/M
   hosts; record COM, stack, workspace and allocator capacity rather than
   just successful C generation.
8. Reuse seven finite portable CP/M cases, file and completion oracles,
   negative controls, same-package Node Linux/Windows/macOS and all three
   browser engines in pages/workers; preserve cancellation/recovery.
9. Original-source reproducibility, every prepared payload reconstruction,
   corrupt/missing source and notice rejection, and context-aware corpus
   success preservation. P02 actual application adoption is separate.

## Remaining boundaries

This survey does not complete A03, clear the bundle's default-payload policy,
replace the GPL reference emulator, implement P02 or qualify hardware. Do not
remove mandatory zmac until every live production route has an accepted
replacement or an explicit compatibility disposition and all corresponding
gates pass. The native pilot is substantial but has a clear bounded entry
point; the current A02 integration should finish first.
