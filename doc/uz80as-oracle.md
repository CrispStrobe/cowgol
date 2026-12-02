# Optional native uz80as oracle

A04b adds an explicitly acquired native comparison tool for the owned Intel
8080 and Z80 assemblers. The maintained compiler defaults stay `cowasm8080`
and `cowasmz80`. This tool does not retry rejected production assembly, add a
WASM dependency, distribute an upstream test corpus, or execute CP/M guests.

## Reproduce the reviewed comparison

Acquire [jorgicor/uz80as](https://github.com/jorgicor/uz80as) at the immutable
revision `e7a0567634d11ce5eb119eb3962f74429393ab80`, identified upstream as
2.02. The builder requires that exact Git checkout and verifies every selected
file's actual bytes against its Git blob, even for same-size edits hidden by
Git's assume-unchanged flag. Untracked sources cannot enter the copied build.

```sh
git clone https://github.com/jorgicor/uz80as .deps/uz80as-oracle
git -C .deps/uz80as-oracle checkout --detach e7a0567634d11ce5eb119eb3962f74429393ab80
python3 scripts/build-uz80as-oracle.py \
  --source-root .deps/uz80as-oracle --output-dir .obj/uz80as-oracle
python3 scripts/compile.py src/cowasm/arch8080.cow -o .obj/a04b-cowasm8080
python3 scripts/compile.py src/cowasm/archz80.cow -o .obj/a04b-cowasmz80
python3 tests/assembler-oracles/test_uz80as_builder.py -v
python3 tests/assembler-oracles/test_uz80as_harness.py -v
python3 tests/assembler-oracles/test_uz80as_inventory.py -v
python3 tests/assembler-oracles/qualify_uz80as.py \
  --uz80as-package .obj/uz80as-oracle \
  --owned-8080 .obj/a04b-cowasm8080 --owned-z80 .obj/a04b-cowasmz80 \
  --output-dir .obj/uz80as-oracle-results
```

Use fresh package/result paths for each run. Exclusive directory publication
on Linux/macOS refuses an existing file, directory or symlink. A failed or
incomplete qualification keeps its staging evidence and never replaces an
earlier result. Missing requested tools or corrupt package evidence fail the
command; they do not produce successful skips.

The direct C99 build compiles 25 C files from a verified 43-file closure. It
records compiler identity, flags, executable hash, generated `config.h`, exact
selected sources, source/archive hashes and the MIT `COPYING` notice. The
configuration's version/package facts come from the pinned `configure.ac`.
It does not invoke or include the separately licensed Autotools macro. This
is an inventory of this explicit build, not a blanket license assertion for
the whole upstream repository or host compiler/system runtime.

The [optional workflow](../.github/workflows/assembler-oracles.yml) selects
Ubuntu and Intel macOS with the `ci:assembler-oracles` PR label or manual
workflow dispatch. Ordinary builds do not download uz80as. Hosted results
apply only after the actual selected jobs complete at the recorded tree.

## Comparison contract

Each invocation explicitly supplies `-t i8080` or `-t z80` and zero gap fill
with `-f 00`. Extended and undocumented instruction switches are absent. The
runner retains original and derivative assembly, line maps, expected bytes,
diagnostics, actual outputs, symbols, exit status, finite deadline and exact
tool identities. It checks bytes against independently specified ISA/layout
facts, raw image origin against the listing, and selected layout symbols.
Owned output must also satisfy the complete raw metadata schema, including
integer types, startup SP, TOP/WS/LOMEM and consistent stack/workspace sizes.
Only the tools' declared progress lines and fixture-specific warnings are
allowed on successful attempts. Expected rejection messages must occur on
the authored instruction/expression lines; their reference-to-original line
mapping is retained in each diagnostic receipt.

The reviewed cohort currently contains 87 expectations:

| Kind | Cases | Meaning |
| --- | ---: | --- |
| Strict byte comparisons | 61 | Both tools produce the independently specified bytes and valid scoped layout evidence |
| Shared rejection controls | 13 | Both tools diagnose the intended invalid input; a crash, warning or unrelated error is insufficient |
| Characterizations | 12 | Explicitly different acceptance, expression or layout behavior is retained separately |
| Unsupported DWORD witness | 1 | Cowgol's independently specified 32-bit bytes remain required; uz80as cannot supply that comparison |

Intel register/pair matrices, immediates, memory, stack, accumulator, control
transfer, port I/O and RST are specified independently in
[uz80as_cases.py](../tests/assembler-oracles/uz80as_cases.py). Z80 base, CB, ED,
DD/FD, indexed-CB and branch witnesses reuse the public ISA facts in
[z80_cases.py](../tests/assembler-oracles/z80_cases.py). No private fixture or
external encoder supplies the expected bytes.

These are reviewed derivatives because uz80as uses dotted directives.
Only the fixture's recorded rules apply: ORG/END/DB/DW/EQU spelling,
explicit zero-filled DS, a particular string's quote spelling, selected
symbol exports, or the already reviewed named branch/alias examples. The
general runner never takes arbitrary assembly as input. Original byte hashes
and source line mappings remain visible. Exact expected JR growth witnesses
and separate unrelaxed-reference rejections distinguish independent layout
checks from simply copying the owned output.

## Observed limits

- `JP 1234h` is Intel positive-condition jump (`F2 34 12`) but Z80
  unconditional jump (`C3 34 12`). CPU selection is part of every receipt.
- Intel `RST` uses index 0..7; the Z80 witnesses use vector addresses.
- uz80as truncates some out-of-range byte, word and index-displacement
  operands. Cowgol's stricter range rejections remain independently required.
- uz80as evaluates expressions left to right without normal precedence:
  `1+2*3` is 9; Cowgol produces 7. Parenthesized shared cases are distinct.
- uz80as supplies no automatic JR-to-JP relaxation. Reviewed expansions have
  explicit independently calculated addresses, with original unexpanded
  forms retained as separate rejection controls. DJNZ cannot be substituted
  with JP without changing semantics.
- Shift/bitwise operator spellings, constant conditional directives, string
  quotes, label columns/case, forward equates and repeated SET assignments
  have explicit witnesses. The SET derivative emits the expected bytes with
  two precisely declared duplicate-label warnings; other diagnostics fail
  that comparison. The unmodified forward-equate chain is a separate
  uz80as rejection, distinct from its independently resolved derivative.
- The unknown bare name `rim` is an implicit label in Cowgol's grammar and
  emits no bytes. The external Intel parser rejects it. This observation
  does not establish support for the 8085 RIM instruction.
- A zero exit alone cannot establish successful output. The harness requires
  correct regular-file bytes, origin/symbol evidence and no unexpected
  reference diagnostic. Portable blocked-output and synthetic zero-exit
  write-error controls test this boundary separately from instruction bytes.

The comparison profiles do not establish compatibility with arbitrary
compiler output, native applications or private corpus build units. Their
separate diagnostic inventory retains those limits. Application adoption,
WASM provider qualification, historical relocatable objects and dependency
distribution retain the later A04/A03/D03 gates in the
[roadmap](wasm-portability-roadmap.md#a04).

## Separate public emitted-source inventory

[inventory_uz80as.py](../tests/assembler-oracles/inventory_uz80as.py) generates
47 Intel 8080 and 49 Z80 public programs, then includes the unchanged Z80
BIOS. It reuses the exact retained A03 portable compiler package from producer
`a56c9ee3f8900d46adbe5abdb56e2fb603242384`; the package ZIP SHA-256 is
`25c8e0a26cb10b2b0b33d34337251bc88b9028c71c19108fc847b403a2af4ba4`.
The existing inventory verifier checks that archive and all 31 package
payloads before use. This does not rebuild the compiler package or execute
new CP/M guests.

```sh
python3 tests/assembler-oracles/inventory_uz80as.py \
  --package PATH/TO/RETAINED-A03-PACKAGE.zip \
  --owned-8080 .obj/a04b-cowasm8080 --owned-z80 .obj/a04b-cowasmz80 \
  --uz80as-package .obj/uz80as-oracle \
  --extract-dir .obj/a04b-retained-package \
  --output-dir .obj/uz80as-public-inventory
```

Each original assembly input is attempted unchanged with both tools. A
separate reference attempt uses only this cohort's explicit directive/EOF
profile: dotted ORG/END/DB/DEFB/DW/DEFW/EQU, zero-filled storage, terminal
CP/M EOF removal, LF framing, and non-emitting layout exports. The original
bytes and every changed line are retained. The profile does not change
instructions, register aliases, relative branches, expressions, labels,
string quoting or unsupported DWORD directives.

All owned images must have valid raw layout; the 96 program images must
match the retained package's bytes. Reference matches require their actual
whole-image bytes and origin to agree. Program derivatives also require
exported TOP/WS/LOMEM, decoded startup SP and validated stack/workspace
bounds. A rejection remains a rejection even if its derivative succeeds.
Every process has a finite deadline, and prior result paths are refused.

The inventory records successful byte comparisons, diagnosed source
rejections, byte/layout disagreements and infrastructure failures separately.
Only declared assembler progress is accepted on stdout after a zero exit;
unexpected output fails even when complete bytes and layout are present.
A diagnosed source rejection requires every nonwarning error to address an
actual input line with a valid original-line mapping. Out-of-range or unmapped
errors remain tool failures, including when mixed with a valid source error.
Its completion status means the requested observations were recorded, not
that the reference is a production provider. Compiler-generated evidence
and a raw private-corpus survey must retain their own input, producer and
execution scopes rather than borrowing the reviewed fixture results.

The selected Linux/macOS oracle jobs also run this complete public inventory
with Node 22 and the retained package already in this repository. Their
always-run artifact step retains complete or staged inventory results, logs,
both owned executables and the native reference package. Hosted execution
and artifact verification must finish before those jobs supply qualification;
adding the workflow step itself is not a pass.
