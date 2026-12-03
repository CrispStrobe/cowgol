# Cgen continuation and existing EM22 repair

This checkpoint advances the earlier four-pass hosted observation and records
newly discovered concurrent PR #69. It adds evidence only. The Cgen
implementation remains frozen at `928a6aa5c0268895cbd9d91d886852db5acff850`;
its runtime, generated bootstraps, tests and workflows have not been changed.

## Hosted snapshot for PR #68

Observed 3 December 2026 at 14:17:32 UTC (15:17:32 CET): **eight of 41 required
jobs passed**. All eight complete successful logs were saved and checked
against preview `7ea6af05344dd691c2627f88d1cd4f61faf67b67`, exact tree
`19f1bbffa824b3afbba0f71ad2cbd14bf23d8ea5`. The PR head and main base
`4737f60d9bdb94f4f327dc59a61d391e324a98e4` were unchanged.

The 33 remaining gate entries comprise 18 queued jobs, two running jobs and
13 downstream jobs not yet created. No failed or cancelled actual jobs were
observed. Fourteen optional skipped placeholders are excluded. This remains
an incomplete gate, and PR #68 remains unmerged.

The eight passes include the Linux reference C bridge, whose log records all
three Cgen file-runtime methods (3.739 seconds, no skips), Intel macOS
original-source reproduction, ACK EM, both native Z80 hosts, the Linux i386
provider and both CP/M WebAssembly producers. Dependent portable consumers
and the remaining native/reproducibility checks still need their own results.
See `hosted/latest-audit.json` for each job and its exact observed state.

The earlier completed local work is unchanged: both focused compiler cohorts,
all four bootstrap fixed points, six bootstrap-publication methods and all
five normal native integration methods passed. The full local receipts,
source inventories, provider identities and logs are preserved in
`../final-local-20261203/`. That directory's original four-pass hosted snapshot
is retained as a historical observation, not overwritten with a later state.

## Existing PR #69 supplies the EM22 follow-up

[PR #69](https://github.com/CrispStrobe/cowgol/pull/69), head
`d0b2774c0e1f64f2fc7626d21f2521874d54811e`, already repairs both EM22
file-runtime defects and adds the two-byte ABI fault fixture and actual
short-write/recovery interpreter regressions. Do not duplicate its
implementation. The earlier report's defect observation remains correct for
main and the frozen Cgen candidate; the follow-up now exists in this PR.

Its audited ACK job runs preview
`0c8e205e388160707ba2647e724bb0aa95c358fa`, tree
`24389e6ecde63027a546b8d066aeace00630ba38`, and passes 53 focused methods,
including both new EM22 file-runtime methods, plus EM44's seven static/144
live and EM22's nine static/144 live checks. That job freshly built pinned
ACK as well as Cowgol stages. This source and producer claim are separate
from PR #68's 51-method ACK pass, which restored ACK from cache.

PR #69's four changed paths do not overlap PR #68. A normal prospective
merge is conflict-free, tree `f2668213478b5417ba4090c21fee01b83a33c986`.
That combined tree has not been qualified. The broader #69 API snapshot is
11 successful, two running and seven queued jobs; only its ACK full log and
checkout are audited in `pr69/`. No independent mutation rerun is claimed.
CP/M file-fault testing remains explicitly outside #69's scope.

## Continue from these saved sources

Complete PR #68's remaining required gate and recheck its exact head, base,
reviews and prospective merge tree before integration. Track PR #69's
qualification and integration separately, then qualify the eventual combined
source. A conflict-free merge and independent green jobs on two different
trees do not establish combined-tree acceptance. Preserve the existing
source-bound receipts when new results arrive.

`hosted/full-evidence.tar.gz` retains the full frozen eight-pass snapshot.
`pr69/` retains its independent reconciliation receipt, original API metadata
and compressed complete ACK log. Top-level `SHA256SUMS` covers every retained
file except itself. The implementation working tree remained clean.
