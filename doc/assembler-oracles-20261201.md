# SjASMPlus and uz80as: independent assembler assessment

Assessment date: 1 December 2026. Cowgol baseline:
`921ac3f1879ff0f04817b1be0efbb1ea54a14310`, tree
`4d3834f8a8d1248e9a094c7be4ebd58eab3bf7c0`.
Both remote main/master matched that baseline, no PRs were open, and the
105-branch audit found no new overlapping work. The three branches added
since the prior 102-branch audit are already integrated A03 checkpoints.

## Decision

Add both candidates to [A04](wasm-portability-roadmap.md#a04), with distinct
roles. Start with **SjASMPlus as an optional native Z80 encoding oracle** and
**uz80as as an optional native Intel 8080 encoding oracle**, adding uz80as Z80
comparisons where the dialect and semantics match. Keep the owned assemblers
as the maintained native and reusable WASM defaults. A new explicit native
provider, vendored dependency or portable package requires its own later
qualification; this assessment implements none of those features.

The benefit is additional, separately implemented encoding and expression
checks beyond the owned assembler/zmac comparison. The cost is maintaining
pinned external tools and a small, reviewed comparison dialect. Keep that
dialect bounded rather than starting a general zmac translator. A candidate
can be useful for legal instruction bytes without being a reliable oracle
for Cowgol's stricter range or failure contract.

This work can run alongside A03's remaining consumer adoption. It does not
delay the next bounded private-corpus Z80 migration or close the outstanding
zmac distribution/provenance and SDK attribution tasks.

## What this fork actually requires

[A02/A03](../HISTORY.md#a03-production-adoption-continuation-1-december-2026)
already adopted `cowasm8080` and `cowasmz80` in the maintained native build,
CLI and reusable CP/M WASM compiler, with the owned Z80 route also building
the reference BIOS. zmac remains an explicit compatibility/reference choice
and is still included in the portable distribution. The separate private
corpus retains the explicit Z80 reference route pending its own migration.

The frontend/backend produce Cowgol objects; Cowgol's native linker merges
them and emits assembly. The final assembler is a distinct stage. The
[explicit zmac CLI route](../scripts/compile-retro.py) uses:

```text
zmac -j -m -l {-8|-z} -o program.cim program.asm
```

Here `.cim` is a flat load image with no leading 256-byte origin padding.
The `-j` branch-relaxation behavior matters: current generated Z80 code uses
`JR`, and the owned assembler promotes an out-of-range JR to JP through
convergent passes. The wrapper also checks startup SP, TOP, the 128-byte
stack, workspace, LOMEM and TPA bounds before publishing output. Matching
instruction names and a raw-output switch does not satisfy this contract.
See [cowasmz80.md](cowasmz80.md) and
[the layout validator](../scripts/assemble-8080.py).

Upstream [issue #132](https://github.com/davidgiven/cowgol/issues/132) documents
mixed 8080 mnemonics in the historical cpmz library. That is a reason to
inspect the current source, not a complete current compatibility inventory.
This fork explicitly accepts backend `push b/d/h` and `pop b/d/h` aliases,
as well as some accumulator spellings. Actual current output also exposes
label placement, branch relaxation, unsigned DWORD and EOF requirements.

The historical [build-cpm.sh](../scripts/build-cpm.sh) route produces zmac
`.rel` objects for ld80. A raw-binary assembler or a feature named
"relocation" does not establish that object-format compatibility. It remains
a separate A03 disposition. The DOS NASM/OMF/djlink route belongs to X01/X02.

## Pinned candidates and primary sources

| Candidate | Assessed source | Initial role |
| --- | --- | --- |
| SjASMPlus, z00m128 lineage, v1.24.1 | [`ccc7c1747cead633fe82ae9a0922254683e5bc90`](https://github.com/z00m128/sjasmplus/commit/ccc7c1747cead633fe82ae9a0922254683e5bc90) | External native Z80 oracle, Lua and fake instructions disabled |
| uz80as, jorgicor lineage, identifies as 2.02 | [`e7a0567634d11ce5eb119eb3962f74429393ab80`](https://github.com/jorgicor/uz80as/commit/e7a0567634d11ce5eb119eb3962f74429393ab80) | External native Intel 8080 oracle; additional reviewed Z80 subset |

Use full commit and artifact hashes, not a moving release label. SjASMPlus
master already differs from the assessed release. These pins are evaluation
inputs, not additions to the product dependency manifest.

Primary documentation:

- [SjASMPlus manual](https://z00m128.github.io/sjasmplus/),
  [pinned build/install instructions](https://github.com/z00m128/sjasmplus/blob/ccc7c1747cead633fe82ae9a0922254683e5bc90/INSTALL.md)
  and [Makefile](https://github.com/z00m128/sjasmplus/blob/ccc7c1747cead633fe82ae9a0922254683e5bc90/Makefile).
- [uz80as manual](https://jorgicor.niobe.org/uz80as/uz80as.html),
  [pinned CLI implementation](https://github.com/jorgicor/uz80as/blob/e7a0567634d11ce5eb119eb3962f74429393ab80/src/main.c),
  [expression parser](https://github.com/jorgicor/uz80as/blob/e7a0567634d11ce5eb119eb3962f74429393ab80/src/expr.c)
  and [assembler implementation](https://github.com/jorgicor/uz80as/blob/e7a0567634d11ce5eb119eb3962f74429393ab80/src/uz80as.c).

## Corrections to the proposed replacement advice

| Claim or assumption | Finding and consequence |
| --- | --- |
| SjASMPlus `--i8080` accepts Intel assembly | It restricts the allowed instruction set and disables fake instructions, while retaining Zilog syntax. `LXI`, `MVI`, `MOV` and the full emitted 8080 dialect are not enabled by that switch. Prefer uz80as for the first Intel-syntax oracle. |
| uz80as uses `-t 8080` | Its current target is `-t i8080`; Z80 uses `-t z80`. Record CPU selection explicitly. |
| uz80as supports `-f ihex` | `-f` specifies a two-hex-digit fill byte. The assessed mainline writes raw binary; Intel HEX/S-record output is proposed in unmerged [upstream PR #6](https://github.com/jorgicor/uz80as/pull/6), using different flags. Do not describe that proposal as released behavior. |
| Both tools accept the whole required directive/expression surface | uz80as uses dotted assembler directives and `#INCLUDE`, evaluates expressions left to right without normal precedence, lacks DWORD and rejects relevant unsigned decimal constants. SjASMPlus is closer to the Z80 dialect but is not identical to the owned checked expression contract. |
| Mixed mnemonics can be fixed with a few safe aliases | Some spellings overlap with different meanings: `JP 1234h` is an unconditional Z80 jump but an Intel 8080 positive-condition jump. Dialect selection and reviewed translation are essential; a blanket mixed table or macro shim is not a proof of compatibility. |
| Substitution mostly requires new build flags | Neither candidate performs Cowgol's JR-to-JP relaxation in the assessed forms. Layout/symbol extraction, strict errors, output publication, current inline syntax and every consumer still need work. |
| uz80as is strict ANSI C | The native source builds with an ordinary C99 toolchain; strict C89 compilation fails. A small C implementation is a useful property, but a strict-C89 portability claim is not established. |

The current CP/M route needs raw COM bytes, so Intel HEX is not a prerequisite
for this decision. SjASMPlus's `--raw`, `--lst` and `--sym` provide useful
outputs, but their meaning still needs an adapter to the Cowgol layout
contract. uz80as likewise has separate raw, listing and export outputs.

## Measured compatibility and oracle limits

The [probe report and retained inputs](../reports/assembler-oracles-20261201/README.md)
record exploratory results against the immutable pins above. These are
bounded assembly/byte comparisons, not complete candidate qualifications.
The Cowgol emissions came from the already qualified A03 implementation
tree; their exact native and WASM producer commits are preserved separately.

| Witness | SjASMPlus | uz80as |
| --- | --- | --- |
| Current Z80 hello assembly | Unchanged input assembles to the same 87 bytes as the owned assembler | Five directive aliases plus EOF removal assemble to the same 87 bytes |
| Current Intel 8080 hello assembly | `--i8080` still rejects the emitted Intel mnemonics | The same limited directive/EOF adaptation yields the same 90 bytes |
| Current Z80 indexed/long-branch fixture | After only label-column and `PUSH H` normalization, JR +256 still fails | After directive/EOF, label and register normalization plus `-x`, JR +256 still fails |
| Current Z80 unsigned DWORD fixture | Separate DD witnesses accept the required high 32-bit patterns; the full generated DWORD fixture was not qualified | Missing DWORD and rejected unsigned decimal constants prevent assembly |
| Out-of-range immediate/displacement | Positive width warnings can become errors; negative byte/word truncation and arithmetic wrap still succeed under `--syntax=w` | `LD A,256` and `LD A,(IX+128)` both succeed with truncated bytes |
| Failed output handling | `--cleanonerror` deletes the previous raw file and replaces listing/symbol outputs | A second-pass failure replaces the listing; `/dev/full` reports a write/close error but exits zero |

Both tools have useful independent positive encodings, but neither should
define our invalid-input acceptance or safe-publication policy. Independently
known instruction/range/layout outcomes and actual CP/M execution remain
necessary. The small successful byte comparisons above did not include new
CP/M guest execution.

uz80as also built unchanged with Emscripten 3.1.64. Three fresh Node 24
module runs (canonical Z80, canonical 8080 and the normalized Z80 hello)
matched native bytes. This establishes a limited WASM feasibility result,
not browser/worker, lifecycle, cross-host or product qualification. SjASMPlus
was built natively without Lua; no SjASMPlus WASM build was attempted here.

The proposed A04 SjASMPlus profile disables fake instructions. The exploratory
commands did not globally pass `--nofakes`; their exact flags are preserved,
and `--i8080` disables fakes for those particular probes. Keep observed
configuration distinct from the stricter future oracle configuration.

## License and package boundaries

The top-level labels are useful starting facts, not a complete dependency
inventory. The scoped source observations below are inputs to D03; they do
not assert blanket clearance of either entire source archive.

| Candidate | Observed source notices | Packaging implication |
| --- | --- | --- |
| uz80as | [COPYING](https://github.com/jorgicor/uz80as/blob/e7a0567634d11ce5eb119eb3962f74429393ab80/COPYING) contains the MIT grant used by the runtime. The [Autoconf Archive build macro](https://github.com/jorgicor/uz80as/blob/e7a0567634d11ce5eb119eb3962f74429393ab80/m4/m4_ax_check_compile_flag.m4) is GPL-3.0-or-later with an exception for generated configure scripts. | A direct, inventoried C-source build is a plausible small permissive runtime dependency. Copying the whole build tree is a different distribution; record the macro and its exception accurately. |
| SjASMPlus | [Project LICENSE.md](https://github.com/z00m128/sjasmplus/blob/ccc7c1747cead633fe82ae9a0922254683e5bc90/LICENSE.md) is BSD-3-Clause; [core source](https://github.com/z00m128/sjasmplus/blob/ccc7c1747cead633fe82ae9a0922254683e5bc90/sjasm/support.cpp) and always-linked [CRC32C](https://github.com/z00m128/sjasmplus/blob/ccc7c1747cead633fe82ae9a0922254683e5bc90/crc32c/crc32c.cpp) retain zlib notices. Optional Lua/LuaBridge and UnitTest++ have MIT notices. | Start with `USE_LUA=0` / `ENABLE_LUA=OFF`, preserving BSD and zlib notices. If options change, inventory the resulting closure. Do not copy upstream tests/ROMs under the repository-wide label: [their license file](https://github.com/z00m128/sjasmplus/blob/ccc7c1747cead633fe82ae9a0922254683e5bc90/tests/LICENSE.md) explicitly defers to per-test exceptions. |

SjASMPlus requires C++17 in this release. Its larger feature surface does not
make an external native oracle inappropriate, but it does add build and
runtime considerations before any WASM inclusion. Disabling Lua does not
disable shell execution or file-writing directives; the upstream
[security policy](https://github.com/z00m128/sjasmplus/blob/ccc7c1747cead633fe82ae9a0922254683e5bc90/SECURITY.md)
describes those features. Oracle jobs should use reviewed public fixtures,
bounded isolated execution and staged outputs, with `SJASMPLUSOPTS` cleared.

Replacing the CP/M assembler would not replace
[djlink](../third_party/djlink/copying.dj) in the separate DOS route, nor
resolve every default-payload policy issue. Existing Lemon/lib6502 retention
decisions and the optional GPL emulator boundary do not change here.

## Qualification sequence

1. **Native oracle increments:** pin, acquire and build each tool outside the
   default payload. Add independent legal encoding witnesses and retain
   explicit unsupported/mismatch records. SjASMPlus Z80 comes first; uz80as
   Intel 8080 can proceed independently.
2. **Dialect and layout evidence:** preserve original and translated inputs,
   narrow normalization rules and source locations. Check range boundaries,
   JR growth, expressions, fill/trailing reservation and raw image spans
   against independently expected results. A separately expanded assembly
   can test encodings; it cannot alone prove the owned relaxation algorithm.
3. **Optional native provider decision:** consider a candidate only if its
   coverage and maintenance cost justify the adapter. Require the complete
   claimed syntax/error/layout/publication contract and actual CP/M execution.
   Never retry a failed owned assembly automatically through a more permissive
   tool, or weaken invalid-input checks to match that tool.
4. **Separate portable decision:** an Emscripten build or a Node smoke run is
   only feasibility evidence. Package adoption requires the existing six-host
   matrix, fresh state, resource limits, worker recovery, exact source
   reconstruction and component notices. Only then consider shipping it.

The detailed acceptance contract and independently reviewable child tasks
are in [A04](wasm-portability-roadmap.md#a04). Existing A03, D01-D03 and P02
acceptance gates remain in force.
