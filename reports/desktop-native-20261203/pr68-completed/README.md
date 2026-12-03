# Completed PR #68 hosted gate — 3 December 2026

All **41 required actual jobs across 13 selected workflows passed** for
head `928a6aa5c0268895cbd9d91d886852db5acff850`, checked-out preview
`7ea6af05344dd691c2627f88d1cd4f61faf67b67`, tree
`19f1bbffa824b3afbba0f71ad2cbd14bf23d8ea5`. The actual job set exactly
matches the gate saved before completion. Skipped optional workflows and
placeholders are excluded. The audit timestamp and all job IDs are in
`audit.json`.

Seven full decoded logs were retrieved for the native build, normal
static-musl route, C bridge, ACK EM, Linux and Intel macOS original-source
builds, and cross-host comparison. Each checkout command returns the exact
preview above. The other 34 jobs are represented by API job/step states in
this checkpoint; their success is not described as an independent log audit.

The four Cgen file-runtime cohorts each execute all three new test methods
without skips. Both original-source hosts log identical four-stage fixed
points; each hash matches the checked-in bootstrap blob. Their package
comparisons and the completed cross-host comparison log 670 source inputs,
20 generated inputs, two runtime objects and 26 payload files. No package
archives were downloaded or independently reconstructed for this audit.
The ACK job records EM44 7 static/144 live and EM22 9 static/144 live checks,
zero failures. It used the pinned ACK cache and predates #69's EM22 file-fault
tests; those failures are not qualified by this historical run.

`api-logs-and-review.tar.gz` contains complete API observations, the original
expected job set, seven full logs, parsed logged receipts, hash-verified raw
source commit objects, and a fresh independent review. That review found no
source-level blocker and executed the focused suite successfully with both
the normal Clang/LLD/static-musl provider and explicit `HOSTCC=cc` (3/3 each).
Its initial missing-Clang environment failure is retained, followed by the
successful configured run. Exact source-file hashes, commands and full logs
are preserved; absolute paths describe the original execution environment.

**Integration boundary:** main advanced after these jobs ran. This completes
PR #68's own historical gate, not qualification of its composition with #69,
#70 or later edits. Keep the original sources and results attached to their
producer. `SHA256SUMS` covers the deliverable files except itself.
