# A04b completed hosted qualification — 2 December 2026

The complete implementation gate for PR #42 **passes**: all 18 required actual hosted jobs and all 21 published artifact archives are independently verified. The implementation is `b63d07e854d23d0114c4dcfaa9c353384c00f96d`, tree `e8b1e729c555fe6340587957afe4b22f52e0ed7a`. Every hosted log binds its checkout to synthetic merge `2cbd4a373f9c104dfdd1b62c55184088255b5c8c`, whose parents are main `fac19bb8` and the implementation head and whose tree equals the implementation tree.

## Verified results

- **18/18 actual jobs**, 65 successful enabled workflow command steps, four expected OS-conditional command skips and two excluded optional job placeholders. The step inventory was reconstructed from the committed workflow definitions and checked against job metadata and complete logs.
- **21/21 archives**, 11,082 regular file members: GitHub SHA-256, byte length, ZIP CRC and extracted-file digest checks pass. Executable modes were restored from the original ZIP entries for package validation; no downloaded binary was executed during this audit.
- Fresh CP/M package: **825 original-source inputs** match the exact implementation checkout, including dereferenced internal symlinks. **30 reconstructed payloads** are byte-identical. Two original-source builds on each Linux x86_64 and Intel macOS agree, and both resulting packages match the fresh producer byte for byte. All four bootstrap fixed-point files and both runtime objects match.
- Native Z80 qualification: **49 exact byte/layout cases and 96 successful execution records**, with independently matched expected output and successful status; **six finite CP/M-hosted Z80 assembler cases** verify valid results or previous-output preservation as appropriate. The separate 8080 producer receipt has seven successful executions plus its CP/M-hosted controls.
- All six portable consumers verify the same compiler and native-reference manifests: Node on Linux/Windows/Intel macOS, plus Chromium/Firefox/Linux WebKit pages and dedicated workers. They contain **324 primary executions**, separate from the producer's **52**. All seven fresh-worker recovery executions, entered-loop cancellation, parent responsiveness, BIOS-vector positive/negative controls and authored raw Z80 expectations pass inspection.
- On **both Linux x86_64 and Intel macOS**, SjASMPlus passes **67 authored expectations**, and uz80as passes **87**: 61 strict byte comparisons, 13 shared rejections, 12 characterized differences and one unsupported witness. Pinned upstream source closure and notices, actual binary identities, original/derived assembly, raw output/status/layout and output-write failure preservation all verify. The focused test logs show **92 methods per host** (35 SjASMPlus infrastructure plus 57 uz80as infrastructure).
- Each uz80as public inventory contains **97 validated owned images**, **69 whole-image matches after explicitly recorded adaptation**, **28 diagnosed derivative rejections**, and **zero successful-output mismatches**. All 96 generated program images match the separately retained compiler package from producer `a56c9ee3`; this inventory is not relabeled as a new compiler build. The raw inventory `dirty=true` field is preserved, while exact input hashes match the qualified tree.

## Recommendation and scope

The A04b 18-job gate is satisfied for this exact implementation tree. Re-read remote head/base immediately before integration and verify the prospective merge tree remains unchanged. Continue with the established #42 → #39 order. This audit inspects existing hosted evidence; it does not claim new local compilation, guest execution, physical hardware results, downstream application adoption or optional provider support. The package's `defaultPayloadPolicySatisfied` remains **false**.

`qualification-verification.json` indexes the component reports. `verify_all.py` reproduces extraction, transport, workflow, source and behavioral evidence checks against the saved ZIPs/logs and a clean checkout selected with `COWGOL_AUDIT_SOURCE`. The older `prior-verify_*.py` files retain the previous verifier provenance; the adapted `verify_*.py` files bind this run to the current source.

## Preserved raw evidence

Run `python3 reassemble.py` here to reconstruct `hosted-downloads.tar.gz` from its three checked raw-byte parts. Extract that archive into a fresh directory, then extract `content-audit.tar.gz` into the same directory. The latter preserves the complete verification scripts, JSON reports and audit logs. Use a clean checkout at the implementation revision for `COWGOL_AUDIT_SOURCE`. The source and raw hosted results are unchanged from the producing runs.

## Integration

PR #42 integrated at `645ac9ce3af0bae8f43b9419934068a6a8fd7302`, exact qualified tree `e8b1e729c555fe6340587957afe4b22f52e0ed7a`. PR #39 then retargeted to main and integrated at `91be4e4a028616d179f7ac47b755d733f5763c03`, exact qualified tree `2de1d5fe278dcfb4fd41b7463dce557d263bad5d`. Later evidence commits retain the original producer identities. Evidence integration and L03 combined-tree qualification are separate gates.
