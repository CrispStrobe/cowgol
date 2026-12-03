# Existing EM22 repair: PR #69

This read-only reconciliation identifies the existing implementation of the
EM22 file-runtime follow-up. It supersedes any suggestion to implement that
repair again. No implementation, tests, remote comments or references were
changed by this audit.

## Source

- PR: https://github.com/CrispStrobe/cowgol/pull/69
- State observed: open, ready for review, mergeable; no review submissions or threads.
- Branch: `work/em22-file-write-20261203`.
- Head: `d0b2774c0e1f64f2fc7626d21f2521874d54811e`.
- Base: `4737f60d9bdb94f4f327dc59a61d391e324a98e4`.
- Tested preview: `0c8e205e388160707ba2647e724bb0aa95c358fa`.
- Head and tested preview have identical tree `24389e6ecde63027a546b8d066aeace00630ba38`.

## Coverage and remaining boundary

The four-file change directly repairs both defects previously audited:
`FCBRawWrite` requires the complete requested count using the EM22 integer
width, and `FCBClose` preserves the flush error while still closing once.
The new two-byte C-ABI fixture and inherited EM22 interpreter tests cover
independent service errors, preserved buffers/positions, real host file-size
limits, exact binary bytes and fresh recovery.

[ACK job 144295861076 in run 47118492247](https://github.com/CrispStrobe/cowgol/actions/runs/47118492247/job/144295861076)
passed on the exact preview above: 53 focused methods without skips, including
both `FileRuntimeEM22Tests` methods; EM44 seven static checks and 144 live
executions; EM22 nine static checks and 144 live executions. The selected ACK
cache missed, and the job freshly built pinned ACK `13eee468bcae3f8374efb3413ed8f4cd4b340a1b`
and the Cowgol stages. The complete decoded ACK log is preserved compressed.

The broader snapshot has 11 successful jobs, two in progress and seven
queued. Fourteen optional skipped placeholders are excluded. This is not a
completed integration gate. Only the ACK job has a full-log/source audit here;
all other success and pending counts are GitHub API state observations.
The PR author's mutation claims are retained as
authored claims; this audit did not independently rerun mutations.

CP/M file-fault behavior is explicitly outside these tests. The docs explain
its absent process exit status, the console's use of the replaced write
service, and 128-byte file records. Ordinary EM22/CP-M semantic and interop
execution is distinct from these failure cases.

## Relationship to Cgen PR #68

The changed-path intersection with Cgen candidate
`928a6aa5c0268895cbd9d91d886852db5acff850` is empty. A prospective normal merge
is conflict-free and produces tree `f2668213478b5417ba4090c21fee01b83a33c986`.
This reconstructed combined tree was not tested by this audit. Preserve the
two original gates and qualify their eventual combined source before
claiming combined acceptance.

Track qualification and integration of PR #69; do not duplicate its repair.
The existing Cgen frozen candidate still contains the earlier EM22 runtime,
so its own consumer pass must not be relabeled as the EM22 error-path pass.

`receipt.json` records exact source identities, blob hashes, all observed job
states, review state, changed paths and ACK result witnesses. `observations.json`
retains the source API metadata and patch. `SHA256SUMS` covers the receipt,
observations and full decoded ACK log archive.
