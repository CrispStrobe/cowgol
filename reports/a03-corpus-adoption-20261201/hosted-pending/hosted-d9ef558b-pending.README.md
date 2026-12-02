# Public hosted qualification checkpoint — pending

This is a saved monitoring and audit checkpoint for Cowgol PR #39. **It does not
claim that the final hosted qualification passed.** No final-head artifact has
been downloaded or qualified in this checkpoint. The latest actual run, job and
check states are retained in api/ and summarized in status.json.

At **2026-12-01 18:02:14 UTC**, nine workflows were queued and five were pending.
All 22 instantiated jobs/checks were queued, with runner ID zero and no executed
steps. The other 27 dependent jobs had not yet been instantiated. There were
**zero actual successful final-head jobs** at this snapshot.

## Exact source

| Identity | Value |
|---|---|
| Repository / PR | CrispStrobe/cowgol / #39 |
| PR head | d9ef558b9abb77557f994a3faf4fefb52564ff0f |
| Head and checkout tree | 940e407d40e32866ef30b3b7cca74f06232c91a4 |
| Synthetic PR checkout | f5cdca4c00daa9028aafd9261351d784ab1aba06 |
| Base parent | d371255e5611e4ab4b0c34a2023e4f4f9d296740 |
| Label at launch | ci:compiler |

The GitHub Git-object responses bind the synthetic checkout to the same tree as
the clean local PR-head checkout. local-source-identity.json and the retained
patch record the complete change from functional producer 34220949: one
qualification summary counter now counts the actual zmac results. Existing
local native and portable receipts remain bound to their stated 34220949
source; this checkpoint does not relabel them.

## Required actual coverage

The exact workflow/job names, matrix values, conditions and artifact names are
in required-workflows-and-jobs.json. There are **49 required actual jobs across
14 applicable workflows**, with **51 expected artifact ZIPs**.

| Workflow | Required jobs |
|---|---:|
| Brickwright 8051 | 1 |
| Brickwright embedded boards | 8 |
| Brickwright CP-M and DOS | 3 |
| Brickwright RV32 console | 1 |
| Brickwright RP2040 SRAM | 1 |
| Brickwright target artifacts | 8 |
| Brickwright WebAssembly | 2 |
| Brickwright C bridge | 3 |
| C/C++ CI | 1 |
| Cowgol isolated core and bootstrap | 2 |
| Owned native Z80 assembler | 2 |
| CP/M WebAssembly reference emulator | 7 |
| Original-source compiler reproducibility | 3 |
| Cowgol CP/M WASM and bw-board | 7 |

The two matrix-planning jobs are included in the job count, and are not described
as compiler execution tests. Skipped, cancelled, pending and queued jobs satisfy
none of these success requirements. The separate application-host and C-generator
profile workflows do not match this PR's path filters and have no corresponding
runs.

## Queue and concurrency evidence

The earlier 34220949 run set is retained in the concurrency audit. All 32 of
those runs had completed: 23 were cancelled, eight were skipped and one RV32 run
reported success. That historical success is excluded from final-head coverage.
The obsolete runs for C/C++, CP/M package/emulator, WebAssembly and 8051 had
already been cancelled; there was no active 34220949 run to cancel.

Repository-wide query results are retained without filling gaps: one
in_progress response reported a nonzero total but returned an empty run list.
The evidence therefore establishes no global queue cause. No current final-head
job, unrelated work, or workflow configuration was cancelled or changed by this
monitor.

## Prepared verification helpers

The four scripts in helpers/ are prepared audit tools. They were syntax checked
and reviewed; **they have not validated final-head hosted artifacts**.

- download_artifact.py verifies each downloaded ZIP against its GitHub API
  SHA-256 and size, rejects unsafe/noncanonical/duplicate/special entries, checks
  ZIP CRCs and records member hashes. Transient signed download URLs are not
  retained.
- verify_job_coverage.py requires actual completed successful jobs, the
  applicable named command steps, retained full job logs and all 51 bound ZIPs.
  Its current workflow preflight resolves 190 named command steps, including
  28 expected conditional skips; those step skips are not job successes.
- verify_default_receipts.py checks exact source/package/reference bindings,
  independent package reproduction, expected 29/31 compiler result sequences,
  all three explicit zmac results per context, raw assembler controls,
  emulator/native/guest receipts and their independent oracles.
- verify_expanded_receipts.py checks catalog artifacts, nested embedded
  packages, retained zmac comparisons and source wrappers. Catalog manifests
  do not provide full source-input or execution provenance. Execution claims
  still require the corresponding successful jobs and logs, and embedded
  builds do not imply physical-board execution.

The default verifier's result-level development check used the unchanged older
local Node/Firefox receipts: 120 listed results, two recovery results and 72 raw
assembler records. Their known old summary counter was not edited. The expanded
helper's separate development report is retained as development evidence only.

Once hosted jobs actually complete, the pending checkpoint must be followed by
a new saved batch containing their API metadata, full logs, raw verified ZIPs
and successful content-verification reports. Source identity, queued jobs,
prepared helpers and older successful receipts are not substitutes for that
completion evidence.
