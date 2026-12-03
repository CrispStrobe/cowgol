# Completed ARM hosted qualification and integration

This audit, made on 3 December 2026 after integration, supersedes the earlier
queue observation without changing it. Implementation `381e5e9e3887326c4cd9f0bedf0d9e173ea9bd07`,
hosted checkout `eea910d415f927e342dd69c35543cfdee17d3daa`, and the
[PR #57 integration](https://github.com/CrispStrobe/cowgol/pull/57)
`43c9e6fc2631b5f6e65b137211770a0c8ed492b7` all have tree
`172c140266771b837d68af4e53afa131ae38a960`.

## Actual jobs

All **19 actual jobs in nine workflows passed**. The
[API metadata](hosted-metadata.json) preserves all 33 job records, including
the **14 skipped placeholders**, which supply no qualification. All 19
complete decoded successful logs are retained in [logs.zip](logs.zip), with
their sizes, digests and checkout bindings in [log-inventory.json](log-inventory.json).
Each log identifies the same hosted checkout above. This audit checks job/step
status and source identity for all 19 jobs; its independent artifact-content
audit is scoped to the ARM archive below, not every unrelated workflow archive.

| Workflow | Actual successful jobs | Run |
| --- | ---: | --- |
| Original-source compiler reproducibility | 3 | [47061917170](https://github.com/CrispStrobe/cowgol/actions/runs/47061917170) |
| Cowgol CP/M WASM and bw-board | 7 | [47061917234](https://github.com/CrispStrobe/cowgol/actions/runs/47061917234) |
| Linux ARM/Thumb-2 LLVM provider | 1 | [47061917310](https://github.com/CrispStrobe/cowgol/actions/runs/47061917310) |
| Direct native tools and static musl outputs | 1 | [47061917211](https://github.com/CrispStrobe/cowgol/actions/runs/47061917211) |
| Brickwright C bridge | 1 | [47061917478](https://github.com/CrispStrobe/cowgol/actions/runs/47061917478) |
| Cowgol isolated core and bootstrap | 2 | [47061917230](https://github.com/CrispStrobe/cowgol/actions/runs/47061917230) |
| Linux i386 LLVM provider | 1 | [47061917551](https://github.com/CrispStrobe/cowgol/actions/runs/47061917551) |
| Musashi 68000 dependency isolation | 2 | [47061917290](https://github.com/CrispStrobe/cowgol/actions/runs/47061917290) |
| C/C++ CI | 1 | [47061917298](https://github.com/CrispStrobe/cowgol/actions/runs/47061917298) |

## Preserved failure and reference correction

The earlier ARM job [144054308704](https://github.com/CrispStrobe/cowgol/actions/runs/47048541904/job/144054308704)
failed on `1c65ff54`. Its GNU `addsub-16bit.elf` had a valid 4 KiB layout but
failed the test's 16 KiB congruence requirement. The 23 image methods and 25
dependency methods passed; the integration cohort then failed, and the final
console step was skipped. The original failed log remains in `logs.zip`, with
its own [metadata](prior-failure.json), and is not included in the 19 successes.

[PR #60](https://github.com/CrispStrobe/cowgol/pull/60), commit `54c72c2d`,
corrected the **reference test contract** and guide. LLVM production still
must satisfy all 4/16/64 KiB checks. The host-default GNU reference must meet
the 4 KiB execution contract; its larger-page properties remain reported.
No production image generation or LLVM acceptance requirement was weakened.
The exact final diff from `1c65ff54` is limited to
`tests/test_lxthumb2_build.py` and `doc/lxthumb2-llvm.md`.

## Independently checked ARM archive

[arm-artifact.zip](arm-artifact.zip) is the original GitHub archive
`15697829228`, **1,032,333 bytes**, SHA-256
`63c39c85da034c8bd66e86426eaf19bdebc5b85470dbfc6ada2f926312f90d37`.
The digest agrees with the GitHub artifact API and the successful upload log.
The [verification result](verification.json) records:

- All 783 archive members pass CRC/path checks; the receipt identifies the
  clean hosted checkout and exact integrated tree.
- All **1,400 source bindings** (700 per isolated cohort) match the immutable
  implementation's Git blobs; original fixture expectations are unchanged.
- All **201 commands** have matching retained stdout/stderr hashes and
  expected exit status, including three intended failures and recovery.
- All **46 LLVM fixture executions** and **46 GNU reference executions**
  have successful status and expected output. The independently read `.good`
  files are checked with the existing whitespace-insensitive native contract;
  image, assembly, output and execution-log hashes agree.
- All **52 LLVM images** (six examples and 46 fixtures) pass independently
  decoded 4/16/64 KiB load geometry. All **46 GNU images** pass 4 KiB; all 46
  have a failed necessary condition at both larger page sizes, correctly
  recorded without changing the execution claim.
- The receipt preserves zero default GNU witness invocations, two mutated
  provider controls, failed-input output preservation and successful recovery.

The ARM job additionally passed 23 image methods, 25 inventory methods, both
isolated integration methods and the two final console-input methods. Its
clean selected-build cohort also ran the two console methods before fixtures.
The separate i386 job's original-source preservation checks passed as shown
in its full log. These are historical hosted results, not new local execution.

Replay the bounded archive/source audit from the repository root:

```sh
python3 reports/lxthumb2-llvm-20261203/hosted-381e5e9e/verify.py
```

The verifier requires the original implementation and merge Git objects.
It reads the retained archive directly; it does not rerun programs or fetch
unrelated artifacts. Larger-page kernel execution and physical hardware are
unqualified. Full L05-TH portable packaging, installed host-tool runtime
closure and D03 attribution remain open. The evidence PR retains its own
current-tree routine checks and integration gate.
