# Platform continuation — 30 November 2026

Work continues on `work/platform-continuation-20261129` in
[PR #16](https://github.com/CrispStrobe/cowgol/pull/16), with each coherent fix
preserved on GitHub before further integration.

## Recovered qualification

The previously pending candidate `b2943bb18a62d10df226626a991aa4b7e81cb9bd`
passed all nine workflows and 28 jobs. The tested merge commit
`11da9c95cd158fdc7c9bea3fb5adb84ca1bef81f` has the same source tree,
`7588f0086df33b3e8c04f063e5df2ff82fd0b877`.

Independent archive verification checked all 22 target archives, their 23
catalog manifests and 111 required payloads. The native log contains 675 unique
fixture executions: 45 each for `nncgen`, `ncpm`, `ncpmz`, `unixv7`,
`fuzix6303`, `lxthumb2`, `lx386`, `lx68k`, `lxppc`, `bbct`, `bbctiny`,
`bbct6502`, `msdos`, `ataritos` and `amigacpm`.
The [receipt](qualification-b2943bb1.json) contains exact run/job identities,
archive and payload digests, and the native log digest. It is evidence for
that candidate, not for later changes.

## Follow-up fixes

| Area | Reproduced problem and correction |
| --- | --- |
| Required platform suites | AVR, Nano, Mega, Eater and SDK cross-build tests could report success with all tests skipped when a prerequisite or board selection was missing. Hosted qualification now requires those prerequisites and fails when they are absent; optional local runs keep explicit skips. |
| Catalog artifact publication | All 23 public build paths and the direct WASM compiler-tools builder could replace an earlier output before discovering a directory at a later destination. They now preflight the whole output set and stage every candidate before replacing files, including alias checks. |
| Cgen case matching | A matching `when -2147483648` could miss a 32-bit selector on an LP64 C host because the C literal had a wider signed type. Labels are now converted to the selector's storage width; all four bootstrap programs were regenerated and rebuilt to a fixed point. |
| Native test termination | A native program or emulator ignoring the five-second termination signal could block other platforms indefinitely. A one-second forced-kill grace now bounds it, while unsuccessful execution still fails the fixture. |

The prerequisite regression launches all five test entry points with missing
dependencies in both required and optional modes. Publication regressions
check 92 output conflicts across all 23 targets, real host builds/execution,
and an injected WASM staging failure that must preserve every old file.

The focused Cgen suite passes 11 methods, including 252 new case comparisons
under UBSan at `-O0` and `-O2`. The compact shared fixture checks 36 signed and
unsigned 8/16/32-bit selectors using one short success message; it is wired into
the applicable host, native, AVR, Eater, RV32, RP2040, WASM, 8051 and SDK routes.
All 46 fixtures pass locally on the self-hosted C backend, CP/M-8080 and
CP/M-Z80. The native execution-rule suite passes seven methods covering 28
real generated-shell scenarios, including a child that ignores termination.

## Completed integrated qualification

Candidate `0d23e1f05f2ab36b567740df6db9a780c99928a7` passed all nine compiler
workflows and all 28 logical jobs on attempt one. Its tested PR merge is
`74e23b8007408139f27a2411482c4a539862f32f`; both commits have the identical
source tree `ee25d5622e2ddb8c25aceb50e65578cd5ce049db`.

| Workflow | Successful jobs | Run |
| --- | ---: | --- |
| C/C++ CI | 1 | [46358017473](https://github.com/CrispStrobe/cowgol/actions/runs/46358017473) |
| C bridge: host, Eater, AVR | 3 | [46358017513](https://github.com/CrispStrobe/cowgol/actions/runs/46358017513) |
| Target artifacts | 8 | [46358017543](https://github.com/CrispStrobe/cowgol/actions/runs/46358017543) |
| CP/M and DOS | 3 | [46358017565](https://github.com/CrispStrobe/cowgol/actions/runs/46358017565) |
| RV32 | 1 | [46358017469](https://github.com/CrispStrobe/cowgol/actions/runs/46358017469) |
| RP2040 SRAM | 1 | [46358017462](https://github.com/CrispStrobe/cowgol/actions/runs/46358017462) |
| Seven SDK boards and matrix planning | 8 | [46358017553](https://github.com/CrispStrobe/cowgol/actions/runs/46358017553) |
| STC89/8051 | 1 | [46358017478](https://github.com/CrispStrobe/cowgol/actions/runs/46358017478) |
| WebAssembly applications and compiler tools | 2 | [46358017476](https://github.com/CrispStrobe/cowgol/actions/runs/46358017476) |

The native log contains exactly **690 unique fixture executions**: all 46
expected fixture names on each of the 15 configurations listed above, with no
missing, additional or duplicate pairs. `case-boundaries` executed on every
configuration. Native execution-rule tests passed 7/7; console/code-generation
checks passed 25 methods with the established BK10DX input skip; PowerPC and
x86 focused division checks passed 2/2 and 3/3 respectively.

Independent downloads verified all **22 target archive digests, 23 manifests
and 111 required payloads** against the producing merge revision and the
catalog's archive-to-target mapping. The additional Z80 diagnostic evidence
archive was also downloaded and its archive digest checked. No logical job
was skipped. The [complete machine-readable receipt](qualification-0d23e1f0.json)
preserves run/job IDs, test summaries, exact native coverage, archive and
payload digests, and all four bootstrap fixed-point hashes.

The compact case fixture passed the actual AVR, Eater, RV32, RP2040, WASM and
8051 execution routes, and all seven SDK feature cross-builds. The hosted AVR
suite passed 47 methods, Eater 11, RV32 12, RP2040 18, WASM applications 10,
and 8051 execution 14. These counts describe test methods, not individual
fixture assertions or physical devices.

The companion corpus workflows were explicitly pinned to the same compiler
candidate and passed their regression comparisons without losing a previous
success. Their detailed reports and original archives remain in the private
corpus repository.

The final receipt update changes documentation only. The qualification above
continues to identify the exact tested implementation rather than attributing
older run results to a later documentation commit.

## Evidence boundaries

Software execution uses the configured CPUs, OS loaders and WebAssembly
engines. The seven SDK board profiles use actual cross compilers, firmware
validation and host boundary checks. Physical-board execution is not claimed.
BK10DX remains build/code-generation only because the repository has no
console emulator for it. File replacements are individually atomic; a whole
artifact set is not one crash-atomic transaction. The compiler's numeric
literal store remains 32 bits.
