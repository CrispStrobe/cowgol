# PR #39 macOS SjASMPlus oracle failure — preserved evidence

**Qualification is blocked by a real failed job.** The macOS SjASMPlus oracle
job failed after the earlier partial cutoff. This package preserves the failure;
it does not claim an oracle comparison pass or a complete new 53-job snapshot.

## Observed result

[Job 142996788176](https://github.com/CrispStrobe/cowgol/actions/runs/46746273564/job/142996788176),
`SjASMPlus native Z80 oracle / macos-15-intel`, ran from **2026-12-01 22:03:21
to 22:04:44 UTC** (23:03:21–23:04:44 Europe/Berlin). Workflow run
`46746273564`, attempt 1, completed with failure. The connector observation was
captured at **22:12:28.763 UTC**; full raw public run/job/artifact metadata was
retained at **22:13:05.868 UTC**.

| Step | Recorded outcome |
| --- | --- |
| Acquire the explicit external native oracle source | Success |
| Build verified external inputs without Lua | Success |
| Build the unchanged owned assembler | Success |
| Verify the harness failure and publication controls | **Failure** |
| Compare reviewed legal encodings and explicit dialect limits | **Skipped** |
| Preserve source-bound package, inputs and all actual results | Success |

The builder suite passed all **10 test methods**. The shared harness ran
**24 methods: 23 passed and 1 errored**. The failing method was
`test_excess_diagnostics_fail_even_if_process_exits_zero`. It invoked a real
Python child that prints `100000` x characters with a 1,024-byte diagnostic limit.
The retained traceback identifies `tests/assembler-oracles/qualify.py:175`:

```text
os.killpg(process.pid, signal.SIGKILL)
PermissionError: [Errno 1] Operation not permitted
```

The log also contains a subprocess `ResourceWarning`. The child's state at the
exact failed signal was not recorded, so this evidence proves the unhandled
permission error, not its complete operating-system cause. The comparison step
was skipped and no completed comparison receipt is present in the artifact.

This workflow's other three jobs succeeded: SjASMPlus on Ubuntu, and uz80as on
Ubuntu and macOS. Their latest job states are retained here; their result
artifacts were not downloaded or qualified by this failure-only collection.

## Exact source identity

| Identity | Value |
| --- | --- |
| PR | [CrispStrobe/cowgol #39](https://github.com/CrispStrobe/cowgol/pull/39) |
| Head | `470756139bd1f3fad17e35b04a77de06d9316695` |
| Actual checkout | `f2b32b32aabaf8c381e7f300156dfe9b7cac2322` |
| Shared head/checkout source tree | `469eebc7ae467ce8dae448e7ba2f9a05da3855c2` |
| Temporary #42 base | `ca61f98fcfdfa96dd5ba9fea7e81f57c88462b31` |

The complete job log identifies the checkout. Raw commit and tree objects
independently bind the retained runner, harness tests, workflow, and builder to
both source revisions. All four files are byte-identical between the head and
temporary base. The runner SHA-256 is
`6e92447dd42bc1424b883d6773ae737db65d1416ca5800f486180bba7a171fa4`.
This establishes the shared code boundary for the repair; it does not implicate
the A03 assembler encodings.

## Retained bytes and verification

- Original artifact **15545497441**, `cowgol-sjasmplus-oracle-macos-15-intel`:
  **385,277 bytes**, **17 regular files**, SHA-256
  `328c07c05a54e7127b782cc9e8e49c28423e89be2a410549bcc6fa32adf0d0d7`.
- Complete decoded job log: **35,204 UTF-8 bytes**, SHA-256
  `806bed267e6bb8f210186ff0fd6fb3830f4be4a9edefab0eb0435a058955a7de`.
- Original raw public workflow/job/artifact JSON, connector observations,
  per-file extraction hashes, exact source files, and Git object proof.

The ZIP passed API digest/size checks, CRC, safe unique regular-member checks,
and extraction/readback. All 12 oracle package payloads and all **45 pinned
SjASMPlus source inputs** were checked against the exact committed runner's
source-inventory digest. Builder identity, Darwin/x86_64 host record, version,
and no-Lua evidence agree. These checks validate the preserved package; they
do not turn the skipped comparison into a pass. No native oracle was executed
locally during this archival verification.

From an extracted copy, `python3 verify_failure.py` rechecks the retained ZIP,
logs, metadata, source Git identities, and package contents entirely offline.
`failure-verification.json` records `evidenceVerificationPassed: true` and
`fullQualificationPassed: false` separately.

## Relationship to the earlier cutoff and repair

The earlier `hosted-47075613-partial.tar.gz` remains unchanged. Its cutoff was
**21:58:52.383 UTC**, before this failed job ran, and recorded 7 successful,
1 running, 31 queued, and 14 uncreated jobs. `previous-cutoff.json` and
`history-reference.json` preserve that distinction. This later record supersedes
the pending status for the affected oracle job; it does not retroactively erase
the earlier snapshot or assert updated global job totals.

The shared runner repair belongs in #42 first, followed by reconciliation into
#39 and fresh qualification of the resulting trees. Old successes and this
failure remain evidence for their exact original producer. This package makes
no repair or rerun claim and changes no implementation branch, evidence
worktree, PR, label, or remote state. Active local diagnosis/probe files are
intentionally outside this frozen archive.

## Sealed failure package

- Archive: `hosted-47075613-macos-oracle-failure.tar.gz` (841,684 bytes).
- SHA-256: `8ade8842d9703862098841bb1b7db1f3d857fe04d542fabf735aa8d3ac27a0f0`.
- 56 regular files; each path, byte count, mode, and SHA-256 is listed
  in `hosted-47075613-macos-oracle-failure.manifest.json` and was checked by reopening the archive.
