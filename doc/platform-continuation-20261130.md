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

Full qualification of the integrated candidate is now required: nine compiler
workflows, 28 logical jobs, 690 native fixture executions across 15
configurations, and all 23 public artifact paths. The companion corpus
workflows must explicitly pin the new compiler; merely rerunning their old
jobs would retest the earlier candidate. Final exact revisions and measured
results will be recorded after those runs complete.

## Evidence boundaries

Software execution uses the configured CPUs, OS loaders and WebAssembly
engines. The seven SDK board profiles use actual cross compilers, firmware
validation and host boundary checks. Physical-board execution is not claimed.
BK10DX remains build/code-generation only because the repository has no
console emulator for it. File replacements are individually atomic; a whole
artifact set is not one crash-atomic transaction. The compiler's numeric
literal store remains 32 bits.
