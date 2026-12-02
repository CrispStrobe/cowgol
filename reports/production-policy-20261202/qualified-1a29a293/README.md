# Local qualification of production defaults at 1a29a293

The immutable implementation is `1a29a2935a2ba103a1e6b0954360901f8a2a92f3`,
tree `239e4296b7a609d8521c9c28dadedd7ae3d8f8c6`. DOS and both CP/M packages
were built and exercised from that clean revision. These results do not
qualify subsequent host-tool replacements or establish hosted integration.

## Executed checks

| Check | Result |
| --- | --- |
| DOS focused methods / retro methods | 8 / 18 passed |
| DOS native fixtures | 46 passed |
| DOS owned versus explicit DJLINK loaded payload and loader state | 52 identical pairs |
| DOS reference/owned fixture executions | 92 passed |
| Default CP/M package | 7 owned tools, 25 payloads; no zmac/parser |
| Explicit reference CP/M package | 8 tools, 32 payloads; separate reference entry point |
| Standalone prepared-source reconstruction | 24 / 31 payloads byte-identical (archive excluded) |
| Package corruption controls | 22 passed for each variant |
| Build comparison controls | 4 passed for each variant |
| Production Node main / worker | 26 / 26 executions |
| Production Firefox page / worker | 28 / 28 executions |
| Reference Node main / worker | 29 / 29 executions |
| Reference Firefox page / worker | 31 / 31 executions |
| Node and Firefox worker lifecycle | entered real loop, parent responsive, terminated, fresh worker recovered |

Both variants use the pinned existing BW board at
`7ae919fdd9c88901617d0379bb537152154868de`; native comparisons explicitly select
zmac as the independent assembler. Node reports its actual runtime version
`22.23.5`, Firefox `153.0`, and the producer Emscripten `3.1.64`.

The native-build-boundary directory separately preserves its actual execution
producers: 48 normal example images with optional source trees absent; seven
selected-build methods including 276 fixture executions; and two core/bootstrap
methods. Its final-source graph and dependency closure comparison binds the
normal build to `1a29a293` without relabelling the earlier execution producer.

## Limits and retained failures

Chromium installation returned HTTP 403 from its download endpoint; no local
Chromium pass is claimed. WebKit downloaded but its host shared-library
requirements were unavailable; no WebKit execution is claimed. Hosted OS and
browser workflows remain distinct gates. The default package policy result
remains false pending full linked SDK attribution. The follow-on host work
addresses GNU Make/GCC/GPP and selected native runtime dependencies; these
are not assumed exempt from the user's normal-path policy.

`receipt.json` hashes every preserved file. Full logs are compressed without
changing their contents. Per-package manifests retain every payload and source
digest; executable packages can be rebuilt using the pinned implementation.
