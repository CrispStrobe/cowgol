# PR #39 combined-tree hosted evidence — PARTIAL

Frozen cutoff: **2026-12-01 21:58:52.383 UTC** (22:58:52.383 Europe/Berlin).
At this cutoff, **7 of 53 required actual jobs succeeded; 1 was running, 31 were
queued, and 14 dependent jobs had not been created**. No failure was observed.
Only **8 of 55 required archives** were available and verified. This is a partial
checkpoint, **not merge qualification**. No further status polling forms part of
this package.

## Source identity and scope

| Identity | Exact value |
| --- | --- |
| Pull request | [CrispStrobe/cowgol #39](https://github.com/CrispStrobe/cowgol/pull/39) |
| Head | `470756139bd1f3fad17e35b04a77de06d9316695` |
| Source tree | `469eebc7ae467ce8dae448e7ba2f9a05da3855c2` |
| Hosted synthetic producer | `f2b32b32aabaf8c381e7f300156dfe9b7cac2322` |
| Temporary base | `ca61f98fcfdfa96dd5ba9fea7e81f57c88462b31` |
| Temporary base ref | `work/a04b-uz80as-oracle-20261201` (PR #42) |

The public Git commit objects establish that the head and synthetic producer have
the same source tree. The PR remained open, nondraft, and mergeable against its
temporary base, with `ci:compiler` and `ci:assembler-oracles` labels retained.
Those conditions do not satisfy the remaining job or artifact gates. The strict
requirement map contains 53 actual jobs across 15 workflows and 55 archive names;
planning jobs count as jobs, not compiler execution tests.

## Frozen workflow coverage

| Workflow | Required | Passed | Running | Queued | Not created |
| --- | ---: | ---: | ---: | ---: | ---: |
| Brickwright 8051 | 1 | 1 | 0 | 0 | 0 |
| Brickwright C bridge | 3 | 0 | 0 | 3 | 0 |
| Brickwright CP-M and DOS | 3 | 0 | 0 | 3 | 0 |
| Brickwright RP2040 SRAM | 1 | 1 | 0 | 0 | 0 |
| Brickwright RV32 console | 1 | 0 | 0 | 1 | 0 |
| Brickwright WebAssembly | 2 | 1 | 0 | 1 | 0 |
| Brickwright embedded boards | 8 | 0 | 0 | 1 | 7 |
| Brickwright target artifacts | 8 | 1 | 0 | 7 | 0 |
| C/C++ CI | 1 | 0 | 1 | 0 | 0 |
| CP/M WebAssembly reference emulator | 7 | 1 | 0 | 6 | 0 |
| Cowgol CP/M WASM and bw-board | 7 | 0 | 0 | 1 | 6 |
| Cowgol isolated core and bootstrap | 2 | 1 | 0 | 1 | 0 |
| Optional native assembler oracles | 4 | 0 | 0 | 4 | 0 |
| Original-source compiler reproducibility | 3 | 0 | 0 | 2 | 1 |
| Owned native Z80 assembler | 2 | 1 | 0 | 1 | 0 |
| **Total** | **53** | **7** | **1** | **31** | **14** |

`final-workflow-status.json` lists run IDs, successful job IDs, and log digests.
All seven successful jobs have complete retained logs. STC89 and RP2040 also have
raw API runner, timestamp, and step records checked against their committed
workflows. The other five successes have connector job/step metadata and complete
logs; this package does not claim that full raw-metadata coverage is complete.

## Available archive checks

Every available ZIP passed the GitHub API digest and size check, ZIP CRC check,
safe unique regular-member check, extraction, readback, and per-file hashing:
**8 archives, 147 extracted files, 555,251 ZIP bytes**.

| Artifact | ID | Files | ZIP bytes |
| --- | ---: | ---: | ---: |
| `cowgol-stc89c52rc` | 15541739708 | 7 | 11,949 |
| `cowgol-rp2040-sram` | 15543109076 | 8 | 15,673 |
| `cowgol-isolated-core-evidence` | 15543243563 | 7 | 13,064 |
| `cowasm-z80-native-ubuntu-24.04` | 15543786820 | 3 | 3,223 |
| `cpmemu-wasm-public-fixtures` | 15544192259 | 101 | 61,463 |
| `cpmemu-wasm-bundle` | 15544756864 | 10 | 420,599 |
| `cpmemu-wasm-fresh-evidence` | 15544856676 | 1 | 5,469 |
| `cowgol-wasm32-targets` | 15545331040 | 10 | 23,811 |

The complete archive hashes appear in `final-artifact-summary.json`. The content
checks additionally established:

- **STC89 and RP2040:** source-bound catalog/manifests, independent Intel HEX and
  board-memory checks, and ELF-derived RP2040 segments and binary payload. Hosted
  logs contain 14 STC89 execution test methods and 18 RP2040 test methods.
- **Isolated core:** the exact 16 omitted directories, 46 actual host fixture
  executions, four fixed-point bootstrap hashes matching the selected source,
  actual `42` execution, and the intentional full-build failure caused by the
  omitted `third_party/djlink/build.py`.
- **Owned native assembler on Linux:** the exact producer/tree and host record,
  with all 57 Z80 and 33 8080 test methods passing without skips.
- **WASI and Brickwright applications:** both source-bound target manifests,
  packaged source files, module headers and payload digests, with execution tied
  to the completed hosted job and its log.
- **Fresh emulator producer:** all nine bundle payloads, 68 original source
  inputs, three fixture source inputs, 100 fixture assets, and the receipt for
  all 55 actual producer executions, including status/output files and native
  references. The 72-member source tar was reconstructed byte-identically using
  the committed source-packaging function and packaged SDK notices. This replay
  verifies source packaging; it is not a new local compiler or emulator build.

The downstream emulator Node, browser, and worker consumers, remaining operating
systems, original-source rebuilding, assembler oracles, compiler outputs, and
embedded evidence remain pending in the frozen map. The optional GPL emulator
does not establish default-application licensing or physical hardware operation.

## Evidence layout and replay

The archive preserves `final-snapshot.json`, final summaries, original all-queued
and intermediate snapshots, public API metadata, all eight original ZIPs, strict
download receipts, extracted payloads, seven job logs, and preparation/content
verification helpers. Earlier `README.md`, `LATEST.md`, `status.json`, and
timestamped receipts retain their original historical meaning; `PARTIAL.md` and
the `final-*` files describe this cutoff. Transient signed download URLs have
been removed. No private fixtures are included.

The four content/coverage replay entrypoints accept `COWGOL_AUDIT_SOURCE` pointing
to a clean checkout of the exact source tree:

```sh
export COWGOL_AUDIT_SOURCE=/path/to/clean-47075613
python3 verify_available_catalog.py
python3 verify_available_auxiliary.py
python3 verify_emulator_fresh.py
python3 verify_completed_jobs.py
```

Run these from an extracted copy to preserve the sealed evidence. The strict
full-job verifier was prepared but has **not** passed for this combined tree;
its remaining inputs are pending. Other preparation helpers retain historical
workspace paths as provenance and are not portable replay entrypoints.

## Integration boundary

Historical `d9ef558b` evidence of 49 successful jobs and 51 archives stays bound
to its original producer; it does not qualify this combined tree. The established
order remains: fully qualify and merge #42; retarget #39 to `main` and verify the
unchanged prospective tree; complete all #39 gates; then reconcile the #38/#43
evidence records. The current gap is pending qualification, with no demonstrated
source repair required by this checkpoint. This audit changed no implementation
branch, PR, label, workflow, or CI run.

## Sealed package

- Archive: `hosted-47075613-partial.tar.gz` (1,236,967 bytes).
- SHA-256: `3d369f0dab556ba46480ff8ef879fe9bf0d00679bd03a58bd3d86f8760a5b8d4`.
- Contents: 267 regular files; each path, size, mode, and SHA-256 is
  recorded in `hosted-47075613-partial.manifest.json` and was checked by reopening the archive.

The published archive was independently downloaded back from GitHub and
matched the original size and SHA-256. The
[remote readback receipt](remote-readback-verification.json) records this
actual verification; all producer identities and pending gates are unchanged.
