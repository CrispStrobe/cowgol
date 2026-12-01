# Independent assembler roadmap assessment: 1 December 2026

**Outcome:** add SjASMPlus and uz80as as complementary optional oracle
candidates under [A04](../../doc/wasm-portability-roadmap.md#a04). Preserve the
owned defaults and the next A03 private-corpus migration. See
[the decision and primary sources](../../doc/assembler-oracles-20261201.md).
This increment changes planning/evidence only; no external assembler has
been added to a build, CLI selector or shipped compiler package.

## Reconciliation and source identities

Before edits, both main/master were
`921ac3f1879ff0f04817b1be0efbb1ea54a14310`, tree
`4d3834f8a8d1248e9a094c7be4ebd58eab3bf7c0`, with no open PRs.
The 105-branch audit found only the three already-integrated A03 checkpoint
branches added since the previous 102-branch audit. No overlapping new
implementation required importing. [reconciliation.json](reconciliation.json)
retains the comparison and ancestry checks.

The first roadmap checkpoint was saved remotely as
`4f2d1611f02409f91782a2f28ab68386084e32fb`, tree
`a4f267ca60d46ac5c0f4fbfb471c21ff0d6f97fd`.
An independent read-only review found no blockers. Its two suggestions,
explicit RST notation coverage and distinguishing planned `--nofakes` from
the exploratory commands, are incorporated in this evidence follow-up.

The actual Cowgol emissions have separate original producers:

| Use | Cowgol producer | Evidence |
| --- | --- | --- |
| SjASMPlus comparison inputs | Reusable WASM package at `ae95b0c702827d3e8763db27376296a03691f096` | Package manifest SHA-256 `e8ae07c72909b4f7de3a0363f032009d6eb9e9ba08cc0548843b85318a11ca75`; sources/layouts in the SjASMPlus archive |
| uz80as comparison inputs | Clean native checkout at `a56c9ee3f8900d46adbe5abdb56e2fb603242384` | [Provenance](uz80as-provenance.json), `generated-inputs.json` and source/tool hashes in the uz80as archive |

Both producers have the same qualified implementation tree
`232a2df4a49204527548df9740b7ad9d425e8b30`. There is no source difference from
that implementation to the assessment baseline in `src`, `scripts`, `rt`,
`tests/cpm-wasm` or `tools/cpmemu`. Documentation/evidence commits are not
relabeled as those package producers.

## Scope of the experiments

- **SjASMPlus:** 15 native probes, including three distinct generated Cowgol
  assemblies and one further normalized derivative. Source
  `ccc7c1747cead633fe82ae9a0922254683e5bc90` (release v1.24.1), built with GNU
  C++ 14.2.0 using `make -j2 USE_LUA=0`.
- **uz80as:** 38 initial native assembly probes, three owned-byte comparisons
  and a further normalized long-branch probe. Source
  `e7a0567634d11ce5eb119eb3962f74429393ab80`, built from all 25 in-tree C files
  with GCC 14.2.0, `-std=c99 -O2 -Wall`, and a recorded scratch `config.h`.
  The archive also preserves unsuccessful strict C89/C99 build probes.
- **uz80as portable feasibility:** an unchanged-source Emscripten 3.1.64 build
  and three fresh-module Node 24.22.3 assemblies. All three produced the same
  bytes as native. No browser/page/worker, cancellation, full error recovery,
  cross-host or production-package claim is made.

These are observed results, including incompatibilities, rather than a claim
that every probe passed Cowgol's contract. No generated candidate COM was
executed in CP/M during this assessment. The retained A03 execution evidence
continues to qualify its own original implementation, not these candidates.

## Results that drive the decision

| Probe | Observed result and implication |
| --- | --- |
| SjASMPlus `--i8080` | Accepts Zilog spellings within the 8080 instruction subset; rejects Intel `LXI`/`MVI`/`STA`. It is not an Intel-syntax switch. |
| Shared `JP 1234h` in uz80as | Z80 emits `c3 34 12`; i8080 emits `f2 34 12`. CPU/dialect ambiguity cannot be solved by accepting both tables indiscriminately. |
| Unchanged generated Z80 hello in SjASMPlus | 87 bytes, identical to the owned COM; useful positive evidence. |
| Limited uz80as normalization | Five directive aliases (`org/db/dw/equ/end`), final Ctrl-Z removal and the recorded `-x` option produce identical minimal 8080 (90 bytes), minimal Z80 (87 bytes), and unsigned-data 8080 (300 bytes) images. |
| Existing Z80 indexed/long-branch fixture | Both candidates still reject JR +256 after the explicitly recorded syntax fixes. Neither supplies the required automatic promotion. |
| uz80as Z80 DWORD | No DD/DWORD directive; high unsigned decimal constants also fail. The 8080 fixture succeeds because that backend already lowers values to DW pairs. |
| uz80as expression/fill semantics | `1+2*3` is 9; `1+(2*3)` is 7. A trailing DS does not extend the image; an interior gap uses the selected fill byte. |
| uz80as operand validation | `LD A,256` and `LD A,(IX+128)` succeed and emit `3e 00 dd 7e 80`. Restrict encoding-oracle claims to a shared valid domain. |
| SjASMPlus width/arithmetic behavior | Positive overflow can be promoted from warning to error, but negative byte/word truncation and arithmetic wrap can still succeed under `--syntax=w`. |
| Publication/error propagation | SjASMPlus cleanup can delete a preexisting raw output. uz80as can replace a listing after an assembly failure and return zero after `/dev/full` close failure. Keep independent validation and staging. |

The exploratory 8080 emission of the indexed fixture contains intentionally
Z80-specific inline assembly; its recorded rejection is not an 8080
regression. Normalization is scratch-only and precisely recorded. No source
adapter was added to Cowgol and no user inline-assembly contract was changed.

SjASMPlus exploratory commands did not globally enable `--nofakes`; preserve
their exact recorded flags. A04's proposed oracle configuration additionally
disables fake instructions. Lua was disabled for the build and
`SJASMPLUSOPTS` was removed for the probes. No-Lua alone does not disable
SjASMPlus shell/file directives or establish an isolation boundary.

## Retained receipts and reproduction

| File | Contents |
| --- | --- |
| [sjasmplus-probes.json](sjasmplus-probes.json) | Source/build/tool identities, 15 commands/results, input/output hashes and diagnostics |
| [sjasmplus-evidence-manifest.json](sjasmplus-evidence-manifest.json) | Hashes of the 24 compact research files retained inside the archive |
| [sjasmplus-probe-evidence.tar.gz](sjasmplus-probe-evidence.tar.gz) | The manifest plus all listed original/normalized assembly inputs, Cowgol source/layout receipts and three expected COM files |
| [uz80as-probe-evidence.tar.gz](uz80as-probe-evidence.tar.gz) | 272 evidence files: build/probe scripts, source inventory/hashes, inputs, outputs, strict-build failures, normalization, upstream PR snapshot and native/Node results |
| [uz80as-parity.json](uz80as-parity.json) | Three exact owned comparisons and the remaining normalized JR failure |
| [uz80as-node-smoke.json](uz80as-node-smoke.json) | Three Node feasibility results, with native byte equality |
| [receipts.json](receipts.json) | Archive/file digests, configuration and source identities, review scope and remaining gates |

To reproduce, fetch the exact upstream revisions, build with the archived
commands/configuration, and run in fresh scratch output directories using
the retained assembly bytes. The SjASMPlus invocation template and each
record's flags are in `sjasmplus-probes.json`; `probe.py` and the Node script
are in the uz80as archive. Original absolute scratch paths are historical
receipts; substitute the checkout/output roots when rerunning. Preserve
Ctrl-Z and other input bytes. Seed outputs as described in the receipts
before reproducing preservation failures; `/dev/full` is a Linux-only
write-failure witness.

Neither archive includes an upstream assembler executable, upstream source
tree, ROM corpus or generated Emscripten JS/WASM runtime. Their manifests and
receipts retain hashes for those original build inputs/outputs. The small
assembly/COM files are public/synthetic probe artifacts, not new product
payloads. License observations belong to the exact sources linked in the
assessment; the report does not redistribute those upstream trees.

Future integration starts with A04a's optional native Z80 oracle or the
independent A04b Intel 8080 oracle. Existing A03 consumer migration and
D01-D03 distribution tasks retain their own acceptance gates.
