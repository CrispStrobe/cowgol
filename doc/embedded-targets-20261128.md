# Embedded target integration, 2026-11-28

## Existing work incorporated first

The starting remote `main` and `master` both pointed to
`9a81fd27cbdaa1fd596f49291ec4778d3adaf0e3`. Of the six PRs, #1–4 and #6
were merged. PR #5 remained open at `fe00783e98cb9c13415bde8594c2cfd6eca4c0b1`.
Its Mega, native-computer, and RP2040 branches were all ancestors of that head.

All 55 remote branches were audited. Combining main with PR #5 covers all ten
current `feat/` branches. The 14 other divergent branches exactly match the
historical upstream experiments recorded in
[the earlier branch audit](branch-integration-20261128.md); their original refs
are preserved. All 44 previously recorded non-master branch SHAs still match.

README.md was the only merge overlap. The integration keeps PR #6's complete
guide and promotes PR #5's five target paths into its current inventory.
The reconciled merge is saved remotely as
`89cd6e17c8bf94f3600950382553752a2278e584`; its tree was compared with the local
merge and matches exactly. The baseline passed all 19 host bridge tests and
all five artifact build/interface tests.

During qualification, PR #5 was finalized independently at
`e061b47cdcc8c1fecba4eb77d0fa0746e2436a44` and merged into `main` and `master`
as `0b0725adb9802e4a33de7fb8119eeb5bf51ca2b2`. Its additional change expands
the README coverage of the five earlier targets; the implementation is the
same PR #5 tree already included here. This integration also merges that new
main ancestry, retaining the full CP/M, DOS, Mega, and RP2040 documentation
alongside the eight new board profiles.

The refreshed inventory contains 60 branches: 43 inherited upstream refs,
15 feature refs, and `main`/`master`. All feature heads are covered by the
integration and new main ancestry. The additional documentation branch points
to the same finalized PR #5 head. All 44 original non-master SHA records
still match the earlier audit; no historical ref was changed.

A parallel documentation integration subsequently appeared on
`feat/embedded-main-integration-20261128` at
`2a9a5c150ad410e94c4e75c6e1b6949703e16e47`. Its expanded SDK and STC89
instructions, troubleshooting, and license guidance are incorporated while
retaining this qualification record. That merge also preserves its ancestry;
all 16 feature heads in the resulting 61-branch inventory are included.

## Additional board scope

| Public build path | Concrete target | Implementation |
| --- | --- | --- |
| `brickwright/microbit-v2` | BBC micro:bit v2, nRF52833 | C backend and pinned nRF5 Arduino SDK |
| `brickwright/esp8266` | NodeMCU v2 / ESP-12E | C backend and pinned ESP8266 Arduino SDK |
| `brickwright/stm32` | STM32F103C8T6 Blue Pill, 64 KiB | C backend and pinned STM32duino SDK |
| `brickwright/pybadge` | Adafruit PyBadge, SAMD51J19A | C backend and pinned Adafruit SAMD SDK |
| `brickwright/esp32` | ESP32 Dev Module | C backend and pinned ESP32 Arduino SDK |
| `brickwright/esp32-c3` | ESP32-C3-DevKitM-1 | C backend and pinned ESP32 Arduino SDK |
| `brickwright/esp32-s3` | ESP32-S3-DevKitC-1 N8 | C backend and pinned ESP32 Arduino SDK |
| `brickwright/stc89c52rc` | STC89C52RC, 11.0592 MHz, 12T | C backend and SDCC MCS-51 runtime |

The [embedded guide](brickwright-embedded.md) and
[8051 guide](brickwright-8051.md) define the exact board, pin, memory, timing,
console, upload, and unsupported-operation contracts. These are target runtime
ports through the C backend. They do not add native Cowgol instruction selectors.

The catalog now has 23 public paths. All three existing WebAssembly targets
remain: `wasm32-wasi`, `wasm32-brickwright`, and `wasm-tools`. Their workflow
still executes applications and the actual WebAssembly compiler-tool pipeline.

## Incremental remote checkpoints

The work is saved on `feat/embedded-targets-20261128`, with implementation
checkpoints on `feat/embedded-sdk-20261128`, `feat/embedded-8051-20261128`, and
`feat/embedded-ci-20261128`. GitHub's connected Git data API creates the commits
because the shell has no authenticated push credentials. Every uploaded Git
tree is checked against its local tree SHA; merge parents preserve feature
ancestry. No original branch ref is force-updated or deleted.

