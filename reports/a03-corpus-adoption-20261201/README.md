# A03: owned Z80 corpus adoption

## Scope and reconciliation

This continuation starts from public main/master `921ac3f1879ff0f04817b1be0efbb1ea54a14310`
and private corpus main `678d300f1f920d1e70d85b54fcb0b009cb8ef23b`.
Before editing, it read PLAN.md, the A03 acceptance card, the qualification
policy, current pull requests and all 106 public branch heads. The
[initial public snapshot](public-branch-start.json) records 86 ancestor heads,
14 inherited historical experiments, five preserved superseded/preview heads
and the pending A04 documentation branch. Historical experimental branches
were retained rather than merged into production indiscriminately.

The private audit covered 23 branch heads: main, 21 other ancestors, and one
divergent historical evidence branch. That evidence branch remains intact.
No competing owned-Z80 corpus implementation was found.

Public [PR #37](https://github.com/CrispStrobe/cowgol/pull/37) has now integrated
at `d371255e5611e4ab4b0c34a2023e4f4f9d296740`, after both actual routine jobs
passed and its documentation/evidence diff was independently reviewed.
The merge retains exact tree `f43b492b7c9b10ad86d6c512fe786545d75a6532`.
Master was aligned with a non-forced fast-forward after checking its expected
old head. Twelve skipped opt-in jobs were excluded from the pass count.
The A04 oracle assessment and its qualification limits are preserved.

## Corpus implementation and discovered failures

Private [corpus PR #17](https://github.com/CrispStrobe/cowgol-corpus/pull/17)
saves implementation `77378c3751558da5dba4768a6063bf4c25844541` and the
next qualification/evidence checkpoint `dd2894a97b3767038cdcc77fcba6fcc196010eda`.
Current file probes and contextual units select owned Z80 assembly, bind the
selected executable into resume identity, validate protected publication and
Z80 layout evidence, and retain an explicit zmac reference choice. Wrong
architectures and contradictory assembler/diagnostic evidence are rejected.

The first complete four-cohort run on clean integrated compiler `d371255e`
found a real lost success: Z80 owned 197/201 versus reference 198/201.
8080 owned/reference remained 198/201 with exact artifacts. All four complete
reports resumed without rebuilding or changing receipt bytes. Contextual
exploration covered all 66 units per assembler after six missing provider
inputs were restored with exact hash checks. Its failures exposed Intel
MVI/STA aliases, leading-underscore symbols, workspace ASSERT guards, and
DEFM with both quote styles. The sources and provider guards were preserved.
The private report retains the original failures and development probes.

The historical reproduction helpers now explicitly select zmac under their
original compiler pins. Fresh reproduction at original `38ae080c` and fixed
emulator `25f9fd95` preserves the scenarios, independent oracles, negative
controls and documented original-BE-save improvement. All 850 indexed archive
files remain unchanged. The new current-context gate covers all nine manifests
through three production runners, both selected assemblers and actual durable
resume. Historical recipes, baseline bytes and measured results are retained.

## Public compatibility repair

Public [PR #39](https://github.com/CrispStrobe/cowgol/pull/39) saves the first compatibility producer
`da89a1ff0acc18b89453bd0eef01ba7aef63ed4b`, exact tree
`b6473befdcbb9713ed54d0700822428b8b53815e`. The implementation adds:

- Intel MVI/STA operand forms with strict register/immediate/address checks.
- Leading-underscore symbols and references.
- ASSERT truth, equality and bounds checks evaluated after layout convergence,
  with forward references and full signed/unsigned expression identity.
- DEFM and both quoted-string delimiters, preserving case, dollar signs,
  opposite quote characters and doubled-delimiter escapes.

False assertions, invalid operands and malformed strings preserve previously
published output. Independently authored public fixtures exercise these forms
in native, packaged WASM and both CP/M guest-host paths. Private source is not
included. Deterministic DS zero-fill remains the documented assembler contract.

History is incremental: `7f97cc1` captured an ASSERT test draft before its
implementation and is retained as an unqualified intermediate snapshot;
`6666a456` restores the verified alias/identifier checkpoint; `da89a1ff`
contains the complete source and test changes. No history was rewritten.

## Exact-producer local qualification

The clean `da89a1ff` compiler has passed:

| Gate | Actual result |
| --- | --- |
| Z80 bootstrap and freshly rebuilt native suites | 55/55 in each route |
| 8080 bootstrap and freshly rebuilt native regressions | 33/33 in each route |
| Unchanged native compiler fixtures, public contexts and BIOS | 50/50 exact byte/layout cases |
| Native programs under both assembler selections | 98 exact-output executions |
| Owned assembler on 8080 and Z80 CP/M guest hosts | 12/12 finite byte/error/publication cases |
| Fresh portable package and independent prepared-source rebuild | All 30 payloads byte-identical |
| Portable Node main/worker | 27 executions in each context |
| Portable Firefox page/worker | 29 executions in each context |

Node and Firefox each exercise the new complete application, independent raw
byte controls, seven successful raw assembler cases including recovery and
eight expected failures. Local Node is 24.22.3; hosted Node 22 and other host
operating systems remain separate gates. Browser dependency failures and fresh
retries retain their own receipts. Local Chromium and WebKit have no page or
worker execution result: Chromium downloads returned 403 and the cached
binary hit a prohibited socket operation; WebKit launch validation still
reported a missing library after local dependency extraction. The separate
hosted qualification has now passed all 23 applicable jobs, including the
Chromium/Firefox/WebKit page and worker consumers, Node on Linux/Windows/macOS,
fresh compiler and optional-emulator package producers, native Z80 on
Linux/macOS, original-source reconstruction and core isolation. Twelve skipped
opt-in jobs are excluded. Those results qualify the `da89a1ff` tree only;
they do not qualify the later relaxation or reference-output changes.

The [portable archive parts](portable-evidence-da89a1ff.parts.json) retain all 217
verified members: source snapshot, package, notices, prepared sources,
independently rebuilt payloads, native references, complete commands/receipts
and failed/aborted attempts. Its [manifest](portable-evidence-da89a1ff.xz.manifest.json),
[summary](portable-summary-da89a1ff.json) and [count audit](public-count-audit.json)
record the exact scope. Run `python3 reassemble-portable-evidence.py` in this
report directory to verify and join the three lossless parts before extraction.
All 85 boundary tests pass with no skips. The 112
Node/Firefox result entries exclude two separately recorded recovery runs,
entered loops and BIOS controls; all 812 producer-source hashes are preserved.

The [native evidence archive](a03-intel-aliases-public-evidence.tar.xz) retains
all public development failures and the complete formal native/guest artifacts,
with an embedded member inventory. Its [digest manifest](native-evidence.json),
[native summary](native-qualification.json), [8080 regression](8080-regression.json)
and [prepared-source comparison](prepared-source-comparison.json) are adjacent.
The original receipt label clarification is retained alongside the exact
commands and executable hashes; no result was relabeled by an evidence commit.

## Explicit reserved-storage disposition

The real provider comparison found two three-byte differences in unfilled
DEFS storage: owned output is zero, while zmac reproducibly retains prior-pass
text bytes. Listings agree on the DMA/counter span and every other image byte
is identical. The provider initializes both fields before reading them.
The existing public DS-zero contract is preserved; no private source was
rewritten to conceal the difference.

All 20 bounded full-application save/load/quit and truncated/corrupt-control
executions pass on the two actual image pairs. Raw output and saved-file bytes
match across assembler selections. The private disposition is bounded
to the exact contexts, source hashes, image hashes and storage spans; fresh
execution remains mandatory. These two images must be reported as documented
reserved-storage differences, never as whole-image byte identity. Every other
comparison stays strict, and unexpected differences fail.

## Complete consumer replay at 9d08ab6e

Private consumer `9d08ab6e6de4d40c0e490f9631701c2a6205db24`, tree
`674a4e5c25d7771e8af7b470f57147cec5f09377`, passes the full contextual gate:
66 units per selector, 45 positive rows and 21 retained failures, no blocked
or inapplicable rows, 57 byte-identical COM pairs, two documented storage
pairs, 62 execution-case pairs and 21 file-oracle pairs, plus the 20 fresh
full-application continuations. All 132 resumed rows rebuild zero results;
183 input snapshots and nine baseline archives remain unchanged. The full
harness passes 258 of 259 methods with one unavailable MiNT-tool exclusion.

All four file selections produce 198/201 binaries, and all four 201-row
resumes preserve report/manifest bytes. 8080 historical and exact-reference
gates pass. Z80's strict final gates failed: an aggregate undefined-symbol
block was not classified by the first-error-only harness, and the complete
disassembler input exposes pre-existing JR over-promotion from stale forward
addresses, already present in `d371255e`. The raw failed run is retained;
these findings are being repaired and are not waived.

## Follow-up diagnostic and relaxation checkpoints

Private checkpoint `e9c4984ebe9464f1f7e110361e847953a0aed4dd` saves the
aggregate diagnostic repair and complete prior pass/fail evidence. The parser
requires the exact assembler banner, contiguous passes, unique symbols,
consistent located lines, final summary and status-one driver exit. Every
reported symbol must occur outside quoted/comment text on an emitted line
that matches pristine corpus-owned inline assembly. Coverage independently
revalidates that evidence. All 59 focused checks pass. The original source
still fails for its missing symbols; its unchanged assembly now has all 13
actual errors attributed correctly.

Public checkpoint `cdb980fadc5776d2e46f974a0bf2d5cf280a0963`, tree
`545a7468151ed4507d07725eae966fac891eacf6`, fixes mixed-pass JR promotion.
Ordinary passes settle the layout with committed branch widths. A separate
scan discovers promotions against that unchanged layout while keeping those
widths for the entire scan. Independently authored 129/130/200-growth cases,
mixed current/forward/backward expressions and conditional-layout shifts
cover the defect without publishing private source. Development passes
57 bootstrap and 57 fresh-native tests, 50 strict byte/layout cases, 98 native
executions and 14 CP/M guest cases. Independent review additionally verifies
late DJNZ/ASSERT failures, exact 32-pass limits and prior-output preservation.

The actual reference assembler also retains stale bytes after TOP. TOP and
startup SP alone cannot establish that all such bytes are unused: a valid
inline high-ORG counterexample needs them at runtime. A conservative source
layout proof is being added to the native and reusable WASM reference paths.
It must validate the full raw image first, remove a suffix only for a proven
monotonic canonical layout, and preserve the full image for unknown syntax
or address remapping. The complete strict file comparison remains a gate;
no arbitrary prefix comparison or source-specific waiver is accepted.

## Remaining gates and task scope

This report is still an in-progress checkpoint. Before integration, require the
complete repaired file and contextual cohorts on saved clean source, all
negative/recovery/resume controls, retained raw evidence, and every applicable
hosted check. Queued and skipped jobs do not establish qualification. Public
main/master and private main have not moved to the new implementation.

Full A03 retains separate application-worker/assets adoption, historical
relocatable-object disposition and optional-reference distribution gates.
D03 SDK/runtime attribution and the recorded false default-payload policy
result remain open. No physical-hardware qualification is claimed.
