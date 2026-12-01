# A04b hosted continuation at ca61f98f

**PARTIAL qualification: 6 of 18 required actual jobs have passed.**
The final snapshot was captured on 1 December 2026 at 21:59:36 UTC
(22:59:36 Europe/Berlin). Ten jobs were queued, the macOS original-source
build was running, and its dependent cross-host comparison job had not yet
been created. No current-head failure was observed. Two skipped C bridge
placeholders are excluded from the eighteen required jobs.

This report preserves available evidence without changing implementation
PR [#42](https://github.com/CrispStrobe/cowgol/pull/42), its producing tree or
its running qualification. Earlier macOS failures remain preserved in the
[previous path-repair report](../macos-paths/README.md).

## Exact source identities

| Record | Identity |
| --- | --- |
| Implementation head | `ca61f98fcfdfa96dd5ba9fea7e81f57c88462b31` |
| Actual hosted synthetic checkout | `0c24fd95a3177aac13833c94726669ba3d831ecd` |
| Shared tree | `86e7f9576de010641a24f98804ac97843423b76e` |
| Synthetic merge base | `fac19bb8b3764a73710ee8bad70bc99a98dc995c` |

Both commit object hashes, the shared tree and the synthetic merge's parents
were independently checked from fetched Git objects. All six successful
job logs identify that same hosted checkout.

## Current required gates

| Workflow | Actual jobs passed | Remaining at capture |
| --- | ---: | --- |
| C/C++ CI | 1/1 | None |
| C bridge | 1/1 | None; two unselected placeholders excluded |
| Isolated core and selected targets | 1/2 | Isolated core queued |
| Original-source reproducibility | 1/3 | macOS build running; cross-host comparison not yet created |
| Optional native assembler oracles | 1/4 | SjASMPlus macOS and uz80as Linux/macOS queued |
| CP/M WASM and bw-board | 1/7 | Three Node and three browser consumer jobs queued |
| **Total** | **6/18** | **10 queued, 1 running, 1 not yet created** |

The six successful jobs' **28 named command steps** passed. One
platform-conditional command step was correctly skipped. The coverage audit
compares those steps with the exact committed workflows; it does not count
pending jobs, unselected placeholders or absent artifacts as passes.

## Downloaded evidence

All **eight currently published GitHub artifact ZIPs**, containing **2,254
regular files**, were independently downloaded and checked against GitHub's
SHA-256 and size. ZIP CRC, unique safe members, permission bits and extracted
readback were verified. All six complete successful-job logs are retained.

The checked contents establish:

- **Original-source Linux build:** both same-host builds matched; its
  published package is byte-identical to the independent fresh CP/M producer.
  All **825 original source inputs**, thirty generated inputs, thirty-one
  payloads and the manifest agree. Four bootstrap fixed-point hashes match
  committed source.
- **Prepared-source reconstruction:** all **30 rebuilt payloads** match the
  actual fresh package. The package verifier passes with the true synthetic
  checkout identity.
- **Native Z80:** **49 cases and 96 successful program executions** match
  expected image bytes, layout, completion and output. **Six finite CP/M-hosted
  assembler cases** retain correct images or expected rejection and
  previous-output preservation.
- **Producing-job portable execution:** Node main and worker receipts each
  contain **26 verified program executions**, plus a separate successful
  worker recovery. Exact scenario coverage, package/reference identities,
  input, output, disk files, memory layout, authored raw Z80 expectations,
  BIOS positive/negative controls, responsiveness and cancellation are checked.
  The six downstream consumer jobs remain pending.
- **Native 8080:** seven program results and both CP/M assembler-host controls
  preserve expected output, diagnostics and failure behavior.
- **Selected targets:** all five CP/M, DOS, declarations, PDP-11 and host
  compiler-selection controls pass.
- **Linux SjASMPlus:** pinned source/notice closure for **45 files**, **67/67
  independently authored expectations**, **52 strict byte comparisons**, the
  blocked-output control and **34 focused test methods** pass independent
  raw-result verification.

These are checks of actual hosted evidence. This continuation creates no
new local compiler or guest-execution claim. The package's
`defaultPayloadPolicySatisfied` remains **false**.

## Preserved files and continuation

[partial-hosted-evidence.tar.gz](partial-hosted-evidence.tar.gz) contains all
eight original ZIPs, six full logs, source identities, successive API
snapshots, byte indexes, verification scripts and their current receipts.
[partial-archive-identity.json](partial-archive-identity.json) records its
size, SHA-256 and independently read-back member index. Temporary signed
download URLs are not retained.

The principal reviewable summaries are
[snapshot-final.json](snapshot-final.json),
[job-coverage-verification.json](job-coverage-verification.json),
[content-verification.json](content-verification.json),
[original-source-content-verification.json](original-source-content-verification.json),
[portable-content-verification.json](portable-content-verification.json), and
[oracle-content-verification.json](oracle-content-verification.json).
They are complete for their stated available-evidence scope, and do not
establish completion of all required jobs.

Finish the remaining twelve job outcomes and verify their resulting
archives before integrating #42. Then retarget #39 to main, verify its
prospective tree is unchanged, and require its separate 53-job qualification.
Reconcile evidence #38/#43 after those implementation integrations.
A04c/A04d production alternatives, application adoption and dependency
distribution remain separate tasks.

All archived bytes were independently downloaded back from GitHub after
publication and match the original size and SHA-256. The
[remote readback receipt](remote-readback-verification.json) records that
verification without changing any producer or qualification status.
