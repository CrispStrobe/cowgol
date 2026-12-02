# PR47 final evidence routine gate

**Frozen cutoff: 2 December 2026, 09:55:56 UTC / 10:55:56 CET.** Both actual
required jobs are still queued, with zero steps. No hosted log or artifact
has been acquired, and no routine-gate pass or integration is claimed.
`final-status-snapshot.json` preserves the final live PR and actual-job state.
No further polling was performed after this cutoff.

Frozen head: `23f31c0458bbcef7ed493bd14e6793e180bdf2e0`.
Tree: `56b286ecf89af05bc3d4a0c6d2d85dbed143eb2f`.
Prospective hosted checkout: `e85297240501a663ced76cf6bcf63ec2a0b91b33`.
Base: `cd3a20cebc4872c85c71d78d320f0c012e2d08e0`.

The raw commit objects verify the exact prospective tree and intended
parents. All 70 changed paths relative to main are documentation or retained
evidence. The actual workflow files are preserved with source hashes.

## Preserved initial observation

Both actual required jobs are queued at the initial audit. Neither is counted
as a pass. Superseded cancelled runs and skipped opt-in placeholders are
preserved separately in `initial-status.json` and excluded from the gate.

| Run | Actual job |
| --- | --- |
| 46854123969 | 143366136737 — `cgen-host` |
| 46854123987 | 143366135890 — `build-linux` |

The prepared verifier will require both complete successful job/step records,
their full logs bound to the exact checkout, and the original
`cowasm-z80-native-qualification` artifact with GitHub digest and source/content
verification. Native Amiga CP/M, Atari TOS and Linux m68k fixture cohorts,
Z80 byte/execution results and source/payload hashes remain checked.

`verify-gate.py` has not been run at this pending checkpoint because the
required complete logs and archive do not yet exist. No downloaded program
is executed by that verifier.

## Continuation after this frozen handoff

Use a new directory for later observations. Re-read the live PR head, base
and prospective merge tree; reconcile changed source before qualification.
Acquire successful actual job/step metadata into `final-job-metadata.json`,
all two full decoded job logs and the original native ZIP plus
`artifact-metadata.json`. Verify its GitHub size/digest before safe extraction
under the artifact name. Run the prepared static verifier against a Cowgol
checkout containing the frozen source, and preserve a separate completed
result and raw archive. Pending, skipped and cancelled checks are not passes.
