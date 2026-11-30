# CP/M WebAssembly replay continuation — 30 November 2026

The fixed CP/M emulator now runs as a packaged WebAssembly module in Node,
browser pages and dedicated workers. The public 55-case regression suite and
the private 33-case application replay both passed their seven-job portability
matrices. The previous Cowgol application host also passed all seven jobs,
including its originally queued macOS ARM64 job and a new macOS Intel run.

PR #17 and follow-up PR #18 have both been merged. The implementation merge
`f9fa79e4b0d581cf876506866c76deddf251a880` is on both `main` and `master`, with
the same tree as reviewed head `398728f0fcac6ee530a2bba4db8e3116cd10d397`.
The shipped runtime matrices are complete. The follow-up full compiler build
also passed; several jobs in the broader repeated platform matrix are still
queued. The final CI section below preserves that distinction.

The preserved emulator bundle was built from
`8a2941e497b6dd80efd124d08fef47e92a1842ae`; the API documentation checkpoint is
`810e58a58dad4364d3a217a553fc98236843e0e9`. The private fixture checkpoint is
`fedacf4214b8c20c8deb049303271200f2f6165b`, which pins that exact emulator
producer. Subsequent integration fixes and final merge evidence are recorded
separately, without relabeling this already qualified package.

## Start here

