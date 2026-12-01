# C01 reconciliation qualification — 1 December 2026

The existing C01 implementation was normally merged with qualified main
`0dcbb389a15ec14146e4f5c5c7c6e23d85f651ae`, preserving P03, A01 and P04.
No manual code conflict or compiler/profile source repair was needed.
The published producer is `2b7f4efbcf1d689995dfc87375efb69feb3bbed8`,
exact tree `d5b4286b8a7427c261ba1bb453d52f6cac931977`.
The working tree was clean for the fresh package and all portability runs.

## Observed local results

- 51 supporting profile-evidence, artifact, catalog, native host and
  required-tool regressions passed on that exact merged tree. They ran before
  the equivalent GitHub API-created commit replaced the local merge identity;
  tree and parents were verified identical.
- Fresh catalog `brickwright/wasm-tools` package built with pinned Emscripten
  3.1.64, SDK repository revision `0b3bcbc3b005cbb811d48e497eabcc6846d43001`.
  The actual catalog manifest names the published producer above.
- Node 24.22.3 Linux x64 main and worker each pass nine profile C fixtures,
  seventeen invalid configurations, seven in-flight mutation controls,
  include/compiler failure recovery and legacy raw-C compatibility.
- Chromium 151.0.7922.34, Firefox 153.0 and WebKit 26.5 Linux pages and dedicated
  workers pass the same scenarios using that identical package.
- Every browser's nine C outputs equal the Node outputs byte for byte.
  Every native verifier also compares all nine with native-driver C, executes
  eight programs against independent expected outputs/status, and rejects
  the missing typed callback link. The original raw-C tests pass and both
  generated programs execute.

`qualification.json`, `manifest.json`, the raw command/browser logs and
`generated-c-equality.json` retain scope, versions and hashes. The archive
`cowgol-cgen-profiles.zip` contains the exact ten-file catalog package;
`generated-c.zip` preserves generated C and its canonical fixture records.

## Local environment observations

The first Chromium launch occurred during extraction of the separately
installed Playwright browser and failed with EACCES. A subsequent launch
used the completed executable and passed; the initial log is retained.
WebKit first refused launch due to absent system libraries. The retry loaded
the actual official Debian libraries through LD_LIBRARY_PATH; each of the six
reported libraries was checked with ctypes.CDLL before the browser ran.
Playwright's system-ldconfig-based precheck was disabled only for this external
library location. The actual tests, oracles and production source were
unchanged. This is Linux WebKit evidence, not macOS Safari evidence.

## Remaining integration gate

These local passes do not replace the required current-head hosted jobs.
At the inspection, native, C bridge, original-source reconstruction,
application-WASM, CP/M board and seven-job C01 matrices were queued.
A later main reconciliation needs its own exact tree qualification.
D03 distribution closure and C02/B-series complete image targets remain
separate roadmap tasks; this increment produces portable C source.
