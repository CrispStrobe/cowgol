# Preserved CP/M WASM qualification evidence

See the [continuation report](../../doc/wasm-cpm-replay-20261130.md) and
[runtime guide](../../doc/cpmemu-wasm.md).

## Packages

- `cpmemu-wasm-bundle.zip`: the ten-file public CI package from implementation
  `8a2941e497b6dd80efd124d08fef47e92a1842ae`. Nine manifest-covered payloads
  include the module, WASM, host API, corresponding sources and five notices.
- `public-fixtures.zip`: the exact generated public fixture tree used by CI;
  55 regression cases, 100 assets and 53,578 asset bytes.
- `application-bundles.zip`: fresh portable Cowgol application bundles from
  the successful existing-host workflow at the same source revision.

Extract each ZIP into its own directory. From a source checkout, replay using
those extracted bundle and fixture roots:

```sh
node tests/cpmemu-wasm/replay-node.mjs /path/to/bundle /path/to/fixtures/manifest.json /path/to/result.json
```

## Receipts

| Files | Meaning |
|---|---|
| `ci-integration.json` | Final merged-head PR snapshot: at 16:27:30 CET, 13 passed, 21 queued, one running; no failures |
| `fresh-build-ci.json` | Fresh CP/M build at final merged source `f9fa79e4`, clean provenance and all 55 replays |
| `ci-public-cpm.json` | Complete seven-job public CP/M matrix, including job and step conclusions |
| `ci-application-host.json` | Complete seven-job existing application-host matrix |
| `prior-application-host-completed.json` | Original seven-job portable-host run after its queued macOS job completed |
| `prior-application-host-macos.json` | Direct original macOS ARM64 log evidence, 49 tests and application comparison |
| `fresh-evidence.json` | Public build-job execution of all 55 cases |
| `node-*.json` | Public replay results for Linux, Windows and macOS Intel |
| `browser-*.json` | Three engines: 55 page runs, 55 worker runs, parent responsiveness, guest-entered cancellation and recovery |
| `application-host-*.json` | Previous portable host's genuine Cowgol page/worker executions and cancellation |
| `avr-uart-budget-regression.json` | Same-image Uno/Nano/Mega budget reproductions, exact completion and 47 full-suite passes |
| `compiler-6502-regression.json` | Three pre-fix reproductions, six exact focused runs and 138 full BBC suite passes |
| `compiler-ci.json` | Successful 8,698-task full compiler build at final implementation `398728f0` |
| `eater6502-ci-before-avr-budget.json` | Eleven successful actual Eater ROM tests at compiler-equivalent `003d46a4` |
| `compiler-ci-before-avr-budget.json` | Successful 8,698-task full compiler build at `003d46a4`, including bootstrap and native regressions |
| `darwin-cache-ci.json` | Native clang file-cache tests and portable replays on macOS Intel at `003d46a4` |
| `source-reproducibility.json` | Reconstruction from the shipped archive; all nine payloads byte-identical |
| `transferred-bundle-replay.json` | Local replay using the actual downloaded CI bundle |
| `downloaded-artifacts.json` | Artifact IDs, run identities, verified ZIP digests and member hashes |

Of the 55 public cases, 34 expect status zero and 21 expect a diagnostic
failure with status one. The receipt field `positiveCasesPassed: 55` means
all expected regression outcomes were observed, not 55 successful guest apps.

The CI fixture manifest and locally regenerated manifest have different hashes
because they identify their respective native reference executables. Each
receipt preserves the exact manifest it used. Source reproducibility concerns
the nine shipped emulator payloads, which match byte for byte.

Private application bytes and detailed application receipts stay in
`CrispStrobe/cowgol-corpus`. Its 33-case matrix includes 25 positives and eight
controls whose independent oracles intentionally reject their results.

The report records the separate full-compiler integration gate; successful
runtime receipts do not conceal or replace a compiler-build failure.

## Final integration state

PR #18 merged at `f9fa79e4b0d581cf876506866c76deddf251a880`, whose tree equals
reviewed head `398728f0fcac6ee530a2bba4db8e3116cd10d397`. The final snapshot
records 11 PR workflows and 35 created jobs at **30 November 2026, 16:27:30 CET**
(15:27:30 UTC): 13 passed, 21 queued, one running, none failed/canceled/skipped.
The embedded-board planner was queued, so its later matrix children are not
included in the count. The AVR rerun and latest macOS native-cache job remained
queued. Prior-head and local qualifications retain their own source/tool
identities. All workflow runs were left active. Post-merge push workflows are
outside this PR snapshot. This evidence publication changes reports only.
