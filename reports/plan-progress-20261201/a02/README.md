# A02 native and portable 8080 adoption: local qualification

Producer: public `cc456c928877844dd250482ab9077f41b03e1698`, tree
`5c0e5e0649e94d3c5444955d82c4d639eb6112b0`. The source was clean before,
throughout, and after this qualification. [PR #31](https://github.com/CrispStrobe/cowgol/pull/31)
contains three incremental implementation checkpoints; its temporary
prerequisite base must not be used as an integration destination.

## Behavior

Native `ncpm`, the public native `cpm8080` driver and the reusable portable
8080 API now select the owned assembler by default. Explicit zmac remains
available for comparison and its legacy inline-assembly dialect; Z80 retains
zmac. Both native and portable consumers validate the complete strict JSON
layout against actual COM bytes, startup SP, TOP, the native linker's stack
and workspace, and allocator headroom. Failures preserve earlier outputs;
portable requests preserve fresh stage state, quotas, diagnostics and recovery.

The 8080 production target builds with zmac physically absent. Explicit
reference execution still requires the separate BIOS's zmac/Bison closure.
The portable archive serves both targets and retains both assemblers/notices.

## Source and package proofs

The [qualification receipt](qualification.json) binds all results to the
producer. Two fresh builds regenerated the original Cowgol inputs and produced
identical bytes for all **30 files**, including the manifest. The inventory
covers **795 original inputs**, **29 prepared members**, **16 runtime members**
and two runtime objects. Rebuilding the archived prepared inputs reproduced
all **28 reconstructible payloads** exactly; the prepared archive itself is
not a reconstruction output.

The seven-tool package includes the owned assembler generated from the same
source snapshot as every compiler stage. The verifier binds the target's
assembler selection in both the manifest and archived build configuration.
**18 corruption controls**, **4 original-source comparison controls**,
**7 publication-failure controls**, **45 compiler/board host controls** and
**4 repaired-BIOS controls** passed. Local wrapper invocation corrections are
retained and classified in the receipt; no production code or assertion was
changed to obtain these passes.

## Native results

[Native qualification](native/qualification.json) indexes 39 raw logs and
receipts by digest:

- 33 owned-assembler tests.
- Two core tests, 46 host fixtures, two identical bootstrap generations and
  independent execution through the published bootstrap.
- All five selected-build tests: 36 example images and 230 fixture executions,
  including missing-tool rejection, output preservation and recovery.
- Thirteen retro methods across 8080 CP/M, Z80 CP/M and DOS.
- Seven native assembler corpus cases with exact bytes against explicit
  native and packaged zmac references, plus independent console/file/warm-boot
  expectations.
- Both real CP/M-hosted assembler binaries, including invalid-input output
  preservation, located errors and a full-disk write-failure control.

### CP/M self-hosted compiler compatibility

The new graph rule also validates existing CP/M-hosted compiler binaries.
A [separate bounded check](native-selfhost/qualification.json) built all
44 declared executables: eight frontends, sixteen backends, nineteen linkers
and the wrapper. Every image passed the new `0xe400` memory contract. The
smallest remaining margin after code, stack, static workspace and allocator
header is 15,915 bytes. The largest image in each family was independently
reassembled with retained metadata; all four match both the graph output and
explicit zmac bytes exactly. This establishes build/layout compatibility and
representative byte equality, not runtime execution of all 44 variants.

## Actual portable hosts

All contexts used the identical package and explicit native-zmac references.
[Consolidated host evidence](hosts/summary.json) records the package-manifest
identity and receipt hashes.

| Local Linux host | Main/page executions | Worker executions |
| --- | ---: | ---: |
| Node 24.22.3 | 21 | 21 |
| Chromium 151.0.7922.34 | 23 | 23 |
| Firefox 153.0 | 23 | 23 |
| WebKit 26.5 | 23 | 23 |

All 21 common execution receipts match across hosts; each main/page receipt
also equals its worker receipt. There are **180 compile-and-run executions**
and four successful fresh-worker recoveries after entered-guest cancellation.
Browser contexts additionally exercise adjacent-asset loading for both targets.
Expected frontend/assembler failures, explicit packaged-zmac parity, concurrent
requests, input snapshots and repaired-BIOS positive/negative controls remain
required. Browser system-library preflight was bypassed because the actual
libraries were supplied through private loader paths; all actual scenarios
ran, without test skips. These are Linux observations, not native macOS/Windows
or physical-hardware claims.

## Saved artifacts and remaining gates

The exact package and native-reference ZIPs are in this directory; their
sizes and SHA-256 digests are recorded in `qualification.json`.
Emscripten is pinned to 3.1.64, and the real CP/M machine is pinned to
`7ae919fdd9c88901617d0379bb537152154868de`.

Hosted qualification remains required for the exact current integration tree.
The current A02 diff selects 40 substantive full-tier jobs: all native/target,
core/selected, CP/M host and original-source workflows. The application-WASM
workflow is path-inapplicable to this scoped diff; its producer uses the
unchanged checked-in C bootstrap and application runtime. Re-evaluate the
workflow set after retargeting/merging prerequisites or any newer main.

P02 actual application-worker/assets adoption, broader contextual corpus work,
A03 Z80 replacement, and unresolved earlier-contributor/linked-SDK attribution
remain open. `defaultPayloadPolicySatisfied` remains false.
