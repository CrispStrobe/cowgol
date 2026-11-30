# CP/M WASM compiler and bw-board qualification artifacts

Producer: `c3596135d1101702d0e84d66d3a17be516199343`, clean source snapshot.
See the [complete report](../../doc/wasm-cpm-board-20261130.md) and
[API/build guide](../../doc/wasm-cpm-board.md).

| File | Purpose |
| --- | --- |
| `cowgol-cpm-wasm-tools.zip` | Ready-to-run flat compiler package: six JS/WASM pairs, compiler/machine adapters, runtime, notices, prepared source archive and manifest |
| `bundle-manifest.json` | Original producer identity and hashes, copied from the ZIP |
| `native-reference-programs.zip` | Same-revision native COM reference programs and their manifest; generated public fixtures only |
| `native-reference-manifest.json` | Source scenarios, native image hashes and all 17 imported bw-board asset identities |
| `node-linux.json` | Actual Node 24.22.3 main/worker compilation and real CP/M execution |
| `firefox-linux.json` | Actual Firefox 153.0 page/worker compilation and real CP/M execution |
| `source-reconstruction.json` | Independent byte-identical reconstruction of all 23 non-archive payloads |
| `host-unit-tests.log` | 24 compiler boundaries + 14 real-machine boundaries |
| `builder-tests.log` | Six publication/failed-build checks |
| `package-corruption-tests.log` | Four source/package provenance corruption regressions |
| `prior-ci-initial.json`, `prior-ci-followup.json`, `prior-ci-complete.json` | Earlier snapshots and the final 42/42-job closure, separate from this package's qualification |

Both local execution receipts include entered-guest cancellation, parent
responsiveness and successful recovery in a fresh worker. The disk oracle
independently checks the expected file records; whole-disk hashes additionally
support deterministic replay across environments.

The machine and CP/M/BIOS images are intentionally supplied by the consumer.
The qualified machine is `CrispStrobe/bw-board` at
`15cabf4d54bc55e0aaa4fa58eaf7e4d15d0063dc`.
