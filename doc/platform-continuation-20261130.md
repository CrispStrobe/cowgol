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

The prerequisite regression launches all five test entry points with missing
dependencies in both required and optional modes. Publication regressions
check 92 output conflicts across all 23 targets, real host builds/execution,
and an injected WASM staging failure that must preserve every old file.

Further compiler and native execution fixes are being validated independently;
the final integrated qualification will be recorded here when complete.

## Evidence boundaries

Software execution uses the configured CPUs, OS loaders and WebAssembly
engines. The seven SDK board profiles use actual cross compilers, firmware
validation and host boundary checks. Physical-board execution is not claimed.
BK10DX remains build/code-generation only because the repository has no
console emulator for it. File replacements are individually atomic; a whole
artifact set is not one crash-atomic transaction. The compiler's numeric
literal store remains 32 bits.
