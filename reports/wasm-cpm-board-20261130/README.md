# CP/M WASM compiler and bw-board qualification artifacts

The primary compiler ZIP is the exact downloaded GitHub build artifact for
producer `002bf23bf479f71b4546cbb45c25908937eb5a21`. Its complete source tree
matches reviewed implementation `86bf43a2efd06e97a4079f026a7efcdb86d918bd`.
See the [complete report](../../doc/wasm-cpm-board-20261130.md) and
[API/build guide](../../doc/wasm-cpm-board.md).

## Primary package and reference data

| File | Purpose |
| --- | --- |
| [cowgol-cpm-wasm-tools.zip](cowgol-cpm-wasm-tools.zip) | Exact 860,589-byte hosted compiler artifact: six JS/WASM pairs, adapters, runtime, notices, prepared source and manifest |
| [bundle-manifest.json](bundle-manifest.json) | Shipped producer identity and all source/payload hashes |
| [native-reference-programs.zip](native-reference-programs.zip) | Same-producer native COM reference programs and manifest; generated public fixtures only |
| [native-reference-manifest.json](native-reference-manifest.json) | Native image hashes, source scenarios and 17 consumed board asset identities |
| [hosted-final/](hosted-final/) | Corrected build qualification, exact artifact digests and independent reconstruction of all 23 non-archive payloads; all six platform receipts and their full shared-execution comparison |
| [corrected-bios/](corrected-bios/) | Supplemental final-package Node/Firefox qualification against corrected BW `23eba2a2`: 38 host tests, 19 main/worker and 20 page/worker runs |
| [bios-vector-regression/](bios-vector-regression/) | Authored public BIOS witness, original before/after observations and controlled positive/negative regression evidence |

The package ZIP's SHA-256 is
`40814bd7bcc7506ab975dbefda1569e2d84c50fb2fb02b0a5f558e9eb95abb67`.
Native COM references are ordinary test inputs, not a substitute for browser
compilation. Every qualification compiles the source in that actual runtime
and compares its COM bytes before executing through real CP/M.

## Preserved earlier evidence

| File or directory | Scope |
| --- | --- |
| [local-package/](local-package/) | Original clean `c3596135` local package, native references and both manifests |
| [node-linux.json](node-linux.json) | Original Node 24.22.3 main/worker qualification at `c3596135` |
| [firefox-linux.json](firefox-linux.json) | Original Firefox 153.0 page/worker qualification at `c3596135` |
| [source-reconstruction.json](source-reconstruction.json) | Original local package's 23-payload prepared-source reconstruction |
| [host-unit-tests.log](host-unit-tests.log) | Original 24 compiler boundaries plus 14 actual-machine boundaries |
| [builder-tests.log](builder-tests.log) | Six publication/failed-build checks |
| [package-corruption-tests.log](package-corruption-tests.log) | Four package/source corruption regressions |
| [hosted-initial/](hosted-initial/) | Original hosted producer `c26d4fd7`, Linux/browser successes, Windows/macOS harness failures and their diagnosis |
| [prior-ci-complete.json](prior-ci-complete.json) | Complete 42/42-job closure of the previous implementation's 11 workflows |
| [prior-ci-initial.json](prior-ci-initial.json), [prior-ci-followup.json](prior-ci-followup.json) | Earlier snapshots retained with their original times and scopes |

Receipts retain their actual producer and machine identities. The default
portable matrix uses BW `15cabf4d`; the corrected-BIOS directory separately
uses `23eba2a2` with unchanged compiler payloads and reused native COMs. It
changes only the copied native manifest's board identity and hashes, and does
not claim a fresh native build or consumer-pin adoption.

Both Node and browser execution receipts check parent responsiveness,
entered-guest cancellation and recovery in a new worker. The disk oracle
independently checks expected file records; whole-disk hashes additionally
support deterministic replay. Machine modules and CP/M/BIOS images remain
explicit consumer inputs and are not included in the compiler ZIP.

[Post-integration snapshot](postintegration-snapshot.json): automatic main/master and combined-board runs retain their observed pending statuses separately from completed qualification.
