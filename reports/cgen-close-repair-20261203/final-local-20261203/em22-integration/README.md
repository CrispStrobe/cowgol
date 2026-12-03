# EM22 integration follow-up audit

Read-only audit of Cowgol PR #66 after concurrent integration. No runtime or
test-source changes, remote comments, merges, or reference changes were made
by this audit.

## Source and gate boundary

All 20 actual selected PR jobs passed; 14 optional placeholders were skipped.
Every full successful job log identifies checkout
`7b91935dfe63491a93c4671bf15bd7decb9621bf`, tree
`0b911111c052ff0768fcdefa82651339785bd928`. This synthetic merge has parents
`a0092d40c57f3fdef2f40e3147d309269b9e9418` and
`9ca5c2e8e08ca03a70cdb7033c6dddc6a9fe069c`.

The actual integration is
`4737f60d9bdb94f4f327dc59a61d391e324a98e4`, tree
`79d968a28ca41331db8e4c1df925c0c11bdfd2ee`, with parents
`0d6d861b9696ac4a5bc3b7a27cf3cc51c9d1e95f` and
`9ca5c2e8e08ca03a70cdb7033c6dddc6a9fe069c`.

These trees differ: integration includes the EM44 runtime repair and its
regressions from #65, and updated documentation from #67. The earlier PR
passes therefore do not establish exact-tree qualification of the integration.
Post-merge workflows are separately listed with their observed pending states
in `receipt.json`; those observations must not be relabeled as passes.

## Observed EM qualification

[Run 47110221790, job 144266814819](https://github.com/CrispStrobe/cowgol/actions/runs/47110221790/job/144266814819)
passed 49 focused methods without skips, EM44's seven static checks and 144
live executions, and EM22's nine static checks and 144 live executions. Both
model-specific interoperability fixtures ran on their three destinations.
The job freshly built ACK at pin
`13eee468bcae3f8374efb3413ed8f4cd4b340a1b` after the selected cache missed.
These results belong to the synthetic checkout above, which predates #65.

## Remaining runtime follow-up

The integrated `rt/em22/file.coh` is byte-identical to the tested PR version.
It still has both defects repaired in EM44:

1. `FCBRawWrite` checks only `i < 0`, accepting positive short writes or zero
   progress on a nonempty buffer. Shared FCB flushing then discards unwritten
   bytes as though they reached the file.
2. `FCBClose` sets `errno := 0` after flushing and only reports a failed
   descriptor close. A successful close hides a preceding flush error.

The integrated `tests/em/test_file_runtime.py` selects EM44 and Linux i386
only. It supplies no EM22 file-fault evidence. Follow-up should port the
complete-count and close-error contracts, qualify two-byte C integer/pointer
wrappers with four-byte offsets, and cover interpreter short writes and
CP/M-specific observable outcomes. CP/M does not provide the process exit
status expected by the current EM44 service-fault fixture.

The separate Cgen buffered-close/bootstrap repair can proceed independently;
this audit introduces no overlapping implementation.

## Retained evidence

`receipt.json` records exact commit/tree/parent identities, changed paths,
runtime blob identities and SHA-256 digests, every actual job identity,
checkout excerpts and full-log digests. `observations.json` retains the
underlying normalized API snapshots. `job-logs.tar.gz` preserves all 20 decoded
UTF-8 logs (5,113,900 bytes before compression); it is not the original GitHub
compressed log archive. `SHA256SUMS` covers the receipt, observations and
archive. Raw decoded logs remain in `logs/` for convenience.
