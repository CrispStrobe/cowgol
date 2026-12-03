The complete frozen snapshot, including the original README, replay scripts,
metadata, full logs and checksums, is in `full-evidence.tar.gz`. Extract that
archive into an empty directory before following the offline replay commands
below. The other files here are convenient copies of its summary records.

# Intel macOS source-reproducibility audit — 3 December 2026

This frozen snapshot audits PR #68 head `928a6aa5c0268895cbd9d91d886852db5acff850`,
hosted preview checkout `7ea6af05344dd691c2627f88d1cd4f61faf67b67`, and exact tree
`19f1bbffa824b3afbba0f71ad2cbd14bf23d8ea5`.
Raw Git commit objects independently reproduce the head and preview SHA-1
identities and establish their equal trees.

## Completed Intel macOS gate

Workflow run `47120264644`, job `144302097019`, completed successfully.
The unchanged full log identifies the primary checkout above and records each
of the three new `CgenFileRuntimeTests` methods as executed successfully, with
no skips (3 tests in 7.562 seconds).

The original receipt archive `15728998332` is retained unchanged as
`original-source-receipts-macos-15-intel.zip`: 3,381 bytes, SHA-256
`2589fd60d21109a9cbc66fb7422490d67e383a6c9c53c9ec88ed2934e2ceca23`.
Its size and digest match the preserved GitHub artifact metadata, which binds
the artifact to the selected run and head. Its three original JSON members
provide the fixed-point, same-host comparison, and actual host-tool receipts.

All four ncgen/nncgen generated-C fixed-point hashes exactly match the
checked-in final bootstrap C sources. The same-host receipt reports two
independent original-source package builds with equal bytes for 26 payload
files, 20 generated inputs and two runtime objects; it records 670 source
inputs. The actual host is Darwin x86_64 with Apple Clang 17 and Emscripten
3.1.64. `audit.json` retains the full exact hashes and expected source identity.

## Still pending at this snapshot

The Linux job `144302096601` remained queued with no steps at the most recent
preserved job observation. The final cross-host job had not yet been created.
**Linux and cross-host qualification are not complete.** This snapshot must
not be described as a completed two-host reproducibility gate.

The full compiler-package ZIP was not downloaded or independently rebuilt as
part of this audit. Package equality is supported by the successful hosted
comparison and its original receipt; this audit validates receipt consistency,
source identities, recorded hashes, and the actual executed test names.

## Offline replay

Run `python3 audit.py` inside this snapshot. It validates retained ZIPs against
saved artifact metadata, checks the original fixed-point outputs against
source-derived expected hashes, and checks all three executed Cgen test names
and the exact primary checkout in the retained complete log. It reports
`complete: false` because Linux/cross-host artifacts remain pending.
`SHA256SUMS` covers every file except itself. No artifact or historical log is
rewritten to turn an earlier pending observation into a pass.
