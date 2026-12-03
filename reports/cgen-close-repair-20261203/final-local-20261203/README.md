# Final Cgen local qualification and integration audit

This evidence checkpoint preserves the completed local qualification for
[PR #68](https://github.com/CrispStrobe/cowgol/pull/68) without moving its
implementation branch or restarting its hosted gate. All times in machine
receipts are UTC. The hosted snapshots are observations, not promises of
subsequent completion.

## Source identities

| Role | Commit | Tree |
| --- | --- | --- |
| Clean local replay | `1ffa009ead3446ed6d53cb54b2f86e2969f8a7cd` | `4ed15c60491a3a92af03ec5bd81710cbd10e5469` |
| Frozen implementation | `928a6aa5c0268895cbd9d91d886852db5acff850` | `19f1bbffa824b3afbba0f71ad2cbd14bf23d8ea5` |
| Current PR merge preview | `7ea6af05344dd691c2627f88d1cd4f61faf67b67` | `19f1bbffa824b3afbba0f71ad2cbd14bf23d8ea5` |
| Integrated main before PR #68 | `4737f60d9bdb94f4f327dc59a61d391e324a98e4` | `79d968a28ca41331db8e4c1df925c0c11bdfd2ee` |

The only change from the clean local replay to the frozen implementation is
`.github/workflows/ack-em.yml`: bootstrap and Cgen host runtime edits now
select the EM consumer gate. Compiler, runtime, generated bootstrap and test
inputs are identical. `workflow-only-continuation.json` records that boundary.
The hosted preview has the integrated main and frozen implementation as its
parents. Its tree equals the implementation tree and the independently
reconstructed prospective merge tree.

## Local results

| Cohort | Observed result |
| --- | --- |
| Normal Clang/LLD/static-musl Cgen file suite | Three methods passed; 18 program/stage executions; no skips |
| Explicit `HOSTCC=cc` reference Cgen file suite | Three methods passed; 18 program/stage executions; no skips |
| Native bootstrap fixed point | All four generated stages byte-identical; 77 actual build actions |
| Bootstrap publication regression | Six methods passed; no skips |
| Normal native build integration | Five methods passed; no skips; 63 recorded commands including deliberately failed commands |

The focused suite exercises independent write/close service doubles at both
`-O0` and `-O2`, actual POSIX file limits and recovery, and success/failure/
recovery for all four checked-in bootstrap stages. The earlier negative
control, independent review and initial runs remain in the parent report.
In that control all four original bootstrap stages returned exit status zero
after producing only three bytes. The repair reports the close failure and
returns nonzero while preserving a real host close errno when present.

The clean focused/fixed-point/publication replay verified all 2,680 tracked
files against Git blobs before and after the commands, with no tracked edits.
`local-receipt.json` lists exact command arguments, provider selection, timing
and log digests. `local-replay.tar.gz` contains the complete logs, provider
description, fixed-point receipt, before/after inventories and SHA256SUMS.
The archive also contains the original local runner as an execution record;
its absolute paths describe this host and are not a portable replay command.

The normal native integration suite completed in 1,236.630 seconds. Its
five cohorts verify 46 host compiler fixture executions, 48 production
images, six DOS recovery images, 12 static host images, seven static compiler
stages and the static Lemon tool. It also checks failed-build output
preservation, same-size/same-timestamp input changes, compiler and NASM byte
invalidation, recovery, profiles and invalid requests. Deliberately failed
commands are separately marked `expectedFailure` in the receipt.

Each integration cohort copied 742 source files. Every recorded SHA-256
matches the corresponding Git blob at both the clean local replay and the
frozen implementation: 3,710 comparisons over 742 unique paths.
`native-source-equality.json` records the check. `native-receipt.json` records
the command outcomes, output identities and excluded tools/source roots.
`native-replay.tar.gz` preserves all five source inventories and command logs,
their provider manifests, and the outer invocation log/source records. The
normal tool route uses Clang/LLD and static musl; the explicit `cc` run above
is separately identified as reference evidence.

## Hosted gate snapshot

The companion `hosted` snapshot lists all 41 required jobs selected by the
current candidate across 13 workflows, including downstream jobs that did
not yet exist when sampled. Four actual jobs had passed at the initial
snapshot: Intel macOS native Z80, Linux i386 provider, Intel macOS
original-source reproduction, and ACK EM. Their full logs identify the
current preview. Twelve jobs were queued and 25 downstream jobs had not yet
been created. Fourteen optional skipped placeholders are excluded from the
41-job count. There were no failed or cancelled actual jobs.

The current ACK job freshly builds the Cowgol stages and passes 51 focused
methods, EM44's seven static checks and 144 live executions, and EM22's nine
static checks and 144 live executions. Its ACK executable was restored from
the pinned cache; this is not evidence of a fresh ACK compiler build. The
focused file-fault fixtures cover EM44 and Linux i386, not EM22.

The separately audited Intel macOS original-source job passes the three new
Cgen methods without skips, reproduces all four bootstrap hashes, and
compares two packages successfully. The small original receipt artifact and
its GitHub digest are retained under `reproducibility`. Linux reproduction
and the cross-host comparison were still pending in this snapshot. Neither
the macOS result nor the local checks establish those remaining results.

The machine-readable snapshots and their timestamps govern these counts.
Later saved observations may advance the state; a partial snapshot must not
be described as a completed 41-job gate. Do not merge based on queued,
uncreated or skipped jobs. Recheck the PR head, base and prospective merge
tree before integration.

## Reconciled work and remaining scope

PR #67 was merged at `0d6d861b9696ac4a5bc3b7a27cf3cc51c9d1e95f`
after all three actual jobs passed with its exact tested tree. PR #66 was
integrated concurrently at `4737f60d9bdb94f4f327dc59a61d391e324a98e4`
and preserved by a normal merge into this candidate. The original Cgen
observation and completed EM hosted evidence branches remain in its
ancestry. No histories were rewritten.

The `em22-integration` audit preserves all 20 full successful #66 job logs
and explains why their earlier synthetic merge tree differs from the later
actual integration. Those older passes are not relabeled as evidence for
the current tree. The fresh PR #68 ACK result above now supplies combined
tree consumer/semantic evidence for its own exact preview.

EM22 still needs a separate runtime repair: reject incomplete write counts
and preserve a flush error when descriptor close succeeds. Its current
runtime has both defects; the new Cgen tests and the existing EM44/i386
fault fixtures do not qualify EM22 failure behavior. That increment needs
two-byte ABI service wrappers and CP/M-visible failure observations.
Desktop release packaging, additional native hosts, browser EM delivery and
broader dependency closure remain open. No broader licensing or release
acceptance is claimed by this checkpoint.

## Integrity and layout

Top-level `SHA256SUMS` covers every retained file except itself. The compressed
archives contain full evidence, not sampled log excerpts. Archive entries
were checked to be regular files with safe relative paths. For the EM22
audit, the full decoded logs are retained once in `job-logs.tar.gz`; the
audit's convenience `logs/` directory is not duplicated here.

All evidence was prepared outside the tracked implementation tree. The
implementation working tree remained clean at the frozen head. This report
branch adds only evidence and documentation.
