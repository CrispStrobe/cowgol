# D03 hosted qualification complete on the current stack

Observed 2026-12-01 03:32:38 UTC. All **12 required jobs succeeded**: native build, C bridge, three original-source reproducibility jobs, and all seven CP/M producer/consumer jobs. Twelve unrelated skipped full-tier checks are excluded.

## Exact source

- PR: https://github.com/CrispStrobe/cowgol/pull/30
- Head: `524f042d3cb3af4f3f2fb81db9370954a6316488`.
- Stacked base: `work/d01-zmac-provenance-20261130` at `2aaa48573fb76552bf27cb76322318939264f6f7`.
- Actual hosted producing checkout: `7262913370cd188e810c440fb03e4b13c85a0696`.
- Tested Git tree: `2d05a047ea0aa4ad55f7cce1324867ea07a3704b`, identical to the head tree.
- The producing checkout is clean. The proposed merge's parents are the stacked base and head above.

This completes qualification of the current stacked tree. It does not authorize merging into the work base or qualify a future integration tree. After D01 integrates, retarget and verify the resulting prospective main tree.

## Same-package consumer results

| Consumer | Actual version | Main/page executions | Worker executions |
| --- | --- | ---: | ---: |
| ubuntu-24.04 | v22.23.5 | 19 | 19 |
| macos-15-intel | v22.23.2 | 19 | 19 |
| windows-latest | v22.23.5 | 19 | 19 |
| chromium | 151.0.7922.34 | 20 | 20 |
| firefox | 153.0 | 20 | 20 |
| webkit | 26.5 | 20 | 20 |

All six consumers passed receipt equality, parent responsiveness, entered-loop cancellation, and fresh-worker recovery. Node consumers also preserved host exitCode. These are **234 consumer executions plus six fresh-worker recoveries**; the producer's separate 19 main/19 worker runs are not included in that count.

Each consumer log identifies and verifies these exact producer downloads:

- Package artifact **15447088257**, 902159 ZIP bytes, `sha256:4359bf5cc310f16dec623e5d7264f0d71c3e0a1f1211dbd2a22e903888580845`.
- Native reference artifact **15447866841**, 13236 ZIP bytes, `sha256:c4824578c25e6ea548e6d56109ef1df7ec4dd10d48825fd8d1f253c66cbd2289`.

Every substantive producer and consumer step succeeded. The only skipped steps within those jobs are Windows-only long-path setup on Linux/macOS. No compiler, execution, browser, or lifecycle test was skipped.

P03's completed cross-host comparison covers 792 original source inputs, 28 prepared members, two runtime objects and 28 complete package files. Prepared-source reconstruction reproduces all 26 reconstructable payload files.

## Evidence

`qualification.json` contains all twelve current-head job identities, the exact source mapping, each consumer's parsed verifier/qualification output, download-digest assertions, uploaded receipt artifact identities, job steps, and the complete CP/M artifact inventory.

The four newly reviewed full logs are under `logs/`. The already reviewed Windows/macOS, producer and P03 logs are referenced in the parent directory and were not refetched. No remote mutations or tracked source edits were performed.

