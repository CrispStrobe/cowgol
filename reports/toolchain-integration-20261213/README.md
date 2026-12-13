# ACK and CrispLLVM integration — 13 December 2026

This continuation starts from Cowgol
[`c69bbcdffc776fb4924b1376be0db63954630ae0`](https://github.com/CrispStrobe/cowgol/commit/c69bbcdffc776fb4924b1376be0db63954630ae0).
At intake, `master` contained the newer merged Windows and EM runner work;
`main` was its ancestor `db9e57d7bc63f854984c665a0c4f1853e5c4b6a0`.
The newer source is retained. The [integration guide](../../doc/toolchain-integration.md)
describes the supported routes and commands.

## Native ACK

The [native qualification](../ack-compatibility-20261213/README.md) records
498 successful program executions across EM44, Linux i386, EM22, CP/M, pc86
and MS-DOS. Twenty static checks, four debugger assertions and all 99 EM
unittests also passed; no unittest was skipped. The STC89 tests executed on
the pinned board model.

Both native CI lanes now select ACK
`8c6877fa9f18d45a00254d51efcd2d051f195ddc`. The local SDK was the original
producer artifact at `b03cb7a62233f66547a5094c0ec717cc0915eabc`; all native
tool hashes matched, and the selected revision differs only in documentation
and evidence. CI rebuilds the exact selected source. Its Python configuration
dependency is installed explicitly so ACK's schema validation runs.

## Published ACK Wasm

The [Wasm qualification](../ack-wasm-compatibility-20261213/README.md) records
586 successful guest executions across the same six destinations, plus 12
mixed-language executions and Chromium page/worker lifecycle checks. All
compiler and runner packages are identified by source and digest.

The compiler lane now uses the reduced external-EM package from the published
`77307c1b76adce6d862971824382d7783385637c` release. The mixed-language lane
uses the full package from that same release. The standalone runner is
derived deterministically from the reduced SDK and has its own verified
archive hash. This is not a separate runner-release claim.

The local audit deliberately retains its archived Cowgol compiler identity.
It predates the current source-line feature and two allocator repairs:
96 of 98 readable-EM comparisons match current native output. The two
allocator differences remain recorded as failures of source equality even
though guest behavior passes. Acceptance of the new pins requires the hosted
gate to rebuild Cowgol from the integrated source, pass all current-source
comparisons, and run source-line, instruction-budget, optimizer-stage and
lifecycle checks in Chromium, Firefox and WebKit pages and workers.

The Node harness now verifies and records both compiler-package inventories
even when the interpreter is bundled with the compiler. Explicit source pins
are checked before package JavaScript executes. Fifteen focused package/matrix
tests cover corruption, mismatched source identity, recovery and error reports.

## CrispLLVM WASI console

The new driver composes the existing native Cowgol bootstrap with the actual
published Wasm Clang and LLD from CrispLLVM 0.6.0. The portable C-to-Wasm
module supplies Cowgol's required C flags and fixed memory/stack contract.
The driver verifies the package, checks the Wasm import/export/memory contract,
and publishes the final application only after all stages succeed.

The [pin](../../scripts/crispllvm-package.json) binds the release archive and
manifest. The [qualification command](../../tests/crispllvm/qualify.mjs)
runs console, input/EOF, byte I/O, allocation, exit, pointer and arithmetic
fixtures at `-O0` and `-O2`. It uses the independent Python integer oracle from
the existing Cgen division tests and compares suitable programs with native C
execution. Failure controls cover the compiler, linker, package, module
contract, source protection and recovery. The new
[workflow](../../.github/workflows/crispllvm.yml) downloads the original
release and retains a source-bound JSON receipt on every relevant change.

The [local exact-source receipt](crispllvm.json) records **26 successful WASI
executions**, **24 native-C comparisons**, **7,008 independently expected
division/remainder rows** and **20 passing controls**. These include binary
console bytes and repeated EOF, heap exhaustion, unsuccessful guest exit,
unknown host imports, unbounded memory refusal, corrupt package identity,
transitive include and hardlink protection, symlinked package/cache destinations,
in-place package replacement refusal and successful recovery. The receipt's
implementation hashes were checked against the final files after review.

## Remaining work

- Cowgol's EM backends still have 8/16/32-bit values and EM22/EM44 layouts.
  ACK's EM24, wider values and native64 models need separate consumer work.
- The CrispLLVM command-line driver uses a native Cowgol frontend. C02 still
  needs a complete browser/worker source-to-Wasm composition and consumer
  adoption; typed host callbacks are a separate increment.
- CrispLLVM's board targets need Cowgol-specific startup, ABI, runtime,
  image validation and execution gates. Matching CPU names do not establish
  these contracts.
- STC89 and other physical hardware, Windows ARM64 and the unresolved
  distribution work keep their existing separate roadmap gates.
