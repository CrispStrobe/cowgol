# L04a hosted qualification — six jobs and five archives verified

This directory records the resumed audit of implementation
`8a98e64e58fdae96ddbff1c834b8fdd245660a4f`, tree
`8862edc62c00b05702ef0f9fb2a0e46b50efdb53`. Hosted checkout
`62b5167880f852211c95ec6120784617228a7c66` has exactly that tree.
All six required actual jobs passed, and the complete source/content audit
passed before implementation integration. PR #45's two actual routine jobs,
native artifact and exact integration at `41eb464c` are verified separately.
The original queued observations and prepared verifier remain unchanged in
[`../hosted-pending/continuation`](../hosted-pending/continuation/README.md).

| Run | Actual selected jobs |
| --- | --- |
| [46845610282](https://github.com/CrispStrobe/cowgol/actions/runs/46845610282) | Ubuntu Musashi/loader — 143336983819; Intel macOS Musashi/loader — 143336984236 |
| [46845610399](https://github.com/CrispStrobe/cowgol/actions/runs/46845610399) | `build-linux` — 143336983433 |
| [46845610280](https://github.com/CrispStrobe/cowgol/actions/runs/46845610280) | `isolated-core` — 143336983548; `selected-targets` — 143336984930 |
| [46845610099](https://github.com/CrispStrobe/cowgol/actions/runs/46845610099) | `cgen-host` — 143336982529 |

Both operating-system archives verify all 64 loader cases and 130
expected-status commands each, independently reconstructed 63 fixtures and
eleven expected RAM hashes, and exact loader/Musashi source/binary bindings.
Both also verify 28 Musashi commands, twelve CPU/exception cases, the actual
68040 floating-point calculation, both existing loaders and seven rejected
incompatible profiles. The native job retains all 46 tests for each Amiga
CP/M, Atari TOS and Linux m68k cohort. The Z80 artifact preserves 50 cases,
98 executions and fourteen CP/M guest cases, 437 source bindings and 987
referenced payload hashes. The [complete result](verification-result.json)
records all archive and source identities.

## Complete raw archive and replay

The 7,340,528-byte archive, stored as **eight raw parts of at most 1 MiB**,
retains **3,229
indexed files**, totaling 27,595,676 uncompressed bytes, plus their inventory.
It includes the five implementation ZIPs, PR #45's separate native ZIP, all
eight exact decoded job logs, extracted contents, raw metadata, Git proof
objects, historical partial observations and the complete verification code.
SHA-256: `d892f719a756f96fde6791799d22fd27b40063fd1440685affe36da35a5306b6`.
The [reassembly manifest](archive-summary.json) records every part's order,
offset, size and SHA-256, plus the unchanged complete-archive size and digest.
The unsplit archive is not stored separately. The
[PR #45 audit](pr45-routine-verification.json) retains the separate identities.

From this directory, verify the archive, every indexed byte and both source
audits using a Cowgol checkout containing the preserved source commits:

```sh
python3 verify-archive.py
```

This verifies and concatenates the raw parts in memory, extracts into a
temporary directory, verifies the complete inventory,
runs the retained static evidence verifiers and compares their results to
the published summaries. No downloaded binary is executed.

For only the byte-preservation check after transferring the parts:

```sh
python3 verify-archive.py --parts-only
```

The [local audit identity](local-audit-source.json) and raw commit object
preserve original local evidence commit `bcf33fb2`, tree `2d1d9046`, before
this byte-identical split. API publication can use different evidence commit
metadata; the archive digest and actual implementation identity are unchanged.

## Prepared-verifier correction

The first resumed Linux content audit reproduced a defect in the prepared
verification script: it expected 28 different Musashi command names, but
the frozen test source runs 28 commands under 27 names. Both the CPU and
the FPU test method build the same `lx68kemu` harness. The two retained
`lx68kemu-harness-build` command records have identical arguments, expected
status, actual status and successful result.

The corrected verifier still checks all 28 command records. It permits
exactly this repeated name, exactly twice, with identical records; any other
duplicate or mismatched invocation fails. CPU and FPU execution outputs
have different names and remain independently checked. The first harness
build's stdout/stderr files were overwritten by the second build in the
original producer. Those first stream bytes are unavailable; this audit
does not reconstruct them or describe them as retained.

`focused-verifier-before-after.json` binds both verifier revisions and the
actual failing/successful partial replay. The original prepared verifier's
SHA-256 is `2a6d7189da419ec5b05e7c684b04262d70139c7a84fd365b35ab6dec4aca0f92`.
`verifier-adjustment.patch` preserves the exact correction, and
`verify-focused.py` runs only the source/content block for one supplied host.
This controlled partial replay does not establish the full hosted gate.

## Integration boundary

At this audit's pre-integration cutoff, implementation #46 still required a
fresh retarget to `main` and an unchanged prospective tree after qualified
prerequisite #45. It subsequently integrated at `cd3a20ce`; the
[separate integration receipt](../integration-20261202/README.md) preserves
the unchanged tree and publication mapping without altering this archive.
Evidence #47 retains its own routine checks and integration gate. No
implementation source was changed by this audit. The linker-script provenance
and replacement, full L03/FPU disposition, D03 distribution, application
adoption and physical-device qualification remain separate work.
