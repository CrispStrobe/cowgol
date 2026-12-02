# A03 combined-tree hosted qualification: ae3deba4

All **53 required actual jobs in 15 workflows passed** for public implementation
`ae3deba4648814b73a88e5cf06e1be4ff23711f7`. All **55 published artifact ZIPs**
have been downloaded and checked against their GitHub SHA-256 digests and sizes,
then checked for CRC correctness, safe unique regular members, and extracted
byte equality. The complete **53 job logs** bind their checkouts to
`f1baa2c68d310497e5bc3eb4c25d6cc82f22a84a`, whose tree is exactly the implementation
tree `2de1d5fe278dcfb4fd41b7463dce557d263bad5d`.

This verifies the current candidate following the shared macOS process-group
repair. The earlier failed `47075613` and earlier successful `d9ef558b` results
remain historical; neither has been relabeled as this producer. The original
PR merge checkout includes the #42 prerequisite `b63d07e8`.

## Verified result

| Scope | Observed result |
| --- | --- |
| Mandatory hosted coverage | 53 actual jobs across all 15 expected workflows; every applicable named command completed successfully |
| Artifact transport | 55 ZIPs, 26,635,551 bytes; 11,493 extracted regular files checked |
| Complete runner logs | 53 logs, 3,790,920 bytes; every log identifies the actual synthetic source checkout |
| CP/M source reconstruction | Three identical compiler packages from the routine producer and independent Linux/macOS original-source builds; all 30 reconstructed payloads match |
| Original source identity | 829 compiler inputs, 68 emulator source inputs, 266 native differential inputs and 171 guest-host inputs checked against this exact tree |
| Compiler consumers | Seven producer/consumer receipts covering Node Linux/Windows/Intel macOS and Chromium/Firefox/Linux WebKit; paired main/worker or page/worker receipts, correct output and layout, BIOS control, failure preservation, cancellation and fresh recovery checked |
| Native owned/reference images | 50 strict native byte/layout cases, 98 successful program executions, 14 CP/M guest-host assembler cases; 987 recorded native artifact files checked |
| Native regression hosts | Both Linux and Intel macOS owned-Z80 regression artifacts contain 57 successful test methods; broader native regression jobs also passed |
| Expanded catalog | All 23 catalog target artifacts pass the unchanged expanded verifier; ELF/HEX/container-specific checks and zmac diagnostic evidence pass |
| SjASMPlus oracle | 67/67 authored cases on each Linux and Intel macOS host, including 52 strict byte comparisons and explicit separate characterizations; pinned package/source closure and blocked-output control verified |
| uz80as oracle | 87/87 authored cases on each Linux and Intel macOS host, including 61 strict byte comparisons, 13 shared rejections, 12 characterizations and one unsupported case; pinned package/source closure and blocked-output control verified |
| uz80as inventory | Each host retains 97 valid owned images, 96 matching retained-package program images, 69 derivative whole-image matches and 28 diagnosed derivative rejections; no successful output mismatches |

The seven compiler receipts contain 418 primary-context program-result entries
(58 in the fresh producer and 360 in the six consumers), plus seven separately
checked fresh-worker recovery executions. Raw assembler, BIOS and cancellation
controls are not counted as additional program-result entries. The reference
emulator receipts independently preserve 550 primary-context cases across ten
contexts; this remains the explicit optional reference emulator.

The two `plan` jobs are part of the 53-job total but are not compiler execution
tests. Inapplicable conditional platform steps remain recorded as skipped.
No skipped or cancelled job is counted as a pass.

## Source and verifier details

The compiler package's original-source inventory has grown from 814 to 829
inputs because A04a/A04b add fifteen tracked scripts to its declared source
closure. The initial reuse of the historical verifier correctly stopped at
its old hard-coded count. The adapted verifier derives the exact required
path list from this clean source's `cpm-wasm-components.py`, requires equality
of that list, and hashes every file. `verifier-adaptation.json` records all
fifteen additions and no removals. Producer code, artifact bytes and historical
receipts are unchanged. The expanded verifier is byte-identical to the earlier
published helper.

The oracle verifier also checks retained raw program files against the
authored expected bytes, statuses and layouts; it validates package notices
and pinned source archives, previous-output preservation and located failure
diagnostics. The inventory intentionally records an older retained compiler
producer `a56c9ee3`; its raw `dirty=true` inventory-checkout flag is preserved.
That flag does not change the separately verified current script/input hashes
or imply that this inventory rebuilt a compiler package.

The metadata is the GitHub connector's normalized API response, supplemented
by complete runner logs and immutable Git objects. The workflow/job names and
definition blobs are compared with the previously published 53-job acceptance
inventory. All artifact metadata names the requested implementation head.

## Saved evidence and offline replay

The archive parts preserve all 55 original ZIPs, all 53 full job logs, raw
normalized API snapshots, exact head/checkout commit objects, archive-member
fingerprints, expected workflow inventory, verifier source and detailed
verification reports. Extracted artifact files are reproducible from the ZIPs
and are omitted from this archive to avoid storing them twice.

1. Reassemble the checked parts using `python3 reassemble.py`. It verifies each
   part and the complete archive against `archive-manifest.json`.
2. Extract `hosted-ae3deba4-complete.tar.gz` into a fresh directory.
3. Use a clean Cowgol checkout at `ae3deba4` with commit `f1baa2c` also available,
   then run `python3 hosted-ae3deba4/recheck.py --source /path/to/clean/cowgol`.

Offline replay safely reconstructs the extracted artifacts and repeats the
transport/job, default-receipt, expanded-catalog and oracle-content verifiers.
It requires Python and PyYAML. It does not rebuild the compiler, execute a
downloaded tool or make network requests. The retained recheck completed with
all four verifiers passing.

## Verified integration

Prerequisite #42 integrated at `645ac9ce3af0bae8f43b9419934068a6a8fd7302`
with its exact qualified `e8b1e729` tree. After #39 was retargeted to `main`
and its unchanged prospective tree was verified, #39 integrated at
`91be4e4a028616d179f7ac47b755d733f5763c03`.

Independent readback confirms that the A03 merge has exactly the prerequisite
and qualified implementation as its two parents, and its tree is exactly
`2de1d5fe278dcfb4fd41b7463dce557d263bad5d`. The adjacent
`integration-receipt.json`, original commit object and `merged-pr39.json`
preserve this later observation separately from the qualification archive.
Later evidence-only commits must preserve the original producer identities
and pass their own applicable routine checks. These immutable receipts are
not permanent leases for future updates to main or master.

Private corpus #17 retains its separately qualified compiler pin and private
artifact/integration gates. This public evidence contains no private source.
Actual application-worker/assets adoption, historical relocatable-object
disposition, optional-reference distribution, D03 SDK attribution and the
recorded false default-payload policy result remain separate work. Browser
WebKit on Linux is not Safari/macOS qualification, and cross-compiled board
artifacts do not establish physical-device execution.
