# A04a: optional native SjASMPlus oracle

## Result and integration state

The optional native oracle and public compatibility inventory are implemented
in [PR #40](https://github.com/CrispStrobe/cowgol/pull/40).
The exact locally qualified implementation is
`c82bb3edb4f0501a738ad34c23b6eaf1b3e5534d`, tree
`a6225c12778a1322bfb8bb2fc6bacb43a61278cf`. Both final local runs recorded
a clean checkout of that revision. This evidence branch changes only this
report and its receipts; it does not relabel an evidence commit as a producer.

**Local qualification passed. Hosted qualification and integration remain
OPEN.** At the recorded **1 December 2026, 17:45 CET** snapshot, six workflows
had nine created jobs queued, including the selected Ubuntu/macOS oracle
pair; two additional created opt-in placeholders were skipped. Seven other
workflow runs were skipped. No hosted job in this snapshot had passed or
failed. Dependent jobs not yet created are not included in that count.
See [the exact CI snapshot](ci-snapshot.json) and
[the selected oracle workflow](https://github.com/CrispStrobe/cowgol/actions/runs/46694294515).
Do not merge or claim macOS qualification from a queued job.

## Reconciliation and preserved ownership

Read PLAN.md, the A04 acceptance card and qualification policy before editing.
Main/master both pointed to `d371255e5611e4ab4b0c34a2023e4f4f9d296740`,
containing the independent-oracle assessment from PR #37.
The [complete starting audit](branch-audit.json) records all **108 remote
heads**: 87 ancestors of main, 21 non-ancestors. The latter include the
active A03 drafts, previously superseded checkpoints and historical
experiments; they were not indiscriminately merged.

Draft [PR #38](https://github.com/CrispStrobe/cowgol/pull/38) owns A03 corpus
evidence and draft [PR #39](https://github.com/CrispStrobe/cowgol/pull/39) owns
the corpus-discovered Z80 compatibility repairs. This increment leaves their
compiler, existing fixture, portable qualification and evidence paths alone.
The final remote recheck still found main/master at `d371255e` and the
implementation branch at `c82bb3ed`.

The five source checkpoints were saved remotely in order:

| Revision | Saved change |
| --- | --- |
| `8f7e7668` | Branch reconciliation and bounded A04a scope |
| `e6636cf3` | External pinned build, independent fixtures, runner and opt-in CI |
| `8212834c` | Complete package verification, finite deadlines, failure retention, origin checks and guide |
| `543df182` | Unchanged public emitted-source/BIOS inventory |
| `c82bb3ed` | Canonical test roots matching the builder on macOS |

Every API-created tree was compared with the local Git tree before its branch
ref was advanced. Existing remote history was preserved without force pushes.

## Observed local qualification

The native host was **Linux x86_64**.

| Gate | Observed result |
| --- | --- |
| Pinned external source/build boundary | **10/10 tests passed** |
| Runner/provenance/publication boundary | **22/22 tests passed** |
| Existing owned Z80 regression suite | **46/46 tests passed** |
| Reviewed independent oracle cohort | **67/67 cases passed** |
| Strict positive byte comparisons within that cohort | **52**, comprising 41 unchanged inputs and 11 explicit derivatives |
| Shared negative cases within that cohort | **11**, with diagnosed rejections and owned prior-output preservation |
| Separate known-semantic characterizations | **4**, recorded separately from matching-byte claims |
| Additional unchanged-input reference rejection probes | **11**, including branch-relaxation and dialect witnesses |
| Real blocked-output failure control | Passed, including intact source and prior destination marker |

The 26 encoding groups contain **1,198 instruction lines**, with independently
derived documented base/CB/ED/DD/FD/indexed-CB opcodes. Layout witnesses
include relative endpoints, JR promotion/cascades, nonpromotable DJNZ,
expressions, CP/M layout symbols and an address-dependent `0xff00` BIOS
witness. These are finite qualification cases, not exhaustive conformance.

The runner's source, fixture and assembler hashes and every actual result
are recorded in [local-summary.json](local-summary.json) and the raw archive.
The full [usage/contract guide](../../doc/sjasmplus-oracle.md) explains
acquisition, commands, derivatives, limits and interpretation.

## Actual emitted-source and BIOS inventory

The supplementary run uses the unchanged 46 public native fixtures,
`examples/helloworld.cow`, both public Z80 inline fixtures and the unchanged
reference BIOS. All generated source and tool outputs are retained.

| Inventory outcome | Count |
| --- | ---: |
| Original public Cowgol programs compiled through retained package | **49/49** |
| Current owned assembler matches the packaged program images | **49/49** |
| Unchanged assembly inputs, including BIOS | **50** |
| SjASMPlus whole-image byte matches | **35** |
| SjASMPlus diagnosed rejections | **15** |
| Byte mismatches among successful assemblies | **0** |
| Lexically counted instructions / directives | **21,485 / 1,192** |
| CP/M EOF markers / unclassified lines | **49 / 0** |

The 15 rejected inputs expose real provider gaps: 14 contain one-letter
PUSH/POP pair aliases, three require out-of-range JR promotion, and the
indexed inline fixture also has label-column/unresolved-label issues. These
categories overlap. The unchanged BIOS matches in full. No broad translation
was applied to make rejected programs pass.

The compiler package is an existing qualified artifact with its **original
producer `a56c9ee3f8900d46adbe5abdb56e2fb603242384`**, not a new build at the
A04a commit. Its ZIP SHA-256 is
`25c8e0a26cb10b2b0b33d34337251bc88b9028c71c19108fc847b403a2af4ba4`; all
31 manifest payloads were verified before execution. The final inventory
records its own clean A04a checkout and Node **v24.22.3** separately. This
is an assembly/dialect inventory with byte comparisons; it adds no guest
execution or production-provider qualification.

## External tool and retained evidence

SjASMPlus version **1.24.1** was built from exact upstream revision
`ccc7c1747cead633fe82ae9a0922254683e5bc90`, with Lua disabled. The builder
verified 45 actual source inputs against their Git blobs, recorded the C++
compiler and Make, and passed the runtime no-Lua probe.
The final native executable SHA-256 is
`697892997e2c17a62f5b214820d8d2d5ccfb4282fdd9e62ac89a67a0188a9032`.
Its [manifest](sjasmplus-manifest.json) and all 12 payloads, complete selected
source archive, notices, build logs and no-Lua evidence are preserved.

[local-evidence.tar.gz](local-evidence.tar.gz) contains **1,915 files**:

- `sjasmplus-package/`: actual Linux native tool, exact selected sources and notices.
- `oracle-results/`: all 67 cases, original/derivative sources, mappings, bytes, diagnostics, symbols and receipts.
- `source-inventory/`: all original public input snapshots, generated source, packaged/owned/reference images, outputs and inventory receipts.
- `cowgol-native/`: actual owned native assembler and Cowgol notice.
- `logs/`: final tests/build logs, supplemental controls and earlier failed native-build attempts.

Archive SHA-256:
`e5727e4c1295e13c4d91fc81d7667b4efcb1ef3a222104bf3092305cb02577f9`.
The source Git revision remains the reconstruction authority; these records
are consistency evidence, not signed binary attestations.

## Repairs, failed attempts and scope boundaries

Development probing found that default SjASMPlus comma parsing can emit two
instructions for an explicit-accumulator spelling. The fixed oracle profile
is `--syntax=aFw`, with ambient `SJASMPLUSOPTS` cleared. Fakes are disabled,
and the four independent shift/truncation/overflow characterizations retain
differences rather than treating the external acceptance rules as correct.

Independent review also led to concrete regression controls for non-finite
timeouts, missing source/provenance records, damaged output markers, lost
fatal-attempt evidence and incorrect origin metadata. A crash or silent error
cannot count as a diagnosed expected rejection. CI explicitly uploads both
complete receipts and the specific retained fatal-stage paths.

A local full native-generator build was attempted first, then refused because
the environment lacked Ninja and subsequently Lua/gpp/flex. Those failed
logs are preserved. The finished owned assembler was built by the supported
C-bootstrap driver, and the emitted-source inventory used the exact retained
portable package described above. No full fresh native-generator success is
claimed. The optional native oracle workflow does not require those generators.

The maintained compiler providers and payload policy are unchanged.
A04b uz80as, A04c production alternatives, A04d portable alternatives,
A03 consumer/application migration and D01-D03 distribution tasks retain
their separate acceptance gates.

## Concrete continuation

1. Observe all selected exact-head hosted jobs at `c82bb3ed`, inspect any failures, and retain source-bound Linux/macOS artifacts. Queued and skipped jobs are not passed gates.
2. Re-read main/master and active A03 heads; reconcile any newer changes without overwriting their ownership.
3. Integrate implementation PR #40 only after its required scoped gates pass. This evidence branch is a review dependency, never an integration destination. Retarget its evidence PR to main after #40 integrates.
4. Keep A04b as the next independent assembler-oracle increment; A03 remains with its existing drafts.
