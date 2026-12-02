# Exact-source portable qualification

Producer: 34220949bcf4663e4f2d5896eef47401520bf1ff
Tree: 7a2b4d3a30f21429ffa1f5dd38db7207c25442b4

This evidence records one fresh WASM package built from original public source,
one independent prepared-input reconstruction of all 30 payloads, and real Node
and Firefox page/worker execution. All 89 boundary tests pass without skips.
The 120 listed compiled-program results exclude 2 separate recovery executions,
entered-loop/BIOS controls and 72 raw assembler calls. See summary.json for
the exact grouping, limits and retained raw/canonical comparison.

The new full application executes both the owned assembler producer and the
explicit zmac producer in every context. Its direct standalone zmac output
remains 757 bytes; TOP 1012 establishes a 756-byte live prefix only after full
raw validation and the conservative source-layout proof. Both producer paths
publish exactly that prefix. The untrimmed source, listing, diagnostics and
image are retained under attempt01/tail-reference/.

The source/ directory contains every 814 manifest-listed original producer input
with the exact byte hash used by the package build. Symlink input paths are
materialized like the build snapshot's copy operation. Additional current
plan/docs/workflows are included. Historical report archives are excluded.
attempt01/source-files.json separately records all 1,706 tracked paths, their
Git blob identities and actual hashes at the clean source checkpoint.

Use a clean checkout of the recorded public commit to repeat the run. The
archived run.sh and driver.py retain the local dependency locations; the exact
versions, pinned dependency commits, complete commands, source checks and
stdout/stderr logs are in attempt01/qualification.json. Native reference
programs were freshly generated with --no-build using hash-verified copies
of the same-commit formal native compiler tools. No shared producer binaries
were changed. The portable package independently rebuilt its own tools.

This local run covers Linux Node 24.22.3 and Firefox 153.0. Chromium/WebKit were
not retried after the already-observed local launch/dependency restrictions;
the new-source hosted gates provide those separate claims. It does not claim
Windows/macOS or cross-host original-source reproduction. CP/M targets run
on the pinned Brickwright Z80 machine, not on physical hardware.

Installed SDK, browser and host runtime binaries are omitted. Source/notices,
the public produced package, reconstruction payloads, native COM oracles and
all final-run receipts are included. The outer manifest records every member
hash and the compressed archive hash after a complete read-back verification.
