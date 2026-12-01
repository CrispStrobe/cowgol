# Completed historical A03 hosted qualification

All 49 actual jobs for public head `d9ef558b9abb77557f994a3faf4fefb52564ff0f`
passed. The actual GitHub checkout was `f5cdca4c00daa9028aafd9261351d784ab1aba06`;
both have tree `940e407d40e32866ef30b3b7cca74f06232c91a4`. The unchanged helpers
prepared in the earlier pending checkpoint now pass against a clean detached
checkout and newly downloaded evidence.

## Verified evidence

- [Job coverage](job-coverage-verification.json): 49 actual successful jobs,
  190 named command steps comprising 162 executions and 28 expected conditional
  skips, and 51 expected archives. All 49 complete logs retain the actual
  producer identity. The two planning jobs are not compiler execution tests.
- [Transport verification](transport-summary.json): all 51 ZIPs match GitHub
  size/SHA-256 metadata, safe member, CRC and extracted readback checks;
  1,695 public artifact files were verified.
- [Default receipts](default-content-verification.json): three identical
  compiler packages, 814 original source inputs, 30 prepared inputs and
  30 rebuilt payloads; all compiler/emulator producer and consumer receipts;
  50 native byte/layout cases, 98 native program executions, 14 guest assembler
  cases and 987 indexed native evidence files.
- [Expanded receipts](expanded-content-verification.json): all 23 catalog
  targets, nested SDK firmware/project packages and retained zmac diagnostics.
  Cross-built firmware does not establish physical-device behavior.

These are independently checked recorded hosted executions and artifacts,
not new local program or physical-device executions. Complete source, failed
attempt and local-receipt identities from the earlier report remain unchanged.

## Complete raw checkpoint

The compressed archive is stored as two consecutive raw-byte parts:

1. [Part 1](hosted-d9ef558b-complete.tar.gz.part01)
2. [Part 2](hosted-d9ef558b-complete.tar.gz.part02)

Run `python3 reassemble-hosted-evidence.py` in this directory to reconstruct
`hosted-d9ef558b-complete.tar.gz`, or supply `--output /path/to/archive.tar.gz`.
The helper verifies each part and the complete archive against the
[manifest](archive-manifest.json) before publishing it. The original verified
archive is **15,285,135 bytes**, SHA-256
`2b9affbb1e0427587116858d32330f3f1ea0ed1fc396db4a14832db374908d89`.
Both published parts were independently downloaded back from GitHub and
matched their part hashes and complete reconstructed archive hash; the
[remote readback receipt](remote-readback-verification.json) records that check.

The archive's exact 247 members include all 51 original ZIPs, 49 full job logs,
fresh raw API responses, per-file verification records, four unchanged audit
helpers and their passing reports. Its complete internal manifest and archive
readback were verified. Extracted duplicates can be reproduced from the ZIPs;
the archived README supplies the procedure. No private corpus metadata,
fixtures or downloaded private artifacts are included.

## Current combined source remains separately gated

PR #39 now preserves A03 and repaired A04b at
`470756139bd1f3fad17e35b04a77de06d9316695`, tree
`469eebc7ae467ce8dae448e7ba2f9a05da3855c2`. Its 53 selected jobs across 15
workflows and artifact verification remain required. The archived README
records the earlier combined checkpoint `24dab105`, which has this same tree;
the later `47075613` checkpoint restarts the required checks with both labels.
Neither combined checkpoint inherits qualification from the old `940e407d`
tree audited here.
The [combined publication receipt](../combined-47075613/publication-verification.json)
and [53-job inventory](../combined-47075613/required-workflows-and-jobs.json)
preserve the exact new source and required gate names separately.

This evidence publication does not incorporate the implementation branch or
move main/master. Complete #42's 18 selected jobs and the stacked #39's 53
selected jobs and their artifact checks. Integrate qualified #42 first, then
retarget #39 to main and verify that its prospective tree is unchanged before
integrating it. Reconcile and integrate evidence PRs #38 and #43 afterward,
with their own routine checks, so evidence-only main updates do not invalidate
the already-running combined candidate. Preserve concurrent changes throughout.
Wider A03 application/distribution and D03 attribution tasks remain open.