The combined review and final CI record are in
[PR #7](https://github.com/CrispStrobe/cowgol/pull/7). Early draft checkpoints
are not final qualification results. Implementation, independent review, real
toolchain execution, and final artifact checks are recorded as they complete.

## Validation boundaries

The SDK workflow builds firmware with real pinned cross compilers for each
board and tests the portable runtime on the host. This does not establish
physical-board operation. The STC89 workflow executes actual SDCC Intel HEX
with the `s51` simulator; STC-specific electrical timing and hardware upload
still need physical qualification. Firmware packages include the board SDK's
real flash images and upload offsets instead of treating an ESP32 application
binary as a complete flash image.

The first STC89 source probe compiled and executed on s51, printing text and
integer output. The initial canonical example then printed
`Cowgol on STC89C52RC`, `1`, and `42`, using 3,759 bytes of code and 190 bytes
of XRAM within the profile's limits. These figures describe that checkpoint,
not every later program or compiler version.

## Completed local software checks

The integrated implementation was checked with the actual host bootstrap and
Ubuntu 24.04 SDCC 4.2.0 plus `s51`. The following suites passed with missing
8051 tools configured as errors, rather than skipped qualification:

| Suite | Passed methods | What runs |
| --- | ---: | --- |
| Existing host bridge | 19 | Real Cowgol-generated native programs |
| Public artifact interface | 5 | Host make paths, all 23 catalog routes, manifests and failure preservation |
| Embedded SDK runtime and driver | 13 | Generated C plus the unchanged Arduino host adapter against an observable host boundary |
| 8051 format/alias checks | 4 | HEX, memory report, reset vector, and source/output protections |
| STC89 execution | 11 | Real SDCC images executed by s51, including UART, timers, P1 latch behavior, pointers and memory failures |

The host boundary tests establish portable runtime behavior, not execution of
the complete board SDK or physical hardware. Real per-board cross-builds remain
separate required CI jobs. Initial draft runs without the complete test files
were superseded and are not counted as successful qualification.

The dependency audit found that a historical Nordic platform tag remained on
GitHub after its package disappeared from the PlatformIO registry. The profile
therefore selects available `nordicnrf52@10.9.0`. Framework dependencies are
checked as well as platform versions, and generated firmware metadata records
the resolved package versions used by the real build.

Real local SDK feature cross-tests and canonical public make paths have also
passed for micro:bit v2, PyBadge, ESP8266, and STM32. Their exported packages passed
manifest checks. Independent micro:bit inspection matched the ELF load bytes
against Intel HEX and checked vectors and stack; PyBadge inspection matched
the application BIN against its allocated ELF sections and confirmed the
16 KiB bootloader reservation. These software checks do not claim physical
board execution. The final per-board CI results are recorded in PR #7.

## Completed hosted qualification and merge

The final PR #7 head was `5bdf2f97e3b838817a43ad9b0aa43d492accb55a`.
All 28 jobs across the following nine workflows passed:

| Workflow | Successful run |
| --- | --- |
| Full legacy compiler | [46187433729](https://github.com/CrispStrobe/cowgol/actions/runs/46187433729) |
| Host, AVR, and Eater bridge | [46187433728](https://github.com/CrispStrobe/cowgol/actions/runs/46187433728) |
| Generic target artifacts | [46187433710](https://github.com/CrispStrobe/cowgol/actions/runs/46187433710) |
| CP/M and DOS | [46187433760](https://github.com/CrispStrobe/cowgol/actions/runs/46187433760) |
| RV32 | [46187433700](https://github.com/CrispStrobe/cowgol/actions/runs/46187433700) |
| RP2040 | [46187433726](https://github.com/CrispStrobe/cowgol/actions/runs/46187433726) |
| Seven SDK boards | [46187433707](https://github.com/CrispStrobe/cowgol/actions/runs/46187433707) |
| STC89/8051 | [46187433725](https://github.com/CrispStrobe/cowgol/actions/runs/46187433725) |
| WebAssembly | [46187433738](https://github.com/CrispStrobe/cowgol/actions/runs/46187433738) |

All 22 published archives were independently downloaded and checked against
GitHub's archive digests. Their 23 manifests identify 111 payload files, whose
sizes and SHA-256 hashes were verified. The seven SDK bundles also passed
nested project/source and firmware checks, including all 16 actual flash
images, architecture and memory limits, ARM vectors, the PyBadge bootloader
reservation, ESP8266 checksums, and ESP32-family chip IDs, partition tables,
image checksums/digests, and upload offsets.

Every manifest records the tested PR merge checkout
`a20e0e45d59bd82288e25482d994eb32b34499b3`. Its complete Git tree is
`6e5478e1583421cc31286ba357e5cd8b11e7a1ad`, identical to the PR head and
the final integrated source tree. PR #7 merged as
[`918e54cd`](https://github.com/CrispStrobe/cowgol/commit/918e54cd22b344fc203861385178172076f2d677).
The reviewed documentation checkpoint `9019811385f4ffc6ff2c610d80a3d28f31b1be4d`
was then joined in
[`d665810a`](https://github.com/CrispStrobe/cowgol/commit/d665810a5bf61097d290a67cdd36f29998dd03a6)
without changing that tree. Both `main` and `master` reached this commit by
checked, nonforced updates. All 16 feature heads were ancestors; all 43
inherited upstream refs retained their original SHAs.

A separate corpus-fix branch appeared during this final audit, bringing the
inventory to 62 refs. [PR #8](https://github.com/CrispStrobe/cowgol/pull/8)
extends the reconciled baseline with compiler and driver fixes. Its changes
require their own qualification; the completed results above describe PR #7's
exact source tree. Physical-board execution remains outside these results.
