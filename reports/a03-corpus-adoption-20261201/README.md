# A03: owned Z80 corpus adoption

Public implementation [PR #39](https://github.com/CrispStrobe/cowgol/pull/39)
is now integrated at `91be4e4a028616d179f7ac47b755d733f5763c03`, after
all **53 required actual jobs in 15 workflows** passed and all **55 original
artifact ZIPs** passed source-bound content and transport verification.
The [completed current audit](hosted-ae3deba4/README.md) preserves all 53 full
runner logs, the 11,493-file artifact inventory, offline verifiers and exact
integration proof. The actual checkout producer is `f1baa2c68d310497e5bc3eb4c25d6cc82f22a84a`;
its tree and the final merge tree both equal qualified head `ae3deba4`'s
`2de1d5fe278dcfb4fd41b7463dce557d263bad5d` tree.

Historical public head `d9ef558b` is also fully hosted-qualified: all 49 actual
jobs passed and all 51 downloaded public archives passed independent transport,
source, execution-receipt and catalog verification. The [completed hosted
record](hosted-d9ef558b/README.md) preserves its actual producer `f5cdca4c` and
exact tree `940e407d`, alongside the unchanged local results below.

Qualified PR #39 head `ae3deba4648814b73a88e5cf06e1be4ff23711f7`
reconciles A03 with A04b repair `b63d07e854d23d0114c4dcfaa9c353384c00f96d`
on tree `2de1d5fe278dcfb4fd41b7463dce557d263bad5d`. The merge preserves
both parents and changes only the shared oracle runner and its regression.
The completed qualification above belongs to that combined tree. Prerequisite
#42 integrated at `645ac9ce`; #39 was retargeted to main and its unchanged
prospective tree verified before integration. This evidence branch now
incorporates the integrated implementation history. The private compiler pin remains
`34220949`; private evidence and integration retain their own gates.

The preceding combined-source checkpoint at `47075613` / tree `469eebc7`
[retains its publication proof](combined-47075613/publication-verification.json)
and [selected-job inventory](combined-47075613/required-workflows-and-jobs.json).
Its [frozen partial hosted checkpoint](hosted-47075613/README.md) preserves
**7/53 successful actual jobs** at its 1 December 21:58:52 UTC cutoff, all eight
then-available archives (147 extracted files), seven full job logs and the
independently reconstructed emulator source archive.

A [later macOS failure](hosted-47075613-macos-failure/README.md) is preserved
separately: job `142996788176` failed at 22:04:44 UTC with an unhandled
`PermissionError` from `os.killpg` in the shared runner. All 10 builder methods
passed, but the shared harness had 23 passes and one error, so the real
SjASMPlus comparison was skipped. The original 385,277-byte artifact, full log,
source identities and offline verification are retained in the 841,684-byte
failure archive. This supersedes that job's earlier pending status. The earlier cutoff
remains intact, and every successful job retains its original source identity.

[Repair commit b63d07e8](https://github.com/CrispStrobe/cowgol/commit/b63d07e854d23d0114c4dcfaa9c353384c00f96d)
recovers only when a fresh poll confirms an exited child and a signal-0 group
probe confirms the group is absent. Live-child, surviving-group and probe
permission failures still propagate. A deterministic real-child/output
regression reproduces the old error and covers all four outcomes; all 92
builder, shared-runner, uz80as-runner and inventory methods pass locally.
[Repair evidence in #43](https://github.com/CrispStrobe/cowgol/tree/work/a04b-qualification-20261201/reports/a04b-uz80as-20261201/macos-process-race)
records those new local results separately. Fresh hosted qualification has now
completed for #42 `b63d07e8` / tree `e8b1e729` (18 actual jobs) and #39
`ae3deba4` / tree `2de1d5fe` (53 actual jobs). Both implementations integrated
with their exact qualified trees; earlier passes retain their original scope.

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

All 28 independently downloaded hosted ZIPs, containing 1,461 members, are
preserved in the [hosted archive](hosted-da89a1ff/artifacts.tar.gz) with its
[verification manifest](hosted-da89a1ff/manifest.json) and complete job/check
metadata. Receipt checkout `ac1e9403` has the same `b6473bef` tree as `da89a1ff`.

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
harness has 259 passing methods and a separate unavailable MiNT class-level
skip. Earlier prose incorrectly subtracted that class skip from the method
count; the raw log is unchanged and the private count audit corrects it.

All four file selections produce 198/201 binaries, and all four 201-row
resumes preserve report/manifest bytes. 8080 historical and exact-reference
gates pass. Z80's strict final gates failed: an aggregate undefined-symbol
block was not classified by the first-error-only harness, and the complete
disassembler input exposes pre-existing JR over-promotion from stale forward
addresses, already present in `d371255e`. The raw failed run is retained;
the later complete candidate replay below resolves both findings.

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
layout proof was added to the native and reusable WASM reference paths. It
validates the full raw image first and removes a suffix only for a proven
monotonic canonical layout. Unknown syntax, all DS/DEFS, address remapping,
backslashes and unsupported source controls retain the full validated image.
Independent review caught actual address-wrap and hidden carriage-return
counterexamples before publication; all failing and corrected proofs remain
in the new evidence archive. No arbitrary prefix comparison or source-specific
waiver is accepted.

## Complete candidate replay at 34220949 / 8637d0c5

Public producer `34220949bcf4663e4f2d5896eef47401520bf1ff`, tree
`7a2b4d3a30f21429ffa1f5dd38db7207c25442b4`, and private consumer
`8637d0c5622293c12157628262aad39fe42d1d8a`, tree
`42c4d6c62ae6da7d855b61d3673d3cb1b4829d27`, were clean throughout qualification.

| Complete local gate | Observed result |
| --- | --- |
| Z80 bootstrap and fresh native | 57/57 in each route |
| 8080 bootstrap and fresh native | 33/33 in each route |
| Strict native fixture/context/BIOS raw images | 50/50 cases; 98 actual program executions |
| Finite owned assembler guest cases | 14/14 across two CP/M hosts |
| Four complete file cohorts | 198/201 successes in each; the same three source-attributed failures |
| Current complete COM comparisons | 198/198 exact pairs per target; 396/396 total |
| Historical success-preservation gates | Both pass; historical byte changes remain separately recorded |
| Actual file-cohort resumes | Four times 201 rows; zero builds and unchanged report/manifest bytes |
| Private regression harness | 269 passing methods; one separate unavailable MiNT class skip |
| All nine contextual manifests | 66 units per selector; 45 positive and 21 expected-failure rows |
| Contextual comparison | 57 identical images, two documented storage pairs, 62 execution pairs and 21 file-oracle pairs |
| Fresh full-application continuation controls | 20 additional actual game executions; 144 executions overall |
| Actual contextual resumes | All 132 rows; zero builds and unchanged digests |

All 850 indexed archive files, 183 contextual input snapshots, nine contextual
baseline archives, both source trees and the selected tool/runtime hashes
remain unchanged. The [public aggregate](corpus-qualification-8637d0c5.json)
records exact counts and private raw-evidence digests without publishing corpus
source. The strict comparison uses complete published COM images; direct zmac
raw output is retained separately. The repaired disassembler image is 7,263
bytes under both current producers. The original missing-symbol program still
fails with all 13 actual undefined symbols attributed to its unchanged input.

The initial harness/context attempt stopped on local ENOSPC. Its partial logs
and infrastructure-failure record are retained. The successful run used fresh
retry directories after verified relocation of older build intermediates;
the tested compiler's sources and binaries stayed unchanged.

The [new public evidence archive](a03-jr-relaxation-public-evidence-34220949.tar.xz)
contains 2,552 verified regular files: independent reductions and review
counterexamples, raw corrected replays, and complete final native/guest
qualification. Its [member inventory](a03-jr-relaxation-public-inventory-34220949.json)
and [exact-source summary](native-qualification-summary-34220949.json) are
adjacent. It contains no private source or host executables. The complete
portable application separately exercises both owned and explicit-reference
producer paths, as qualified below.

## Final candidate portable qualification

The fresh original-source package at `34220949` and its independent
prepared-source rebuild have all 30 payloads byte-identical. All 89 boundary
tests pass with no skips: 32 Python tests and 57 JavaScript tests. The 49 shared
source-layout decisions are subcases within that suite, not 49 extra methods.
All 814 producer inputs and the full 1,706 tracked Git-blob/hash inventory
remain unchanged, as do the package and copied native-prerequisite fingerprints.
Those native tools came from the freshly qualified exact same source commit;
the isolated portable checkout did not modify the corpus qualification tools.

Node 24.22.3 main/worker contexts each pass 29 program result entries; Firefox
153 page/worker contexts each pass 31. These 120 entries exclude two separately
recorded post-cancellation recovery executions and the entered-loop/BIOS
controls. Every context also passes ten successful raw assembler cases,
including recovery, and eight expected-error controls. The new complete batch
application executes through both the owned and explicit packaged reference
producer. Its real direct zmac output is 757 bytes, TOP is 1,012, and the
canonical 756-byte image matches the independently compiled native output
exactly. Raw output and its extra byte remain in the evidence.

Current local browser scope is Firefox. Chromium/WebKit and other host
operating systems require the final candidate's actual hosted results; earlier
`da89a1ff` hosted success cannot supply those claims. The prior local browser
environment failures remain recorded under their original attempts.

The [complete portable archive](portable-evidence-34220949-v2.tar.xz) retains
1,004 verified members, including every original producer input, current
qualification documentation/workflows, the full tracked-file hash inventory,
package and notices, rebuilt payloads, native references, raw zmac witness,
commands and consumer receipts. The [member manifest](portable-evidence-34220949-v2.manifest.json),
[summary](portable-summary-34220949.json) and [scope notes](portable-qualification-34220949.md)
are adjacent. The compact archive refers to earlier historical report archives
by their retained Git identities instead of duplicating those unchanged files.
Its v2 designation corrects prose spacing in the first compact draft; neither
producer source nor qualification results changed.

## Qualification-summary correction at d9ef558b

Public follow-up `d9ef558b9abb77557f994a3faf4fefb52564ff0f`, tree
`940e407d40e32866ef30b3b7cca74f06232c91a4`, changes only the
`explicitZmacReferenceCases` counter in `tests/cpm-wasm/qualification.mjs`.
The new complete application brought the actual explicit-reference executions
to three per context; the old summary still counted two targets. Every actual
execution, image comparison and output oracle had already run correctly.

The corrected helper derives the count from actual result records. A fresh
Node main/worker replay with the clean `d9ef558b` helper and retained qualified
`34220949` package reports three in both contexts. All other receipt fields
match the original records exactly, including all 29 program entries per
context; package and native-reference bytes remain unchanged. The two original
Firefox contexts also contain three actual references and 31 program entries
each. Their archived summary field remains two and is explicitly corrected
by this note; no original receipt or archive was rewritten.

The [verification record](counter-fix-d9ef558b/verification.json) retains both
source scopes, original receipt digests and complete corrected Node receipts.
Compiler, runtime and producer implementation files are unchanged. The private
compiler pin stays at its qualified functional producer `34220949`; fresh
public hosted results must bind their own producer to the `d9ef558b` head or
its exact-tree synthetic merge. The superseded `34220949` queue is not counted.

## Historical hosted queue checkpoint

The [public pending checkpoint](hosted-pending/hosted-d9ef558b-pending.README.md)
records the 1 December 2026, 19:02 CET snapshot: 14 workflows are queued or
pending, all 22 instantiated jobs have no assigned runner or executed step,
and 27 dependent jobs have not yet been created. None of the 49 required
actual jobs has succeeded. Its verified 33-file archive preserves raw API
responses, exact head/merge/tree identities, required job and artifact names,
the concurrency investigation, and four prepared verification helpers.
At that snapshot, those helpers had not qualified any final-head hosted
artifact. Their unchanged sources have now passed the completed historical
verification linked at the top of this report.

The [private aggregate](hosted-pending/private-848ca2b0-summary.json) records
the 18:59 CET snapshot: all 12 jobs are queued, with no assigned runner,
executed step or downloadable artifact. Complete private queue evidence is
saved separately at [commit c68730ac](https://github.com/CrispStrobe/cowgol-corpus/tree/c68730ace6a96ba9901bde02248c4320f4310893/reports/a03-owned-z80-20261201/hosted-pending-848ca2b0)
on `work/a03-hosted-evidence-20261201`; PR #17 stays at `848ca2b0`.
All superseded same-PR runs investigated in both repositories are already
completed. No actionable obsolete run remains to cancel, and the available
metadata does not establish the queue's cause.

The continuation instructions saved with that checkpoint were to retain full job logs,
API records and verified artifact bytes with their actual producer identities.
Integrate PR #39 and private PR #17 only after their own required jobs pass.
Then bring the integrated compiler into this progress branch, qualify its
routine checks, and integrate PR #38 while keeping public main/master aligned
without force. The separate private pending-evidence commit can follow the
private source integration as a documentation-only change.

## Remaining gates and task scope

The current public implementation `ae3deba4` has completed all 53 actual hosted
jobs, its complete 55-archive audit, and exact-tree integration at `91be4e4a`.
Historical public `d9ef558b` retains its 49 jobs and 51-archive audit separately.
Private `848ca2b0` has 12 actual successful jobs in the recorded metadata audit;
its final private artifact verification and integration remain separate.
Reconciled evidence PRs retain their own routine-check and exact-tree gates.
Queued, cancelled and skipped jobs do not establish qualification. This public
evidence contains no private fixture source.

Full A03 retains separate application-worker/assets adoption, historical
relocatable-object disposition and optional-reference distribution gates.
D03 SDK/runtime attribution and the recorded false default-payload policy
result remain open. No physical-hardware qualification is claimed.
