# D02 first increment: isolated core and bootstrap

Implemented on top of Cowgol PR #21 / main
`5b250ab9897d8f7a64826d6c5238e4e8afc2e3e7` and published in
[PR #26](https://github.com/CrispStrobe/cowgol/pull/26).
The tested local implementation is `f6a7678954c02b90a7187c02e9037539be0da241`;
its equivalent published commit is
[`ba39f5056592f5f514b2ac81b5a07562ba7a8ca9`](https://github.com/CrispStrobe/cowgol/commit/ba39f5056592f5f514b2ac81b5a07562ba7a8ca9).
Both have Git tree `83846f70a5d8fdeb96759fbac8317b54ac2d62de`.
Only documentation/index and evidence files follow that implementation.

## Change

The inherited graph eagerly materialises every registered rule, so an extra
small target alone did not isolate core builds. `make core` and
`make bootstrap-candidates` now select the C-hosted toolchains before graph
registration. zmac and djlink imports are deferred until an actual production
CP/M/DOS assembler rule needs them.

`update-bootstrap.sh` uses the isolated bootstrap goal by default. Its
`--full` option retains the complete-build-before-publication route.
`make`, `make all` and `make full` still select the previous complete graph,
including reference executors and applicable target fixtures. No target,
vendor directory, source notice or previous test is removed. Core continues
to run the native fixture failure/status regression; its two obsolete
zmac/djlink source-file prerequisites are removed because it tests the shared
execution rule and no longer imports those components.

See [the core build guide](../../doc/core-build.md) for entry points and scope.

## Actual local qualification

The integration test copies tracked source into a fresh directory, omitting
16 optional component and emulator directories. Both integration tests passed:

1. The real bootstrap entry point compiles/publishes all four C stages twice.
   Their bytes reach a fixed point, and the published compiler then compiles
   and executes a fresh arithmetic program with exactly `42\n` output.
2. The real core target builds and executes all 46 C-host fixtures and the
   seven native status tests, including their short/long-command and sandbox
   modes. A subsequent explicitly full build fails for missing zmac instead
   of silently succeeding with omitted production dependencies.

The six existing bootstrap-publication preservation tests and three platform
catalog tests also pass. Fresh `cpm8080` and `cpmz80` production outputs for
the embedded-console example remain byte-identical to the independently
prepared P01 references. Those comparisons exercise the deferred zmac rule;
they do not stand in for the broader ordinary native platform workflow.

Evidence:
[summary and initial failed attempts](summary.json),
[machine-readable integration receipt](local-receipt.json),
[test result](integration-tests.log), [core build/execution](core-build.log),
[first bootstrap generation](bootstrap-1.log),
[second bootstrap generation](bootstrap-2.log),
[published compiler build](published-bootstrap-runtime.log),
[published program execution](published-bootstrap-execution.log),
[expected missing-input failure](full-missing-input.log).

No test was skipped. The new
[isolated-core workflow](../../.github/workflows/core-build.yml) repeats the
absence, execution and fixed-point tests with only core prerequisites. The
normal complete compiler and host-bridge workflows remain required separately;
their queued results are not counted as passes here.

## D02 remains open

This completes the bounded core/bootstrap isolation increment. It does not
complete selected-target graph profiles, pinned optional-reference acquisition,
or separately distributed reference bundles. zmac/djlink remain production
dependencies for their existing targets until their replacement cards qualify.
P03 separately owns original-source reproducibility across clean hosts; this
report establishes the observed bootstrap fixed point in this Linux build.
