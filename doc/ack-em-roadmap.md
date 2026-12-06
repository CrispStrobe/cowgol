# Cowgol, ACK EM and shared toolchain roadmap

## Status and scope

**Approved programme; native EM44 and EM22 routes are implemented.** This document
scopes the 3 December 2026 decision to exchange the strongest practices of
Cowgol, ACK and CrispBASIC, add ACK EM output to the other two compilers, and
extend ACK with exact 64-bit integer support, separately specified 64-bit
machine models and native 64-bit targets. It is an implementation handoff,
not a blanket qualification receipt. The [EM44 backend guide](ack-em-backend.md)
describes the implemented native emitter, runtime, interpreter/Linux i386
outputs and explicit Cowgol/C wrappers from PRs
[#61](https://github.com/CrispStrobe/cowgol/pull/61) and
[#62](https://github.com/CrispStrobe/cowgol/pull/62). The [EM22 guide](ack-em22-backend.md)
describes the interpreter/8080 CP/M route from #66 and file-error repair #69,
integrated through `22204bb6`. Cgen close repair #68, pc86 proposal #70,
pc86 observation/image-boundary repairs and the native Linux ARM64 gate are
subsequently integrated through #71 at `ed7ba7e5`, after all 42 applicable
jobs passed. Evidence #72 integrated at `009f1426` after its four-job gate.
[#73](https://github.com/CrispStrobe/cowgol/pull/73) then qualified 8086 MS-DOS
`.COM` output with real DOS file and exit-status checks.
[#75](https://github.com/CrispStrobe/cowgol/pull/75) added integer operator
coverage and corrected signed 16-bit minimum division and remainder by one on
the 8086. At integrated commit `8879575e`, EM44 passed 7 static checks and
150 live executions, and EM22 passed 9 static checks and 348 live executions.
[Main qualification log](https://github.com/CrispStrobe/cowgol/actions/runs/47224117191/job/144673747375)

Historical #68's 41-job gate remains evidence for its original `19f1bbff`
tree. The next
[desktop SDK increment](desktop-sdk.md) packages rebuilt native stages and
adds extracted/relocated consumers and explicit Apple host cohorts. Its new
source/package results require their own gates.
Complete browser delivery, released desktop packages, wider models and
native64 adoption remain open.

The approved delivery extension below turns those increments into a usable
desktop and browser toolchain. [PLAN](../PLAN.md#snapshot) records current
state and task order; dated branch/PR history is retained in
[HISTORY](../HISTORY.md). Publication safety #63, evidence #64/#58 and EM44
file-write handling #65 remain part of the integrated baseline.
Cowgol's [portable EM compiler](ack-em-wasm.md) feeds both EM44 and EM22
into ACK's Wasm linker and full interpreter. The [browser qualification](../reports/em-browser-20261204/README.md)
records the extracted packages and executions in three browser engines.
EM05 still requires versioned delivery and downstream consumer integration.

The initial planning observation inspected Cowgol base
`967d2cd42d8f3afe20ab582e8c6c1451bfbd35e5`, with main/master aligned.
Native i386 LLVM implementation [#55](https://github.com/CrispStrobe/cowgol/pull/55)
and its evidence [#56](https://github.com/CrispStrobe/cowgol/pull/56) are
integrated. ARM/Thumb-2 implementation
[#57](https://github.com/CrispStrobe/cowgol/pull/57) and evidence
[#58](https://github.com/CrispStrobe/cowgol/pull/58) were open at this
observation. Reconcile their actual latest source and gates before overlapping
work; this plan neither adopts their code nor replaces their evidence.

The shared IDs are maintained with
[ACK's canonical programme](https://github.com/CrispStrobe/ack/blob/2612c9cf4bfbfa1fa141f4253556fedfd5f61237/doc/SHARED-TOOLCHAIN-ROADMAP.md)
and [CrispBASIC's implementation scope](https://github.com/CrispStrobe/crispbasic/blob/71d0756233dcca45888584e914fee5a200c99799/docs/ack-em-roadmap.md).
These are immutable coordinated planning checkpoints; each repository keeps
later implementation and qualification state in its current PLAN.
Cowgol owns the implementation and acceptance below. Existing
[portability task cards](wasm-portability-roadmap.md), [PLAN](../PLAN.md),
[qualification policy](qualification.md) and source-bound reports retain
their identities and unfinished obligations. Do not blanket-renumber them.

## Preserve the working foundations

Cowgol remains a strongly typed small-system language with native and C
backends, separate compilation, multiple output parameters, interfaces and
static workspace analysis. The initial EM route preserves its no-recursion
rule, object/workspace limits and existing arithmetic contract. EM itself
can support recursion; Cowgol's restriction does not constrain another
language using the same intermediate language.

Keep the current C/AVR/SDK, native CP/M/DOS/legacy and WASM routes working.
The 23 catalog paths, 16 native declarations and eight normal aggregate
targets are different sets. Compiler-host WASM, generated C, complete
machine images, an executing guest and a physical board are separate stages.
The current general WASM compiler returns C; the CP/M package completes
browser source-to-COM. Application-WASM execution already exists, while
browser-only construction of that application still needs its final compiler
and runtime closure. The existing RP2040 route is SRAM-only.

Preserve the owned 8080/Z80 assemblers and checked DOS MZ producer, the
minimal production build, fresh portable instances, output preservation,
source reconstruction and fixed-point bootstrap gates. Keep explicit
optional reference/legacy providers and their notices. The current
[dependency inventory](production-dependencies.md) remains authoritative:
SDK-linked material and installed host-tool runtime closure are unfinished,
and `defaultPayloadPolicySatisfied` remains false.

## What moves between the projects

| Direction | Transfer | Concrete Cowgol outcome |
| --- | --- | --- |
| ACK to Cowgol | Complete EM toolchain, explicit machine models and runtime selection, native-output qualification | A direct Cowgol EM backend with declared widths and a complete encode/link/run route; no inference from processor names alone. |
| CrispBASIC to Cowgol | Observable runtime parity, graphics/input contracts, usable desktop/browser delivery | Compare actual console/callback behavior and packaged applications; qualify extracted/relocated distributions and real application workers. |
| Cowgol to ACK and CrispBASIC | Content-bound provider caches, staged output, dependency isolation, deterministic generators, owned worker lifecycle | Export independent failure witnesses and contracts, then add equivalent tests in each owning implementation. |
| All three | Exact semantic vectors, capability/evidence schema, source debugging and downstream pins | Shared external contracts with language-owned semantics, runtimes and compiler internals. |

Do not merge the parsers or force one internal IR. Reuse an assembler, runtime
helper or validator only after qualifying its input dialect, object/image
format, ABI, licensing and diagnostic behavior. An owned raw CP/M assembler
is not automatically an ACK relocatable-object assembler.

## Integrated EM44 and desktop delivery

This is the next delivery milestone within the existing shared IDs. ACK owns
the [canonical programme](https://github.com/CrispStrobe/ack/blob/2612c9cf4bfbfa1fa141f4253556fedfd5f61237/doc/SHARED-TOOLCHAIN-ROADMAP.md);
Cowgol owns its compiler stages, language/runtime semantics, packages and
consumer acceptance below. Each implementation increment names an owner and
reviewer and records the applicable supplier and consumer revisions.

### Preserve one qualified implementation baseline

**Owners: Cowgol build/runtime maintainers; IDs EM02/EM06, SC03/SC04/SC07.**

- [x] Integrate the combined histories and publication repair through #63,
      followed by evidence #64/#58. [HISTORY](../HISTORY.md#observed-source-and-integration-boundaries)
      preserves the full merge identities and earlier intake snapshot.
- [x] Integrate #65's qualified file-runtime tree and align default `master`
      with `main` at `628df0a6`. Preserve the original producer, artifacts and
      completed 20-job gate; these results do not qualify later code changes.
- [x] Preserve the historical 48-program EM44 baseline of 144 executions
      across the full interpreter, Linux i386 and optimized Linux i386.
      The expanded suite passed 150 executions at `8879575e`. Keep expected bytes
      and successful completion independent of the emitter under test.
- [x] Integrate EM22 #66 and port incomplete-write and close/flush-error
      handling through #69 at `22204bb6`, preserving #65's EM44 runtime and
      model-specific interpreter failure controls. Keep protected inputs,
      staged output and EM22/CP-M image checks. The combined qualification
      through #71 reran both models and their foreign-call and file-runtime checks.
- [x] Preserve EM22's bounded heap, case-slot frame sizing and actual CP/M
      stack/address-space checks. Declare 8.3 filenames, record-rounded file
      lengths and console newline rules as target behavior. Record the
      ineffective interpreter/CP-M 16-bit division-guard mutation and #70's
      discriminating pc86 control. Reject host-emulator errors even with a
      matching console frame, and reject pc86 images that wrap the loader's
      sector pointer. Do not equate full EM22 execution with compact EMVM
      acceptance.

The initial #66 harness configured 48 programs and 144 executions per model.
The current EM22 cohort runs the full interpreter, 8080 CP/M, 8086 pc86 and
8086 MS-DOS, with optimized and unoptimized native builds. The pc86 boot
environment provides console output. The MS-DOS harness also checks file
behavior and captures the program's termination status. See the
[EM22 destination contracts](ack-em22-backend.md).

### Deliver desktop tools and applications through Cgen

**Owners: Cowgol host/build/release maintainers; IDs SC01/SC04/SC05/SC07/SC08.**

Use the existing Cgen language implementation for the first modern desktop
deliverables. Linux x86-64 native tools/applications and Intel macOS's explicit
system-compiler route already have execution evidence. The normal Linux
driver declares AArch64; Apple Silicon and Windows require their own gates.
The [host matrix](native-host-build.md#desktop-host-and-application-matrix)
is the local contract, with compiler host, native output, interpreter and
Wasm use recorded independently.

- [x] Resolve the [recorded Cgen buffered-close defect](https://github.com/CrispStrobe/cowgol/blob/169fe5328659a5f627c7f3fd1dda4ef1322a3adf/reports/cgen-file-runtime-20261203/README.md)
      in `rt/cgen/file.coh`: propagate failed writes while still closing the
      descriptor and preserving real close errors. Regenerate all four checked-in
      bootstraps, verify the maintained fixed point, and retain independent
      service faults, real file-size-limit, normal recovery and direct-stage
      exit-status regressions. Apply the existing native/reproducibility/portable
      gates. The observation does not establish full-pipeline acceptance of a
      truncated intermediate, and #65's EM fix does not repair Cgen.
      Implementation `c0f6bffd` now repairs the owning Cgen runtime and all four
      generated bootstraps. The [continuation record](../reports/cgen-close-repair-20261203/README.md)
      binds passing local service/real-file/stage controls and the original
      eight failing assertions to their sources. #68 passed all 41 original
      hosted jobs; the combined source subsequently passed #71's 42-job gate
      and integrated at `ed7ba7e5`. Preserve both original producer identities.
      The remaining desktop delivery items are unchanged.
- [ ] Keep Linux x86-64 passing; add actual Linux AArch64 and macOS ARM64
      build/run/package cohorts, retaining the existing Intel macOS cohort.
      The current continuation adds `linux-native-arm64` with strict actual
      host/provider checks and architecture-specific receipts. Its real ARM64
      execution passed on the actual native runner; SDK extraction/relocation
      is separately implemented in the desktop SDK workflow and needs its
      own receipt. Apple Silicon has a dedicated native Apple Clang cohort.
      On macOS qualify the selected native C compiler/SDK, runtime and Mach-O
      output; a passing Intel job does not qualify Apple Silicon.
- [ ] Add Windows x64 as an explicit native host/provider route. Check the
      generated C/runtime, executable naming and PE ABI, subprocess argument
      boundaries, paths with spaces/Unicode, binary I/O, filesystem errors and
      cleanup. Select and inventory its C toolchain/runtime before choosing
      package format. Windows ARM64 follows with its own native execution gate.
- [ ] Execute the existing semantic and compiler/bootstrap fixtures with the
      selected provider, build a user's sample program with the extracted SDK,
      run its native output, and repeat after relocation without the source
      checkout/build directory. Test missing/mismatched runtime and provider
      failures while preserving published outputs.
- [ ] Declare source builds, CI artifacts and published binary packages
      separately. Keep architecture/OS, compiler host, generated application
      ABI and supported runtime services in SC01; do not infer one from a
      shared CPU name or from a Node/Wasm test.

Cgen desktop delivery is independent of W64-3's new ACK native backends.
Cowgol can use a qualified 64-bit host C compiler to build a desktop
application while its EM route retains a narrower model. Wider EM arithmetic,
pointers and addressability remain W64-4 work with their own acceptance.

The [offline release assembler](desktop-sdk.md#assemble-versioned-downloads-from-a-completed-native-run)
implements the staging step for the four Linux/macOS SDKs. It collects the
qualified archives from one producer checkout and carries their identities and
checksums into the versioned set. Publishing the accepted set and downloading
it from a durable release URL remain separate acceptance steps.

### Package the full EM runner and reference

**Owners: ACK runner/API maintainers and Cowgol integration maintainers;
IDs EM01/EM05, SC02/SC03/SC06/SC07.**

The full interpreter is already useful as an executable backend reference:
the same Cowgol EM module is compared with native output, and the shared
runtime/call contract can be tested before another native backend is ready.
The next product is a versioned native/Wasm runner package with a declared
EM image/profile/runtime contract and a stable session interface.

- [ ] Specify load/validate/start, byte stdin/stdout/stderr, arguments/files,
      exit/trap diagnostics, cancellation/limits, restart and dispose. Use
      SC02 ownership and fresh-state rules; bind source maps and artifacts to
      the active session. Qualify each native host and browser package from
      the actual shipped assets.
- [x] Qualify ACK's deterministic instruction budget for Cowgol-produced EM22
      and EM44 images in browser pages and module workers. The [three-browser
      record](../reports/em-browser-20261204/instruction-limit/README.md)
      covers partial output, exact stopping boundaries at both optimization
      levels and fresh execution on the same runner.
- [x] Select the standalone ACK Wasm interpreter independently of the compiler in
      the Cowgol Node and browser qualifications. See the [package pins, session controls
      and Linux reference](../reports/em-standalone-runner-20261205/README.md).
- [ ] Add resumable interpreter hooks for yielding, pausing and stepping.
      Preserve guest results across instrumented and uninstrumented runs.
- [ ] Preserve a full-interpreter reference mode with explicit diagnostics,
      trap and instruction coverage. Compare interpreter/native and
      optimized/unoptimized behavior using SC03; benchmark startup, steady
      execution, memory and download/package size without promising a speed
      improvement from interpretation.
- [ ] Implement SC06 source locations, breakpoints, pause/continue,
      step-in/over/out and typed workspace inspection through supplier hooks.
      Map static workspace reuse to the live Cowgol routine; reject stale maps
      and out-of-lifetime values. A trace or worker cancellation is not a
      source stepper. Native and browser UI adapters need their own tests.
- [ ] Keep the compact integer-only EMVM distinct in names, images, admitted
      operations, memory limits, runtime and qualification. Choose it for a
      measured constrained-runtime use case; full-EM tests do not qualify it.

### Complete and publish the actual products

**Owners: Cowgol packaging, ACK stage/runner packaging and each consumer;
IDs EM05, SC04/SC05/SC07/SC08.**

- [ ] Package portable Cowgol frontend/backend/linker/runtime stages for the
      selected EM model and connect the complete browser source → EM → ACK
      encode/link → full-interpreter chain. Execute programs from the shipped
      offline bundle in Node and declared browser engines; a hidden native
      compiler/service does not satisfy this route. Keep C02 final application
      Wasm and X02 DOS production as separately tested deliverables.
      The [4 December EM05 record](../reports/em-browser-20261204/README.md)
      includes the portable EM44/EM22 package, full-interpreter executions in
      three real browser engines, and the separate Node corpus. Versioned
      delivery and downstream integration are tracked below.
- [ ] Publish immutable versioned compiler/tool SDKs, native/Wasm full-EM
      runner packages and sample application outputs with explicit product
      identities. Include runtime archives/headers, required stage files,
      manifests, source provenance, notices, digests and usage examples.
      An SDK must build the sample; an application artifact must execute;
      neither is established by uploading generated C/EM.
- [ ] Reconstruct packages from frozen inputs and compare declared payloads;
      validate extraction, permissions, executable discovery, offline assets
      and relocation. Prove the released bytes work after hiding producer
      staging paths. Retain source-bound receipts durably with a version/tag;
      expiring CI artifacts alone do not complete release delivery.
- [ ] Inventory ACK's selected driver/stages, startup, C/runtime helpers and
      runner along with Cowgol's providers. Preserve actual licence notices;
      qualify the normal permissive production closure and keep GPL/copyleft
      reference or legacy build choices explicit and optional. Installed
      host/SDK and OS-runtime boundaries remain declared until reviewed.
- [ ] Promote the exact supplier package in Brickwright/other consumers only
      after end-to-end execution, lifecycle/failure controls and offline
      extraction pass. Generate current status from these receipts through
      SC08 rather than calling a working branch or a CI upload a release.

### Add further platforms selectively

**Owners: the proposing platform maintainer and its consumer; IDs SC01/SC03/
SC05/SC07, EM06 and W64-4 when applicable.**

After the desktop milestone, Linux RV64, FreeBSD and RP2350 are candidates
for separately scoped follow-ons. Each proposal names a real workload,
runtime/services, provider/licence closure, maintenance owner and measurable
acceptance before adding a catalog entry. Linux RV64 needs its ELF/ABI and
execution route; FreeBSD needs its OS ABI, startup, files/console and package
integration; RP2350 needs explicit CPU/core mode, SDK or owned startup,
flash/RAM/interrupt/peripheral contracts and board evidence. RP2040 SRAM-only
results do not qualify RP2350. Stage build, CPU/OS execution and physical
hardware claims separately. Broad platform counts are not an exit criterion.

## Shared work packages

The common SC contracts and full Cowgol adoption remain **planned**.
Existing mechanisms and bounded SC04 publication repairs are starting points,
not proof that the shared version is complete.

### SC01

**Capability, target and profile schema.** Owners: all three repositories;
Cowgol owns its adapter and catalog. Dependencies: none for the first schema.

Start from [the target catalog](brickwright-targets.json),
[native declarations](../native_targets.py) and
[provider inventory](production-dependencies.json). Define a versioned record
with language/dialect, compiler host, output stage/format, CPU/ABI, word and
pointer widths, byte order, integer/float widths, runtime, memory budgets,
implemented host APIs, provider/dependency selection and evidence links.
Record planned, built, validated and executed stages explicitly; physical
evidence and unavailable environments remain separate. Use namespaced stable
target IDs and migration aliases instead of equating similarly named boards.

Acceptance: validate real records from all three projects; independently
check them against build declarations and artifacts; reject inconsistent
profiles and unsupported combinations. Keep 23-path catalog coverage and
historical IDs intact. This extends T01 without changing existing counts
into a new common denominator.

### SC02

**Console, time, GPIO, graphics and session ABI.** Owners: shared contract
plus each supplier's adapter; consumer lifecycle remains with its owner.
Dependencies: SC01; use completed P04 as the Cowgol foundation.

Start from [the typed host declarations](../rt/cgen/brickwright.coh),
[portable host](../rt/cgen-wasm/application-host.mjs) and
[owned worker](../rt/cgen-wasm/application-worker.mjs). Specify byte-preserving
stdin/stdout/stderr, EOF, exit versus trap, deterministic clock injection,
GPIO latch versus sampled state, callback types and declared graphics
capabilities. Define graphics coordinates, colour, text, frame presentation,
input and readback only for adapters implementing them; port CrispBASIC's
observable parity approach without claiming full BBC graphics in Cowgol.

Session records must cover load, run, cancellation, disposal, quota/deadline
failure, input ownership and fresh recovery. Async input/delay or RPC needs
an explicit ABI change: the existing synchronous callback contract must not
silently become resumable. Acceptance includes real guest entry, parent
responsiveness, stale-result suppression, exact bytes and a successful next
run on native/Node/browser workers. Unsupported APIs fail explicitly.

Include ownership and cleanup controls: snapshot caller-owned source/input
before asynchronous work, copy guest-backed values before host retention,
and invalidate disposed instance views. Failure, trap, cancellation and
partial initialization must release the resources owned by that session;
check a fresh run for leaked handles, stale callbacks and reused guest state.

### SC03

**Semantic regression catalogue and comparable benchmarks.** Owners:
language/compiler maintainers; shared vector format. Dependencies: SC01.

Reuse [arithmetic regressions](arithmetic-portability.md) and public minimized
corpus defects. Catalogue widths, casts, overflow, signed/unsigned comparison,
shift edges, division/remainder, pointer/index bounds, records/arrays,
initializers, calls, EOF, memory exhaustion and successful completion.
Cowgol has no floating point; ACK/CrispBASIC float/decimal/NaN/signed-zero
vectors are applicable only to profiles that implement those semantics.
Cross-language vectors include a semantic precondition or explicit expected
difference. Preserve Cowgol wrapping and minimum/-1 behavior; agreement with
an implementation is supplementary to an independent expected result.

Share constrained-memory fixtures with ACK's small-board work. Verify static
workspace liveness/overlay, complete call-graph paths and worst-case main
stack separately from interrupt stacks/reservations on targets exposing
interrupts. Include nested-call and main/interrupt overlap counterexamples,
canaries/dirty-memory observations and expected rejection at capacity.
An image that fits flash or matches console output does not prove that live
arguments survive an interrupt. Preserve each target's actual memory/ABI
contract; lack of interrupt support is an explicit capability, not a skipped
proof. Test ownership/lifetime and cleanup of allocated resources at runtime
boundaries without promising language-level unwinding where none exists.

Measure compilation time, peak memory, payload/runtime/code size and execution
cost on identical inputs, target/runtime contracts and host configurations.
Separate cold/warm caches, compiler-host cost and guest execution. Publish
tool/source identities, sample counts and dispersion; do not rank unrelated
corpus success ratios. Accept only fixtures with provenance and no private
corpus leakage. Integrate with T02 and each existing test harness.

### SC04

**Provider identity, safe publication and reproducible packages.** Owners:
build/package maintainers. Dependencies: SC01 for shared receipts.

Generalize the existing [provider helper](../scripts/provider_identity.py),
[native build contracts](native-host-build.md),
[generator/fixed-point checks](source-reproducibility.md) and staged image
producers. Bind selected executable/wrapper contents, relevant options,
headers/runtime/source closure and tool versions to cache identity. Preserve
optional providers as optional; do not add unrelated tool requirements.

Acceptance includes same-path/same-size/same-timestamp provider changes,
missing/failing providers, no-op cache hits, recovery and no stale success.
Exercise source/output aliases, short/failed writes, malformed images and
pre-publication failures without damaging earlier artifacts. Keep per-file
atomic rename distinct from crash-atomic multi-file transactions.

For generation, test perturbed iteration/sort order, original-source rebuilds
and all four Cowgol bootstrap stages. For distribution, reconstruct declared
inputs and final archives on clean hosts, then extract into a different
directory and run with the producer tree absent. Check spaces, path aliases,
runtime lookup, permissions and installed entry points. Record justified
host-specific differences separately from byte-identical claims. Coordinate
P03/D02/D03 and retain existing non-EM regressions.

### SC05

**Normal production, optional legacy and reference dependency disposition.**
Owners: per-deliverable providers and inventory; shared classification.
Dependencies: SC01; extends D01/D02/D03, A03/A04 and native provider work.

Classify build executables, generated output, linked libraries, SDKs,
emulators, OS/ROM assets, nested archives and installed tool runtimes
separately. Bind actual component/version/source/notice hashes to each
payload. A runtime exception is not a blanket change to the compiler's
licence. Keep ordinary paths on qualified permissive providers; user-selected
GPL/copyleft legacy builds and independent references remain explicit options.

Acceptance requires selected production builds with optional sources absent
and discoverable refusal witnesses uninvoked, exact package membership,
notice/source-reconstruction checks and preserved reference qualification.
Complete remaining SDK/provider/runtime replacements as bounded target tasks;
do not erase a supported target or claim package-wide clearance from one
replacement. Use ACK's owned tools where genuinely compatible, and transfer
Cowgol's production/reference separation to the companion projects.

### SC06

**Source debugger and Code-tab stepper protocol.** Owners: shared UI/session
contract; Cowgol frontend/backend/runtime owns source semantics.
Dependencies: SC01/SC02; EM support builds on EM02/EM05.

Plan source spans and statement boundaries, breakpoints, pause/continue,
step into/over/out, variable views, call frames and termination. Carry original
file/line information through Cowgol's frontend/COB/COO/EM route as needed;
the current intermediate formats do not by themselves establish a debugger.
Map static workspace and reused locations to the currently live routine,
including nested routines/interfaces and multiple output parameters.

Acceptance uses real compiled source in the Code tab and independent
expected stop locations/values. Specify optimized-out or unsupported values
rather than inventing them. Worker termination is not stepping, and EM
instruction addresses are not automatically Cowgol source positions.
Preserve existing native execution and browser responsiveness.

### SC07

**Exact-source evidence and downstream adoption.** Owners: suppliers plus
Brickwright/corpus consumers. Dependencies: relevant implementation and
SC01/SC05; extends P02 and D03.

Version a receipt tying original source, compiler/tree, tools, runtime/machine
inputs, payload hashes, test commands, execution status and exclusions
together. Keep implementation, evidence-only updates and consumer pins
distinct. Shared verifier tests must reject corrupt/missing source, stale
pins, wrong runtime, mismatched profiles and incomplete notices.

Acceptance includes actual unchanged source through all claimed stages and
successful termination, not stdout alone. A consumer adopts one immutable
package and verifies its cached/offline startup, repeated compilation,
project changes, errors, cancellation, disposal and fresh recovery. Reconcile
existing Brickwright and private-corpus migrations before creating duplicate
work. Public evidence must not expose restricted corpus inputs.

### SC08

**Generated current status and readable documentation.** Owners: each
catalog/docs adapter; shared schema from SC01 and receipts from SC07.

Generate a compact current capability/status view from validated records,
then link it from README and PLAN. Preserve chronological reports and
original failed/queued observations as historical evidence. Check for stale
claims such as older zmac payload descriptions after the owned-only default
package change. Do not rewrite an old receipt to appear current.

Acceptance: generation is deterministic, stale/missing evidence fails the
selected check, current docs distinguish available versus planned features,
and all maintained roadmap entry points link the owning task. README retains
working quick starts and credits rather than becoming a sequence of PR logs.

## ACK EM implementation

The native EM44 and EM22 compiler stages are implemented and qualified for
the destinations listed above. EM06 includes Linux i386 output and mixed
Cowgol/C calls. Portable Cowgol EM stages, end-to-end browser delivery,
compact EMVM compatibility and further native destinations remain open. ACK
owns its format, profiles and runtime contract; Cowgol owns its language
lowering and runtime adaptation.

### EM01

**Consume ACK's external EM, profile and runtime contract.** Owner: ACK,
with Cowgol acceptance fixtures. Dependencies: SC01/SC03.

Pin textual EM and canonical encoding conventions, word/pointer profiles
(EM22, EM24 and EM44 where actually supported), byte order/alignment,
startup/entry, symbols, stack effects, runtime calls and diagnostics.
Textual EM, compact EM, linked EM executables and native outputs are distinct
artifacts. A profile-qualified EM output is not universal across layouts.

Acceptance: a hand-authored public Cowgol-style entry/console fixture passes
ACK encoding, execution and one native output route with declared runtime.
Record how internal Cowgol procedures meet the external entry ABI. ACK's
C-startup trap mask must not silently define Cowgol arithmetic.

### EM02

**Implement Cowgol's direct EM backend.** Owner: Cowgol.
Dependencies: EM01; SC03/SC04 acceptance infrastructure.

Use the current pipeline:
`cowfe → typed .cob → cowbe → annotated .coo → cowlink → textual EM`.
The native EM44 pilot implements the EM instruction-rule emitter and link
output with matching frontend layout/runtime/toolchain registration in
`src/cowbe/archem.cow.ng`, `src/cowlink/archem.coh` and `rt/em/`.
EM22 has its own 16-bit word and pointer layout, instruction rules, link
adapter and runtime under `src/cowfe/archem22.coh`, `src/cowbe/archem22.cow.ng`,
`src/cowlink/archem22.coh` and `rt/em22/`. Both models support 8/16/32-bit
integers. The native EM stages and their destination-specific execution
contracts are documented in the [EM22](ack-em22-backend.md) and
[EM44](ack-em-backend.md) guides.

Preserve the EM44 32-bit pointer layout and the EM22 16-bit pointer layout.
Reuse typed midcodes, separate compilation,
reachability/external resolution and workspace placement. Stacked virtual
registers can map to EM evaluation stacks; verify operand order, stack shape
at branches and narrow-width normalization. Keep Cowgol's internal
workspace-based parameter/output convention, with thin external ABI wrappers.
Qualify interface procedure references and indirect calls rather than
reinterpreting every procedure reference as a data pointer.

Lower strings/static initializers and relocatable addresses with EM-aware
symbols/directives. Do not serialize host byte order into target constants.
Implement console/input/exit/memory first, then allocator, argv and file I/O
needed for larger programs/self-hosting. Target-specific inline assembly
requires an EM-specific runtime or a located unsupported-source diagnostic.

Preserve wrapping at each width, truncation-toward-zero division and signed
minimum/-1 quotient/remainder through explicit lowering/helpers; test actual
ACK startup/trap behavior. Current general EM integer execution does not
supply arbitrary eight-byte operations. Initial unsupported 64-bit source
must be rejected, never narrowed. W64-4 adds it after W64-1 qualification.

Acceptance: original Cowgol source executes via full EM interpretation and
one ACK native route (initially Linux i386), with independently expected
console/status/state. Cover loops/branches, arrays/records, casts, signed and
unsigned arithmetic, direct/nested/interface calls, multiple outputs,
static initializers, multiple units and workspace overflow. Compare existing
Cowgol outputs semantically, not necessarily byte-for-byte. Preserve all
current backends and bootstrap regressions. The native EM22 checks use ACK's
full interpreter. Compact browser EMVM compatibility requires independent
execution with that runtime and its supported instruction set.

### EM03

**Coordinate CrispBASIC's compact bridge without assuming a Cowgol C bridge.**
Owner: CrispBASIC; Cowgol supplies compatible target/runtime expectations.
Dependencies: EM01/SC03.

Existing Cowgol C output uses interleaved declarations, designated
initializers, 64-bit integer storage for pointers, C99 headers and a
little-endian runtime. Changing the C compiler or typedefs does not produce
an ACK-C-compatible profile. If a separate bounded C89 bridge is useful,
scope declaration/initializer lowering, pointer widths, runtime and rejected
features explicitly and compare it with direct EM. It is not a prerequisite
for EM02. Share only proven C/EM boundary fixtures with CrispBASIC.

### EM04

**Coordinate richer language/runtime lowering.** Owner: CrispBASIC; Cowgol
owns its own language semantics and narrow shared runtime adapters.
Dependencies: EM01/SC02/SC03.

CrispBASIC's BBC strings, numeric/float behavior, arrays, procedures, graphics
and interactive I/O remain its responsibility. Reuse agreed console/time/
graphics or memory service contracts when semantics match. Do not route BBC
BASIC through ACK BASIC or infer Cowgol floating point/recursion from EM.
Cross-repository acceptance records explicit supported subsets and differences.

### EM05

**Complete browser EM ingress and consumer toolchains.** Owners: ACK for
EM-source facade/encoding/linking/execution stages; Cowgol for portable emitter
and runtime packages; consumer for application integration.
Dependencies: EM01/EM02, SC02/SC05/SC07.

The [packaged EM44/EM22 route](ack-em-wasm.md) ships a frontend, backend,
linker and runtime for each model. Page and worker tests run the signed
arithmetic fixture through the pinned ACK compiler and full interpreter.
Mixed Cowgol/C browser linking, consumer adoption and the versioned product
release remain open. Additional models and source-language entry points
require their own supplier support and qualification.
Full interpreter and compact EMVM have different instruction/runtime scopes;
declare which is used. A returned EM file is not an application WASM module.

**Cowgol consumption of the reduced ACK package, 4 December.** Exercise the
pure-EM path from [Cowgol #82](https://github.com/CrispStrobe/cowgol/pull/82)
with the producer-selected archive from [ACK #167](https://github.com/CrispStrobe/ack/pull/167).
Pin the test to both ZIP hashes and source identities. Record Cowgol-generated
programs and their outcomes across EM22, EM44, CP/M, pc86, MS-DOS and Linux
i386, including guest execution and failure/recovery where applicable. Keep
the released general package as the default until a source-addressed reduced
archive is published and its distribution hash is verified. The mixed-C
consumer remains a separate qualification and uses a general ACK package.

The [reduced-package consumer receipts](../reports/em-browser-20261204/reduced-ack/README.md)
record 586 successful destination executions, 98 native Cowgol EM comparisons,
and both browser contexts in Chromium, Firefox and WebKit. The two source-matched
supplier builds have distinct archive digests. Record the original release
ZIP digest for adoption.

The current browser probe and receipt checker require `INSTRUCTION_LIMIT`,
exit status 152 and the exact guest stderr
`em_int: instruction limit of N exceeded\n`.
[ACK #166](https://github.com/CrispStrobe/ack/pull/166) proposes
`em_int: instruction limit of N exceeded (N executed, next EM PC P)\n`
and returns `instructionsExecuted` and `nextPC` on the error. Keep the
existing strict legacy check for the current pin. When a release implements
the new contract, check the structured count equals the requested budget,
the byte offset is a nonnegative safe integer, and both numbers match the
diagnostic. Require the original guest output and status, the failure at
the minimum passing budget minus one, and the fresh successful run at that
budget in both pages and module workers. An older interpreter callback can
supply no structured values. Do not synthesize its count or next PC.

[ACK #165](https://github.com/CrispStrobe/ack/pull/165) separately qualifies
actual optimizer dispatch. On a supplier release containing it, verify the
optional EM optimizer runs only at level one on linked EM22/EM44 images and
compare default, explicit zero and level one against independent native
oracles. Record the exact source revision, original release ZIP and manifest
hashes that passed both sets of controls before updating the production pin.

Keep X02's complete browser DOS pipeline and C02's complete source-to-
application-WASM pipeline as explicit deliverables. An EM route can satisfy
a final-stage prerequisite only after the actual ACK backend/linker/runtime
and output image execute in that browser path. Otherwise retain the owned
DOS producer or separately qualified C-to-WASM route. No service/native
subprocess may hide behind a browser-only claim.

Acceptance: immutable package reconstruction, complete input/source-to-output
execution, resource/cancellation/fresh-recovery controls and actual consumer
adoption on the declared host/browser matrix. A first EM22 VM route does not
close general EM44, firmware, application-WASM or native64 delivery.

### EM06

**Native output and mixed-language ABI qualification.** Owners: ACK native
backend/runtime; Cowgol frontend/ABI adapters.
Dependencies: EM01/EM02; SC03; W64-3 for native64 outputs.

The existing-width EM06 pilot precedes W64-3. Its later native64 acceptance
consumes W64-3; these are ordered sub-gates, not a circular prerequisite.

Qualify target-by-target startup, image/loader, calling convention, memory,
console/files/exit and image bounds. Start with one common 32-bit route,
then actual 16-bit/legacy targets without assuming every ACK backend handles
every operation/helper. Maintain compile/link/execute counts separately.

Mixed-language tests use narrow C-compatible wrappers around Cowgol's internal
workspace ABI; define signedness, widths, structure layout, ownership,
string/array representation, procedure callbacks, error propagation and
reentrancy explicitly. EM alone does not make language ABIs identical.
Exercise calls in both directions, multiple Cowgol outputs, nested/interface
callbacks and out-of-lifetime rejection/documentation. Cowgol retains its
no-recursion/static-workspace contract unless a separately scoped language
change is implemented.

## Exact 64-bit values and machine models

The following work is approved but **planned**. Integer width, EM word width,
pointer width, address-space capacity and host CPU architecture are separate
capabilities. A WASM-hosted compiler running on a 64-bit machine does not
thereby gain a 64-bit guest model.

### W64-1

**Exact signed and unsigned 64-bit values throughout ACK.** Owner: ACK;
Cowgol supplies language-specific semantic vectors.
Dependencies: EM01/SC03; may start alongside the EM02 32-bit pilot.

Cover parsing/constants, IR/text encoding, optimizers, interpreter operations,
native/helper lowering, libraries and serialization. Values above 2^53 must
not round through JavaScript Number; portable interfaces use an exact
representation with explicit signedness and canonical serialization.
Exercise boundaries around 2^31, 2^32, 2^53 and 2^63, maximum unsigned values,
wide shifts, widening/narrowing, multiplication and signed/unsigned division
and remainder. Compare optimized/unoptimized execution with independent
expected values. Eight-byte integers may use helpers on 16/32-bit targets;
this does not require eight-byte pointers.

Cowgol acceptance keeps its wrapping/minimum-divided-by-minus-one contract,
and detects helpers that trap, truncate or change signedness. Do not promote
a backend solely because its parser accepts an eight-byte constant.

### W64-2

**Specify separate 64-bit word/pointer/address models and versioned images.**
Owner: ACK format/ABI design; Cowgol consumes ratified profiles.
Dependencies: EM01/W64-1 where needed; SC01/SC07.

Define model names, layouts/alignment/endian rules, exact offsets and
relocation widths, loader/interpreter memory limits, image versioning and
compatibility errors. New model identifiers are proposals until implemented.
Retain existing EM22/EM24/EM44 encodings and qualify rejection of unsupported
versions/addresses without narrowing. Portable memory representation and
allocation limits need explicit handling rather than assuming WASM32 memory
or a JS number can represent every declared address.

### W64-3

**Native 64-bit backends and OS/runtime delivery.** Owner: ACK.
Dependencies: W64-1/W64-2, the existing-width EM06 pilot, and per-platform
runtime work. The native64 EM06 sub-gates follow these backend implementations.

Initial targets are Linux x86_64 and Linux AArch64, with independently
specified ABI, object/executable format, startup, stack, helpers, library and
syscall contracts. Follow with macOS ARM64 and Intel x64, then Windows x64
and Windows ARM64; each requires its own ABI/object/startup/runtime/signing/
distribution qualification. CPU support is not OS support. This ACK backend
sequence is independent of the earlier Cgen desktop delivery milestone.
Cowgol contributes original-source programs and wrapper/memory tests.
Require actual emitted native image execution and reproducible/relocatable
distribution evidence; host-running-64-bit compiler tests are insufficient.

### W64-4

**Adopt wide integers and qualified machine profiles in Cowgol.**
Owner: Cowgol; depends on W64-1, and W64-2/W64-3 for the corresponding models.

Extend the EM frontend layout/backend/runtime to match the ratified profile.
Add exact 64-bit constants/computed values, casts, operations, initializers,
calls and serialization; the current frontend literal store and arithmetic
folding need an explicit scope rather than assuming cgen's wide types remove
all frontend limits. Use qualified helpers preserving Cowgol wrapping on
narrower machines where chosen.
Preserve existing 8/16/32-bit behavior and native/C routes.

A larger pointer/word model does not remove Cowgol's 65535-byte object/static
workspace bounds or no-recursion rule. Widening those compiler structures
requires its own explicit design, diagnostics and capacity tests within this
adoption work before a larger capacity claim. Test mixed-width data and
cross-model rejection, byte order, overflow, stack/workspace/arena budgets,
native versus full-EM versus portable behavior and exact helper versions.
Expose only qualified stages in SC01 and adopt the resulting immutable
package through SC07.

## Delivery sequence and completion gates

1. Reconcile live refs, PRs and active branches, including #57/#58 and all
   current supplier/consumer work. Preserve working outputs and source-bound
   history. Establish SC01, EM01 and shared semantic vectors first.
2. Develop ACK W64-1 and the Cowgol EM02 32-bit pilot independently, with
   explicit dependencies. CrispBASIC's EM03/EM04 own separate compiler work.
   SC02/SC04/SC05 can transfer existing mechanisms without waiting for EM.
3. Preserve the qualified native EM44 and EM22 destinations and complete
   browser ingress and consumer execution. Continue X02 and C02 to
   complete image/application production; do not close them with EM text.
4. Adopt W64-1 helpers in Cowgol, then ratified W64-2 profiles and W64-3
   native64 routes. Preserve old profiles; qualify each runtime/OS separately.
5. Add SC06 source debugging and SC08 generated current status alongside the
   actual capability/evidence producers. A documentation commit is not a
   compiler, browser, debugger or hardware pass.

Every increment records owner, source/tool/runtime identities, intended
negative controls, original regressions preserved, actual required jobs,
exclusions, artifact/source reconstruction and the next dependency. Save
small implementation checkpoints remotely and separate evidence-only updates
from producing sources. Apply the existing qualification policy rather than
duplicating old task implementations or changing earlier receipts.


## Commercial distribution work

### Implementation and evidence from 4 December 2026

[PR #99](https://github.com/CrispStrobe/cowgol/pull/99) is the integration and hosted qualification for these review lanes. Original topic links identify the producing source and its evidence. Use the checks on the accepted batch revision to decide release and default promotion.

| Work | Result and next acceptance point |
| --- | --- |
| Native and browser releases | [Cowgol #82](https://github.com/CrispStrobe/cowgol/pull/82) merged at [5ce58e2f](https://github.com/CrispStrobe/cowgol/commit/5ce58e2fdeb5c579fc8ee22c49e64ffa4df7f361) after six selected hosted checks passed. Both master and main accepted that commit. The maintainers folded [desktop SDK #76](https://github.com/CrispStrobe/cowgol/pull/76) and [release publisher #90](https://github.com/CrispStrobe/cowgol/pull/90) into [the combined qualification in #99](https://github.com/CrispStrobe/cowgol/pull/99). Use the final batch source and its original four host uploads for release. Four original Linux and macOS SDK producer archives have been downloaded, hash-checked and assembled in a release rehearsal. The [16-tool binary inspection](../reports/desktop-sdk-linkage-20261204/README.md) found static Linux stages and only libSystem via dyld on macOS. [#90](https://github.com/CrispStrobe/cowgol/pull/90) checks the accepted source and downloads both draft and public release assets. A versioned release needs the final producer's original assets and a release marker on master. |
| General Wasm SDK notices | [#86](https://github.com/CrispStrobe/cowgol/pull/86) records 40 distinct linker input identities across five modules. Both [clean producer ZIPs](../reports/general-wasm-20261204/README.md) were fetched back from their immutable GitHub commit, verified and executed after relocation. Each selected module carries its own member list. The [generated-loader trace](../reports/general-wasm-20261204/README.md#source-selection-in-the-shipped-javascript) identifies 57 selected symbols and 27 SDK sources per loader. Release-channel promotion remains open. |
| Reduced ACK and browser consumer | [ACK #167](https://github.com/CrispStrobe/ack/pull/167) and [Cowgol #88](https://github.com/CrispStrobe/cowgol/pull/88) exercise 586 destination executions, 98 native EM comparisons and both models in Chromium, Firefox and WebKit. The reduced package omits unrelated frontends and retains the upstream Joypace notice. [Consumer receipts](https://github.com/CrispStrobe/cowgol/blob/7644d1acf0050e340e3d027a92bfbfbfe5e5b7e9/reports/em-browser-20261204/reduced-ack/README.md). Pin the original published asset and record its digest for Brickwright. [Two clean builds](https://github.com/CrispStrobe/cowgol/blob/31c3a9f2b02dd0c7883e66f63bae475c9b553157/reports/em-browser-20261204/reduced-ack/rebuild-comparison.json) produced identical bytes for all 54 payload files. The outer ZIPs differed in manifest fingerprints for 22 native libraries and three build tools. The full package's ALGOL 68S licensing remains open. |
| Mixed Cowgol/C modules | [#89](https://github.com/CrispStrobe/cowgol/pull/89) consumes the general ACK release containing [ACK #160](https://github.com/CrispStrobe/ack/pull/160). Both callbacks ran at two requested settings on six destinations, with byte-identical native and Wasm-produced EM on both models. [Twelve recorded executions](https://github.com/CrispStrobe/cowgol/blob/6e273528c491e3987b2e8434a19fa3a5e5f213b3/reports/em-mixed-wasm-20261204/qualification.json). Both options yielded the same image on each target. The reduced external-EM supplier has a separate purpose. Keep the mixed-language release and its C frontend under separate review. |
| Optimizer and interpreter budgets | [#95](https://github.com/CrispStrobe/cowgol/pull/95) tested the combined [ACK #165](https://github.com/CrispStrobe/ack/pull/165) and [#166](https://github.com/CrispStrobe/ack/pull/166) review build in a page and worker in three browsers. The first passing unoptimized/optimized budgets on the arithmetic fixture were 7,613/6,669 for EM44 and 7,618/6,661 for EM22. Native ACK reproduced all four executable images. [Counted-stop and native results](https://github.com/CrispStrobe/cowgol/blob/e5e0d69ad0c27b6ed1b2f93d5ed3a7624641fbd6/reports/em-counted-budget-20261204/README.md). The [December 4 general ACK release](https://github.com/CrispStrobe/cowgol/tree/76a75d54112ef9ddaab2c0fcb66fd301810167a6/reports/em-browser-20261204/ack-1f76d460-options) still invoked the optimizer twice for omitted and explicit zero on its mixed fixture. [ACK #168](https://github.com/CrispStrobe/ack/pull/168) is the supplier integration for real level zero and the reduced package. Recheck the qualifying versioned download before promotion. |
| STM32F103C8 | [#85](https://github.com/CrispStrobe/cowgol/pull/85) builds a 1,168-byte flash image from two owned objects with no linked archive. Real Thumb instructions exercised startup, USART1, GPIO and SysTick in a register model. Physical Blue Pill qualification remains open, as do the six other SDK boards. |
| AVR catalog firmware | [#91](https://github.com/CrispStrobe/cowgol/pull/91) identifies the linked objects, source headers and notices for Uno, Nano, Mega and ATmega168P. All four ELF/HEX pairs matched the previous producer and ran twice on the pinned emulator. [#93](https://github.com/CrispStrobe/cowgol/pull/93) removed precisely `fputc.o` and `iob.o` from the catalog images. It saved 170–196 flash bytes and 20 static RAM bytes per board. All 55 bridge tests passed on each console route. [Per-board results](https://github.com/CrispStrobe/cowgol/blob/7c930b77d14c96493bd38beabccafc5209a21826/doc/avr-direct-usart.md). The [owned allocator trial in #96](https://github.com/CrispStrobe/cowgol/pull/96) increased flash by 172 bytes, cut live one-byte allocations from 128 to 32 and broke cross-language free. Retain the shared avr-libc allocator pending an AVR-specific replacement with equivalent behavior. |
| RV32IMAC and RP2040 | [#92](https://github.com/CrispStrobe/cowgol/pull/92) supplies opt-in Clang/LLD/compiler-rt routes with original notices and selected source/member hashes. Local LLVM suites passed 14 RV32 and 19 RP2040 checks. The GNU references passed their 13 and 19 applicable checks. The ordinary RV32 console selects no support member. A real 64-bit division fixture selects five. Physical RP2040 and catalog-default promotion remain separate acceptance decisions. |
| Eater and BBC Tube | [#94](https://github.com/CrispStrobe/cowgol/pull/94) adds the ca65/ld65 provider. All 20 successful 32 KiB ROMs and every exported address matched the reference. The board model completed 22 reset runs. A clean embedded-console build succeeded without 64tass. [Qualification record](https://github.com/CrispStrobe/cowgol/blob/684291578a9e08d41ce033eaab261ed709fc7d97/reports/eater-ca65-20261204/qualification.json). [BBC #98](https://github.com/CrispStrobe/cowgol/pull/98) independently tested 27 flat binaries and 1,990 symbol addresses on three CPU backends. Its [native evidence](https://github.com/CrispStrobe/cowgol/blob/e2af6a25ebc7997d580e4b930b50d1e7236ba852/reports/bbc-ca65-20261204/qualification.json) includes 15 Tube MOS executions. With `COWGOL_BBC_PROVIDER=ca65`, Make and the direct driver each built the 18 catalog examples in a clean tree without 64tass, then each executed 46 regression programs on each of three variants. [Both normal native entry points](../reports/bbc-ca65-20261204/native-selector.json) and the [combined-source replay](../reports/bbc-ca65-20261204/batch-native-selector.json). The [self-host disk qualification](wasm-portability-roadmap.md#bbc-tube-self-host-disk) matches the historical SSD and runs all three extracted compiler stages. |
| STC89C52RC / 8051 | The native EM22 board profile derives its 32-byte heap reservation and limit from one declaration. The unchanged catalog program uses 2,995 flash bytes. The model printed both results, exercised P1 GPIO and Timer 0, and returned guest status zero. The source-built and archived SDKs produced identical firmware. Five larger portable fixtures exceed the board's data limit. [Firmware, allocator, provider inputs and measurements](../reports/stc89-ack-20261204/native-profile/README.md). |
| Reference notices | [#87](https://github.com/CrispStrobe/cowgol/pull/87) restores the supplier's complete GPLv3 text for RC2014 and traces the two imported files. The original importer omitted the exact checkout and did not establish permission for a later GPL version. |

### Releases and browser packages

- [ ] **Cowgol integration and releases (SC04/SC07/SC08).** EM [#82](https://github.com/CrispStrobe/cowgol/pull/82) is integrated. Desktop [#76](https://github.com/CrispStrobe/cowgol/pull/76) includes the master-only push policy in both new SDK workflows. The original standalone producer stopped when #76 was folded into [#99](https://github.com/CrispStrobe/cowgol/pull/99). The four original host uploads passed assembly on the accepted #99 tree, with 46 successful selected jobs and matching branches at integration. The [0.1.0 release request and replay](../reports/desktop-sdk-20261204/release-0.1.0/README.md) bind the producer, checksums and 50 fresh Linux executions. The remaining desktop steps are approval of the request, versioned publication and the public-download sample on each native host. Browser package release is tracked separately.
- [ ] **Cowgol Cgen and application notices (SC05).** Cover the general three-stage browser compiler and the standalone WASI and Brickwright application bundles. Identify the actual per-output linked SDK archive members, bind them to their archives and notice sources, retain the original notice bytes and verify the finished download against the trusted package contract. Test omitted, altered and unexpected files. Keep the plain single-module compile interface usable.
  - [x] Ship the original three pinned SDK notices, the allocator attribution and a link inventory in all three catalog packages. Rebuilt and executed the five modules with SDK 3.1.64. Checked all 40 input identities against SDK library recipes and source bytes.
  - [x] Add exact profile membership, notice and digest checks for both Actions ZIP layouts. Cover changed and omitted contents and successful recovery in local regression tests.
  - [ ] Record the original Actions download receipts from the accepted source and include them in the versioned release. Carry the SHA-bound generated JavaScript source selections into the accepted release and complete the separate CP/M, EM and ACK distribution reviews.
- [ ] **ACK supplier and Cowgol consumer (SC05/EM05).** Build an external-EM distribution containing the selected stages, target libraries, full interpreter and required runners. Exclude unrelated language frontends and embedded filesystem assets, including ALGOL 68S. Record its separate copyright grant as unresolved in the full distribution. Carry the original Joypace notice wherever the termcap member ships. Verify both the outer archive and decoded virtual filesystem. Qualify the six Cowgol destinations against the exact released package. The local six-target and two-model qualifications are indexed above. Track versioned mixed C/EM ingress from [ACK #160](https://github.com/CrispStrobe/ack/pull/160) and actual optimizer selection from [ACK #165](https://github.com/CrispStrobe/ack/pull/165). Confirm optimizer invocation with a stage-sensitive control, execute bidirectional mixed-language fixtures on EM22 and EM44, and remeasure instruction budgets for the resulting images. Coordinate the pin and offline use with [Brickwright #2216](https://github.com/CrispStrobe/brickwright/pull/2216).
  - [x] Exercise the reduced supplier on all six destinations and compare the compiler's readable EM on 98 native cases. Preserve original package and tool identities in #88.
  - [x] Exercise bidirectional C callbacks on six destinations using the general supplier in #89. Distinguish its two optimization requests from actual optimizer-stage selection.
  - [x] Verify omitted and explicit zero, level one, counted refusals and native image parity against the combined review supplier in #95.
  - [ ] Rebuild and publish the accepted supplier, download its release bytes, verify its digest and rerun the applicable consumers. Adopt the reduced supplier in Cowgol and Brickwright once its actual release has passed.

### Firmware and retro providers

| Owner and target | Implementation and evidence needed for promotion |
| --- | --- |
| Cowgol STM32F103, then the other six Arduino-based board profiles | Add an explicit direct Blue Pill runtime covering startup, USART1 PA9/PA10, GPIO, delay, millis and completion. Record the startup and linked objects, verify the reset vector and flash/RAM limits, and exercise the advertised I/O. Record physical-board results separately. Preserve the Arduino profile for compatibility. Evaluate micro:bit v2, PyBadge and the four ESP profiles individually with their actual console, watchdog, USB and vendor components. |
| Cowgol RV32 and RP2040 | Add explicit freestanding Clang/LLD/llvm-objcopy routes. Audit every arithmetic/ABI helper that replaces libgcc, compare execution and validate boot, memory layout, GPIO and UART. Preserve RP2040's existing SRAM scope. |
| Cowgol Eater and BBC Tube | Evaluate ca65/ld65 using the existing stc-compiler Eater route and its zlib license. Port emitted syntax and long branches, qualify zero page, ROM vectors, labels and both machine outputs. Eater has reached byte and label parity in #94. BBC Tube has three compiler backends, a flat writable binary at $0400 and a separate DFS disk packaging step. The application selector has passed both native entry points. The self-host disk matches the reference with both native drivers. Physical autoboot and the guest assembler used by `!BOOT` remain open. Keep 64tass for reference. |
| Cowgol STC89 with ACK i51 | The [native opt-in provider](brickwright-8051.md#build-with-the-native-ack-em22-provider) runs the catalog sample on the board model. Before changing the catalog default, compare the workloads that fit both providers, their pointer and memory models, physical UART/GPIO/timing, and distribution of each linked runtime. The [packaged browser producer](ack-em-wasm.md#compile-the-stc89c52rc-catalog-source) now emits the board module. Completing the browser HEX link requires ACK external-EM support for this board and its C services. Brickwright adoption and physical-board testing remain open. |
| Cowgol legacy and reference maintenance | Keep GNU m68k/PPC/MiNT and Amiga providers explicit. The verified RC2014 notice and provenance are in [#87](https://github.com/CrispStrobe/cowgol/pull/87). Integrate the correction, retaining the unresolved original checkout. Keep optional emulators and assembler oracles separate. |

### Independent delivery milestones

- [ ] **ACK and Cowgol debugger (SC06, using the SC02 runner).** Demonstrate pause, frame/location inspection, step and resume on an EM44 source fixture. Bind source maps to the image and live routine. Cover EM22 before integrating the contract with the Brickwright Code tab. Instruction-limit termination has separate evidence.
- [ ] **Cowgol Windows hosts (SC04).** The [Windows x64 bootstrap](native-host-build.md#windows-x64-cgen-bootstrap) implements the four native stages, UTF-8 paths and arguments, binary streams and positional FCB transfers. Its Windows job exercises compiler failure and recovery, relocation, and the resulting PE applications. Native Windows x64 also passed [two complete original-source generations](../reports/windows-cgen-fixed-points-20261205/README.md), with all four bootstrap C files reproduced in each generation. The [Windows SDK workflow](desktop-sdk.md#windows-x64-sdk) builds a ZIP and checks extraction and relocation. Versioned Windows publication and execution from a public release download remain open. Native ARM64 has its own host gate.
- [ ] **Cowgol final application Wasm (C02).** Compile an unchanged sample entirely offline in the browser to a standalone application module, then execute it through its documented import contract. Keep the browser DOS and embedded final-stage work under their existing target tasks.