- [Runtime and build guide](cpmemu-wasm.md)
- [Ready-to-run emulator bundle](../reports/wasm-cpm-replay-20261130/cpmemu-wasm-bundle.zip)
- [Public regression fixtures](../reports/wasm-cpm-replay-20261130/public-fixtures.zip)
- [Preserved receipts and artifact inventory](../reports/wasm-cpm-replay-20261130/README.md)
- [Public integration PR](https://github.com/CrispStrobe/cowgol/pull/17)
- [Private corpus integration PR](https://github.com/CrispStrobe/cowgol-corpus/pull/11)

The continuation preserves the portable application host at `2202c30c` and
merges the newer frontend/bootstrap fixes from `main` at `79fae512`. Its first
integration checkpoint is `ba370c379eb3fefaad4f59f89b619f8478c98a3c`.

## Runtime contract

`runCpmWasm(program, options)` starts a fresh Emscripten module, CPU, memory,
input cursor and in-memory filesystem for each run. It loads a COM image and
uses the existing BIOS, BDOS and file implementation. Drives A through P are
isolated memory directories. No host filesystem is mounted.

The caller supplies buffered console input, CP/M command arguments and named
8.3 files. The result contains copied stdout and stderr bytes, guest status,
the complete final file set, consumed input count and CPU step count. Input
views are copied before asynchronous module initialization, so a caller cannot
change a pending run by mutating its input buffers.

The default execution limit is 100 million calls to `z80ex_step`; this includes
prefix steps and is not a count of complete Z80 instructions. Exhaustion
returns status 124 with a diagnostic. The default combined output limit is
16 MiB. A synchronous output observer receives stream names and unsigned bytes.
Output-limit failures and host callback exceptions propagate as host errors,
including unusual thrown values such as `null`, `undefined` or `"unwind"`.
Asynchronous observers are rejected.

Execution becomes synchronous after module initialization. Worker termination
is the cancellation boundary for a nonterminating guest. Tests wait for a byte
emitted by the actual guest immediately before its infinite loop, check that
the parent remains responsive, terminate that worker, then execute successfully
in a separate fresh worker.

## Native and WASM repairs

The native reference and WASM build share the loader and BDOS code. This
continuation added checks for cases that native execution could otherwise
leave to undefined C memory access:

- COM files must contain 1 through 65,020 bytes and be read completely. The
  maximum preserves the exit trampoline at `0xfefc`.
- The complete command tail, including separators, must fit its CP/M field.
- FCBs, 128-byte record transfers, directory DMA records and buffered console
  spans must fit inside guest RAM before use.
- Rename checks its actual 28-byte pair of names; a valid structure ending
  exactly at the end of RAM remains legal.
- Dollar-terminated output retains legitimate 16-bit address wrapping but
  fails after scanning all 65,536 bytes without a terminator.
- Buffered WASM input reports availability through explicit host hooks;
  native input retains its existing polling path.

Host review also caught two Emscripten-specific issues. Signed `HEAP8` output
is normalized to bytes before callbacks. Stream writes and exception handling
preserve callback failures that Emscripten's generic device and control-flow
handlers could otherwise consume.

## Public regression qualification

The generated fixture package has 55 cases and 100 verified assets totaling
53,578 bytes: 29 BDOS file probes and 26 guest-memory boundary probes.
**34 cases expect status 0 and 21 expect status 1.** All 55 passed their
expected-output oracle and matched the native reference exactly; this is not
a claim that every guest exits successfully.

| Focused test group | Passed |
|---|---:|
| Native file-cache regressions | 12 |
| Native BDOS file tests | 29 |
| Native memory, loader and command-tail tests | 29 |
| Build publication and provenance tests | 5 |
| WASM host and worker tests | 14 |
| Generic replay tests using synthetic fixtures | 9 |

[Public run 46433342351](https://github.com/CrispStrobe/cowgol/actions/runs/46433342351)
and [its normalized receipt](../reports/wasm-cpm-replay-20261130/ci-public-cpm.json)
preserve all seven successful jobs.

| Environment or gate | Observed result |
|---|---|
| Fresh Ubuntu build, Emscripten 3.1.64 | Passed; clean source, exact manifest, native differential baseline |
| Node 22, Ubuntu 24.04 x64 | Passed; 23 tests and 55 exact replays |
| Node 22, Windows x64 | Passed; 23 tests and 55 exact replays |
| Node 22, macOS 15 Intel | Passed; 23 tests and 55 exact replays |
| Chromium 151.0.7922.34, Linux | Passed; 55 page and 55 worker runs, cancellation and recovery |
| Firefox 153.0, Linux | Passed; 55 page and 55 worker runs, cancellation and recovery |
| WebKit 26.5, Linux | Passed; 55 page and 55 worker runs, cancellation and recovery |

Each browser's page and worker receipts agree exactly. Status, raw console
bytes and the complete resulting filesystem are compared; unchanged inputs
and unexpected extra files are part of the comparison.

## Historical application replay

The private corpus retains its original licensing classification and bytes.
Its deterministic fixture generator reconstructs 18 recipe identifiers and
12 unique COM images from the pinned application-evidence archive. The final
manifest is 233,519 bytes and references 72 assets totaling 269,201 bytes.

| Application family | Positive cases | Negative controls |
|---|---:|---:|
| Depili Adventure | 7 | 3 |
| Knight | 3 | 1 |
| Tetris | 3 | 1 |
| Cowfix | 6 | 3 |
| BE editor | 6 | 0 |
| **Total** | **25** | **8** |

All 33 WASM executions matched their native status, stdout, stderr and complete
final files. The 25 positives passed independent expected oracles; the eight
controls retained wrong output or files and were correctly rejected. All eight
controls exit with status zero, so exit status alone cannot decide application
success. The original BE save case that exposed the earlier emulator bug is
now a positive regression.

[Private PR run 46434199927](https://github.com/CrispStrobe/cowgol-corpus/actions/runs/46434199927)
and [private push run 46433695378](https://github.com/CrispStrobe/cowgol-corpus/actions/runs/46433695378)
both completed all seven jobs successfully: a fresh build/native baseline,
Node on Ubuntu/Windows/macOS Intel and all three Linux browser engines. Each
browser performs 33 page runs and 33 worker runs, with entered-guest
cancellation and fresh-worker recovery checks. No historical application code,
input data or transcript is added to this public repository.

The recovered local corpus contained 1,279 entries. Every path, mode and blob
matched the remote baseline; publication retained its 706 additional remote
entries and added 82 paths, yielding 2,067 entries at `fedacf42`. Older evidence
and application work were preserved while adding the WASM fixtures.

## Rebuilding the shipped bytes

The ready-to-run ZIP was downloaded from successful public CI and checked
against GitHub's artifact SHA-256:

```text
ZIP bytes: 264076
ZIP SHA-256: 0c71a5829dd823041140511db0816378c4d80027fc5e9c9c5932e47cdbc46b5e
WASM bytes: 726471
WASM SHA-256: 4eb8ed7aab90503196313ae8ea6466f85280dae1d4dc88f28f85f82d5f8aa961
```

The manifest records clean, unchanged producer source and covers all nine
payloads. The source archive includes 58 input records and 62 total members,
including build instructions and runtime notices. Paths, sizes and hashes are
verified before replay.

For independent reconstruction, the archive was extracted into a directory
without the repository or prebuilt assembler. Native zmac was rebuilt there,
then Emscripten 3.1.64 rebuilt the package. **All nine payloads matched byte for
byte**, including JavaScript, WASM, source archive and five license files.
The rebuilt manifest properly differs because extracted sources have no Git
commit; payloads and source records are identical. The transferred CI bundle
also passed all 55 public replays locally. See
[source-reproducibility.json](../reports/wasm-cpm-replay-20261130/source-reproducibility.json).

## Previous portable application host: macOS gate closed

The original pending [run 46424332871](https://github.com/CrispStrobe/cowgol/actions/runs/46424332871)
at `48487ef705702433997d0d231bf1ed0fa9fbc4b7` completed successfully, all seven
jobs. Its macOS job used the observed `macos-26-arm64` runner image, macOS
26.7.2, and an ARM64 Node 22.23.5 tool-cache installation. All 49 tests passed.
The two genuine Cowgol programs passed six portable and two independent Node
WASI executions, including the exact 32-event Brickwright callback sequence.
The job started after 29 minutes 16 seconds in the queue. This closes the
specific pending gate in the previous report; the original queued observation
is retained as history.

The new [run 46433342107](https://github.com/CrispStrobe/cowgol/actions/runs/46433342107)
at `8a2941e4` also passed all seven jobs, including 49 tests on Node 22 for
Linux, Windows and macOS Intel; exact genuine application execution; fresh
pinned-SDK bundles; and page/worker cancellation and recovery in three engines.
Its [fresh bundles](../reports/wasm-cpm-replay-20261130/application-bundles.zip),
[normalized receipt](../reports/wasm-cpm-replay-20261130/ci-application-host.json)
and browser receipts are preserved here. The original completion and ARM64
job receipt are retained separately in this evidence directory.

## Integration and remaining CI

The broad C/C++ build at documentation checkpoint `810e58a5` reached 8,686 of
8,698 scheduled tasks and failed on three folding builds: `tests/folding.test.cow`
for `bbct`, `bbctiny` and `bbct6502`. The shared 6502 backend lacked constant
materialization in the virtual register required by a runtime 32-bit shift.
A narrow constant-to-v32 rule now copies all four literal bytes into one
fake-stack slot before a consumer uses them. The three original failures were
reproduced locally; after the repair, folding and expanded 32-bit shift tests
compiled, assembled and ran with exact expected output on all three targets
(six focused executions). Sixteen added cases cover signed and unsigned
patterns, counts 0/1/8/31 and two simultaneous literal-shift operands. An
independent review checked temporary-operand lifetime, clobbers and stack slots.

All 46 fixtures on each affected BBC target also passed (138 executions), as
did the expanded shift test on the native C backend. See the retained
[6502 regression receipt](../reports/wasm-cpm-replay-20261130/compiler-6502-regression.json).

PR #17 was merged at `342b7c0a22e2018b2335d591b24a61713843f84e` while these
checks ran. Main then advanced to `a132731ca1d34c9daea3b0a2484f00f75cdf0cae`
with a Darwin file-cache test linker fix. Both changes are preserved as the
base of the follow-up compiler repair in
[PR #18](https://github.com/CrispStrobe/cowgol/pull/18).

At follow-up head `003d46a411ceb84c413999a129083337cb60ba0c`, the full compiler
CI completed all **8,698 of 8,698 build tasks**, including all 138 BBC fixture
executions. Its seven execution-harness tests, six bootstrap-publication tests,
two PowerPC division tests and three x86 division tests passed. The legacy
console suite ran 26 tests: 25 passed and one expected BK10DX case was skipped.
The [compiler receipt](../reports/wasm-cpm-replay-20261130/compiler-ci-before-avr-budget.json)
connects the reviewed head to the identical tree checked out by the PR merge.

The new macOS Intel job also passed the existing 12 native file-cache tests
using clang, directly qualifying the concurrent Darwin linker fix. It passed
23 CP/M host/harness tests, 55 exact replays and 49 application-host tests.
See [the Darwin receipt](../reports/wasm-cpm-replay-20261130/darwin-cache-ci.json).

The expanded AVR gate exposed a test-budget issue: the new 1,057-byte golden
shift output could not finish transmitting under the existing 16-million-cycle
allowance at 9,600 baud. Every emitted comparison was correct, but the harness
correctly rejected the unfinished run. The narrow test-only repair derives a
finite allowance from expected output bytes at 16,640 cycles per UART frame,
plus 1.6 million cycles of CPU margin. The expanded fixture receives 19,188,480
cycles; the other upstream fixtures retain 16 million. Stop, exact output,
stack, flash and UART checks remain in place.

The same compiled image on each of Uno, Nano and Mega reproduced the old
failure at 961 of 1,057 output bytes, then completed with exact output under
the new bound. Uno/Nano stopped at 17,607,768 cycles and Mega at 17,611,783.
All 47 tests across the three affected suites passed using exact AVR8JS 0.21.1
with local AVR GCC 14.2 and Node 24. The original failing CI used AVR GCC 7.3
and Node 22; the remote rerun is pending. The expanded fixture retains its
expected static-RAM refusal on ATmega168P, whose separate compact shift fixture
executes successfully. See the [AVR budget receipt](../reports/wasm-cpm-replay-20261130/avr-uart-budget-regression.json).

The Eater6502 gate also passed all 11 actual ROM compilation/execution tests at
`003d46a4`, independently exercising the shared 6502 backend. At final reviewed
head `398728f0`, the full compiler build passed all 8,698 tasks and all 138 BBC
fixtures again, followed by the bootstrap, console and division regressions.
See [the final-head compiler receipt](../reports/wasm-cpm-replay-20261130/compiler-ci.json).

PR #18 was merged at `f9fa79e4b0d581cf876506866c76deddf251a880` on 30 November
2026. Its tree is exactly `79dad70e0e7c5ad07883776d35e982a94462cdb1`, identical
to reviewed head `398728f0`. Both main and master pointed to this merge before
the later evidence-only publication. That publication changes documentation
and receipts only; it does not change any compiler, emulator, fixture or test.

The [final CI snapshot](../reports/wasm-cpm-replay-20261130/ci-integration.json)
records all 11 PR workflows, their jobs and steps at **30 November 2026,
16:27:30 CET** (15:27:30 UTC). Of 35 created jobs, 13 had passed, 21 were queued
and RP2040 was running; none had failed, been canceled or been skipped. The
queued embedded-board planner had not created its downstream matrix, so those
future jobs are outside the count. The snapshot includes successful final-head compiler, fresh CP/M build, Windows replay,
C bridge and other completed gates. The remote AVR rerun and latest macOS
cache replay were still waiting for runners at the snapshot; the already
completed local 47-test AVR qualification and previous-head native Darwin
qualification remain explicitly identified above. Other queued platform jobs
are preserved as queued, not reported as passed. The workflow runs were left
active. Separate post-merge push workflows are outside the recorded PR matrix.

Private PR #11 completed **all 17 selected jobs** and was merged at
`7f902145c5d15041a249ad2961fa31a20350c920`. Evidence-only main checkpoint
`50c6f063a6e193aeff806122e2990f0565525ef7` preserves the final receipts; all
2,079 remote file entries were verified by path, mode and blob hash. The
contextual fresh build, harness/cgen and seven historical native target gates
are separate qualifications from the retained COM replay, and all passed.

## Scope and license boundary

This is a separate reference/test emulator using **GPL version 2 Z80Ex**. The
bundle carries component notices and corresponding local sources. It is not
a permissive-only CPU embedding library. The existing BSD Cowgol application
host remains a separate package.

This increment runs COM applications through the implemented BIOS and BDOS
environment; it is not a complete bootable CP/M operating system. Console input
is a buffered tape. Dedicated workers provide cancellation; the CPU does not
yield cooperatively to the page. The browser matrix qualifies Linux engines.
The new CP/M macOS job qualifies Intel hardware; the earlier portable-host
ARM64 result does not extend that claim to the CP/M emulator. Mobile browsers
and Safari on macOS remain separate qualification scope.

The WASM-hosted Cowgol compiler still emits C. Browser-only compilation from
Cowgol source all the way to a final application WASM binary remains a separate
increment.
