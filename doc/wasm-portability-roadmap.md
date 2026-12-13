# Cowgol WASM, target and dependency roadmap

## Current programme — 3 December 2026

The approved next milestone is
[integrated EM44 and desktop delivery](ack-em-roadmap.md#integrated-em44-and-desktop-delivery).
It extends the existing task IDs with Cgen desktop qualification/distribution,
versioned full-EM native/Wasm runner and debugger contracts, complete browser
Cowgol EM compilation and durable source-bound releases. The
[current PLAN snapshot](../PLAN.md#snapshot) records current state and task
order; dated #63/#64/#58/#65 and branch/PR history is retained in
[HISTORY](../HISTORY.md). Implementations and earlier receipts keep their own
qualification boundaries.

| Existing task | Next milestone responsibility |
| --- | --- |
| T01, C01, D02, P02 | SC01/SC04/SC07/SC08 desktop matrix, native Cgen tools/applications and extracted/relocated SDK execution. Qualify Linux AArch64 and Apple Silicon, retain Linux x86-64/Intel macOS, then scope Windows x64/ARM64 separately. |
| P04 and typed host callbacks | SC02/SC06 native/Wasm full-EM session, ownership, failure/recovery and source-debugger conformance. The compact EMVM remains a separate profile. |
| T02, P03, D01-D03 | SC03/SC04/SC05 exact semantic baselines, reproducibility, ACK dependency inventory and durable releases with actual notices and source/artifact identities. |
| C02, X02, L05 and other portable target cards | EM05 completes the actual Cowgol/ACK browser compiler and runner chain. It does not replace application-Wasm, DOS image or native platform finishing/execution requirements. |

The native EM44 subset and basic interoperability are implemented. At the
14:01 CET publication preflight, `main` and default `master` are aligned at
`628df0a6`, including publication repair #63, evidence #64/#58 and qualified
file-runtime fix #65. The shared delivery milestone remains open. EM22
proposal #66 now includes #62/#63 and an interop fixture, but still needs the
current baseline and #65 file-runtime repairs. Preserve the 48-program EM44
baseline and qualify each model separately. Cgen
desktop binaries do not wait for ACK W64-3; wide EM values, address models
and native64 adoption remain separately gated. Linux RV64, FreeBSD and
RP2350 follow only a named workload and independently scoped platform gates.

The [ACK EM and shared toolchain roadmap](ack-em-roadmap.md) adds the approved
cross-project work without replacing the task cards below. All new SC, EM
and W64 completion claims require their own implementation, artifact and
execution evidence. Read the current [PLAN](../PLAN.md) before
choosing work; its new index links each shared ID and owning acceptance card.

### Earlier planning snapshot (historical)

The following observation retains the original planning source; the current
programme and publication preflight above supersede its branch/PR status.

The inspected default/main source is
`967d2cd42d8f3afe20ab582e8c6c1451bfbd35e5`: native i386 LLVM #55 and evidence
#56 are integrated. ARM/Thumb-2 #57/#58 remain open at this checkpoint.
The eight-target normal aggregate, 23 public catalog paths and existing
runtime/production/optional-reference contracts are preserved. Native
providers already integrated must not be reimplemented from an older card.
Earlier dated status paragraphs are historical observations; their detailed
acceptance requirements remain active for unfinished scope.

| Existing scope | Shared programme extension |
| --- | --- |
| T01 catalog, host/target qualification | [SC01](ack-em-roadmap.md#sc01) common capability/profile schema and [SC08](ack-em-roadmap.md#sc08) generated current status. |
| P04 lifecycle; typed host callbacks | [SC02](ack-em-roadmap.md#sc02) console/time/GPIO/graphics/session conformance and [SC06](ack-em-roadmap.md#sc06) source debugger/Code-tab stepper. |
| T02 corpus and arithmetic regressions | [SC03](ack-em-roadmap.md#sc03) semantic vectors and comparable performance/memory/size benchmarks. |
| P03 generation/bootstrap; D02 build identity | [SC04](ack-em-roadmap.md#sc04) content-bound caches, staged output and reproducible/relocated package execution. |
| D01-D03, A03/A04 and native provider replacements | [SC05](ack-em-roadmap.md#sc05) exact production/optional/reference closure; no blanket package clearance. |
| P02 consumer adoption; D03 package/source proof | [SC07](ack-em-roadmap.md#sc07) versioned receipts, supplier pins and complete consumer tests. |
| New Cowgol EM target | [EM01](ack-em-roadmap.md#em01) ACK contract, [EM02](ack-em-roadmap.md#em02) direct backend/runtime, [EM06](ack-em-roadmap.md#em06) native output and mixed-language ABI. |
| Companion CrispBASIC integration | [EM03](ack-em-roadmap.md#em03) compact bridge and [EM04](ack-em-roadmap.md#em04) rich runtime; Cowgol retains its own language semantics. |
| X02 browser DOS; C02 application-WASM; B/L portable targets | [EM05](ack-em-roadmap.md#em05) complete portable EM stages/runner and consumers, with each final image/runtime separately qualified. |
| New wide-value/model consumption | [W64-1](ack-em-roadmap.md#w64-1) exact integer helpers, [W64-2](ack-em-roadmap.md#w64-2) machine models, [W64-3](ack-em-roadmap.md#w64-3) ACK native64 and [W64-4](ack-em-roadmap.md#w64-4) Cowgol adoption. |

EM02 starts with a declared 32-bit profile and 8/16/32-bit integers; unsupported
wide values are rejected until qualified helper/native support arrives.
EM22, EM44 and prospective 64-bit profiles are not interchangeable. Preserve
Cowgol's wrapping arithmetic, static workspace, multiple outputs, interfaces
and no-recursion rule. The current C99/64-bit-pointer C output does not become
ACK-C-compatible through a flag change. Browser EM execution does not
automatically complete X02 DOS images or C02 application-WASM production.

The native owned DOS MZ provider and owned-only default CP/M package are
already integrated through #50 and subsequent host/provider work. X01's
remaining package/consumer obligations and X02 stay explicit; historical
zmac/DJLINK starting-state descriptions below are not current defaults.
The current [dependency inventory](production-dependencies.md) documents
actual provider selection and unresolved linked SDK/installed-tool scope.

## Historical origin and task contracts

This is the executable handoff behind [PLAN.md](../PLAN.md), created
30 November 2026. All task cards below are OPEN unless their own status is
explicitly changed with implementation and qualification evidence. A task's
presence here does not claim that its feature works. Existing completed
W1-W4 CP/M work remains recorded in HISTORY.md.

The [30 November execution checkpoint](../HISTORY.md#execution-checkpoint-30-november-2026)
tracks the scoped P01/P03/A01/P04/D02/D01/C01/D03 review branches and their precise
remaining gates. Their implementations are in progress; the task cards
below retain the complete acceptance contracts. See the
[initial execution report](../reports/plan-execution-20261130/README.md) and
[continuation report](../reports/plan-continuation-20261130/README.md) before
starting overlapping work. The initial 84-branch audit remains historical;
the continuation began by reconciling all 92 then-current branches and PRs.

## Start here

Choose one ready task from the PLAN index. P01 is complete; A01, D01, D02,
P03, P04, C01 and the bounded D03 CP/M increment already have saved work.
Read their current acceptance state before implementing overlapping changes.
Do not combine every task into one PR.

1. Read PLAN.md, this task card, the linked owning code and
   [qualification policy](qualification.md). Inspect applicable repository
   instructions in each repository before edits.
2. Read current remote main/master, open PRs and active task branches.
   Reconcile newer work before implementing. The snapshot below is a
   starting point, not permission to overwrite later commits.
3. Use a task-specific branch. Record selected source/toolchain/machine
   commits and the actual previous successes being preserved.
4. Implement the bounded deliverable, save incremental commits remotely,
   and run the relevant gates. Keep failed attempts and scope distinctions.
5. Update the task status, source links, exact evidence, remaining limits and
   next ready task. Integrate the exact qualified tree; preserve concurrent
   changes and original history. Do not mark pending/skipped tests as green.

New paths, APIs or target IDs proposed below must be documented as new until
implemented. Existing paths are entry points, not proof of package support.
Use public minimized fixtures; private corpus files stay in their repository.

## Starting facts and invariants

- Cowgol main/master at audit:
  afec6f7bf131691471fc5cc7523dd03a577d62b3; no open PRs.
- The six recent WASM/integration branches were already ancestors of that
  head. Reusing an old branch does not recover an unmerged feature.
- bw-board BIOS repair baseline:
  7deea79d756af130ac8ec44c1a52b140a44eeb70. At roadmap preparation, master
  advanced to 7ae919fdd9c88901617d0379bb537152154868de; the comparison changes
  controller binding and its display test only, not the loaded CP/M closure.
- Routine Cowgol CP/M qualification still pins
  15cabf4d54bc55e0aaa4fa58eaf7e4d15d0063dc before that BIOS repair.
- There are 23 public catalog build paths. General WASM compiler tools
  return C; only the additional CP/M package currently completes native
  8080/Z80 binary compilation inside the browser.
- Application-WASM execution is implemented. Building that final WASM still
  invokes an external C-to-WASM toolchain.
- RP2040 is currently SRAM-only. SDK cross-builds and host-boundary tests
  do not establish silicon or emulated CPU cold boot.

Preserve all intended target IDs, runtime contracts and recorded successes.
Keep five stages distinct: compiler host, generated source/object, final
image packaging, guest-machine/OS execution, and physical-device validation.
Compiler execution in WASM is different from generating a WASM application.
An original JavaScript CPU already usable in a browser need not be rewritten
as WASM for architectural consistency.

## Product and reference-tool policy

Default in-app payloads use the user's MIT/BSD/Apache/similarly permissive
policy. The 2 December user clarification also permits explicitly selected
optional GPL build paths and reference tools; they must not be selected by
the normal production path. GPL tools may be explicit separate optional downloads with their
applicable notices/source obligations; never silently pull them into the
default bundle. An optional tool route can provide a complete browser build
only when that dependency and acquisition step are visible in its capability
record. A service build must not be reported as browser-only compilation.

Classify actual source, generated code, runtime libraries, ROMs and nested
archives per deliverable. A top-level repository license or text-only GPL
string scan is insufficient; parser-skeleton/runtime exceptions must be
recorded accurately. Keep third-party credits and historical notices.

The [zmac provenance correction](zmac-provenance-20261130.md) is part of this
policy. Same-release CC0 evidence exists. Planned replacement is an
engineering/policy direction, not a finding of infringement or an NC ban.

## Shared definition of done

Every implementation card inherits these requirements as applicable:

- Record exact source, toolchain, machine/OS input identities and hashes.
  Bind release payloads and notices to those identities; no moving URLs as
  the sole reconstruction input.
- Test actual unchanged source through all claimed stages. Require correct
  output/state and successful completion, plus relevant negative controls.
  Differential agreement supplements independently expected results.
- Preserve error propagation, input files and previous published artifacts
  after failed builds. Test missing inputs, overflow and corrupt artifacts.
- For a new portable package, test the same payload in Node Linux/Windows/
  macOS and Chromium/Firefox/WebKit pages and dedicated workers, or leave
  the absent environment explicitly unqualified. Identify actual host
  architecture; Linux WebKit is not a Safari/macOS device qualification.
- Test parent responsiveness, cancellation after guest/tool entry, absence
  of stale output, and a fresh successful request after failure/cancellation.
  Same-thread timers cannot interrupt synchronous compiler/CPU loops.
- Preserve applicable native regressions and previous corpus successes.
  Missing required tools fail the selected gate. Scoped skips are visible
  exclusions, never evidence of a pass.
- Migrate all affected consumers: native CLI/build graph, portable API,
  source reconstruction/verifiers, CI, corpus harness and application assets.
  A new unused API does not complete an integration task.
- Publish scoped evidence with the exact tested tree. Later evidence-only
  commits must identify their relationship to that tree. Physical hardware
  claims require observed physical-device results.

For docs-only changes, check task dependencies, paths/links, factual sources
and preservation of existing decisions. Do not describe documentation
validation as a new compiler or hardware qualification.

## Dependency and package tasks

### Component disposition

This inventory covers the eleven components raised in the audit. Scope and
exact license interpretation must follow the actual imported files, not a
directory name or the repository's BSD notice.

| Component | Actual role | Planned disposition / task |
| --- | --- | --- |
| [amigacpm](../third_party/amigacpm/) | CP/M-68k linker layout, not a CPU emulator | Preserve target; resolve grant or independently replace the small script, L04. |
| [lib6502](../third_party/lib6502/) | CPU behind the BBC Tube test host, not the current Eater machine | MIT; optional owned-core adoption L01, retain reference if useful. |
| [zmac](../third_party/zmac/) | Production 8080/Z80 assembly, including portable compiler and reference BIOS builds | Correct provenance D01; staged replacement A01-A03; never delete before consumers migrate. |
| [Lemon](../third_party/lemon/) | Generates compiler/newgen parsers during builds | Public-domain tool; keep. Generated parser is distinct from running Lemon in the app. |
| [apout](../third_party/apout/) | PDP-11 Unix a.out loader, CPU and syscall test environment | Permissive; keep, optional packaging D02/L05-V7. No owned equivalent identified. |
| [rc2014emu](../third_party/rc2014emu/) | GPL3 6800/6303 core used by the Fuzix host | Optional reference D02; new permitted CPU/host route L02, not a Z80 swap. |
| [emu2](../third_party/emu2/) | GPL DOS executable test environment | Optional independent oracle D02; use existing bw-board CPU/DOS host via X02. |
| [djlink](../third_party/djlink/) | Production OMF-to-MZ linking and map output for DOS | GPL plus additional grants are not blanket BSD; direct owned/permitted MZ route X01. |
| [Musashi](../third_party/musashi/) | MIT 68k CPU for Amiga/TOS and optional lx68k tool | Keep; isolate its nested FPU dependency through L03. |
| [SoftFloat 2b](../third_party/musashi/softfloat/) | Musashi floating-point support with distinct legacy terms | Trace/remove unnecessary FPU closure or qualify a permitted replacement/disposition, L03. |
| [z80ex](../third_party/z80ex/) | GPL CPU in the separate CP/M reference emulator | Optional reference D02/D03; current app machine uses original bw-board Z80. |

Also audit non-vendored final-stage tools, SDKs and ROMs through D03. Deleting
third_party alone would neither complete a browser toolchain nor establish
the shipped payload's license closure.

### D01

**Execution status (30 November 2026): IN PROGRESS.** [PR #27](https://github.com/CrispStrobe/cowgol/pull/27) implements the pinned inventory and additive required-notice repair, with standalone reconstruction and adversarial notice controls. Earlier-author authority remains unresolved; integration/hosted gates remain separate.
See the [shared execution record](../reports/plan-execution-20261130/README.md)
for exact public producers, retained evidence and remaining gates.

**Complete zmac provenance and record the exact distribution disposition.**
Owner: Cowgol documentation/package metadata. Dependencies: none.

Read [the evidence note](zmac-provenance-20261130.md),
../third_party/zmac/, ../scripts/build-cpm-wasm-tools.py, the prepared parser
in the shipped source archive, and the pinned upstream records in the note.

Scope: restore missing applicable CC0 evidence, map imported/generated files
and local fixes, and record how the exact current package satisfies or still
fails the user's payload policy. This task does not replace the assembler.

DoD:

- Preserve original authors, 1999 caution, same-release 2019 CC0 footer and
  2022 page evidence with exact identities; separate observed grants from
  unverified authority over earlier contributions.
- Map every shipped assembler input/output and generated file to a notice,
  exception or explicitly unresolved disposition. Include Bison's skeleton
  exception and toolchain runtime notices.
- Update component documentation, README notice links and package metadata
  without silently relicensing earlier authors or calling the caution NC.
- Record preferred default replacement through A01-A03; if evidence and
  policy justify retaining zmac instead, document that alternative and its
  qualification requirements explicitly. Do not delete the working route
  while the replacement remains incomplete.
- If updating upstream code, preserve local diagnostic/exit-status fixes
  and run the affected native/WASM tests; a notice-only change is labeled
  notice-only. Contacting people requires explicit user authorization.

### D02

**Provider cache follow-up (3 December 2026): IMPLEMENTED AND LOCALLY QUALIFIED.** The direct host
and native boundary increments are integrated through PRs #51/#52 at
`400f4295`/`a115c60b`, with their exact candidate trees retained. The
[bounded continuation](../reports/native-provider-cache-20261203/README.md)
binds cached bootstrap compilers and owned DOS builds to the actual selected
provider files, preserves failed outputs/recovery and migrates source archive
consumers of the shared helper. Candidate `f283c030`, tree `8211dcdf`, passes
97 combined-source local tests and all five direct-native integration methods.
[PR #53](https://github.com/CrispStrobe/cowgol/pull/53) records the current
38-job hosted gate and exact integration state; historical queue snapshots
remain dated observations. This does not close the transitive installed-tool
runtime or broader D02/D03 tasks.

**Host continuation (2 December 2026): IN PROGRESS.** PR #50's normal
production selections are integrated at `49974bcf`. Saved host/generator work
at `5205170d` is reconciled with that main in the
[direct native continuation](../reports/permissive-host-20261202/README.md).
It completes the missing Python/Ninja entry point, owned Newgen lexer and
filesystem/process helpers, static-musl C-host checks, bootstrap publication
entry point and dependency inventory. Read the current report for exact
tested/published revisions and hosted gates. The installed tools' transitive
system-library closure remains open; this bounded increment does not close
D02, D03, SDK/runtime attribution or portable package disposition.

Status: core/bootstrap and selected-native increments integrated through PR #26 (47 actual hosted jobs); optional-reference acquisition/distribution remains OPEN.

**Execution status (30 November 2026): IN PROGRESS.** [PR #26](https://github.com/CrispStrobe/cowgol/pull/26) now includes the core/bootstrap boundary and the selected-native graph increment. Public code `a2d4fed2`, with evidence at `2d40b2a2`, declares all 16 non-bootstrap native toolchains, separates `target/<toolchain>` builds from `check/<toolchain>` reference execution, and repairs stale metadata/bytecode handling. Local isolated-source, example-build, native-execution and preservation checks pass. Exact current-head hosted acceptance and integration remain gates; pinned optional-reference acquisition/distribution remains OPEN.
See the [continuation record](../reports/plan-continuation-20261130/README.md)
for the current source/evidence checkpoints; earlier core-only passes do not
qualify the later selected-target tree.

**Separate core build rules from optional reference executors.**
Owner: Cowgol build/CI. Dependencies: none for inventory; A02/A03 and X01/X02
before removing their production assembler/linker requirements.

Read ../build.py, ../config.py, ../src/toolchains.py,
../update-bootstrap.sh, ../third_party/, ../tools/ and the native workflows.
Top-level all currently exports many emulators unconditionally, and zmac/
djlink modules are imported while the graph is constructed.

Scope: create explicit core/selected-target/reference build boundaries.
Keep opt-in full qualification and a documented compatibility path.

DoD:

- A minimal core/bootstrap build constructs and runs without unrelated
  emulator directories, system packages or network fetches.
- Each selected target declares its actual assembler/linker/runtime inputs;
  no missing import breaks graph construction for an unrelated target.
- The explicit full/reference build retains every existing required
  regression and exposes missing dependencies as failed/unqualified gates.
- Isolate Z80Ex, emu2 and GPL3 6303 references through pinned optional
  acquisition/builds or a separately identified tool bundle.
- Verify update-bootstrap still regenerates correct compiler sources and
  fixed-point bootstrap output; do not make a smaller build hide regressions.
- Remove vendored material only after all live consumers/source-rebuild
  paths migrate. Retain historical evidence and original license identities.

### D03

**Execution status (30 November 2026): IN PROGRESS.** [PR #30](https://github.com/CrispStrobe/cowgol/pull/30), evidence head `b6c62183`, implements the bounded CP/M component/source-verification increment from clean producer `30bad5b2`. All 778 original inputs are checked against the trusted source, with complete prepared/runtime inventories, required SDK notices and parser exceptions; 26 payloads reconstruct byte-identically. Local Node/browser and adversarial controls pass. Its temporary base is D01: integrate D01 first, retarget this PR to main and qualify the resulting exact tree. Other package families, linked SDK attribution and unresolved earlier zmac contributor authority remain open; the recorded default-payload policy result remains false.
See the [continuation record](../reports/plan-continuation-20261130/README.md)
and its exact producer/evidence links. This increment does not complete P02
consumer adoption or clear all default application payloads.

**Bind notices and source reconstruction to each actual payload.**
Owner: Cowgol package builders/verifiers. Dependencies: D01 disposition;
coordinate with D02 without requiring every optionalization to finish.

Read ../scripts/build-cpm-wasm-tools.py, ../scripts/build-cpmemu-wasm.py,
../scripts/build-wasm-tools.py, ../scripts/build-brickwright.py,
../scripts/verify-brickwright-artifacts.py and ../rt/embedded/THIRD_PARTY.md.

DoD:

- Each release has a component/source/license manifest tied to payload
  hashes, including generated parsers, SDK/runtime code and nested archives.
- Default compiler/runtime payloads exclude prohibited optional tools,
  private fixtures and unrelated bw-board LGPL test HEX files. Its external
  NC ehBASIC reference remains outside shipped payloads.
- Preserve Cowgol/BSD, adapted Brickwright/BSD, bw-board/MIT, applicable CC0,
  toolchain exceptions/notices and CP/M's distinct DRDOS grant plus MIT BIOS.
- Reconstruct each shipped package from its declared source closure and
  pinned prerequisites. Corruption/missing-notice/input tests demonstrate
  verifier failure; successful execution alone cannot validate provenance.
- Keep reference-emulator package licensing explicit. Original-source
  regeneration and exact prepared-source reconstruction remain separately
  described guarantees; use P03 for cross-host reproducibility.

## Immediate integration and portability tasks

### P01

**Execution status (30 November 2026): COMPLETE.** [PR #22](https://github.com/CrispStrobe/cowgol/pull/22) is merged on main at `f80ef483`. All nine required current-head native/C-bridge/portable jobs passed before merge; the resulting tree exactly matches the tested tree. Post-merge repeats are recorded separately.
See the [shared execution record](../reports/plan-execution-20261130/README.md)
for exact public producers, retained evidence and remaining gates.

**Qualify the corrected CP/M BIOS pin routinely.**
Owner: Cowgol CI; preserve upstream bw-board work. Dependencies: completed
W1-W4, no assembler rewrite.

Read ../.github/workflows/wasm-cpm-board.yml (three board pins),
../tests/cpm-wasm/, [machine guide](wasm-cpm-board.md) and
bw-board test/cpm-bios-vectors.test.mjs plus roms/cpm/PROVENANCE.

DoD:

- Select an immutable reviewed board commit containing the page-zero
  WBOOT-vector correction; verify the imported dependency closure and OS/
  BIOS hashes, including any later unrelated board changes.
- Update all three pins consistently. Build one compiler package, prepare
  native references, and pass host/board boundary and reconstruction tests.
- Pass the existing seven-job Node/browser package matrix against that pin,
  with exact output/files/completion oracles and cancellation/recovery.
- Include the BIOS vector witness and reverted-vector negative control;
  the test must distinguish the broken BIOS from the corrected one.
- Publish the new exact receipts separately from old baseline/supplemental
  results. Keep historical queued snapshots as historical observations.

### P02

**Adopt the shared CP/M package in the actual Brickwright consumer.**
Owner: Cowgol package + CrispStrobe/brickwright consumer.
Dependencies: P01 and the selected package's D01/D03 distribution disposition.

Locate the current consumer before edits. Starting paths are Brickwright
scripts/build-cowgol-cpm-wasm.sh and
overlay/scratch-gui/src/lib/cowgol-wasm/. Cowgol supplies
../rt/cpm-wasm/compiler-host.mjs and ../rt/cpm-wasm/board-host.mjs.

DoD:

- Replace the old pinned compiler assets with one verified Cowgol package,
  retaining original compiler-selection semantics and required notices.
- The production application worker compiles fresh 8080/Z80 source, loads
  the COM through the existing machine/CPM loader and passes expected
  console/file/completion checks.
- Verify offline cached startup, repeated builds, errors, project changes,
  unmount/disposal, cancellation and absence of stale output.
- No duplicate CPU/BDOS implementation or GPL reference executor enters
  the default consumer assets.
- Package hashes, consumer tests and actual browser build are qualified at
  the combined consumer tree. Later A02/A03 assembler-package updates use
  this same adoption contract; publishing only a producer ZIP is insufficient.

### P03

**Execution status (1 December 2026): COMPLETE.** [PR #23](https://github.com/CrispStrobe/cowgol/pull/23) passed 38 required jobs and merged at `2457b554` with exact qualified tree; four original-source builds on Linux/macOS and cross-host comparison pass.
See the [shared execution record](../reports/plan-execution-20261130/README.md)
for exact public producers, retained evidence and remaining gates.

**Make original-source compiler generation reproducible.**
Owner: Cowgol generators/build. Dependencies: none.

Read ../tools/newgen/, ../scripts/ Lua generators,
../scripts/build-cpm-wasm-tools.py, ../scripts/rebuild-cpm-wasm-inputs.py and
../reports/wasm-cpm-board-20261130/hosted-initial/source-ordering-investigation.json.

DoD:

- Replace the identified unordered declaration/helper-ID traversals with
  stable semantic ordering. Do not normalize output text to conceal a
  generator defect.
- Regenerate in two clean directories/processes and compare compiler C,
  runtime objects and final payloads. Repeat on two build hosts with the
  same pinned toolchain; distinguish same-host and cross-host results.
- Exercise perturbed insertion order/hash seeds where supported.
- Native regressions, bootstrap fixed point and portable executions remain
  correct. Preserve the existing separate prepared-source reconstruction
  proof and record any unavoidable toolchain-specific byte differences.

### P04

**Execution status (1 December 2026): COMPLETE.** [PR #25](https://github.com/CrispStrobe/cowgol/pull/25) passed all 45 required jobs on the reconciled tree and merged at `0dcbb389`. Fresh packages pass all three Node operating systems and three browser engines, including Windows byte-preserving checkout, lifecycle and resource bounds.
See the [shared execution record](../reports/plan-execution-20261130/README.md)
for exact public producers, retained evidence and remaining gates.

**Bound application-WASM execution and own its worker lifecycle.**
Owner: Cowgol reusable host/consumer contract. Dependencies: none.

Read ../rt/cgen-wasm/application-host.mjs,
../tests/brickwright-wasm/test_application_host.mjs,
../tests/brickwright-wasm/test_application_worker.mjs and the browser harness.

DoD:

- Define output bounds and worker-level deadline/cancellation ownership
  without claiming that timers interrupt a synchronous same-thread call.
- Infinite-loop and runaway-output guests cannot freeze the parent;
  cancellation occurs after entry, no stale output escapes, and the next
  request succeeds with fresh memory/IO.
- Preserve raw console bytes, exit/trap distinction, fixed-memory checks
  and used typed-callback argument/result semantics.
- Keep synchronous delay behavior explicit. Async callbacks/RPC, if added,
  require a separately documented ABI/lifecycle contract.
- Pass affected Node/page/worker tests and document the callable API,
  resource limits and consumer responsibilities.

## Assembler replacement tasks

### A01

**Execution status (1 December 2026): COMPLETE for scoped A01.** [PR #24](https://github.com/CrispStrobe/cowgol/pull/24) passed 45 required jobs and merged at `551ce940` with exact qualified tree. The 30 focused tests, seven finite cases and 14 hosted assembler executions are retained. Production adoption was separate and has since advanced through A02/A03; see their current scope in PLAN.md.
See the [initial execution record](../reports/plan-execution-20261130/README.md)
and [continuation record](../reports/plan-continuation-20261130/README.md)
for the separately identified producers and retained evidence.

**Harden the existing native 8080 assembler.**
Owner: Cowgol. Dependencies: none; D01 does not block implementation.

Read ../src/cowasm/arch8080.cow, ../src/cowasm/build.py,
../src/cowasm/cowasm.coh, ../src/cowasm/stdsyms.coh,
../src/cowbe/arch8080.cow.ng and ../src/cowlink/archncpm.coh.
Use the [audit witnesses and recipe](zmac-provenance-20261130.md#reproducible-starting-point-for-the-owned-assembler).

DoD:

- Repair the parser actually used by arch8080.cow. Define register classes,
  immediate/word ranges and accepted RST notation; preserve intentional
  documented dialect choices rather than blindly copying an oracle.
- Invalid mvi a,256; mvi sp,1; and lxi a,0 must fail with located diagnostics.
  Add edge-neighbor controls, expressions, forward/duplicate/undefined
  symbols, division/shift errors, origin wrap and output-write failure.
- Preserve all current compiler-emitted syntax and qualified outputs.
  Reproduce the seven finite package cases with exact bytes and independent
  expected execution; include the existing diagnostic regressions.
- Expose reliable TOP/stack/workspace/LOMEM/image-size metadata for A02.
  Do not remove CP/M memory checks to accommodate a different listing.
- Add minimal public tests, regenerate bootstrap only where the changed
  source requires it, and keep affected native target regressions green.

### A02

**Ship and adopt cowasm8080 in the portable CP/M pipeline.**
Owner: Cowgol native/portable package and consumers.
Dependencies: A01; D03 package contract; P02 for application adoption.

Read ../src/toolchains.py, ../scripts/compile-retro.py,
../scripts/build-cpm-wasm-tools.py, ../scripts/rebuild-cpm-wasm-inputs.py,
../rt/cpm-wasm/compiler-host.mjs and ../tests/cpm-wasm/.

DoD:

- Build the assembler as a WASM tool from the same pinned source as the
  frontend/backend/linker; retain source reconstruction and notices.
- Select it for cpm8080 in native and portable compilation. Preserve
  diagnostics, fresh instances, quotas, nonzero exits and failed-run recovery.
- Validate loaded COM size, startup SP, TOP, 128-byte stack, workspace and
  allocator headroom against the TPA limit using the new explicit interface.
- Match existing native references and independent console/file/completion
  oracles in the complete Node/browser/page/worker matrix.
- Update verifiers, archives, corpus execution and consumer assets.
  Keep zmac an explicit comparison choice during transition; cpmz80
  continues working until A03 supplies its replacement.

### A03

**Execution status (2 December 2026): native/portable production and public corpus-compatibility increments integrated; remaining consumer and distribution gates open.**
[PR #33](https://github.com/CrispStrobe/cowgol/pull/33) integrated at `25a0c9d1`
after all 30 selected actual hosted jobs passed. Evidence PR #34 integrated
at `f140190f` with its exact qualified tree. The
[pilot report](../reports/a03-z80-native-20261201/README.md) retains its original
producer identities. [PR #35](https://github.com/CrispStrobe/cowgol/pull/35)
adopts the owned assembler in the maintained native graph/CLI, reference BIOS,
optional emulator source reconstruction and reusable CP/M WASM package.
It integrated at `9e7011a197c28b325f52752279728c9ea70d2a4f` after all 49
selected actual jobs passed, retaining exact qualified tree
`232a2df4a49204527548df9740b7ad9d425e8b30`.
Its [continuation report](../reports/a03-z80-adoption-20261201/README.md)
records actual local qualification, all six compiler and six reference-emulator
consumers, original-source reconstruction on Linux/macOS, 23 verified hosted
archives and the exact integration receipt. A separate private compatibility
repair integrated after its own ten hosted jobs; at that checkpoint corpus
Z80 still selected the explicit reference assembler.
The public corpus-compatibility prerequisite subsequently integrated through
[PR #39](https://github.com/CrispStrobe/cowgol/pull/39) at
`91be4e4a028616d179f7ac47b755d733f5763c03`. Its qualified head `ae3deba4`, tree
`2de1d5fe278dcfb4fd41b7463dce557d263bad5d`, includes A04b's shared runner repairs
and passed all 53 selected actual hosted jobs before integration. The
[completed A03 hosted audit](../reports/a03-corpus-adoption-20261201/hosted-ae3deba4/README.md)
independently verifies all 55 original artifact archives, all 53 full runner
logs, all 23 catalog targets and the native/portable execution receipts. Its
actual hosted producer `f1baa2c` has the same tree. The repair preserves Intel
aliases, identifiers, assertions and quoted data required by unchanged
sources, and fixes JR promotion against stale forward-label layout. Retargeting
from the temporary A04b prerequisite branch to main preserved that exact tree.
The [integration receipt](../reports/a04b-uz80as-20261201/hosted-b63d07e8/integration-receipt.json)
records the implemented order and identities. Evidence #43 and #38 have
subsequently integrated at `e7552472` and `64bd82ae`, each with its exact
qualified tree after both actual routine jobs passed. The
[evidence integration receipt](../reports/continuation-20261202/evidence-integration/README.md)
preserves their separate job and source bindings. Private-corpus consumer
integration has its own source/artifact gates; application assets, the
historical relocatable-object route and removal of zmac from default
distributions remain open. Full A03 and P02 are not complete. The full
acceptance contract below is unchanged.

**Implement and adopt the required Z80 assembler route.**
Owner: Cowgol; reuse suitably licensed existing infrastructure where valid.
Dependencies: A01 error/layout contract; A02 portable integration pattern.

There is no standalone Z80 assembler in the audited bw-board runtime.
Survey ../src/cowbe/archz80.cow.ng, ../src/cowlink/archncpmz.coh,
../rt/cpmz/ and ../tools/cpmemu/biosbdos.z80 before implementation.
Record required emitted syntax and the public inline-assembly contract.

DoD:

- Implement the required Z80 instructions, prefixes, indexed/displacement
  forms, branches, expressions, forward symbols, directives and strings
  using documented ISA facts and retained permitted source provenance.
- Validate operand/range errors and unsupported forms explicitly. Preserve
  previously accepted public inline-assembly examples or record a
  deliberate compatibility mode; do not silently narrow accepted programs.
- Compare compiler fixtures and reference BIOS bytes with the retained
  assembler oracle, then verify actual CP/M output/files/completion.
- Package native and WASM routes with the same layout/diagnostic contracts,
  source reconstruction, worker behavior and portability gates as A02.
- Migrate every zmac invocation, including native build, reference BIOS,
  ../scripts/build-cpmemu-wasm.py, corpus and consumer packaging. Only then
  remove it from mandatory/default payloads. Retain a documented optional
  oracle according to D01; do not claim every historical zmac dialect.

### A04

**Execution status (2 December 2026): scoped A04a and A04b native oracles
integrated.** [PR #40](https://github.com/CrispStrobe/cowgol/pull/40) merged
at `b9fa553c` after all 16 actual selected hosted jobs passed; its
[continuation report](../reports/a04a-sjasmplus-20261201/README.md) preserves
the source and artifact evidence. [PR #42](https://github.com/CrispStrobe/cowgol/pull/42)
merged at `645ac9ce` after all 18 actual selected hosted jobs passed, with
all 21 archives independently verified on the exact qualified tree. The
[completed A04b audit](../reports/a04b-uz80as-20261201/hosted-b63d07e8/README.md)
records both Linux/Intel macOS oracles and package/consumer verification.
A04c/A04d production and portable alternatives and D03 distribution gates
remain OPEN. The
[candidate assessment](assembler-oracles-20261201.md) identifies pinned
SjASMPlus and uz80as sources and concrete compatibility gaps. Neither is
currently a Cowgol provider. The [A04a guide](sjasmplus-oracle.md) describes
the optional native reviewed-fixture oracle. The maintained pipelines continue to default
to the qualified owned assemblers; A03's next consumer migration is unchanged.

**Qualify complementary independent assembler oracles, then consider explicit
alternative providers.** Owner: Cowgol assembler/build/qualification code.
Dependencies: integrated A01/A03 instruction and error contracts for the
native comparisons; D01/D02/D03 before any new dependency distribution;
A02/A03 and P04 portable contracts before WASM provider adoption. The native
oracle work does not depend on completing A03's remaining consumers.

Read ../src/cowasm/arch8080.cow, ../src/cowasm/archz80.cow,
../src/cowbe/arch8080.cow.ng, ../src/cowbe/archz80.cow.ng,
../src/cowlink/archncpm.coh, ../src/cowlink/archncpmz.coh,
[the owned Z80 contract](cowasmz80.md), ../scripts/compile-retro.py,
../scripts/assemble-8080.py, ../tools/cpmemu/biosbdos.z80 and
../tests/cpm-wasm/. Keep ../scripts/build-cpm.sh's historical `.rel`/ld80
route separately scoped; raw COM support does not qualify that format.

Take one bounded child increment per PR:

| Increment | Proposed scope | Required evidence before promotion |
| --- | --- | --- |
| A04a | Pinned external SjASMPlus, Lua disabled, native Z80 encoding oracle | Legal base/CB/ED/DD/FD/indexed-CB instructions, reviewed dialect subset, fixed-point/branch boundary witnesses and source-addressed mismatch receipts |
| A04b | Pinned external uz80as, native Intel 8080 oracle; then overlapping Z80 encodings | Explicit `-t i8080` / `-t z80`, reviewed directive/expression translation, independent byte expectations and documented unsupported/error semantics |
| A04c | An explicitly selected native alternative, only if a candidate's coverage justifies it | Complete claimed emitted/inline syntax, JR relaxation and layout contract, original-source diagnostics, failed-output preservation, native regression and CP/M execution gates |
| A04d | Optional WASM alternative, only after A04c and a measured product need | Exact dependency/source inventory and reconstruction, all six Node/browser consumers, fresh state, quotas, cancellation/recovery and truthful capability/payload records |

**A04b continuation (1–2 December 2026): scoped native oracle COMPLETE and
integrated.** [PR #42](https://github.com/CrispStrobe/cowgol/pull/42) merged
at `645ac9ce` from pinned implementation `b63d07e8`, exact qualified tree
`e8b1e729c555fe6340587957afe4b22f52e0ed7a`, after all 18 actual hosted jobs and
21 downloaded artifact archives passed independent verification. The continuation repairs hidden stdout errors and invalid
source-line attribution in the inventory. The preceding `d397e9a5` run passed 87 reviewed
expectations and the 10/26/19 focused control suites. The earlier `e7819c75`
owned 8080/Z80 regression results remain separately identified. Its public emitted-source
inventory preserves 97 originals and explicit derivatives, with 69 derivative
whole-image matches and 28 diagnosed rejections. All 96 owned program images
match the retained `a56c9ee3` package; this is not a new compiler build or guest
execution. [The evidence report](../reports/a04b-uz80as-20261201/README.md)
and [PR #43](https://github.com/CrispStrobe/cowgol/pull/43) retain both immutable
historical evidence and the fresh repair archive, negative controls, source
identities and all 18 selected hosted gates. A03/A04 local compatibility is
separate from final combined-tree qualification.
Actual macOS CI subsequently exposed a shared canonical-path mismatch for
temporary directories. `ca61f98f` repairs it without weakening payload-link
or escape checks; 91 controls, both real oracle cohorts and the complete
public inventory pass locally through filesystem aliases. The
[path-repair report](../reports/a04b-uz80as-20261201/macos-paths/README.md)
preserves the failed hosted job and complete fresh evidence. A subsequent
macOS shared-harness failure at A03 `47075613` exposed a process-group signal
race. `b63d07e8` requires confirmed child exit and group absence before
accepting that signal error; 92 focused local methods pass. The
[process-repair report](../reports/a04b-uz80as-20261201/macos-process-race/README.md)
preserves the original failure, regression and source proof. Its 18 fresh
hosted jobs subsequently passed, and the complete audit verifies 825 original
package source inputs, 30 reconstructed payloads and all six portable
consumers alongside the independent native oracles. The reconciled A03
candidate `ae3deba4` then passed all 53 actual jobs on combined tree `2de1d5fe`
and integrated at `91be4e4a` after #42. Earlier results retain their original
sources; frozen queue/failure receipts remain unchanged. Evidence #43/#38
subsequently passed both routine jobs each and integrated at `e7552472` /
`64bd82ae` with unchanged qualified trees. A04c/A04d production
and portable alternatives remain separate.

DoD for A04a/A04b:

- Pin full upstream revisions and source hashes; record build options,
  toolchain, executable identity and selected CPU/dialect in every receipt.
  Begin with explicitly acquired external tools and opt-in native jobs.
  Missing tools in a requested oracle job fail that job; ordinary core
  builds do not acquire a new mandatory dependency.
- Separate legal-instruction encoding, expression/layout behavior and invalid
  input diagnostics. An oracle that truncates an invalid operand can still
  cross-check documented legal encodings, but cannot supply that rejection
  expectation. Mismatches require a minimized witness and independent ISA,
  range, layout or execution evidence; agreement or majority vote is not
  proof. Preserve the existing hand-encoded and actual CP/M oracles.
- Inventory actual generated source, public inline assembly and BIOS syntax.
  Cover Intel/Zilog mnemonic ambiguity (including `JP`), RST index/vector
  notation, register aliases, label columns/case, EOF, strings, `DWORD`,
  unsigned bounds, `EQU`/`SET`,
  expression precedence, shifts, `$`, conditionals, fill and trailing `DS`.
  Record unchanged input and any narrowly translated derivative, hashes,
  translation rules and original line mapping. Do not silently rewrite
  arbitrary user assembly or call unsupported cases passed comparisons.
- Neither candidate supplies the current automatic JR-to-JP promotion.
  Exercise -128/+127 edges, growth cascades and non-promotable DJNZ using
  independently derived expectations. A deliberately expanded comparison
  source needs separate evidence for its addresses and semantics; translating
  every JR to JP changes layout and is not an exact-byte comparison. Do not
  derive the reference expectation solely from the owned assembler's result.
- Run native comparisons in isolated temporary output directories with
  deterministic options/environment. Disable SjASMPlus fake instructions
  and Lua, clear `SJASMPLUSOPTS`, and account separately for its remaining
  shell/file directives. Begin with reviewed public fixtures; a no-Lua build
  alone is not an isolation boundary for untrusted inline assembly.
- Retain stdout/stderr, status, bytes and symbols, including failed attempts.
  Verify output-write failure independently of exit status. Never publish
  partial files or overwrite earlier successful artifacts during a comparison.
  A04 is initially test tooling; there is no automatic production fallback
  when the selected owned assembler rejects input.

Additional DoD for A04c/A04d:

- Preserve raw image origin/span, byte order, startup SP, TOP, WS, LOMEM,
  stack/workspace and TPA checks through a validated metadata adapter.
  Check COM origin `0x100` and the reference BIOS origin `0xff00` separately;
  output suffixes, listings and symbol dumps are not interchangeable formats.
- Pass every existing success and negative control in the claimed provider
  scope, including output-write errors and multi-file publication, or retain
  explicit limited-oracle status. Re-run actual CP/M console/file/completion
  controls. Preserve original diagnostics and the public inline-assembly
  contract rather than weakening checks to match an external tool.
- Make provider selection and acquisition explicit in native CLI, portable
  API, verifiers and consumer receipts. Package a candidate only after its
  exact compiled/source closure is inventoried: uz80as runtime MIT is distinct
  from its GPL build macro with output exception; SjASMPlus's BSD project
  license does not replace retained zlib or optional MIT component notices.
  Do not import an entire upstream test/ROM tree under a blanket license.
- Keep native, Emscripten build, Node smoke, complete portable qualification
  and product adoption as separate claims. Vendoring or adding these oracles
  does not resolve zmac provenance, remove zmac payloads, replace djlink, or
  complete any downstream consumer migration.

## DOS tasks

### X01

**Produce DOS MZ images with owned/permissive assembly and linking.**
Owner: Cowgol emitter/driver + bw-board assembler.
Dependencies: none for prototype; D03 before product packaging.

Read ../src/cowlink/archmsdos.coh, ../src/cowbe/arch8086.cow.ng,
../scripts/compile-retro.py, ../build/nasm.py and bw-board src/i8086-asm.js.
Current Cowgol emits segmented NASM/OMF syntax that this assembler rejects,
including segment code align=16 and group dgroup data bss.

DoD:

- Choose and document emitter adaptation or explicit assembler support;
  real Cowgol programs produce MZ without djlink on the new route.
- Preserve near-code/near-data semantics, DS/DGROUP, BSS/workspace,
  128-byte stack, SS:SP/CS:IP, relocation entries, allocation fields,
  alignment and segment bounds.
- Replace djlink-map validation with equally strong independent structural
  checks; test malformed relocations, oversized segments and unresolved
  symbols. Preserve previous outputs after failure.
- Compare behavior with NASM+djlink on actual console/input/argv/arithmetic/
  file fixtures. Require identical bytes only where layout is intentionally
  unchanged; otherwise validate the declared equivalent format/semantics.
- Qualify the current 8086 instruction/output contract first. Keep the
  original route available as an explicit reference until parity holds.

### X02

**Package complete DOS compilation and execution for browsers/workers.**
Owner: Cowgol package/API + bw-board/Brickwright consumers.
Dependencies: X01 and D03; P04 lifecycle contract where reused.

Reuse bw-board src/i8086.js, src/i8086-dos.js and src/i8086-machine.js.
Read ../rt/msdos/, ../tests/brickwright-retro/test_retro.py and
../scripts/compile-retro.py. Define a portable compiler and runner API
analogous to the CP/M APIs; these are new deliverables.

DoD:

- Frontend, 8086 backend, Cowgol linker and final assembler/image stage all
  run in the browser worker, producing a validated MZ without service fallback.
- Load actual MZ bytes and verify PSP/command tail, relocations, console/
  input/files, termination status and independent run state. Check
  truncated-output and unsupported-service indicators, not stdout alone.
- Specify unattended versus blocking input and bounded execution/output.
  Pass cancellation, responsiveness and fresh-worker recovery.
- Qualify 8086, then the same compatible binary on intended 80186 and
  80286 real-mode machines as separately reported sub-gates. Do not invent
  separate optimizing backends or imply 386/DPMI/x87 support.
- Publish/reconstruct one package and pass the shared host/browser matrix.
  Adopt it in corpus and application consumers. Distinguish the DOS syscall
  host from actual DOS boot; keep independent optional emu2 comparisons.

## C-output and application-WASM tasks

### C01

Status (1 December 2026): **host/embedded-console API increment integrated** at `034700f7` after all 28 exact-tree required hosted jobs passed. See the [integration receipt](../reports/plan-progress-20261201/c01-integration-20261201.json). Later profiles and D03 package disposition remain open.

**Historical implementation checkpoint (30 November 2026).** [PR #29](https://github.com/CrispStrobe/cowgol/pull/29), evidence head `2af24ece`, implements `compileCowgolProfile`/`cowgolProfile` for host and embedded-console C while retaining the legacy raw-C API. Clean public producer `b177e3f3` passes all nine native-driver C byte comparisons, eight exact executions, absent-callback rejection, 17 invalid-configuration and seven in-flight snapshot controls, plus Node 22/24 and three Linux browser page/worker suites. The later hosted OS gates and integration passed as noted above; D03's broader package contract remains separate. No board profile or final application compiler is enabled by this increment.
See the [continuation record](../reports/plan-continuation-20261130/README.md)
for its source-bound package, API guide, raw receipts and host-scope limits.

**Make portable C generation explicitly target/profile aware.**
Owner: Cowgol portable compiler API. Dependencies: none for the API;
D03 before publishing a changed package.

Read ../scripts/compile.py, ../scripts/build-wasm-tools.py,
../tests/brickwright-wasm/test_compiler_tools.mjs and
[the target catalog](brickwright-targets.json). The current general WASM
compiler package emits C; that does not supply every target's driver options.

DoD:

- Define an explicit profile/configuration interface covering include order,
  runtime selection, pointer/integer model, endianness, arena, arguments and
  host callbacks. Match the native driver's semantics for each enabled profile.
- First qualify host and embedded-console C output. Enable later profiles
  only with their B-series target task; reject unsupported combinations.
- Compile the emitted C with the appropriate native compiler and run
  independent arithmetic, allocator, includes, arguments and I/O checks.
- Document C output as an intermediate artifact. A browser-generated host
  C file is not a Linux, Windows or macOS executable, nor a firmware image.
- Keep the existing API compatible or provide a versioned migration, with
  page/worker state, diagnostics and failure-recovery tests.

### C02

**Complete browser-only source-to-application-WASM compilation.**
Owner: Cowgol portable compiler/toolchain package.
Dependencies: C01 profile interface, D03 and P04 execution contract.

Read ../scripts/compile-wasm.py, ../rt/cgen/brickwright-wasm.h,
../rt/cgen-wasm/ and ../tests/brickwright-wasm/.
The [CrispLLVM integration](toolchain-integration.md) supplies a pinned
Wasm-hosted Clang/LLD, sysroot and WASI console C-to-Wasm bridge. The
[13 December WASI-command pilot](../reports/crispllvm-browser-20261213/README.md)
composes the Wasm Cowgol frontend, backend and linker with that bridge entirely
in an owned worker. The packaged API snapshots bounded project requests and
supports cancellation, deadlines and disposal. Its separate command-line
driver generates C with the native Cowgol bootstrap. The pilot integrated in
[PR #122](https://github.com/CrispStrobe/cowgol/pull/122) after the fresh-package
Node 22 Linux/Windows/Intel macOS and Chromium/Firefox/WebKit page/worker matrix
passed. Original source-bound receipts and compiler/reference archives are
retained in the report. C02 remains open for typed host callbacks, versioned
combined distribution and real-consumer adoption; Safari/mobile and ARM64
qualification are separate. Native emcc remains a separate route.

DoD:

- Deliver a WASI-command pilot first, then a separate typed-host increment.
  Both compile original Cowgol source to a real application WASM entirely
  in a worker, with no server/native subprocess in the advertised route.
- Preserve fixed memory/stack/arena bounds, exports and allowed imports
  from compile-wasm.py. Validate module structure and instantiate it;
  reject unknown imports, truncated modules and invalid memory contracts.
- Run expected console/input/exit, allocation and arithmetic fixtures.
  The typed-host increment checks all 28 callback signatures and observable
  dispatch; synchronous delay remains documented unless a new ABI is designed.
- Compare with native-built applications using independent results, not
  necessarily identical compiler bytes. Publish source/notices, toolchain
  identity, package size and selected optional-tool acquisition semantics.
- Pass the shared host/browser matrix, cancellation and fresh recovery;
  connect the new stage to the actual consumer. Keep each profile's status
  separate until both are qualified.

## Embedded browser-build tasks

Each B task delivers a complete browser source-to-image package for the named
target. It inherits D03 and the shared portable-package DoD. C-output targets
also depend on C01. A CPU present in bw-board does not supply its compiler,
assembler, SDK or board startup code. Record these as separate dependencies.

### B01

**Package the native Eater W65C02 ROM compilation route.**
Owner: Cowgol native compiler/package + existing bw-board machine consumer.
Dependencies: D03; no dependency on C01's C backend.

Entry points: ../scripts/compile-eater6502.py, ../rt/eater6502/,
../tests/test_eater6502.py and ../tests/eater6502-run.mjs.

**4 December 2026 — Eater native assembler pilot.** Qualify an optional ca65
and ld65 provider against the existing 64tass path before selecting a final
assembler for the browser. Start with actual Eater-generated assembly and
the same ROM linker, target runtime and board. Compare the complete 32 KiB
image and public labels, exercise zero-page addressing, conditional and
unconditional long branches, writable initialized data with separate ROM
load/RAM execution addresses, NMI/reset/IRQ vectors, memory limits and
failed-output preservation. Boot the candidate images on the pinned W65C02
machine. Record the actual assembler versions and distribution notices.
Keep 64tass as the default and oracle during this native pilot. The BBC Tube
and browser-worker deliverables have distinct test and packaging gates.

The native pilot is available through `--assembler-provider ca65`. Twenty
positive fixtures matched every ROM byte and public label. The pinned board
executed 22 resets, including three expected GPIO failures, without a ROM
write. Both providers rejected eight invalid programs, and a missing ld65
left both previous outputs intact. A fresh compiler and example build with
64tass absent produced the same embedded-console ROM and 107 label addresses.
The checked [qualification record](../reports/eater-ca65-20261204/qualification.json)
records tool digests, fixture digests, machine outputs and the fresh build.
B01 still needs a browser ca65/ld65 package, Worker/API tests and an audit of
the Wasm link closure before selecting the shipping browser provider.

DoD:

- Package the 6502 frontend, ROM backend/linker and final assembler in the
  worker. Qualify an appropriate licensed assembler; do not assume bw-board
  contains one or silently bundle a GPL tool under the default policy.
- Preserve ROM size/load addresses, reset/interrupt vectors, RAM/workspace
  bounds and write protection. Reject overlaps, overflow and bad vectors.
- Boot the emitted ROM on the existing W65C02 machine and check UART/GPIO,
  arithmetic and allocation against the native route and expected results.
- Preserve the distinct NMOS/CMOS instruction and BBC Tube contracts;
  passing this board task does not complete L01 or the BBC compiler packages.

### B02

**Package AVR builds, one MCU/profile at a time.**
Owner: Cowgol C profiles/toolchain package + bw-board AVR consumer.
Dependencies: C01 and D03. Each row is an OPEN, independently owned task;
complete B02-U before taking the remaining rows.

Read ../rt/cgen/brickwright-avr.h, ../scripts/compile.py,
../tests/avr-run.mjs and the profile-specific test below.

| Task | Profile | Entry test | Additional acceptance |
| --- | --- | --- | --- |
| B02-U | arduino-uno / ATmega328P | ../tests/test_avr.py | Establish compiler/sysroot/startup and ELF/HEX pilot; execute UART, GPIO and timers. |
| B02-N | arduino-nano / ATmega328P | ../tests/test_arduino_nano.py | Preserve Nano board/pin/clock/bootloader profile distinctions. |
| B02-M | arduino-mega / ATmega2560 | ../tests/test_arduino_mega.py | Preserve larger address/flash model, board pins and UART behavior. |
| B02-168 | atmega168p | ../tests/test_avr.py | Enforce smaller flash/SRAM budgets; keep expected rejection of oversized programs. |

Per-row DoD: original Cowgol compiles to validated ELF/HEX in a worker;
startup, flash/boot reservation, SRAM/stack and ABI match that MCU; actual
AVR execution passes independent I/O/arithmetic/allocation checks and the
native profile's regressions. Publish toolchain/runtime notices and source;
a GPL compiler must be an explicit separate optional tool. Do not mark the
three remaining rows complete because Uno passes.

### B03

**Package freestanding RV32IMAC compilation.**
Owner: Cowgol toolchain package + bw-board RISC-V consumer.
Dependencies: C01 and D03.

Read ../scripts/compile-riscv.py, ../rt/riscv32/ and
../tests/brickwright-riscv/.

DoD: deliver real ELF/raw-image compilation in a worker with the exact ISA,
ABI, linker map, startup and runtime; validate entry, loadable regions,
stack/arena and overflow. Execute the current ECALL console/exit, EOF,
arithmetic, cold-BSS and allocator cases with independent results and native
parity. Preserve explicit rejection of GPIO/delay/canvas calls; these are
not implemented by this target. Reject unsupported ISA/ABI inputs and
include the existing startup license.
Do not substitute ESP32-C3 SDK firmware for this freestanding target.

### B04

**Package the existing RP2040 SRAM compilation route.**
Owner: Cowgol toolchain package + bw-board RP2040 consumer.
Dependencies: C01 and D03.

Read ../scripts/compile-rp2040.py, ../rt/rp2040/sram.ld,
../rt/rp2040/start.S and ../tests/brickwright-rp2040/.

DoD: compile and validate actual ELF/BIN inside a worker; preserve Cortex-M0+
ABI, entry, SRAM/vector placement, stack/arena, clocks and UART/GPIO/timing.
Execute the emitted image through the documented SRAM loader and pass
native positive/negative cases. Package the complete metadata and source.
Keep the SRAM target ID and explicitly separate the flash task F01.

### F01

**Add RP2040 flash boot and UF2 as a separate target.**
Owner: Cowgol RP2040 startup/image driver + machine consumer.
Dependencies: D03; qualify native image/startup first, then use B04's portable
toolchain to qualify browser production in a separate increment.

Start from the B04 paths and the actual bw-board RP2040 flash/boot loader.
Choose a new catalog ID; this roadmap does not declare one implemented.

DoD:

- Define startup/boot2, XIP/flash placement, vector and data-copy contracts;
  do not relabel an SRAM BIN as flash firmware.
- Generate and independently validate ELF/BIN/UF2, family ID, addresses,
  block counts, bounds, overlaps and complete payload coverage.
- Cold boot/reset from the delivered flash image and check expected
  UART/GPIO, timing and allocation. State emulator versus physical evidence.
- Preserve rp2040-sram and its tests; publish native and browser gates
  separately and retain notices for any reused startup/SDK code.

### B05

**Package the STC89C52RC/MCS-51 firmware route.**
Owner: Cowgol 8051 driver/toolchain package + machine consumer.
Dependencies: C01 and D03.

Read ../scripts/compile-8051.py, ../rt/mcs51/, ../tests/test_8051.py and
../tests/8051/test_8051_execution.py.

**Native prerequisite, 4 December 2026.** The opt-in ACK EM22 route now
builds the unchanged catalog example and runs it on the STC89C52RC model.
It has its own two-byte pointer ABI, 32-byte heap and scoped flash/stack
checks. The [board record](../reports/stc89-ack-20261204/native-profile/README.md)
contains the downloadable HEX, linked runtime inventory and capacity evidence.
B05 still requires in-worker compilation and qualification of the selected
browser provider. The SDCC catalog route uses its separate tagged-pointer ABI.

DoD: compile actual Intel HEX in the browser with the intended 8051 memory
model, tagged code/data/function pointers and startup. Preserve UART, GPIO,
timer, dirty-memory, allocator and overflow cases from the s51 execution
suite. Supply a compatible browser execution route or explicitly keep that
execution sub-gate open. Distribute SDCC-class GPL tooling only through the
visible optional path, unless a qualified permissive alternative replaces it.
Do not infer a complete STC board model from a generic 8052 CPU result.

### B06

**Package each SDK board independently.**
Owner: Cowgol embedded driver/runtime + each board's toolchain package.
Dependencies: C01 and D03. Take B06-S as the initial bounded pilot; every
remaining row is an OPEN child task with its own implementation/evidence PR.

Shared entry points: ../scripts/compile-embedded.py,
../rt/embedded/boards.json, ../rt/embedded/runtime.c,
../rt/embedded/host.cpp, ../rt/embedded/THIRD_PARTY.md,
../tests/test_embedded.py and ../tests/test_embedded_cross.py.

| Task | Catalog target | Hardware/toolchain distinction |
| --- | --- | --- |
| B06-S | stm32 | STM32F103 Cortex-M3 startup and SDK. |
| B06-M | microbit-v2 | nRF52833 board startup and SDK. |
| B06-P | pybadge | SAMD51 Cortex-M4 startup, board and SDK. |
| B06-8266 | esp8266 | Xtensa variant and ESP8266 SDK. |
| B06-32 | esp32 | ESP32 Xtensa startup and SDK. |
| B06-C3 | esp32-c3 | ESP32-C3 RISC-V startup and SDK. |
| B06-S3 | esp32-s3 | ESP32-S3 Xtensa startup and SDK. |

Per-row DoD:

- Run the complete selected cross compiler/linker in a worker, with pinned
  startup, headers, libraries and SDK inputs. A cached native-built image or
  a remote build is not completion. Do not assume one LLVM target supports
  every architecture or the required SDK's ABI.
- Produce the full validated flash image set, bootloader/partition files
  where required, offsets and hashes. Match native format/layout contracts;
  test memory overflow, missing images and wrong-board input rejection.
- Pass the existing observable host boundary and native cross-build suite;
  execute firmware on a compatible machine where one exists. Keep a distinct
  OPEN boot/execution sub-gate where only host/cross-build evidence exists.
- Publish each compiler/SDK/runtime/ROM license closure under D03; support
  explicit optional downloads when necessary. Record actual browser worker
  memory/time/size costs and failure recovery before consumer adoption.
- Name implemented peripheral callbacks and remaining gaps. Board identity
  does not imply display, audio, radio or physical-device qualification.

## Legacy dependency and native-target tasks

### L01

**Reuse the owned 6502 core for the BBC Tube execution contract.**
Owner: Cowgol Tube adapter + bw-board CPU module.
Dependencies: none for adapter; D03 for a distributed replacement package.

Read ../tools/tubeemu/bbctube.c, ../third_party/lib6502/,
../rt/bbct/ and the bbct/bbctiny/bbct6502 entries in ../src/toolchains.py.
lib6502 is MIT; there is no license-driven urgency to remove it.

The optional [BBC Tube host](bbc-tube-host.md) runs the real flat binaries
at $0400 on the pinned bw-board W65C02 (bbct and bbctiny) and NMOS6502
(bbct6502). For each target the 46 compiler regressions, six example
cases and four additional compiled input/exit cases ran on both the
portable host and native lib6502. Independent expected bytes cover
binary input, nested exits and all 2,440 Mandelbrot output bytes.

The in-memory volume implements the OSFIND, OSGBPB and OSARGS operations
used by the disk compiler. The guest stages ran in Node and in a page and
dedicated module worker in Chromium, Firefox and WebKit. Invalid input,
fresh compilation over the partial file, byte-identical intermediates
and execution of the final NMOS program are recorded in the
[qualification](../reports/bbc-tube-host-20261204/README.md).
The native MIT lib6502 host remains the comparison and default reference.
L05-BBC retains final assembly in the browser, package distribution and
consumer adoption. General MOS emulation and physical autoboot have their
own hardware and software requirements.

### L02

**Provide a permissive 6303/Fuzix execution option.**
Owner: Cowgol Fuzix host + selected CPU implementation.
Dependencies: D02 optionalizes the existing reference; D03 for packaging.

Read ../third_party/rc2014emu/, ../tools/fuzix6303emu/,
../rt/fuzix6303/ and ../src/cowasm/arch6303.cow. The reused code is GPL3
6800/6303 emulation, despite its RC2014 directory name. No audited bw-board
6303 core is available; its Z80 core is not a replacement.

DoD: identify or independently implement a permitted 6303 core and the
existing Fuzix syscall/loader/memory contract; validate instruction flags,
interrupts, traps and exit status using ISA-derived expectations and the
separate oracle. Run compiler/runtime regressions and filesystem cases;
qualify native and portable executor packages separately. Until that work
passes, preserve the native target and explicit optional GPL reference.
Repair the reference's malformed/misleading license-file links under D03.

### L03

**Execution status (2 December 2026): bounded L03a integrated through
[PR #44](https://github.com/CrispStrobe/cowgol/pull/44) at `e39beb6e`, retaining
qualified implementation `ea63ea65` and exact tree `ee6fec74`.** All six
actual hosted jobs passed. The [complete combined-tree audit](../reports/l03-musashi-20261201/hosted-ea63ea65/README.md),
finished after integration, verifies all five ZIPs, six full logs, source
hashes and the immutable implementation/preview/merge identities.

Both Linux and Intel macOS focused jobs preserve source-isolated 68000
builds, twelve checked CPU/exception cases, the actual retained 68040
calculation, both loaders and seven incompatible-profile controls. The
successful native job preserves all 46 fixtures for each Amiga CP/M, Atari
TOS and Linux m68k cohort. The combined Z80 evidence also preserves 50
native cases, 98 executions and fourteen CP/M guest cases. See the
[implementation guide](musashi-68000.md) and
[continuation report](../reports/l03-musashi-20261201/README.md).

The [original `d835a547` audit](../reports/l03-musashi-20261201/hosted-d835a547/README.md),
local-only `9f6455b3` replay and earlier pending snapshots retain their own
source identities. The [115-head resumption snapshot](../reports/continuation-20261202/resumption-start.json)
is separate from the historical 114-head audits. Evidence #45 is reconciled
and retargeted to main; its own routine checks and unchanged prospective
integration tree remain required. Full 68040/FPU disposition and wider D03
source/distribution packages remain separate; this increment is not full L03.

**Separate 68000 CPU support from the legacy SoftFloat/FPU closure.**
Owner: Cowgol Musashi build and 68k host adapters.
Dependencies: none for dependency analysis; D03 for changed packages.

Read ../third_party/musashi/build.py, ../third_party/musashi/m68kcpu.c,
../third_party/musashi/softfloat/README.txt and ../tools/amigacpmemu/,
../tools/ataritosemu/, ../tools/lx68kemu/. Musashi's CPU is MIT; the bundled
SoftFloat is older release 2b with its own terms. Do not substitute modern
SoftFloat's license for these files or call those terms an NC license.

DoD:

- Trace both compile-time includes and final linked code. A disabled FPU
  macro alone is not proof that SoftFloat leaves sources or shipped archives.
- Qualify an FPU-free build for the actual 68000-only consumers if feasible,
  preserving CPU instruction, exception, loader and OS-call behavior.
- For a retained FPU consumer, either document an accepted current license
  disposition or qualify a permitted replacement with bit/rounding/exception
  tests. Do not break the existing 68040-configured lx68k tool silently.
- Preserve native TOS/Amiga regressions and the lx68k QEMU test route. Report
  optional Musashi-based lx68k behavior separately from ordinary QEMU tests.
- Keep Musashi; no equivalent original bw-board 68k core was found.

### L04

**Execution status (2 December 2026): bounded loader-validation prerequisite
L04a is integrated through [PR #46](https://github.com/CrispStrobe/cowgol/pull/46)
at `cd3a20ce`, preserving candidate `8a98e64e` and tree `8862edc6`.** The existing absolute-image loader
checks each segment before summing, stages complete initialized contents,
and changes guest RAM only after successful validation and reading. Public
fixtures reproduce two previously accepted wrapped-size images. Nine real
loader methods cover 64 cases, including exact RAM boundaries, dirty-RAM
preservation, truncated files, allocation failure and a nonseekable stream.
The clean local combined candidate also passes all five existing Musashi
methods. All six actual hosted jobs and five original archives now pass
the [complete hosted audit](../reports/l04a-amiga-loader-20261202/hosted-8a98e64e/README.md),
including Linux and Intel macOS loader controls, native compiler cohorts
and retained CPU/FPU behavior. The final main retarget preserved that
qualified tree; the [integration receipt](../reports/l04a-amiga-loader-20261202/integration-20261202/README.md)
records both merge parents and prior complete-audit publication. Evidence
[PR #47](https://github.com/CrispStrobe/cowgol/pull/47) passed both actual routine
jobs at `23f31c04` and integrated at `7dc9821e` with unchanged tree `56b286ec`;
its [separate audit](../reports/l04a-amiga-loader-20261202/hosted-evidence-23f31c04/README.md)
preserves those evidence-source identities. See the
[loader contract](amigacpm-loader.md) and
[source-bound continuation](../reports/l04a-amiga-loader-20261202/README.md).
The loader increment itself does not replace or relicense the historical
linker script; the native replacement follows in the completed L04b scope.

**L04b native implementation (2 December 2026): INTEGRATED through
[PR #48](https://github.com/CrispStrobe/cowgol/pull/48) at `303f8ea8`, preserving
candidate `d0806119` and exact qualified tree `8e06fec7`.** The independently authored
[image layout and staged driver](amigacpm-image.md) replace the maintained
native dependency, using the documented header contract and black-box
observations without reading or translating the historical script. The
[scoped component record](amigacpm-image-components.json) binds seven source
inputs and distinguishes the external GNU tools and retained reference.
Eight focused methods cover independently expected bytes, absolute references,
initialized data, zeroed BSS, exact capacity and failure preservation. The
full 46-fixture compiler cohort runs without the historical directory; all
46 images match the reference bytes, six examples validate, and a missing
owned layout preserves all 52 earlier images. All **18 actual hosted jobs**
across seven workflows passed; the [complete hosted audit](../reports/l04b-amiga-image-20261202/hosted-d0806119/README.md)
verifies all **22 original archives** and 18 full logs. Hosted checkout
`a934cb6d` has the same `8e06fec7` tree as candidate `d0806119`. After #47
integrated, #48 retargeted to main and merged with that unchanged tree and
parents `7dc9821e` / `d0806119`; the [integration receipt](../reports/l04b-amiga-image-20261202/integration-20261202/README.md)
preserves those identities. The [continuation](../reports/l04b-amiga-image-20261202/README.md)
retains the earlier local producers and frozen queue snapshots. Native
layout replacement and its scoped component record are complete. Follow-up
evidence/tracker changes retain their own routine-check and integration
gates. Broader D03 release/distribution, portable GNU-tool packaging,
retained FPU disposition and physical-device qualification remain separate;
the package-wide `defaultPayloadPolicySatisfied` remains **false**.

**Resolve the small Amiga CP/M linker-script provenance.**
Owner: Cowgol image format/linker support. Dependencies: D03 manifest update.

Read ../third_party/amigacpm/amigacpm.ld,
../src/cowlink/archamigacpm.coh, ../src/toolchains.py and
../tools/amigacpmemu/. The local directory has no explicit license grant;
absence of a grant is not evidence that the platform itself must be removed.

DoD: either document an applicable permission for this exact script or
replace it with an independently authored layout implementation derived
from documented format requirements. Preserve load address 0x500, 0x601A
magic, byte order, section/BSS sizes, NOLOAD behavior and padding contract.
Independently parse the output header/regions, test malformed/overflow
images, then run real compiler-generated programs through the existing host.
Changing syntax around copied expressions is not evidence of independence.
Retain credits/history; do not contact upstream without authorization.

### L05

**Native L05-TH prerequisite (3 December 2026): QUALIFIED AND INTEGRATED.**
The [ARM/Thumb-2 continuation](../reports/lxthumb2-llvm-20261203/README.md)
adds a checked Clang integrated-assembler and LLD provider for explicitly
selected native `lxthumb2` builds, with `COWGOL_LXTHUMB2_PROVIDER=gnu` for
references. The [contract](lxthumb2-llvm.md) preserves A32-to-Thumb interworking,
the Linux syscall runtime and original fixture expectations. Source-bound
local/hosted results and current integration state belong to the continuation
record. Final implementation `381e5e9e` passed all 19 actual hosted jobs and
merged through PR #57 at `43c9e6fc` with exact tree `172c1402`. The
[completed audit](../reports/lxthumb2-llvm-20261203/hosted-381e5e9e/README.md)
preserves the original GNU reference failure, all final logs and the checked
ARM archive: 46 LLVM and 46 GNU fixture executions, strict 4/16/64 KiB LLVM
geometry and the host-default GNU 4 KiB reference contract. Prior local
results retain producer `df6ae4a6`. Evidence PR #58 has its own current-tree
routine and integration gates.
Full L05-TH browser packaging, D03 and installed host-tool runtime
closure remain open; the normal aggregate is unchanged.

**Native L05-386 prerequisite (3 December 2026): QUALIFIED AND INTEGRATED.** The
[LLVM continuation](../reports/lx386-llvm-20261203/README.md) replaces the
explicitly selected native i386 final-stage default with a checked Clang/LLD
producer while retaining `COWGOL_LX386_PROVIDER=gnu` for references.
The [contract](lx386-llvm.md) keeps ELF32 publication, provider identity and
actual fixture execution separate from full browser packaging. This bounded
increment does not close L05-386, D03 or installed host-tool runtime closure.
Candidate `a370917e` repairs clean selected-target compiler discovery and
refreshes two reviewed Amiga component hashes. Its 53 focused methods and
both isolated methods pass, including four actual selected-build consumer
methods before fixture compilation. All 18 applicable hosted jobs pass;
PR #55 integrates at `6c50cbb7` with exact tested-tree equality. Both earlier
hosted failures remain preserved. The full browser/package child task below
and broader dependency closure remain open.

**Package remaining native backends for portable compilation.**
Owner: one target/ABI maintainer per child task.
Dependencies: D03; prerequisite in each row. Each row is OPEN and must be
taken as a bounded task rather than one all-architecture rewrite.

For every row read its ../src/toolchains.py entry, ../src/cowbe/ backend,
../src/cowlink/ layout, runtime directory and current assembler/tester.

| Task | Native toolchain IDs | Starting runtime | Prerequisite/constraint |
| --- | --- | --- | --- |
| L05-V7 | unixv7 | ../rt/unixv7/ | Existing owned PDP-11 assembler and permissive apout; preserve Unix a.out/syscalls. |
| L05-BK | bk10dx | ../rt/bk10dx/ | Same ISA does not supply the BK loader/OS; no existing tester is declared. |
| L05-63 | fuzix6303 | ../rt/fuzix6303/ | Owned 6303 assembler; L02 for a default permissive executor. |
| L05-TOS | ataritos | ../rt/ataritos/ | L03 and a distributable assembler/linker stage; retain TOS executable semantics. |
| L05-ACP | amigacpm | ../rt/amigacpm/ | L03/L04; distinct CP/M-68k image and OS contract. |
| L05-386 | lx386 | ../rt/lx386/ | Linux i386 ELF/syscalls; do not confuse with DOS real mode. |
| L05-TH | lxthumb2 | ../rt/lxthumb2/ | Linux ARM ABI/syscalls, distinct from bare-metal Cortex-M. |
| L05-68 | lx68k | ../rt/lx68k/ | Linux m68k ABI; native reference uses QEMU. |
| L05-PPC | lxppc | ../rt/lxppc/ | Linux PowerPC endianness/ABI and existing division regressions. |
| L05-BBC | bbct, bbctiny, bbct6502 | ../rt/bbct/ | Three separately reported variants; L01 is executor adoption, not compiler packaging. |

**L05-BBC native ca65 feasibility, 4 December 2026.** Check the normal
selected build for bbct (65C02), bbctiny (compact 65C02), and bbct6502
(NMOS 6502) before choosing the final browser assembler. Compare actual
linked Cowgol programs against 64tass, with load and entry at $0400, the
BBC MOS calls, writable code/data, and the Tube emulator in scope. Check
each backend with its matching CPU mode. The separate self-hosted DFS
disk image and L01 browser host require their own evidence.

The native [comparison probe](../tests/qualify_bbc_ca65.py) matched all
18 selected example binaries (six per backend), plus nine console fixtures,
byte for byte and at all 1,990 public label addresses checked across the images.
It passed 15 Tube executions with independent expected results for hello,
input bytes, repeated EOF, and nested success/error exits. The three hello
images were 181, 241 and 190 bytes respectively. The existing nine BBC
console tests passed on the normal 64tass route. See the
[per-target evidence](../reports/bbc-ca65-20261204/qualification.json).

The selected route (`make target/bbct target/bbctiny target/bbct6502`)
assembles a flat writable binary at $0400. The in-tree Tube host loads and
enters that address. The separately constructed self-host distribution
writes a [DFS disk image](../dist/bbct/build.py). ca65 can assemble all
three dialects, including the NMOS backend in strict `6502` CPU mode.
ld65 must reserve trailing workspace as BSS without adding file bytes.
MOS pointer expressions such as `#< ws0+546` take the low byte of the
complete address. Self-modifying return operands have public equates, and
writable code is part of this target's contract. The Eater ROM layout,
write protection and hardware vectors belong to B01.

**Native selected provider, 4 December 2026.** `COWGOL_BBC_PROVIDER=ca65`
selects ca65/ld65 for `target/bbct`, `target/bbctiny`, `target/bbct6502`
and their `check/` counterparts. The historical default is 64tass. Each
fresh Make and direct native build produced all 18 reference-identical
applications with 64tass absent, then passed 46 independently expected
Cowgol programs per CPU variant through Tube/MOS, 138 per build entry
point. The [native selector record](../reports/bbc-ca65-20261204/native-selector.json)
lists the exact application hashes. The native workflow exercises both
build modes; its separate differential job compares every byte and label
with the contemporary 64tass build.

The self-host disk has a separate native qualification below. Retain the MIT
[X11 lib6502 CPU](../third_party/lib6502/COPYING.lib6502) as a Tube/MOS
reference. The ca65/ld65 [upstream Zlib license](https://github.com/cc65/cc65/blob/555282497c3ecf8b313d87d5973093af19c35bd5/LICENSE)
covers the alternate host tools. [L01](#l01) now executes the guest compiler stages and applications on the
owned cores. Browser final assembly and compiler package delivery remain open.

Reproduce with `make target/bbct target/bbctiny target/bbct6502`, then
`make bin/tubeemu` and `python3 tests/qualify_bbc_ca65.py --output bbc-results.json`.
The output captures assembly and binary digests, symbol counts, high-water
addresses and execution results separately for each variant.

#### BBC Tube self-host disk

[Download the verified SSD](https://raw.githubusercontent.com/CrispStrobe/cowgol/671be6312c9dbb8a49eaae64382c7b75f7cf175f/reports/bbc-ca65-20261204/download/bbct.ssd) · [Hosted receipt and provenance](../reports/bbc-ca65-20261204/download/README.md) · [Earlier qualification record](https://github.com/CrispStrobe/cowgol/tree/evidence/bbc-selfhost-dfs-20261204/reports/bbc-ca65-20261204/selfhost-disk).

The [native disk target](core-build.md#build-the-bbc-tube-compiler-disk) builds
the same 204,800-byte disk as the original full 64tass build at `a012da44`.
The branch translator now shares a reachable long jump when multiple BBC
conditional branches target the same address. The resulting frontend
(45,880 bytes), backend (45,578 bytes) and linker (11,094 bytes) match
across providers. All 6,281 public addresses agree in these three binaries.

The disk verifier checks the geometry, boot option, addresses, extents,
padding and all eight member contents. It executes the three extracted
stages with MOS arguments and file I/O. The frontend reports a syntax
error on the invalid input and can replace its partial intermediate on a
fresh compile. Host ca65/ld65 assemble the linked example into 804 bytes.
The guest executable prints 2,440 bytes checked against an independent
fixed-point Mandelbrot implementation.

A native BBC boot, the `assemble` utility called by the historical boot
script, and the browser compiler package remain open. The opt-in native
provider keeps its own assembler selection and the full build retains its
64tass reference.

Per-row DoD: build the real frontend/backend/linker and final assembler/
image stage for browser/worker use; preserve exact native ABI, image and
memory checks; compare independently expected program behavior and native
reference results; publish sources/notices and pass the shared package
matrix. Keep GNU/QEMU/GPL references outside default app payloads. If a
compatible browser OS/CPU host is missing, publish only the proven compiler
stage and leave execution OPEN with a named next task; never remove a native
target to make this table green. Retain permissive apout and Lemon; neither
needs replacement just to make the compiler run under WASM.

## Coverage and regression tasks

### T01

**Qualify host environments and keep target stages explicit.**
Owner: Cowgol CI/catalog + consuming application matrix.
Dependencies: none for matrix; each target task supplies its own evidence.

Read [the catalog](brickwright-targets.json), ../scripts/build-brickwright.py,
../scripts/verify-brickwright-artifacts.py, ../tests/test_platform_catalog.py,
../tests/test_qualification_requirements.py and the workflow matrices.

DoD:

- Account for all 23 existing public build paths and the inherited native
  toolchains. Maintain a machine-readable stage matrix for compiler host,
  generated output, final image, guest execution and physical evidence.
  Distinguish the CP/M package from the catalog's general wasm-tools entry.
- Keep exact native OS/architecture evidence for C host outputs and driver
  prerequisites. Record Linux/Windows/macOS and x86-64/ARM64 separately;
  portable C source alone is not a qualified executable for each platform.
- Existing CP/M portability proves Node on Linux/Windows/Intel macOS and
  Linux Chromium/Firefox/WebKit pages/workers. Add Apple Silicon and actual
  Safari/macOS tests as separately scoped jobs; mobile browsers need their
  own observed evidence before any mobile qualification claim.
- Each required target gate fails on a missing tool. Report optional skips,
  build-only tests and old results accurately. Update catalog/docs/consumer
  capability display together; unimplemented IDs remain planned.
- Link exact implementation/payload/toolchain/machine identities and
  receipts. A task row becomes complete only for its claimed stage.

### T02

**Continue corpus-driven compiler repairs without losing build context.**
Owner: Cowgol compiler + private corpus harness.
Dependencies: none; integrate each target's changed package when ready.

Read [qualification policy](qualification.md),
[the continuation](wasm-cpm-board-20261130.md),
../tests/test_frontend_boundaries.py and current corpus instructions.

DoD: reproduce failures as contextual build units with their required
includes, entry point and target profile. Preserve historical fixtures and
independent expected results. Minimize each compiler defect into a public
regression, repair the original source, regenerate required bootstrap code
and verify native/portable behavior plus prior successes. Keep compiler,
host-adapter, OS/BIOS and unsupported-peripheral failures separate. Save
exact corpus/compiler/package/machine revisions and integrate only tested
combined trees; a successful compile alone is not application execution.

## Target-to-task coverage index

This maps existing support to future work, not future completion claims.

| Current catalog paths | Next portable-build / integration task |
| --- | --- |
| cgen-host, cgen-console, wasm-tools | C01; host qualification T01 |
| wasm32-wasi, wasm32-brickwright | C02; execution lifecycle P04 |
| cpm8080, cpmz80 | P01/P02; assembler A01-A03; optional independent oracles A04 |
| msdos | X01/X02 |
| eater6502 | B01 |
| arduino-uno, arduino-nano, arduino-mega, atmega168p | B02 child tasks |
| riscv32 | B03 |
| rp2040-sram | B04; new flash route F01 |
| stc89c52rc | B05 |
| microbit-v2, esp8266, stm32, pybadge, esp32, esp32-c3, esp32-s3 | B06 child tasks |
| Inherited native IDs outside these catalog paths | L01-L05; retain all existing build routes |

## Verification entry points for the next agent

Run from a full checkout, with the prerequisites in the linked guide. The
commands below are existing entry points; new package tests required by a
task must be added by that task rather than assumed to exist already.

For the current native 8080 assembler and the invalid-operand witnesses,
use [the provenance note's recipe](zmac-provenance-20261130.md#reproducible-starting-point-for-the-owned-assembler).
For zmac diagnostics and native retro behavior:

~~~sh
python3 tests/test_zmac_diagnostics.py -v
BW_BOARD_ROOT="$PWD/.deps/bw-board" \
  python3 -m unittest discover -s tests/brickwright-retro -p test_retro.py -v
~~~

For P01, reproduce the exact commands and prerequisites from
../.github/workflows/wasm-cpm-board.yml and
[the portable CP/M guide](wasm-cpm-board.md). Its prepare-native.py,
test_compiler_host.mjs, test_board_host.mjs, qualify-node.mjs,
qualify-browser.py and verify-bundle.py have distinct inputs; do not run a
subset and call it the seven-job matrix. Include the build and prepared-
source reconstruction scripts and the new BIOS witness.

For current application-WASM and general compiler-tool tests, use
[the qualification commands](qualification.md#webassembly-applications-and-compiler-tools).
For target-native gates, use each test path above and
[the target guides](README.md#target-guides); enforce their required-tool
environment settings. Full native/bootstrap changes also run the existing
native CI build and fixed-point gate. A docs-only roadmap update does not
require a compiler rebuild and must not claim one was performed.
