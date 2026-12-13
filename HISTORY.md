# Cowgol development history

Archived record of completed work, dated qualifications and superseded plans. It includes the pre-rewrite PLAN.md from 5 December 2026, preserved verbatim below. For current work, see [PLAN.md](PLAN.md).

---

## Browser-only Cowgol to CrispLLVM WASI — 13 December 2026

The [C02 WASI-command pilot](reports/crispllvm-browser-20261213/README.md)
connects Cowgol's three Wasm Cgen stages to the pinned published CrispLLVM
Clang/LLD package. Original Cowgol source and project includes produce a
validated WASI console command entirely in a worker. The package now includes
the composition API, owned-worker lifecycle and explicit supplier pin.

[PR #122](https://github.com/CrispStrobe/cowgol/pull/122) integrated at
`d84807e58510edc3942f9ed76365ed1fcec9d497` with the exact tested tree
`4130c4412e92e17df1b9db18244c9ec0470887d1`. All 12 executed integration jobs
passed before merge. The six-host/engine portable matrix passed 336 builds and
executions; the separate native-source bridge passed 26. Node arithmetic
qualification checked 7,008 rows per surface, while browser page/worker tests
verified zero requests after preloading. The later evidence-only follow-up
retains original producer commits, receipts and compiler/reference archives.

Requests snapshot bounded editor inputs, preserve the console C flags and
fixed memory contract, and return source/C/application identities. Cancellation,
deadlines, supersession and disposal terminate the worker and suppress stale
results, including while Node termination is pending. The qualification matrix
uses the same fresh compiler payload on Linux, Windows, macOS and three browser
engines, with native C comparisons and preloaded page/worker execution.

Review also repaired a native CLI bootstrap-cache collision that could replace
the source or an included file before compilation. Cache writes now wait until
actual transitive inputs and the completed application have been checked. The
WASI validator requires the command entry signature and excludes automatic
start sections. Typed host callbacks, versioned combined distribution and real
consumer adoption remain separate C02 increments.

---

## ACK supplier refresh and CrispLLVM WASI console — 13 December 2026

The [integration receipt](reports/toolchain-integration-20261213/README.md)
records current native ACK compatibility across all six existing destinations,
the STC89 model tests, and requalification of the published ACK Wasm packages.
The ordinary browser lane selects the reduced external-EM SDK; mixed Cowgol/C
uses the full package from the same release. The standalone interpreter is
derived reproducibly from that SDK. Node qualification now verifies compiler
inventories and exact source pins before executing package JavaScript.

A new [CrispLLVM driver](doc/toolchain-integration.md) compiles Cowgol's
embedded-console C through the pinned published Wasm Clang/LLD package.
It preserves Cgen's required C flags, validates the bounded WASI module,
protects source/provider inputs and existing outputs, and refuses stale
same-directory package replacements. The execution gate includes the existing
independent 8/16/32/64-bit arithmetic oracle, console/EOF, allocation, exit,
native-C comparisons and failure/recovery controls. C02's complete browser
source chain, typed hosts and board-specific adoption remain open.

---

## Windows x64 PE reproducibility and runtime imports — 5 December 2026

[PR #111](https://github.com/CrispStrobe/cowgol/pull/111) (including folded #110)
reproduced all four compiler PEs across the seed and both source generations.
Four independent sample builds and the three downloaded SDK artifacts matched by
digest; all 22 packaged files matched the SDK manifest. Every inspected stage and
application imported only KERNEL32.dll with an empty delay-load directory. The
Linux SDK replay passed 51 executions and ten controls, including relocation, and
reproduced two identical 753,556-byte archives. The verified
394,535-byte Windows ZIP is retained with its receipts in
`reports/windows-pe-20261205/initial-windows/`.

---

# Archived plan — 5 December 2026

## Windows x64 SDK packaging and relocation — 5 December 2026

Intake found 214 remote branches, with `main` and `master` at
`b84c89c2` and no open pull requests. [#106](https://github.com/CrispStrobe/cowgol/pull/106)
merged regeneration from the Cowgol sources and [#107](https://github.com/CrispStrobe/cowgol/pull/107)
preserved the native Windows results. [#108](https://github.com/CrispStrobe/cowgol/pull/108)
implemented the package and [#109](https://github.com/CrispStrobe/cowgol/pull/109)
records the native Windows execution and the Linux comparison.

The [qualified 393,081-byte Windows x64 ZIP](reports/windows-sdk-20261205/cowgol-sdk-windows-x86_64.zip)
ships the four executables from the second compiler generation. The
packaged driver built and ran hello after extraction and again after moving
the directory. Emitted C, failed-build recovery, Unicode arguments and binary
file I/O also passed. Both generations produced the same compiler C on Windows
and Linux. See the [receipts and download hashes](reports/windows-sdk-20261205/README.md).

The next Windows delivery tasks are to inventory the linked runtime, compare
PEs from repeated builds, and qualify a versioned public download. Windows
ARM64 needs its own compiler, package and execution on native hardware.

## Windows x64 original-source compiler regeneration — 5 December 2026

Intake started at `186bede3` with identical `main` and `master`, 212
remote branches and no open pull requests. [PR #100](https://github.com/CrispStrobe/cowgol/pull/100)
includes the Windows work from #104 and the STC89 and BBC changes.
[PR #105](https://github.com/CrispStrobe/cowgol/pull/105) records the four
verified downloads of the published Linux and macOS SDK.

The native Windows x64 SC04 source-regeneration gate passed. On Server 2022,
Clang 19.1.5 built the four seed stages. The source generators rebuilt all
eight headers. Two successive generations then emitted the exact committed C
for `cowfe`, `cowbe`, `cowlink` and `cowwrap`. The final stages built and
ran the hello sample. The [receipts and cross-host comparison](reports/windows-cgen-fixed-points-20261205/README.md)
identify the clean checkout, toolchain and source hashes.

The [subsequent Windows SDK qualification](reports/windows-sdk-20261205/README.md)
packaged the rebuilt stages and runtime and ran the sample after relocation.

## Windows x64 Cgen compiler stages

On Windows 10.0.20348 x64, Clang 19.1.5 built all four checked-in
Cgen stages as AMD64 PE32+ executables. At `a9a11bc8` the driver compiled
and ran a Cowgol program with Unicode paths and arguments, recovered after
a failed compilation and verified binary and positional file I/O. A second
program compiled and ran after the stages were relocated.
[PR #104](https://github.com/CrispStrobe/cowgol/pull/104) · [Original Windows receipt](https://github.com/CrispStrobe/cowgol/blob/ac0478ba5299c377caabf6fc5a51f8b047453197/reports/windows-x64-cgen-20261204/windows-cgen-x64.json)

The Linux rehearsal with STC89 PR #100 reproduced all four compiler fixed
points and all eight board firmware and UART results. The combined-source
Windows job also passed at `9c17f287`, including compilation after relocation
and binary I/O. The two application builds in that job had different PE
digests. [Combined Windows receipt](https://github.com/CrispStrobe/cowgol/blob/b946df6c67cc287334e43e263ec8d42a03c113ba/reports/windows-x64-cgen-20261204/README.md#combined-windows-stc89-and-bbc-checkout)

## Browser compiler for the STC89C52RC — 4 December 2026

[PR #100](https://github.com/CrispStrobe/cowgol/pull/100) extends the native
STC89 provider with a browser compiler for the board's readable EM22 module.
The [clean package and replay at `830c2084`](https://github.com/CrispStrobe/cowgol/tree/7715217ef62895f90ca419002fe13fae43be4bf1/reports/stc89-ack-20261204/wasm)
matched native Cowgol for six programs or target selections in Node and both
realms of Chromium, Firefox and WebKit. Native ACK linked the WebKit worker's
four board modules at two optimization settings. All eight Intel HEX images
matched the native references and passed on the board model.

The cross-host desktop SDK check exposed an effect of the shared allocator
repair on the compiler itself. The checked-in Cgen bootstraps and the two
self-compiled generations must agree byte-for-byte on all four stages.
The catalog check also requires the clean-source verifier flag on the three
general Wasm packages. The original downloadable evidence stays bound to
its producer.

For browser-only Intel HEX, ACK must accept the STC89 destination and its
board C services through the browser external-EM interface. The current
supplier exposes six general EM destinations. Physical board qualification
and downstream adoption remain open. [PR #99](https://github.com/CrispStrobe/cowgol/pull/99)
contains the prerequisite toolchain batch.

## STC89C52RC with the EM22 compiler — 4 December 2026

The opt-in native ACK provider now compiles the unchanged STC89C52RC catalog
program through EM22. Both the archived SDK and a fresh ACK source build
produced the same 2,995-byte firmware payload. The board model printed
`1` and `42`, exercised P1 GPIO and Timer 0, and returned status zero.
The [build instructions](doc/brickwright-8051.md#build-with-the-native-ack-em22-provider)
and [qualified download](reports/stc89-ack-20261204/native-profile/README.md)
replace the manual EM edits used in the first capacity experiment.

A board-specific linker and the runtime use the same 32-byte heap definition.
Exhaustion tests uncovered two shared allocator bugs. Freeing the final
allocated block now restores the free list, and requests that overflow during
alignment are refused. Five larger test programs still exceed the board's
data budget. The SDCC catalog provider remains the default. Physical hardware,
broader capacity comparisons and a browser-only HEX link remain open.

The branch starts at `9f4ce8e5` on [PR #99](https://github.com/CrispStrobe/cowgol/pull/99).
The intake counted 197 remote heads and verified that the folded provider and
SDK work was present in that batch.

## BBC Tube self-host compiler disk — 4 December 2026

The [combined qualification in #99](https://github.com/CrispStrobe/cowgol/pull/99)
already contains the ca65 application provider. This continuation starts at its
`a012da44` checkpoint. At intake, all 15 folded topic heads were in that
history, `main` and `master` agreed at `5ce58e2f`, and #99 was the only
open PR among 195 remote heads.

The [portable BBC Tube host](doc/bbc-tube-host.md) now executes applications
from all three backends and the disk's original compiler stages on the
Brickwright CPUs. The [L01 qualification](reports/bbc-tube-host-20261204/README.md)
covers the full native comparison and browser pages and workers. The
remaining browser build step is final assembly with a packaged ca65/ld65.

The new `bbc-disk` target produces a 204,800-byte DFS disk with ca65/ld65.
The three compiler stages and the complete disk match the original
64tass distribution. The extracted guest stages compiled the included
Mandelbrot program under Tube MOS. Host ca65/ld65 assembled its output,
and the resulting guest executable printed all 2,440 expected bytes.
Physical autoboot and the external BBC assembler used by `!BOOT` remain open.

[Download the verified disk](https://raw.githubusercontent.com/CrispStrobe/cowgol/671be6312c9dbb8a49eaae64382c7b75f7cf175f/reports/bbc-ca65-20261204/download/bbct.ssd) ·
[Build and run the disk](doc/core-build.md#build-the-bbc-tube-compiler-disk) ·
[L05-BBC qualification](doc/wasm-portability-roadmap.md#bbc-tube-self-host-disk)

## Native desktop SDK 0.1.0 published — 5 December 2026

[Download SDK 0.1.0 for Linux and macOS](https://github.com/CrispStrobe/cowgol/releases/tag/cowgol-sdk-v0.1.0).
[PR #102](https://github.com/CrispStrobe/cowgol/pull/102) fulfilled the
[release request](releases/desktop-sdk/request.json) using the four original
uploads from qualified checkout `e699d17b`. The tag points to the accepted
[#99](https://github.com/CrispStrobe/cowgol/pull/99) merge `8883be66`,
which has the same source tree and parents. All six public assets matched
the [assembled candidate](reports/desktop-sdk-20261204/release-0.1.0/README.md)
byte for byte. The [public verification record](reports/desktop-sdk-20261204/release-0.1.0/public-downloads.json)
records a fresh public download, relocation, sample build and execution on
each of the four native hosts. On Linux x86-64 all 46 regression programs also
matched their original executables and expected output. The public SDK passed
the binary I/O and Unicode argument probe twice. Browser SDKs follow their
separate release path.

## Prior continuation: versioned desktop SDK assembly — 4 December 2026

[Desktop delivery PR #76](https://github.com/CrispStrobe/cowgol/pull/76)
targets `master`. Its merge checkpoint `b6843152` brings together the SDK
implementation from #74, versioned assembly and the complete #77 evidence
history. The [four-host audit](reports/desktop-sdk-20261204/macos-arm64/README.md)
binds 22 successful jobs to producer `f117140d` and preserves the original
Linux x86-64, Linux AArch64, Intel macOS and Apple Silicon archives.

The [release assembler](doc/desktop-sdk.md#assemble-versioned-downloads-from-a-completed-native-run)
checks raw stdout and stderr from 51 SDK executions per host and 46 additional
source-build executions on each Mac. Expected output comes from the checkout's
fixture references and the extraction and relocation probes. Both archived
four-host sets (`a97a7319`, `f117140d`) reproduce their original SDK bytes.
Publication still requires an accepted source tree, matching four-host
artifacts and verification of fresh downloads from the versioned release.

[PR #82](https://github.com/CrispStrobe/cowgol/pull/82) carries the EM Wasm
compiler stages, offline browser runner qualification and MS-DOS guest
execution. Its branch includes #81's reorganized compilation guides. Windows
native SDK delivery and the full installed-tool dependency inventory remain
open.

## Prior continuation: native desktop SDKs — 3 December 2026

The [153-head intake](reports/desktop-sdk-20261203/intake.json) starts from
aligned main/master `009f1426`, after #71's complete 42-job gate and #72's
four-job evidence gate. There are no open public PRs at intake. Supplementary
final evidence `2bcbaee2` is preserved through normal merge checkpoint
`bda13a93`; its original source identities and failure/retry history remain
unchanged. Historical experiments and superseded checkpoints remain separate.

The next SC04/SC05/SC07 increment implements a [native Cgen SDK](doc/desktop-sdk.md)
containing rebuilt compiler stages, runtime headers, sample, notices and
source/provider manifests. It requires all four maintained bootstrap fixed
points, safe staged publication and actual extraction/relocation consumers.
Separate native Apple Silicon and Intel macOS cohorts add actual-host,
Mach-O/runtime and complete existing-fixture checks. Linux x86-64/AArch64
retain the maintained Clang/LLD/static-musl provider.

The [continuation record](reports/desktop-sdk-20261203/README.md) distinguishes
implementation, exploratory local builds and pending exact-source hosted
qualification. No Apple or SDK execution pass is inferred from configuration.
Durable versioned releases follow qualified package bytes. Windows native
hosts, full-EM/browser delivery, installed-tool dependency closure and actual
consumer adoption remain separate milestones.

## Prior continuation: pc86 integrity and Linux ARM64 — 3 December 2026

The latest intake preserves the existing Cgen, EM22 and desktop work before
adding another implementation. At intake, EM22 backend #66 and its file-runtime
repair #69 were integrated on `main` at `22204bb6`; default `master` was then
fast-forwarded to the same commit. The candidate branch
`work/desktop-native-continuation-20261203` combines that baseline with
#68, #70 and the separately saved Cgen evidence. Its first remote checkpoints
are `c5b434bb` (reconciliation) and `a198edd7` (runner repair and ARM64 gate).
The [continuation record](reports/desktop-native-20261203/README.md) retains
the branch inventory, completed #68 audit and independent failure controls.

| Scope | Implementation and acceptance boundary |
| --- | --- |
| Cgen buffered-close repair #68 | All 41 required hosted jobs passed on its original `928a6aa5`/`19f1bbff` source tree, including Linux/Intel macOS fixed points. That evidence is preserved; the combined EM22/pc86 tree receives a fresh gate. |
| EM22 pc86 proposal #70 | Preserve the new destination, arithmetic/file fixture split and real 8086 division-guard control. Repair the newly reproduced false success on emulator errors or drained trailing output, and reject images that wrap ACK's boot loader sector pointer. |
| Linux AArch64 Cgen | Native job `144368737988` passed on actual AArch64/ARM64 with Clang/LLD/static musl. The audited artifact binds 127 passing methods, all five native cohorts and 3,730 copied-source hashes to frozen tree `1f106144`. Extracted/relocated SDK and versioned delivery remain open. |
| Desktop delivery after these gates | Qualify Apple Silicon's Cgen provider and package the native tools/runtime. Extract and relocate the SDK, build/run a sample, then publish versioned artifacts. Windows x64/ARM64, full-EM browser delivery and dependency closure remain separate work. |

[The completed qualification record](reports/desktop-native-20261203/qualification/README.md)
preserves the full local five-method native pass, hosted ARM64 artifact audit,
63 focused EM methods, 147 EM44 and 243 EM22 live executions, and the original
producer identities. Implementation [PR #71](https://github.com/CrispStrobe/cowgol/pull/71)
is recorded at frozen `6ebaaa29`, with 42 applicable hosted jobs. Its current
completion and integration status is recorded on that PR. Evidence is saved
separately so it does not restart those gates. Concurrent PR #70 integration advanced `main`
to `218361ef`; its history was already included, and the independently computed
new merge preview retains the same `1f106144` tested tree. Read live refs and
job states again before promotion.

The pc86 boundary has a real positive/negative loader comparison: a 65,022-byte
image reaches `Running.` and `Halted.`, while a 65,024-byte image keeps loading
sectors and never reaches the program. The validator now requires the whole
image, including its boot sector, to be shorter than `0xfe00`. Host-emulator
diagnostics and failed exits defeat an otherwise matching transcript; both
pipes, deadlines and captured output are bounded by the observation contract.

The dated sections below retain their original intake and qualification
observations. Their older open-PR/branch snapshots are historical; this section
and the continuation record describe the current increment. Prior results
remain bound to their original source, and current hosted gates must pass
before promotion of the combined candidate.

## Cgen buffered-close integrity continuation — 3 December 2026

The continuation reconciles all 146 starting remote heads. Desktop/EM roadmap
[PR #67](https://github.com/CrispStrobe/cowgol/pull/67) is integrated at
`0d6d861b` after all three actual jobs passed with exact tree `15ed63ab`;
main/master were fast-forward aligned. The saved Cgen failure observation and
completed EM hosted audit are retained as parents of checkpoint `5f3403b6`.
EM22 [#66](https://github.com/CrispStrobe/cowgol/pull/66) integrated concurrently
at `4737f60d` and is preserved through a normal merge. Its new file runtime
still needs the two #65 repairs and model-specific failure qualification;
this Cgen change does not replace that follow-up.

Implementation checkpoint `c0f6bffd` repairs `rt/cgen/file.coh`: a successful
descriptor close now reports a retained buffered-write failure, while a real
close errno keeps priority. All four checked-in bootstrap C files are
regenerated through the maintained native provider and reach a byte-identical
ncgen/nncgen fixed point. Shared FCB semantics and the existing read-error-only
close contract are preserved.

The [continuation record](reports/cgen-close-repair-20261203/README.md) keeps
independent service faults, actual three-byte file limits, fresh recovery and
all four compiler-stage exit-status controls. The original source produces
eight expected assertion failures; the repaired normal and explicit reference
cohorts each pass all three methods without skips. Routine host, normal native
and Linux/macOS original-source workflows now run the new regression.
Hosted acceptance and integration belong to the exact candidate being tested;
desktop packages, additional hosts and full EM22/browser delivery remain open.

## Next milestone: integrated EM44 and desktop delivery — 3 December 2026

The approved next work extends the existing SC/EM/W64 tasks with usable
desktop tools, applications and a versioned full-EM runner. The owning
[delivery scope](doc/ack-em-roadmap.md#integrated-em44-and-desktop-delivery)
and [desktop host matrix](doc/native-host-build.md#desktop-host-and-application-matrix)
separate implementation, execution, package publication and consumer adoption.
This documentation increment changes no compiler, runtime, supplier pin or
qualification result.

### Observed source and integration boundaries

The following 14:01 CET snapshot is historical. The current continuation above
supersedes its open-PR and branch state without replacing its source evidence.

**Publication preflight, 3 December 2026 at 14:01 CET.** `main` and default
`master` are now aligned at
[`628df0a6196914718f9de444e3e188999bd77b26`](https://github.com/CrispStrobe/cowgol/commit/628df0a6196914718f9de444e3e188999bd77b26),
tree `32365493182a983060ef87edecea8b441d0411e6`. The combined implementation,
shared documentation, publication repair, supplementary evidence and EM
file-runtime fix are integrated. The merge retains #65's qualified tree;
this documentation follow-up adds no new execution result.

| Scope | Current source state | Remaining gate |
| --- | --- | --- |
| Combined history and publication repair | [#63](https://github.com/CrispStrobe/cowgol/pull/63) merged at `9adbc890fddaafd7df02c9853de48aa5bb22fbb1` at 13:49 CET. | Preserve its integrated #59/#61/#62 history, publication controls and source-bound receipts; no new execution result follows from this status update. |
| Supplementary evidence | [#64](https://github.com/CrispStrobe/cowgol/pull/64) merged at `54f8cdf244be00068d028ebaffd14bb469bde806` at 13:50 CET; [#58](https://github.com/CrispStrobe/cowgol/pull/58) merged at `a0092d40c57f3fdef2f40e3147d309269b9e9418` at 13:51 CET. | Retain every original tested source, result and report; integration does not requalify a changed implementation. |
| File runtime and default branch | [#65](https://github.com/CrispStrobe/cowgol/pull/65) merged at `628df0a6` at 13:56 CET after its 20-job gate; `master` was fast-forwarded to the same commit. | Preserve tested checkout `b0eda1c08ef12e15d9f0320fbf9b02b3e3d6cc47`, its exact tree and the original source-bound reports. Requalify subsequent implementation changes. |
| EM22 proposal | [#66](https://github.com/CrispStrobe/cowgol/pull/66) is open at `9ca5c2e8e08ca03a70cdb7033c6dddc6a9fe069c`. It now includes #62/#63 and an EM22 interop fixture, but diverges from current main at `9adbc890` and does not include #65 by ancestry. | Reconcile the current baseline and qualified file-runtime fixes, preserve all 48 EM44 programs/144 executions, then qualify the new model's publication, I/O and wrappers on the actual integrated source. |
| Cgen file-runtime follow-up | The separate [saved observation](https://github.com/CrispStrobe/cowgol/blob/169fe5328659a5f627c7f3fd1dda4ef1322a3adf/reports/cgen-file-runtime-20261203/README.md) records a buffered-close error hidden by the Cgen runtime, including false success at the direct frontend boundary. | Repair and qualify the owning source and regenerated bootstraps before desktop delivery; the full driver pipeline was not tested by that observation. |

#### Earlier intake snapshot (historical)

The following intake recorded the pre-merge branch split and proposed order.
It is retained as history and is superseded by the publication preflight above.

The inspected composition is #65 head
[`30cba7b2b523594956c456afeb18e86330a31fec`](https://github.com/CrispStrobe/cowgol/commit/30cba7b2b523594956c456afeb18e86330a31fec),
tree `32365493182a983060ef87edecea8b441d0411e6`. It preserves the histories
listed below but is still an open candidate. Keep its tested implementation
and immutable reports separate from this documentation follow-up.

| Scope | Observed state | Required next action |
| --- | --- | --- |
| Integration branches | Default `master` is `6b3572c5aad95b3b40b75408f25034a8e2a463f2`; `main` is `5afb28f2d0026ecffe168f8c82fea37bd75d9cca`. Their common ancestor is `f4311ec3`; main has eight unique commits and master two. | Reconcile both histories through the reviewed candidate and verify the resulting tree. The default branch must expose the current implementation and its documentation. |
| EM44 and wrappers | [#61](https://github.com/CrispStrobe/cowgol/pull/61) is on both branches; [#62](https://github.com/CrispStrobe/cowgol/pull/62) is on master; shared documents [#59](https://github.com/CrispStrobe/cowgol/pull/59) are on main. | Preserve all 48 EM44 programs, including bidirectional Cowgol/C interoperability, and their 144 interpreter/Linux i386 executions. |
| Publication repair | [#63](https://github.com/CrispStrobe/cowgol/pull/63), `f27bff83d0aa391d3a6f68c8a2f89e14b2e90153`, combines the frozen repair with both integration heads. | Complete its current-source gates and prospective-tree check before integration. Earlier frozen results remain bound to their producer. |
| Evidence and file runtime | [#64](https://github.com/CrispStrobe/cowgol/pull/64), [#58](https://github.com/CrispStrobe/cowgol/pull/58) and [#65](https://github.com/CrispStrobe/cowgol/pull/65) are stacked follow-ups. | Follow the recorded order: #63, #64, #58, #65. Retarget each to the integration branch after its predecessor lands; temporary task branches are qualification bases, not merge destinations. |
| EM22 proposal | Open [#66](https://github.com/CrispStrobe/cowgol/pull/66), `fb09f2a7b4e54502be2aa142bec13918101e2953`, starts from main alone and reports local EM22/full-interpreter/CP-M results. It does not contain #62 or #63/#65. | Reconcile the complete baseline, retain EM44 interoperability, and apply publication/file-write protections to both models before promotion. Its 47-program/141-execution report does not replace the 48-program EM44 baseline. |

Source evidence: [EM44 interoperability hosted run](https://github.com/CrispStrobe/cowgol/actions/runs/47074248597),
[publication record](reports/em-publication-20261203/README.md),
[file-runtime record](reports/em-file-runtime-20261203/README.md) and
[ARM LLVM record](reports/lxthumb2-llvm-20261203/README.md). Live checks and
merge state must be read again before implementation or promotion; queued,
cancelled and skipped jobs are not passed gates.

### Approved delivery priorities

| Existing task ownership | Deliverable and completion boundary |
| --- | --- |
| EM02/EM06, SC03/SC04/SC07 | Preserve the integrated EM44 baseline and separately qualify EM22 against it. Preserve language arithmetic, no recursion/static workspace, mixed-language wrappers, real failure controls and destination-specific file/console behavior. |
| SC01/SC04/SC05/SC07/SC08 | Produce a maintained desktop host/output matrix and durable versioned tool/SDK/application distributions. Qualify Linux AArch64 and Apple Silicon through Cgen first, retain Linux x86-64 and Intel macOS, then add a deliberate Windows x64 route and a separate Windows ARM64 gate. Cgen desktop delivery does not wait for ACK native64 backends. |
| EM01/EM05, SC02/SC03/SC06 | Package the full EM interpreter as a native/Wasm reference and application runner with a versioned session contract, diagnostics and source-stepper hooks. The compact integer-only EMVM remains a separately measured profile. |
| EM05, SC04/SC07 | Complete browser Cowgol source → portable Cowgol EM stages → ACK encode/link/runtime → full-EM runner, using the shipped package offline. Preserve separate C02 application-Wasm and X02 DOS-image obligations. |
| W64-1 through W64-4 | Consume exact wide values, wider address models and native64 outputs only at their own supplier/profile/ABI gates. Existing Cgen 64-bit applications do not qualify ACK wide semantics. |
| SC01/SC03/SC05, EM06 where applicable | Consider Linux RV64, FreeBSD and RP2350 after desktop delivery and a named workload justify a scoped port. Each needs its own OS/board runtime, provider inventory, capacity and execution evidence. |

Release acceptance includes clean extraction and relocation, build/run of a
sample with the packaged tools, source/tool/runtime/runner identities,
checksums/notices and failure/recovery controls. Record compiler SDKs, full-EM
runner packages, application binaries and browser payloads as separate
products. CI artifact retention alone is not durable release delivery.

The 4 December EM05 continuation builds on the portable EM44/EM22 stages in
[PR #78](https://github.com/CrispStrobe/cowgol/pull/78). The
[browser qualification record](reports/em-browser-20261204/README.md) binds
the extracted Cowgol package and pinned ACK release to actual Chromium,
Firefox and WebKit runs, in pages and dedicated module workers at both
requested optimization levels. The Node corpus separately compares native EM
and executes the broader destination matrix. The [MS-DOS execution record](reports/em-browser-20261204/msdos86/README.md)
covers the same 98 Wasm-produced COM images previously checked for format.
Each of the 49 eligible EM22 programs ran in DOSBox-X at both optimization
settings, including the filesystem fixture. CI uses the pinned ACK guest-status
launcher to compare output and verify normal guest termination. Mixed Cowgol/C
browser linking, versioned publication, source stepping and downstream
adoption remain open.

### Browser EM instruction limits and runtime model selection — 4 December 2026

The browser compiler uses the portable stages from [#82](https://github.com/CrispStrobe/cowgol/pull/82) and the full interpreter from the pinned ACK Wasm release. For EM44 and EM22, the host now checks a supplied runtime's directory and header against the selected compiler before starting the frontend. Previously the real compiler would accept the sibling runtime directory and return a different module with the requested model's header.

The [three-browser execution record](reports/em-browser-20261204/instruction-limit/README.md) qualifies deterministic instruction limits for Cowgol programs in pages and module workers. It records the last failing and first passing counts for the signed-arithmetic fixture, output from a nonterminating guest, and a successful fresh run on the same runner. The [EM roadmap](doc/ack-em-roadmap.md#package-the-full-em-runner-and-reference) retains resumable stepping and source mapping as separate open work.

The desktop SDKs and their versioned release assembler are tracked in [#76](https://github.com/CrispStrobe/cowgol/pull/76). The CI policy from [#83](https://github.com/CrispStrobe/cowgol/pull/83) selects the full EM producer and browser checks with `ci:ack`.

SC05 must inventory the newly selected ACK stages, startup/libraries, build
tools and runners. The normal route retains qualified permissive providers;
GPL/copyleft legacy and reference choices remain explicit and optional.
Keep actual component notices and the unresolved installed-tool/SDK closure
visible. No document changes `defaultPayloadPolicySatisfied` to true.

The following dated continuations preserve their original observations and
acceptance evidence; the milestone above is the current work index.

## EM file-write integrity continuation — 3 December 2026

The latest reconciliation accounts for 142 remote heads, preserving the
integrated roadmap (#59), EM44 backend (#61), interoperability (#62), and
the publication-safety and evidence continuations (#63/#64/#58).
The bounded EM02/SC03 follow-up in
[PR #65](https://github.com/CrispStrobe/cowgol/pull/65) repairs two reproduced
runtime failures: incomplete writes were reported as successful, and a
successful close hid a preceding flush error.

The EM file runtime now requires the complete requested byte count and
reports failed buffered writes when closing the descriptor. Shared FCB
semantics and other backends are preserved. Independent service-boundary
fixtures and a real file-size limit verify partial writes, retained buffers,
close/error propagation and fresh binary-file recovery on the EM44 interpreter
and Linux i386 at both optimization settings.

The [continuation record](reports/em-file-runtime-20261203/README.md) retains
the original failure controls, local source/tool identities and exact results:
48 focused methods without skips, seven static checks, 144 existing semantic
executions and nine additional file-runtime executions. Current-head hosted
checks and prospective-tree verification remain integration gates; earlier
observations retain their original producers. The README and shared roadmap
now distinguish the implemented EM44 pilot from the unfinished EM22/browser,
wide-value/model and native64 work. Provider/package reproducibility and
broader dependency closure remain open.

## Shared toolchain and ACK EM programme — 3 December 2026

**Approved scope.** The current task
programme covers the earlier ACK/Cowgol/CrispBASIC comparison, Cowgol and
CrispBASIC output through ACK EM, exact 64-bit integers in ACK, separately
specified 64-bit machine models and native 64-bit backends. The detailed
[Cowgol implementation roadmap](doc/ack-em-roadmap.md) owns scope,
dependencies, source entry points and acceptance; it complements the
[existing portability roadmap](doc/wasm-portability-roadmap.md).

Main and master include the ARM/Thumb-2 implementation from
[#57](https://github.com/CrispStrobe/cowgol/pull/57) at `43c9e6fc`.
[#58](https://github.com/CrispStrobe/cowgol/pull/58) preserves supplementary evidence.
The native EM44 pilot in [#61](https://github.com/CrispStrobe/cowgol/pull/61)
is on main and master at `f4311ec3`. Its hosted gate ran the interpreter and
Linux i386, with 7 static checks and 141 live comparisons. The external EM44
ingress is now on [ACK main](https://github.com/CrispStrobe/ack/pull/130).
Brickwright adoption still needs a qualified package and execution receipt.
Keep the existing production defaults and target IDs until that receipt exists.

### New task ownership and acceptance

| Shared ID | Cowgol work and dependency |
| --- | --- |
| [SC01](doc/ack-em-roadmap.md#sc01) | Versioned capability/target/profile records, adapted from the existing catalog; separate compiler host, generated output, complete image and execution evidence. |
| [SC02](doc/ack-em-roadmap.md#sc02) | Console/time/GPIO/graphics/session ABI and lifecycle conformance; preserve the existing typed callbacks and P04 worker guarantees. |
| [SC03](doc/ack-em-roadmap.md#sc03) | Independent semantic vectors and comparable compile/runtime/memory/size benchmarks; retain language-specific semantics and T02 corpus provenance. |
| [SC04](doc/ack-em-roadmap.md#sc04) | Provider-content cache identities, safe output publication, generator/bootstrap/package reproducibility and relocated-distribution execution. |
| [SC05](doc/ack-em-roadmap.md#sc05) | Per-payload production/optional/reference dependency inventory and qualified replacements; continue D01-D03 rather than claiming blanket clearance. |
| [SC06](doc/ack-em-roadmap.md#sc06) | Source debugger and Code-tab stepping protocol, source mappings and live workspace/call-frame inspection; depends on supplier hooks and session support. |
| [SC07](doc/ack-em-roadmap.md#sc07) | Exact-source/tool/artifact receipts and immutable downstream pins; actual Brickwright/corpus adoption extends P02. |
| [SC08](doc/ack-em-roadmap.md#sc08) | Generated current-status/docs from validated capability/evidence records; retain historical reports and useful README entry points. |
| [EM01](doc/ack-em-roadmap.md#em01) | Consume ACK's explicit external-EM profile/runtime/encoding contract. |
| [EM02](doc/ack-em-roadmap.md#em02) | Cowgol-owned direct EM backend, link-output adapter and runtime; first EM44 with 8/16/32-bit integers, then separately qualified EM22. |
| [EM03](doc/ack-em-roadmap.md#em03) | Coordinate CrispBASIC's compact bridge; existing Cowgol C99/64-bit-pointer output is not an ACK-C-ready C89 route. |
| [EM04](doc/ack-em-roadmap.md#em04) | Share compatible runtime services with CrispBASIC's richer EM path while each language retains its own semantics. |
| [EM05](doc/ack-em-roadmap.md#em05) | Portable Cowgol EM stages and ACK browser EM ingress/runner; complete X02 browser DOS and C02 source-to-application-WASM as distinct outputs. |
| [EM06](doc/ack-em-roadmap.md#em06) | Actual native output and mixed-language ABI tests with explicit wrappers/runtime selection. |
| [W64-1](doc/ack-em-roadmap.md#w64-1) | ACK-owned exact signed/unsigned 64-bit values, operations/helpers and serialization; Cowgol contributes arithmetic expectations. |
| [W64-2](doc/ack-em-roadmap.md#w64-2) | ACK-owned word/pointer/address models and versioned images, independent of merely supporting 64-bit integers. |
| [W64-3](doc/ack-em-roadmap.md#w64-3) | ACK native64 backends, initially Linux x86_64/AArch64; macOS/Windows remain separate ABI/runtime deliverables. |
| [W64-4](doc/ack-em-roadmap.md#w64-4) | Cowgol wide-integer/profile/runtime consumption and cross-model regressions, gated on the corresponding ACK work. |

Start with SC01/EM01 and semantic fixtures. ACK's W64-1 can proceed in
parallel with Cowgol's EM02 32-bit pilot; later helpers/native64 adoption
must preserve exact arithmetic and reject unsupported profiles. Keep
Cowgol's static workspace, multiple output parameters, interface calls and
no-recursion contract. Increasing integer/pointer width does not silently
remove its object/workspace limits.

The new route is additive. Normal production dependencies follow the existing
permissive-provider policy, with explicitly selected GPL/copyleft legacy
builds and references retained. Complete browser compilation, native
execution, package reconstruction, consumer adoption and physical-device
testing have separate gates. This planning change creates none of those
passes; existing package-wide `defaultPayloadPolicySatisfied` remains false.

## Native Linux ARM/Thumb-2 LLVM continuation — 3 December 2026

The [starting reconciliation](reports/lxthumb2-llvm-20261203/remote-start.json)
accounts for all 133 then-existing remote heads. PR #55 is integrated at
`6c50cbb7`. Evidence-only PR #56 passed all three routine gates and integrated
at `967d2cd4` with exact accepted-tree equality; main/master were synchronized.
Historical experiments and saved previews remain preserved.

[PR #57](https://github.com/CrispStrobe/cowgol/pull/57) supplies the bounded
native L05-TH prerequisite: checked LLVM assembly/linking for `lxthumb2`,
with explicit GNU reference selection. Checkpoints `50507094`, `6ed38fef`
and repaired `df6ae4a6` are saved remotely. Its tree `3d845e91` preserves
the A32 entry, Thumb-2 Linux syscall runtime and normal eight-target aggregate.
Independent review reproduced a larger-page layout regression before the
64 KiB correction; its original counterexample and failing regression remain
in the [continuation report](reports/lxthumb2-llvm-20261203/README.md).

Clean `df6ae4a6` passes 66 focused methods and both isolated ARM methods:
201 commands, 46 LLVM fixture executions, 46 GNU reference executions,
two maintained selected-consumer methods and six validated example images.
All 98 images pass independent 4/16/64 KiB mapping checks, and all 1,400
copied source-file bindings match the frozen Git tree. Actual execution is
QEMU on a 4 KiB host; larger-page kernel execution is not claimed.

Reconciliation `1c65ff54` incorporates PR #56's reviewed i386 evidence.
A subsequent hosted failure exposed Ubuntu GNU's 4 KiB reference layout;
PR #60 corrected that reference-only requirement while retaining LLVM's
strict 4/16/64 KiB gate. Final candidate `381e5e9e`, hosted checkout
`eea910d4` and PR #57 integration `43c9e6fc` all share tree `172c1402`.
All **19 actual hosted jobs** passed; 14 skipped placeholders are excluded.
The [completed hosted audit](reports/lxthumb2-llvm-20261203/hosted-381e5e9e/README.md)
retains all successful logs, the original failed ARM log and the independently
verified ARM archive: 1,400 source bindings, 201 command records, 46 LLVM and
46 GNU executions, 52 LLVM images satisfying all three page sizes and 46 GNU
images satisfying the 4 KiB execution contract. Earlier local results retain
their original source identities. Native L05-TH is qualified and integrated;
evidence PR #58 has its own routine and integration gates.
Full L05-TH browser packaging, installed host-tool runtime closure and D03
attribution remain open; package-wide policy satisfaction remains false.

## ACK EM output publication continuation — 3 December 2026

Reconciled all 139 remote heads before this bounded SC04 follow-up. The ARM
LLVM implementation (#57/#60) and direct EM44 backend (#61) are integrated;
this continuation preserves #62's extra ACK inputs and bidirectional
Cowgol/C fixture, integrated into master at `6b3572c5`. The shared roadmap #59
integrated into main at `5afb28f2`; both histories are preserved in reconciled
candidate `f27bff83`. Older supplementary ARM evidence #58 remains separate.

The [continuation record](reports/em-publication-20261203/README.md) preserves
eight independently reproduced publication failures and incremental remote
checkpoints on `work/em-safe-publication-20261203`. Private tool workspaces,
complete EM44/static i386 validation, protected input paths and staged output
publication repair the demonstrated loss of previous outputs and unrelated
ACK intermediate-name collisions. Frozen candidate `07d4da5f`, tree `acfad819`,
passes a fresh four-stage build, all 46 focused methods with zero skips and
7 static checks plus 144 real executions. All 48 emitted EM module hashes and
runtime results match the #62 baseline. All 2,460 tracked source blobs match
before and after the clean replay; exact supplier/tool identities, full logs,
historical failures and archive hashes are preserved in the report.

The [completed hosted audit](reports/em-publication-20261203/hosted-07d4da5f/README.md)
verifies all 18 actual selected jobs and 23 original archives for frozen
`07d4da5f`: 9,091 source-record comparisons, 107 package payload hashes and exact
equality between the hosted and frozen local EM reports. Implementation
[PR #63](https://github.com/CrispStrobe/cowgol/pull/63) is retargeted to main.
Reconciled `f27bff83`, tree `650ef031`, changes only five Markdown files from
that audited producer, but its fresh 18-job gate and prospective-tree check
remain required. The evidence/tracker branch retains its own routine gates.
Queued and skipped jobs are not passes. Provider/package reproducibility,
browser EM ingress, wide-integer adoption and broader dependency closure
remain open.

## Native Linux i386 LLVM continuation — 3 December 2026

The [starting reconciliation](reports/lx386-llvm-20261203/remote-start.json)
accounts for all 131 remote heads. PRs #49–54 are already integrated;
main/master start at `939b90d3`, with no open public pull requests.
The next bounded provider replacement makes LLVM integrated assembly and LLD
the default for explicitly selected native `lx386` images. The unchanged
Cowgol backend/runtime preserves Linux i386 syscalls; an explicit GNU provider
remains available. The [image contract](doc/lx386-llvm.md) defines static ELF32
validation, staged publication and selected-provider cache identity.

Repaired candidate `a370917e`, tree `c824d0de`, is integrated through
[PR #55](https://github.com/CrispStrobe/cowgol/pull/55) at `6c50cbb7`, with exact
tested-tree equality. All 18 applicable hosted jobs across eight workflows
pass, and main/master are aligned at that merge at the recorded observation.
Its clean local replay
passes 53 focused methods and both isolated integration methods: six examples,
46 unchanged fixture executions, 46 independent GNU comparisons and all
provider/input failure-preservation and recovery controls. Four maintained
consumer methods run immediately after a clean selected-target build, before
fixtures, with no canonical full-build compiler exports present. All 695
copied source files in each of two cohorts match the frozen Git tree.

The [continuation report](reports/lx386-llvm-20261203/README.md) preserves the
initial `702efd87` results and both original hosted failures. The repair adds
extensionless compiler discovery and refreshes two reviewed shared-input
hashes in the Amiga component record. No earlier failure is relabeled as a
pass. The final acceptance log bundle and source-equality receipt are saved
with the reports; [PR #56](https://github.com/CrispStrobe/cowgol/pull/56) carries
the separate evidence/tracker change against main. This completes the native prerequisite for
L05-386; full browser packaging, installed host-tool runtime closure, other
target providers and D03 SDK attribution remain open. The normal aggregate
remains eight targets and package-wide policy satisfaction is false.

## Native provider cache continuation — 3 December 2026

The [starting reconciliation](reports/native-provider-cache-20261203/remote-start.json)
accounts for 129 public remote heads. PR #51 and PR #52 integrated concurrently
at `400f4295` and `a115c60b`; both merges preserve their respective candidate
trees exactly, as checked in the [source equality receipt](reports/native-provider-cache-20261203/integration-source-equality.json).
Their original hosted gates passed 40 and 15 actual jobs; 14 skipped jobs for
each PR remain explicit exclusions. The audit verified all 65 original
artifact archives. Those results belong to the earlier producers.

The separate `work/native-provider-cache-20261203` follow-up fixes two further
reproduced stale-success paths: cached bootstrap programs ignored changes to
explicit compiler executables/wrappers, and native DOS builds ignored changes
to the selected NASM provider. Both now bind their actual provider contents;
DOS availability and execution use the same literal executable path. Core,
CP/M and unrelated raw compiler stages retain no NASM dependency. Source-copy
consumers, reference package source contracts and affected CI filters include
the new shared helper.

Implementation checkpoints `d5f2d787`, `6174be82` and final candidate `f283c030`
are saved remotely in [PR #53](https://github.com/CrispStrobe/cowgol/pull/53).
The exact combined tree `8211dcdf` passes 97 local tests plus all five native
integration methods: 63 commands, 12 intended failures, 48 production images,
six DOS recovery images, 46 compiler fixtures and 20 static ELF inspections.
All 691 source paths match the frozen Git tree in each of five cohorts; the
checkout and installed tool bytes stayed unchanged. The
[continuation report](reports/native-provider-cache-20261203/README.md)
links the source-bound receipts, independent review and current hosted/merge
record. PR #53's 38 actual hosted jobs remain the required integration gate;
its live status is authoritative over historical queue snapshots. Installed
host-tool runtime closure, other hosts, SDK attribution and broader package
disposition remain open; package-wide policy satisfaction remains false.

## Native build boundary continuation — 2 December 2026

The [128-branch reconciliation](reports/native-build-boundaries-20261202/remote-start.json)
read current main `9f59ac80`, default master `49974bcf` and PR #51
`208c85ba` before changes. PR #49 is already merged. The three earlier #51
hosted failures are repaired by `30dc1f7f`; this continuation preserves those
repairs and does not recreate the owned generator or native build driver.

The separate `work/native-build-boundaries-20261202` continuation repairs
three reproduced defects: response files hidden in compiler option values
could overwrite unrelated files; accepted `-x c` leaked into runtime archive
handling; and changing an explicitly selected compiler's bytes could reuse a
stale successful build. Saved checkpoints are `2a5d4176`, `5f8bee46` and
`3ab11ff1`. The clean implementation tree is `6cefa2df`; its final source-bound
qualification is recorded in the [continuation report](reports/native-build-boundaries-20261202/README.md).
All 19 host-driver methods and four direct-native integration methods pass
without skips: 53 commands include ten expected failures, 48 production
images, 46 compiler fixtures and seven CP/M compiler stages. All 690 copied
source files in each of four cohorts match the frozen tree; none of the 40
discoverable forbidden-tool witnesses was invoked. Hosted acceptance remains
separate from these Linux x86_64 results.

Three previously separate evidence branches are now preserved through normal
merges: native-host evidence `7aad8e4b` at `72db2629`, production qualification
`0af265b0` at `2ab6619a`, and the earlier integration/failure audit `7c7a8b25`
at `c2cb14f4`. Their original producers, failed attempts and queue snapshots
remain historical. The sections below retain their earlier observation times.

PR #51 and this continuation retain their own hosted gates. Do not merge into
the temporary prerequisite branch: after #51 integrates, reconcile main and
verify the resulting tested tree before retargeting. The host-tool transitive
runtime closure, other hosts, SDK attribution and broader package disposition
remain open; package-wide policy satisfaction remains false.

## Direct native host continuation — 2 December 2026

Reconciled the live 126-head inventory before editing. Production-policy
PR #50 is integrated at `49974bcf` on both main/master. Its saved host branch
`5205170d` already contains generator checkpoint `2dfa2e61`; the continuation
preserves both that work and integrated main as parents at `a9da91ec`.
Evidence PR #49 remains separate while its native hosted gate is incomplete.

The host checkpoint had callers for an uncommitted `scripts/build-native.py`.
The continuation supplies that direct Python/Ninja driver, owned build helpers,
an original Newgen lexer (explicit Flex comparison retained), static-musl host
compiler publication repairs, bootstrap entry-point migration, provider/source
fingerprints and current dependency mappings. Saved implementation checkpoint
`e6cff63b` contains the first combined driver/lexer/host repair; later checkpoints
preserve the integration and incremental-build fixes.

Frozen implementation `9420cdd5`, tree `15fba15c`, is saved in
[PR #51](https://github.com/CrispStrobe/cowgol/pull/51). Its final clean local
replay passed all 127 focused methods and all three direct-build cohorts:
48 production images, 46 compiler fixture executions, 19 independent static
ELF inspections and the graph failure/recovery controls. Each isolated cohort's
690 source files matches that frozen Git tree. The final receipts, complete
command logs, historical failed attempts and offline verifier are saved on
`work/permissive-host-evidence-20261202` without moving the implementation head.
At the 20:48:02 UTC audit, 15 actual hosted jobs were still queued; skipped jobs
and local results are not hosted passes. Complete those gates and the current
review/prospective-tree check before integration, then continue the bounded
host-tool runtime closure or the next explicit target-provider replacement.

The [native host guide](doc/native-host-build.md) defines the normal and
explicit compatibility entry points. The
[continuation record](reports/permissive-host-20261202/README.md) owns exact
qualification state. Keep local/hosted sources distinct and integrate only
after the declared current-head gates pass. Normal C outputs use static
musl/compiler-rt, while the installed tool executables' transitive platform
libraries remain unresolved. Package-wide policy satisfaction remains false;
SDK/runtime attribution and other platform tasks remain open.

## Production dependency continuation — 2 December 2026

The following is the preserved initial #50 checkpoint; use the newer host
continuation above for current normal build infrastructure.

The user clarified that **reference tools and explicitly optional GPL build
paths may remain; normal paths must select qualified permissive providers**.
The [current inventory](doc/production-dependencies.md) distinguishes actual
production tools, linked runtimes, developer build infrastructure and references.
The [continuation](reports/production-policy-20261202/README.md) records the
119-head reconciliation and preserved open evidence PR #49.

The active production-policy branch combines three bounded changes for
qualification: an original checked DOS MZ producer replacing normal djlink
use; a normal native build without reference exports or autodetected GNU
cross targets; and owned-only CP/M packages with an explicitly requested
zmac reference variant. Existing target IDs, optional legacy routes and full
reference CI are retained. Local execution and source-absence checks are in
progress; hosted integration is not yet claimed.

The normal distribution boundary does not assert that every developer build
command is permissive: GNU Make/GPP and configured host compilers remain
external build infrastructure. The explicitly selected legacy SDK firmware
routes still link their declared LGPL Arduino cores. Their replacement and
complete linked SDK source attribution remain open. No blanket licence
clearance is claimed; defaultPayloadPolicySatisfied remains false.

This is the task index for independently reviewable work after the
30 November 2026 WASM application-host and portable CP/M integration.
The [implementation roadmap](doc/wasm-portability-roadmap.md) supplies each
task's owner/scope, prerequisites, exact code entry points and definition of
done. Read its shared handoff and qualification requirements before starting.

## Current integration checkpoint: 2 December 2026

The repaired optional native oracle, public Z80 corpus-compatibility increment
and their evidence are integrated, followed by bounded L03a, L04a and L04b:

| Scoped increment | Qualified implementation | Integration and evidence |
| --- | --- | --- |
| A04b optional uz80as oracle and shared runner repairs | `b63d07e8`, tree `e8b1e729`; all **18 actual hosted jobs** passed | [PR #42](https://github.com/CrispStrobe/cowgol/pull/42) merged at `645ac9ce`; [complete hosted audit](reports/a04b-uz80as-20261201/hosted-b63d07e8/README.md) verifies all 21 archives and their contents |
| A03 public corpus-compatibility and Z80 branch-layout repairs | `ae3deba4`, tree `2de1d5fe`; all **53 actual hosted jobs** passed | [PR #39](https://github.com/CrispStrobe/cowgol/pull/39) retargeted to main and merged at `91be4e4a` with the unchanged qualified tree; [complete hosted audit](reports/a03-corpus-adoption-20261201/hosted-ae3deba4/README.md) verifies all 55 archives and 53 full job logs |
| A04b evidence | `737f6537`, tree `1d51a5c1`; both actual routine jobs passed | [PR #43](https://github.com/CrispStrobe/cowgol/pull/43) merged at `e7552472` with its exact qualified tree |
| A03 evidence | `05de4917`, tree `8feffe80`; both actual routine jobs passed | [PR #38](https://github.com/CrispStrobe/cowgol/pull/38) retargeted to main and merged at `64bd82ae` with its exact qualified tree |
| L03a native 68000 dependency isolation | `ea63ea65`, tree `ee6fec74`; all **six actual hosted jobs** passed | [PR #44](https://github.com/CrispStrobe/cowgol/pull/44) merged at `e39beb6e` with the exact qualified tree; the [complete audit](reports/l03-musashi-20261201/hosted-ea63ea65/README.md), finished after integration, verifies all five archives and six full logs |
| L03a evidence | `018e9ed3`, tree `973a5a1e`; both actual routine jobs passed | [PR #45](https://github.com/CrispStrobe/cowgol/pull/45) merged at `41eb464c` with its exact qualified tree; the [L04a continuation audit](reports/l04a-amiga-loader-20261202/hosted-8a98e64e/README.md) retains both full logs, native artifact and merge object |
| L04a bounded Amiga CP/M loader validation | `8a98e64e`, tree `8862edc6`; all **six actual hosted jobs** passed | [PR #46](https://github.com/CrispStrobe/cowgol/pull/46) retargeted to main and merged at `cd3a20ce` with the unchanged qualified tree; the [integration receipt](reports/l04a-amiga-loader-20261202/integration-20261202/README.md) preserves exact merge parents and prior archive publication |
| L04a evidence | `23f31c04`, tree `56b286ec`; both actual routine jobs passed | [PR #47](https://github.com/CrispStrobe/cowgol/pull/47) merged at `7dc9821e` with its exact qualified tree; the [evidence audit](reports/l04a-amiga-loader-20261202/hosted-evidence-23f31c04/README.md) preserves the source-bound results |
| L04b owned native Amiga image production | `d0806119`, tree `8e06fec7`; all **18 actual hosted jobs** passed | [PR #48](https://github.com/CrispStrobe/cowgol/pull/48) retargeted to main and merged at `303f8ea8` with the unchanged qualified tree; the [complete hosted audit](reports/l04b-amiga-image-20261202/hosted-d0806119/README.md) verifies all 22 archives and 18 full job logs |

Main and master were verified at `303f8ea8` after these integrations. The
[integration receipt](reports/l04b-amiga-image-20261202/integration-20261202/README.md)
preserves the exact merge parents and trees. Re-read live refs before updates.
The follow-up evidence/tracker changes retain their own routine-check and
integration gates; they do not replace the original hosted producers.

The [resumption-start audit](reports/continuation-20261202/resumption-start.json)
accounts for **115 live heads** at 09:44:41 CET (08:44:41 UTC): main was
`e39beb6e`, master was `64bd82ae`, and the saved Amiga loader continuation
was the only added branch since the earlier 114-head audit. Historical
experiments and preview commits remain preserved. Re-read live refs before
updates; these observations are not ref-update leases.

The earlier [evidence integration receipt](reports/continuation-20261202/evidence-integration/README.md)
preserves the four routine jobs, complete logs, exact #43/#38 merge trees and
its original **114-head** recheck. The A04b/A03
[integration receipt](reports/a04b-uz80as-20261201/hosted-b63d07e8/integration-receipt.json)
retains both implementation and hosted producer identities.

L03a's complete combined-tree audit binds hosted checkout `be16b61e` and
integration `e39beb6e` to the same `ee6fec74` tree. It was completed after
#44 merged; the earlier pending snapshot and original `d835a547` / tree
`b43f9540` results remain unchanged. Evidence
[PR #45](https://github.com/CrispStrobe/cowgol/pull/45) reconciles integrated
main, preserves interrupted work at remote checkpoint `d03f99c3`, and
integrated at `41eb464c` after both actual routine jobs and the unchanged
`973a5a1e` prospective tree passed verification.

Bounded **L04a** now continues the previously saved Amiga CP/M loader repair
through [PR #46](https://github.com/CrispStrobe/cowgol/pull/46), candidate
`8a98e64e`, tree `8862edc6`. Its clean local replay passes all five existing
Musashi methods and nine loader methods covering 64 cases. All **six actual
hosted jobs** and all **five original archives** now pass the
[complete hosted audit](reports/l04a-amiga-loader-20261202/hosted-8a98e64e/README.md),
including both Linux and Intel macOS loader/CPU/FPU cohorts and full native
Amiga/TOS/Linux-m68k regressions. After the complete audit was published at
evidence checkpoint `b1d4c762`, the implementation retargeted to main and
integrated at `cd3a20ce` with the exact qualified `8862edc6` tree. The
[continuation report](reports/l04a-amiga-loader-20261202/README.md) records
the recovered commits, real overflow counterexamples and exact acceptance
scope. Its loader-only scope is distinct from the native layout replacement
completed through L04b below; broader D03 distribution remains separate.

Evidence [PR #47](https://github.com/CrispStrobe/cowgol/pull/47) preserves
the complete local/hosted qualification and implementation integration.
Candidate `23f31c04` passed both actual routine jobs and merged at `7dc9821e`
with unchanged tree `56b286ec`; its [separate evidence audit](reports/l04a-amiga-loader-20261202/hosted-evidence-23f31c04/README.md)
retains those source-bound results.

Private-corpus consumer integration, actual application assets (P02), the
historical relocatable-object route, optional-reference distribution and
D03 source attribution remain separate gates. The package's
`defaultPayloadPolicySatisfied` remains **false**. A04c/A04d production and
portable alternatives, full A03 and full L03 are not complete.

Bounded **L04b** is integrated through [PR #48](https://github.com/CrispStrobe/cowgol/pull/48)
at `303f8ea8`, replacing the maintained native Amiga image-layout
dependency with an independently authored layout and checked publication
driver. Saved checkpoints include `f3da85a0` (producer), `1f0ccc13`
(independent tests) and `85171989` (source-isolated production and native CI).
The [image contract](doc/amigacpm-image.md) and
[continuation record](reports/l04b-amiga-image-20261202/README.md) keep the
derivation and exact local producers. Eight focused methods and the full
isolated 46-fixture Amiga compiler cohort pass. All 33 focused and 46
compiler-generated images match the historical producer byte for byte;
six example images and seven scoped source digests verify. Missing layout
input preserves all 52 previous images. The maintained target builds with
the historical directory absent. All **18 actual hosted jobs** across seven
workflows passed; the [complete hosted audit](reports/l04b-amiga-image-20261202/hosted-d0806119/README.md)
verifies all **22 original archives**. Actual hosted checkout `a934cb6d` and
candidate `d0806119` share qualified tree `8e06fec7`. After #47 integrated,
#48 retargeted to main and merged with that exact tree, preserving parents
`7dc9821e` and `d0806119`. The native layout replacement and scoped component
record are complete; broader D03 distribution, portable GNU-tool packaging,
retained FPU disposition and physical-device qualification remain separate.

### Earlier integrated baseline

The planning baseline was `afec6f7b`; execution began after PR #21.
The A03 native/portable production-adoption increment integrated into `main`
through [PR #35](https://github.com/CrispStrobe/cowgol/pull/35) at
`9e7011a197c28b325f52752279728c9ea70d2a4f` after all **49 selected actual
hosted jobs** passed. Its exact qualified implementation tree is
`232a2df4a49204527548df9740b7ad9d425e8b30`; the accompanying evidence is
preserved through [PR #36](https://github.com/CrispStrobe/cowgol/pull/36).
These are immutable qualification checkpoints; re-read live `main` and
`master` before further work. P01, P03, A01 and P04 remain
integrated; D01's provenance/disposition and D03's CP/M component/source
increment have now integrated after 26 and 12 mandatory hosted jobs passed.
The [latest continuation report](reports/a03-corpus-adoption-20261201/README.md)
records the 106-public/23-private branch reconciliation, current source
identities and the A03 corpus qualification state. The earlier
[production-adoption report](reports/a03-z80-adoption-20261201/README.md) keeps
its original source and integration evidence. The earlier [reconciliation and repair report](reports/plan-progress-20261201/README.md)
preserves the D02/D03 integration fixes. Recheck remote heads and open PRs before edits; preserve
later changes. These are checkpoints, not permanent ref-update leases.
Target contracts remain in
[the catalog](doc/brickwright-targets.json), with the evidence policy in
[qualification.md](doc/qualification.md).

## Decisions and first tasks

Preserve all intended platforms. Separate the compiler running under WASM
from an application compiled to WASM, and distinguish generated source,
complete images, guest execution and physical hardware results.

The default app payload follows the user's permissive-license policy;
GPL tools may remain explicit separate optional build paths/downloads/references;
normal production paths must select the qualified permissive provider.
Classify actual payloads, generated-code exceptions, runtime libraries and
OS/ROM assets individually. Keep the small permissive Lemon, apout and
Musashi CPU dependencies unless a concrete technical need justifies change.

The [zmac provenance note](doc/zmac-provenance-20261130.md) corrects the
earlier overreliance on a 1999 caution: the same 5jan2019 release family
already carried George Phillips' CC0 footer. That is meaningful evidence,
but it cannot by itself establish rights retained by every earlier author.
The caution is not an NC license. Preferred direction: harden the owned
8080 assembler, qualify it in WASM, then implement/adopt the required Z80
route. Preserve zmac until both targets and every production consumer have
qualified replacements; a documented retention decision remains possible.

The first implementation sequence was **P01** (corrected BIOS in routine CI)
and **A01** (owned 8080 assembler correctness), with **D01**, **D02** inventory
and **P03** proceeding independently. P01, P03, A01 and P04 are complete for
their scoped contracts; use the current checkpoint before starting further
work. Other tasks remain **OPEN** or **IN PROGRESS** until their own
implementation, integration and exact acceptance
evidence are recorded. W1-W4 below are historical completed work, not new
open tasks.

## Execution checkpoint: 30 November 2026

The first execution audit reconciled all 84 remote branches before editing. The
three recent non-ancestor checkpoint branches were already superseded by
reviewed changes on main; the 14 other non-ancestor branches are historical
experiments retained without importing them indiscriminately. The
[execution report](reports/plan-execution-20261130/README.md) records the
historical audit, public source identities, acceptance gates and integration order.
The resumed audit inspected **92 branches**, current main/master and all six
then-open PRs before further changes. Its full snapshot is retained in
[remote-start.json](reports/plan-continuation-20261130/remote-start.json).
The [continuation report](reports/plan-continuation-20261130/README.md) records
the additional C01/D03 implementations and A01/D02 repairs; earlier receipts
retain their original producing revisions.

| Task | Saved work | Status and remaining gate |
| --- | --- | --- |
| P01 | [PR #22](https://github.com/CrispStrobe/cowgol/pull/22): corrected routine BIOS pin and regression | COMPLETE; all nine required jobs passed; merged into main at `f80ef483` with the exact tested tree |
| P03 | [PR #23](https://github.com/CrispStrobe/cowgol/pull/23): stable generators and original-source comparison | COMPLETE; 38 required jobs passed, merged at `2457b554` with exact qualified tree |
| A01 | [PR #24](https://github.com/CrispStrobe/cowgol/pull/24): assembler hardening and located layout diagnostics | COMPLETE for scoped A01; 45 required jobs passed, merged at `551ce940` with exact qualified tree; production adoption remains A02/A03 |
| P04 | [PR #25](https://github.com/CrispStrobe/cowgol/pull/25): bounded output and managed worker lifecycle | COMPLETE; 45 actual required jobs passed, merged at `0dcbb389` with exact qualified tree; Windows checkout-byte repair qualified |
| D02 | [PR #26](https://github.com/CrispStrobe/cowgol/pull/26): core/bootstrap and selected-native isolation | INTEGRATED at `bb5f2d5f` after 47 actual required hosted jobs passed; optional-reference distribution remains open |
| D01 | [PR #27](https://github.com/CrispStrobe/cowgol/pull/27): exact provenance inventory and required notices | INTEGRATED at `0c898bcb` after all 26 required hosted jobs passed; earlier-author authority and default payload limits remain explicit |
| C01 | [PR #29](https://github.com/CrispStrobe/cowgol/pull/29): portable host/embedded-console C profiles | INTEGRATED at `034700f7` after all 28 required hosted jobs passed; host/embedded-console API scope complete |
| D03 | [PR #30](https://github.com/CrispStrobe/cowgol/pull/30): CP/M component inventory and trusted-source verification | CP/M INCREMENT INTEGRATED at `f765aee9`, after all 12 required hosted jobs passed and retarget/prospective-tree identity was verified; broader package/SDK attribution remains open |

P01, P03, A01, P04, D01 and the D03 CP/M increment are now integrated on both main and master at `f765aee981d6387f9e6e79b0149f9354ba87bd84`. D02 has since integrated at `bb5f2d5f`; C01 subsequently integrated at `034700f7` after 28 exact-tree hosted gates passed; tracker and final post-merge qualification remain. See the [latest integration receipt](reports/plan-progress-20261201/latest-main-integration.json). Queued/skipped
jobs are not passed checks, and the remaining roadmap is not complete. Keep A02/A03 and P02
behind their stated package/consumer prerequisites; D03 consumes the exact
D01 disposition instead of inferring permission from the repository license.
PR #24 is already integrated after P03. PR #30 was retargeted to main after D01 integrated and merged with the exact
qualified tree; its temporary D01 task base was never an integration destination. C01 produces C, and D03's current default-payload policy result
remains false; neither increment completes the downstream browser target or
consumer-adoption tasks.

## 1 December follow-up repair history

Before the D01/D03 integrations recorded above, D01 and C01 incorporated
main through P04 at published
`2aaa4857` and `2b7f4efb`. D03 reconciles that D01 at `5b3b9583`, then repairs
P03 comparison controls for the stronger trusted-source checks at `524f042d`.
D02 repair `4c403eae` (the subsequent `6362f95e` has the same tree) fixes a
reproduced missing `src/toolchains.py` content dependency:
an invalid same-size/timestamp-preserved edit previously returned a stale
successful build, even after graph deletion because Python bytecode was stale.
The real regression now requires rejection, output preservation and recovery.

Fresh C01 package qualification passes Node 24 and all three Linux browser
page/worker engines, native C byte equality and independent execution/link
oracles. D01's combined byte-preservation and host controls also pass. See the
[full report and raw evidence](reports/plan-progress-20261201/README.md).
The current D02/C01 heads and required gates are recorded in the table above;
earlier green jobs remain historical. None of these reconciliation checkpoints alone
closes D02/D03's later distribution increments or downstream package adoption.

### A02 integration checkpoint

[PR #31](https://github.com/CrispStrobe/cowgol/pull/31) is merged into main
at `34603dff8887640e08660158749fcf05d1fc3e71`, on exact qualified tree
`8c414a5426a0617c46b7fb57a1e4281c5241a4f7`. It was reconciled with integrated
D02/C01/tracker main at published head `9c21122e`, retargeted from its temporary
prerequisite branch to main, and integrated after all **40 required hosted
jobs** passed. Its temporary branch was never an integration destination.

The native graph, CLI and reusable portable package select the owned assembler
for 8080 by default. Explicit zmac comparisons and the working Z80 route remain.
Strict COM/layout validation, staged publication, source reconstruction and
independent execution oracles are retained. The [continuation report](reports/a02-continuation-20261201/README.md)
preserves the 99-branch audit, clean original-source builds, 28 reconstructed
payloads, 180 local portable executions, current hosted source/artifact proof,
and exact integration receipt. All 17 independently downloaded hosted archives
passed their GitHub digests; six consumers passed 264 executions plus the
producer's separate 42, with seven additional fresh-worker recoveries.

A separate private corpus increment migrates contextual 8080 builds and
selected-assembler identity/diagnostics. Its saved work and qualification are
tracked in the corpus repository, without exposing private fixtures here.
P02 actual application-worker/assets adoption, A03 Z80 replacement, remaining
D02 reference distribution and D03 attribution remain open. The package's
`defaultPayloadPolicySatisfied` remains false.

### A03 native pilot checkpoint

The next bounded increment starts from integrated main `bb18e623` after
reconciling PRs #31/#32 and all 100 remote branches. An explicitly selected
owned native Z80 assembler is implemented in [PR #33](https://github.com/CrispStrobe/cowgol/pull/33).
Its clean implementation `ecdcadd9` passes 46 focused tests on each native
compiler route, all 49 native fixture/context/BIOS cases and 96 executions,
plus six finite CP/M-hosted assembler cases and all 33 existing 8080 regressions.
Actual macOS CI on the preceding `49f6d606` exposed Linux-specific numeric
file-open flags in the shared C runtime; `ecdcadd9` uses named host flags,
regenerates all four bootstrap files at a byte-identical fixed point and
adds a direct long/short/empty overwrite regression. All 30 selected actual
hosted jobs passed at `ecdcadd9`; PR #33 integrated at `25a0c9d1` with its
exact qualified tree. The two routine evidence jobs also passed, and PR #34
integrated at `f140190f`. Twelve skipped opt-in placeholders are not passes.
All 44 CP/M-Z80-hosted compiler
images have validated capacity/reference parity, with four extrema matching
the owned assembler. That bounded pilot retained zmac as the production
default; the separately qualified adoption change is described below.
The [pilot report](reports/a03-z80-native-20261201/README.md)
in [PR #34](https://github.com/CrispStrobe/cowgol/pull/34) preserves exact source
identities, failed attempts, receipts and scope.
That pilot left production and portable adoption to the separate continuation
below. Full A03 and P02 consumer adoption remain open.

## Commercial toolchain distribution — 4 December 2026

The [delivery and provider tasks](doc/ack-em-roadmap.md#commercial-distribution-work) cover the browser packages, native SDK releases and firmware providers. The EM browser baseline is integrated at [5ce58e2f](https://github.com/CrispStrobe/cowgol/commit/5ce58e2fdeb5c579fc8ee22c49e64ffa4df7f361). [Combined PR #99](https://github.com/CrispStrobe/cowgol/pull/99) now qualifies the four-host SDK and provider changes against that baseline. The notice and reduced ACK reviews now carry actual package and execution evidence. STM32F103 is the first Arduino-free firmware pilot. Keep the existing optional providers available while each new route is qualified. The [implementation and evidence table](doc/ack-em-roadmap.md#implementation-and-evidence-from-4-december-2026) links every published review branch, the actual package runs and the remaining release or hardware gate.

## Task index

### A03 production adoption continuation (1 December 2026)

The bounded increment in [PR #35](https://github.com/CrispStrobe/cowgol/pull/35)
is integrated at `9e7011a1` after all 49 actual jobs in its 14 selected
workflows passed. Its merged tree exactly matches the qualified implementation.
It preserves native-pilot PR #33 and evidence PR #34, now integrated at
`25a0c9d1` and `f140190f` with their exact qualified trees, and adopts the
owned Z80 assembler in the maintained native graph/CLI,
reference BIOS and reusable CP/M WASM compiler. Both CP/M targets retain an
explicit zmac reference/legacy-dialect choice. The [continuation report](reports/a03-z80-adoption-20261201/README.md)
records the 102-branch reconciliation, incremental source checkpoints and
qualification state. All six compiler consumers and all six optional-emulator
consumers passed, with separate producer receipts and original-source builds
on Linux/macOS. The report retains 23 independently verified hosted archives
and the exact integration receipt; later evidence commits do not relabel a
package producer or create execution evidence.

The consumer audit also found a private-corpus command/identity mismatch when
the compiler default changes. Its separate compatibility repair explicitly
selects the already-recorded assembler and retains zmac for corpus Z80. That
repair has integrated after all ten selected hosted jobs passed. It is not
full owned-Z80 corpus adoption.

Full A03 remains open until private corpus and actual application assets
migrate, the historical relocatable-object route has a separate disposition,
and the retained zmac payload can become an optional distribution. The
package's policy result remains false; SDK source attribution is still D03.

The public compiler prerequisite for private-corpus Z80 adoption has since
integrated through PR #39 at `91be4e4a`, after all 53 actual hosted jobs passed
on tree `2de1d5fe`. Its owned-assembler compatibility, branch-layout and
portable regression repairs preserve the production direction above.
The separate private-corpus consumer increment still needs its own exact
source/artifact and integration gates; inspect its existing work before
starting another migration. Preserve earlier successes and record incompatible
inline assembly. P02's actual application workers/assets and optional-reference
distribution retain their own acceptance gates.

### A03 private-corpus adoption continuation (1 December 2026)

**PUBLIC COMPILER REPAIR INTEGRATED; private artifact/integration gates remain.** Private
[corpus PR #17](https://github.com/CrispStrobe/cowgol-corpus/pull/17) follows a
reconciliation of all 106 public and 23 private branch heads. The A04 roadmap
PR #37 integrated at `d371255e` after both actual routine jobs passed;
main/master were aligned without force and historical experiments retained.

Public [PR #39](https://github.com/CrispStrobe/cowgol/pull/39) saves functional
producer `34220949` (tree `7a2b4d3a`). It preserves required Intel aliases,
underscore symbols, evaluated assertions and quoted DEFM data, fixes JR
promotion against stale forward addresses, and proves a conservative source
layout before removing reference-assembler residue after TOP. Address
remapping, all DS/DEFS and unsupported syntax retain complete validated raw
output. Independent public regressions preserve every discovered counterexample.

Its historical hosted head `d9ef558b` (tree `940e407d`) corrects only the portable test
summary's reference counter: all three cases already executed, but the field
reported two targets. Corrected Node main/worker receipts differ only in that
field; the original receipts and an explicit erratum are retained. The private
compiler pin stays at the unchanged qualified functional producer `34220949`.

Clean producer `34220949` and private consumer `8637d0c5` pass 57 Z80 and 33
8080 tests in each bootstrap/native route, 50 strict native byte/layout cases,
98 native executions and 14 finite CP/M guest cases. All four file cohorts
preserve 198/201 successes, with all 396 current whole-COM pairs identical and
all four 201-row resumes rebuilding nothing. All 850 indexed archive inputs
are unchanged; the three original source-attributed failures remain explicit.

All nine contextual manifests pass: 66 units per selector, 57 identical images,
two exact documented reserved-storage differences, 62 execution pairs and 21
file-oracle pairs, plus 20 fresh game continuations. All 132 contextual rows
resume with zero builds. The private harness has 269 passing methods and one
separate unavailable MiNT class skip. A local ENOSPC attempt is retained;
the complete retry used fresh output directories and unchanged sources/tools.

Fresh portable reconstruction matches all 30 payloads. Node main/worker each
have 29 passing program entries and Firefox page/worker each have 31, including
the complete batch-relaxation application through both assemblers. All 89
boundary tests pass. The earlier `da89a1ff` tree's 23 hosted passes and 28
verified archives remain separate historical evidence. All 49 actual public
hosted jobs at `d9ef558b` have now passed; the [completed audit](reports/a03-corpus-adoption-20261201/hosted-d9ef558b/README.md)
independently verifies all 51 archives, 1,695 artifact files, actual producer
`f5cdca4c` and all 23 catalog targets. The former 19:02/18:59 CET queue snapshots
remain unchanged historical evidence. Private `848ca2b0` has all 12 actual jobs
successful in the fresh metadata audit; final private archive verification
and integration retain their own gates.

Current public head `ae3deba4`, tree `2de1d5fe`, preserves the A03 changes and
merges A04b `b63d07e8` without conflict. The prior `47075613` candidate's macOS
SjASMPlus job failed in the shared process-group runner after its earlier
partial cutoff: 10 builder passes, 23 harness passes and one error, with the
actual comparison skipped. The [complete failure archive](reports/a03-corpus-adoption-20261201/hosted-47075613-macos-failure/README.md)
preserves the original log/artifact/source proof; earlier successes retain
their original identities. The narrowly guarded repair and four-outcome
real-child regression pass all 92 local oracle infrastructure methods.
Fresh #42 `b63d07e8` / tree `e8b1e729` completed all 18 actual hosted jobs and
integrated at `645ac9ce`. Current #39 `ae3deba4` completed all **53 actual jobs
across 15 workflows** and its [complete 55-archive audit](reports/a03-corpus-adoption-20261201/hosted-ae3deba4/README.md).
The downloaded ZIPs retain 11,493 regular files and all 53 complete runner logs.
The audit verifies all 23 catalog targets, three byte-identical compiler
packages and all 30 reconstructed payloads, native/guest execution receipts,
all portable consumers and all four Linux/Intel macOS oracle cohorts.
The 829-file compiler source inventory is checked against the exact selected
tree; its growth from 814 follows fifteen added oracle scripts.

After #42 integrated, #39 was retargeted to main and the unchanged prospective
tree verified. It merged at `91be4e4a028616d179f7ac47b755d733f5763c03` with
exact qualified tree `2de1d5fe278dcfb4fd41b7463dce557d263bad5d` and both parents
preserved. This tracker remains evidence-only; documentation commits do not
become package producers. Reconciled evidence #43/#38 subsequently passed
their two routine jobs each and integrated at `e7552472` / `64bd82ae` with
unchanged qualified trees; the [new receipt](reports/continuation-20261202/evidence-integration/README.md)
preserves those separate source bindings. Queued, cancelled and skipped checks
are not passes. Private archive verification/integration and later application
adoption remain separate.
See the [continuation record](reports/a03-corpus-adoption-20261201/README.md).
This increment does not close full A03, P02 or optional-reference distribution.

### Independent assembler assessment (1 December 2026)

Add **both SjASMPlus and uz80as as candidates for optional independent
oracles** under [A04](doc/wasm-portability-roadmap.md#a04). Start with a pinned,
no-Lua SjASMPlus native Z80 comparison, and a separate pinned uz80as Intel
8080 comparison; use uz80as for additional Z80 encodings where its dialect
matches. The [assessment](doc/assembler-oracles-20261201.md) records the
source pins, compatibility findings and distribution boundaries.

The maintained native and reusable WASM pipelines already default to
`cowasm8080` / `cowasmz80`. Keep that direction. Neither candidate is a
drop-in provider: current emitted syntax, JR relaxation, layout metadata,
range diagnostics and safe output publication need explicit qualification.
Production alternatives, vendoring and WASM inclusion are later A04 gates,
not features delivered by this assessment. A04 can proceed independently
of the next bounded A03 consumer migration; it does not close D01-D03 or
authorize removing the retained zmac compatibility route.

The scoped A04a implementation is integrated through
[PR #40](https://github.com/CrispStrobe/cowgol/pull/40) at `b9fa553c`, after
all **16 actual selected hosted jobs** passed with exact qualified tree
`a6225c12778a1322bfb8bb2fc6bacb43a61278cf`. It began on an independent
branch from `d371255e` after inspecting all 108 remote heads and preserving
the active A03 drafts #38/#39. The [native oracle guide](doc/sjasmplus-oracle.md)
defines the pinned external no-Lua build and reviewed 67-case cohort, with
independent expected encodings, explicit derivatives and separate rejection/
semantic characterizations. The [continuation report](reports/a04a-sjasmplus-20261201/README.md)
records actual local and hosted evidence, independently verified Linux/Intel
macOS oracle archives and the implementation integration receipt. Evidence
and tracker PR #41 integrated at `fac19bb8` after both actual routine jobs
passed, with exact tested tree `44c07e3ee9a6be8a55806283d1661bee517da727`.
It does not become the package producer. Scoped A04b subsequently integrated
through PR #42 at `645ac9ce`, after all 18 actual hosted jobs and 21 artifact
archives were verified; its complete audit is linked in the current checkpoint.
A04c/A04d and dependency-distribution gates remain separate work.

The linked card is the acceptance contract; a row's existence is not a
support claim. Take one bounded task/child task at a time, save incremental
commits remotely, and integrate the exact tested tree. New code paths or
target IDs proposed in a card do not exist until implemented.

| ID | Scoped deliverable | Prerequisite / sequence |
| --- | --- | --- |
| [D01](doc/wasm-portability-roadmap.md#d01) | Complete exact zmac provenance and distribution disposition | Scoped provenance/disposition integrated through PR #27; unresolved authority remains recorded; no rights-holder messages authorized |
| [D02](doc/wasm-portability-roadmap.md#d02) | Core/target builds independent of optional emulator bundles | Core/selected-target increments integrated through PR #26; optional-reference acquisition/distribution remains |
| [D03](doc/wasm-portability-roadmap.md#d03) | Per-payload license/source manifests and reconstruction | CP/M source/component increment integrated through PR #30; other packages and linked SDK attribution remain |
| [P01](doc/wasm-portability-roadmap.md#p01) | Qualify the repaired CP/M BIOS in routine package CI | COMPLETE through PR #22; preserve the qualified pin and regressions |
| [P02](doc/wasm-portability-roadmap.md#p02) | Adopt the shared CP/M package in actual Brickwright workers/assets | P01; D01/D03 package disposition |
| [P03](doc/wasm-portability-roadmap.md#p03) | Stable original-source compiler generation across clean hosts | COMPLETE through PR #23; preserve original-source comparison and separate prepared-source proof |
| [P04](doc/wasm-portability-roadmap.md#p04) | Application-WASM output bounds, worker cancellation/recovery | COMPLETE through PR #25; preserve resource and lifecycle gates |
| [A01](doc/wasm-portability-roadmap.md#a01) | Repair cowasm8080 operands/ranges and layout interface | COMPLETE scoped A01 through PR #24; production adoption remains A02/A03 |
| [A02](doc/wasm-portability-roadmap.md#a02) | Adopt cowasm8080 in native and WASM CP/M consumers | Native/portable increment integrated through PR #31 after 40 hosted gates; private corpus migration and P02 application adoption are separate |
| [A03](doc/wasm-portability-roadmap.md#a03) | Implement/adopt required Z80 assembly and retire mandatory zmac | Native/portable/BIOS increment integrated through PR #35; public corpus-compatibility repairs integrated through PR #39 at `91be4e4a` after 53 actual hosted jobs; downstream consumer and distribution gates remain |
| [A04](doc/wasm-portability-roadmap.md#a04) | Qualify SjASMPlus / uz80as as optional independent assembler oracles; assess explicit alternatives later | Scoped native oracles A04a/#40 and A04b/#42 integrated after 16 and 18 actual hosted jobs respectively; A04b merge `645ac9ce`; production/WASM/D03 package gates remain open |
| [X01](doc/wasm-portability-roadmap.md#x01) | Produce validated DOS MZ using owned/permissive assembly/linking | Prototype ready; D03 for product package |
| [X02](doc/wasm-portability-roadmap.md#x02) | Complete browser DOS compiler and existing CPU/DOS execution | X01, D03; P04 lifecycle contract |
| [C01](doc/wasm-portability-roadmap.md#c01) | Explicit target/profile-aware portable C generation | Host/embedded-console API integrated through PR #29; later profiles and D03 package disposition remain |
| [C02](doc/wasm-portability-roadmap.md#c02) | Complete browser source-to-application-WASM pipeline | C01, D03, P04; WASI pilot then typed host |
| [B01](doc/wasm-portability-roadmap.md#b01) | Browser Eater W65C02 source-to-ROM pipeline | D03; qualify final assembler |
| [B02-U/N/M/168](doc/wasm-portability-roadmap.md#b02) | Four separate AVR source-to-ELF/HEX packages | C01, D03; Uno pilot then Nano, Mega and 168P |
| [B03](doc/wasm-portability-roadmap.md#b03) | Browser freestanding RV32IMAC image pipeline | C01, D03 |
| [B04](doc/wasm-portability-roadmap.md#b04) | Browser RP2040 SRAM image pipeline | C01, D03 |
| [F01](doc/wasm-portability-roadmap.md#f01) | Separate RP2040 flash startup and UF2 target | Native first; B04 for browser production |
| [B05](doc/wasm-portability-roadmap.md#b05) | Browser STC89C52RC/MCS-51 firmware pipeline | C01, D03; explicit toolchain licensing |
| [B06 child tasks](doc/wasm-portability-roadmap.md#b06) | Seven separate SDK-board compiler packages | C01, D03; STM32 pilot then one board per task |
| [L01](doc/wasm-portability-roadmap.md#l01) | Owned 6502 core with complete BBC Tube host contract | [Application and compiler-disk execution qualified](doc/bbc-tube-host.md); distribution and downstream adoption open |
| [L02](doc/wasm-portability-roadmap.md#l02) | Permissive 6303/Fuzix executor | D02 reference isolation; D03 package |
| [L03](doc/wasm-portability-roadmap.md#l03) | Separate 68000 CPU from legacy SoftFloat/FPU closure | Bounded L03a integrated through #44 at `e39beb6e`; six jobs/five archives verified; retained FPU and D03 distribution disposition remain open |
| [L04](doc/wasm-portability-roadmap.md#l04) | Resolve/replace Amiga CP/M linker-script provenance | Native scope integrated: L04a through #46 at `cd3a20ce`, evidence #47 at `7dc9821e`, and L04b through #48 at `303f8ea8` with exact tree `8e06fec7` after 18 actual jobs/22 archives verified; broader D03 and portable distribution remain separate |
| [L05 child tasks](doc/wasm-portability-roadmap.md#l05) | Portable packages for each remaining native ABI | Per-row prerequisites; keep native support |
| [T01](doc/wasm-portability-roadmap.md#t01) | Exact host/target/stage matrix and required CI gates | Inventory ready; evidence from each target task |
| [T02](doc/wasm-portability-roadmap.md#t02) | Contextual corpus regressions and compiler repairs | Ready; one minimized defect per increment |

The roadmap includes a
[target-to-task coverage index](doc/wasm-portability-roadmap.md#target-to-task-coverage-index)
for all 23 existing catalog paths plus inherited native targets, and
[verification entry points](doc/wasm-portability-roadmap.md#verification-entry-points-for-the-next-agent).
Do not delete a target, silently skip a required tool, or mark C output as
finished firmware to close an item.

## Completed foundation: W1-W4

Brickwright already compiles Cowgol to CP/M COM images in a browser worker.
Its `scripts/build-cowgol-cpm-wasm.sh` and Cowgol WASM runtime are the starting
point for the reusable compiler package here. `CrispStrobe/bw-board` already
provides the Z80 CPU, bootable CP/M machine, serial console, and disk system.
Reuse those implementations and preserve their provenance and notices.

| Step | Scope | Definition of done |
| --- | --- | --- |
| W1 | Publish the native CP/M compiler pipeline from Cowgol | Rebuild the 16-bit frontend, Z80/8080 backends, native linkers and assembler from this checkout; package their WASM modules, runtime files, adapter and notices with source and output hashes. |
| W2 | Expose a portable source-to-COM API | Node, browser pages and workers compile real Cowgol source without a compiler service; includes, diagnostics, failed-run recovery, fresh state and complete COM layout checks are covered. |
| W3 | Connect to the existing `bw-board` machine | Run newly compiled 8080-compatible and Z80 COM files through the real CP/M loader on the existing Z80 core; verify console output, return to the command processor, worker responsiveness and cancellation. Machine/OS assets are explicit inputs. |
| W4 | Preserve integration and qualification | Save incremental commits remotely; retain exact toolchain/machine identities and observed results; integrate only the qualified changes while distinguishing queued checks from passed checks. |

W1–W3 are implemented at `c3596135d1101702d0e84d66d3a17be516199343`,
with platform harness corrections at `86bf43a2`. Public
[PR #19](https://github.com/CrispStrobe/cowgol/pull/19) is merged; its full
compiler/board portability matrix, native compiler build, reference-emulator
matrix and C bridge are green. The shipped package preserves the exact
hosted producer `002bf23b` and passed independent 23-payload reconstruction.

W4 is complete: the implementation and upstream BIOS repair are integrated,
and the exact package and evidence are preserved in public PR #20.
The [continuation report](doc/wasm-cpm-board-20261130.md) records every source
identity and observed result. Existing-application replay discovered the
board BIOS's incorrect page-zero vector; BW PR #814 has its own public
regression, independent rebuild proof and passing ordinary CI. The landing
preserves concurrent RF/ATA work with unchanged CP/M dependencies and eight
focused combined-tree passes. Private replay evidence is merged
through corpus PR #12 without changing historical fixtures or their oracles.

The reference emulator in `tools/cpmemu` remains a separate optional GPL
comparison package. It is not the application simulator. The compiler package
must retain zmac's historical notice, the applicable CC0 evidence and the
toolchain runtime notices; the repository's BSD license must not be
presented as covering every dependency. D01 completes the file-level record.

## Historical W1-W4 starting state

Public `main` and `master`: `8c3ed56281715b31a2623ff9b67124c88010c80c`.
Private corpus `main`: `50c6f063a6e193aeff806122e2990f0565525ef7`.
All recent continuation branches and PRs were already integrated at inspection.
Both existing WASM portability matrices and the latest macOS file-cache check
have passed. The previous implementation
`398728f0fcac6ee530a2bba4db8e3116cd10d397` has now completed all 42 jobs across
its 11 follow-up workflows. That closure is separate from the new package
qualification in W4.


## D02 integration checkpoint (1 December 2026)

D02 core/bootstrap and selected-native scope integrated at `bb5f2d5f00b25f2220fc6164ecb7a9cfd3646cd1` with the exact qualified tree after all 47 actual jobs passed. [Integration receipt](reports/plan-progress-20261201/d02-integration-20261201.json). C01 reconciled D02 at `ae9401a21bda877fad596f366e6e402a76841028` and subsequently passed all 28 fresh gates, including the two core-build jobs. Optional-reference acquisition/distribution and other unfinished roadmap scopes remain open. No A02 feature integration is part of this bounded batch.

## C01 integration checkpoint (1 December 2026)

PR #29 merged at `034700f7a772b030cf3cbc8b92a83458e01565cd` on exact tree `89c718b911dd749ace5bd9b54cd00672979b726f` after all 28 required hosted jobs passed. All seven scoped implementation PRs are integrated. [C01 integration receipt](reports/plan-progress-20261201/c01-integration-20261201.json) records source, job, artifact and merge identities. Tracker integration and final applicable post-merge checks remain separate. D02/D03 remaining increments, P02/A02/A03/C02, B-series and other roadmap work remain open. No broader licensing clearance is claimed.


### A04b optional native oracle continuation (1–2 December 2026)

A04a implementation PR #40 is integrated at `b9fa553c`, after its 16 actual
selected jobs passed and its exact tree was verified. Its separately updated
hosted evidence/tracker PR #41 integrated at `fac19bb8` after its two actual
routine jobs passed. Main/master were verified at that commit before this
continuation; live refs must still be re-read before integration.
A03 evidence #38 retains its independent corpus/compiler history; implementation
#39 subsequently integrated at `91be4e4a` as recorded above.

[A04b implementation #42](https://github.com/CrispStrobe/cowgol/pull/42)
integrated at `645ac9ce` from qualified head `b63d07e8`, preserving the path
repair `ca61f98f`, integrated main and the earlier `e7819c75` and `d397e9a5`
implementations. Continuation review repaired hidden owned stdout errors and
out-of-source/unmapped diagnostics in the public inventory. That preceding
`d397e9a5` revision passed 10 builder controls, 26 runner controls, 19 inventory controls
and all 87 reviewed expectations (61 strict
comparisons, 13 shared rejections, 12 characterizations, one unsupported
witness). The separate 97-input public inventory records 69 whole-image
matches after explicit directive/EOF/export adaptation and 28 diagnosed
rejections; all 96 owned program images match the retained compiler package.
No new compiler-package build, guest execution or provider adoption is claimed.

[Evidence #43](https://github.com/CrispStrobe/cowgol/pull/43) saves the complete
historical 4,103-file recovered archive unchanged, plus a separate verified
3,899-file continuation archive, pre-fix negative controls and scoped A03/A04
compatibility evidence. Its
[report](reports/a04b-uz80as-20261201/README.md) records source identities,
limits, environment interruption, recovery and continuation gates. The earlier
33/46 owned regression passes remain bound to `e7819c75`; they are not relabeled.
Actual macOS CI then found the shared validator comparing an aliased `/var`
root with a canonical `/private/var` payload. `ca61f98f` repairs that path
comparison while retaining payload-link and escape rejection. All 91 focused
controls pass through an aliased temporary root; real pinned SjASMPlus 67/67,
uz80as 87/87, both blocked-output controls and the complete 97-input inventory
also pass through aliased output paths. The [path-repair report](reports/a04b-uz80as-20261201/macos-paths/README.md)
preserves the actual failed job, pre-fix reproductions, exact sources and a
separate 4,913-file archive. The frozen partial hosted audit for `ca61f98f`
retains its original six successful jobs and eight verified archives.

A later actual macOS job on A03 `47075613` failed the shared harness when
process-group signalling raised EPERM; its native oracle comparison was
skipped. The [process-race repair report](reports/a04b-uz80as-20261201/macos-process-race/README.md)
preserves the full failure link, pre-fix regression, superseded experiment,
exact source proof and 92 passing local controls. `b63d07e8` accepts the race
only after confirming direct-child exit and process-group absence; live or
inaccessible groups remain failures. Its exact tree is `e8b1e729`.
All **18 actual hosted jobs** subsequently passed on that exact tree. The
[complete hosted audit](reports/a04b-uz80as-20261201/hosted-b63d07e8/README.md)
verifies 21 archives, 825 package source inputs, 30 reconstructed payloads,
Linux/Intel macOS oracle expectations and all six portable consumers. PR #42
merged at `645ac9ce` with the unchanged qualified tree.

A03 #39 incorporated this repair at `ae3deba4` (tree `2de1d5fe`), preserving
both `47075613` and `b63d07e8` as parents. All **53 selected actual jobs** across
15 workflows then passed. After #42 integrated, #39 retargeted from its
temporary prerequisite branch to main, retained its exact prospective tree
and merged at `91be4e4a`. Evidence #43 then #38 subsequently integrated at
`e7552472` and `64bd82ae`, each after both actual routine jobs passed and its
prospective tree was verified unchanged. The frozen 1 December 23:19:30 CET queue snapshot remains
historical: #42 then had 11 queued and seven uncreated jobs, and #39 had 26
queued and 27 uncreated. It is not relabeled as the completed qualification.
The earlier A03 `d9ef558b` has 49 verified public hosted jobs and 51 verified
artifact archives; those source-bound results also remain historical in #38.
Companion private research repositories now have immutable-input survey
baselines and private evidence; those observations are separate from A03
consumer adoption and from independent instruction-byte conformance.
