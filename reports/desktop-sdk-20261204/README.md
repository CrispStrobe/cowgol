# SDK reconciliation after the EM operator increment — 4 December 2026

[PR #74](https://github.com/CrispStrobe/cowgol/pull/74) continues the existing
desktop SDK implementation. All [161 starting branch heads](branch-intake.json)
were checked before editing. Main already contains the MS-DOS EM22 work
([#73](https://github.com/CrispStrobe/cowgol/pull/73)) and the operator probe
and 8086 signed-division repair ([#75](https://github.com/CrispStrobe/cowgol/pull/75)).
Default master was an ancestor at 009f1426. After confirming 19 actual passing
jobs on main (including 150 EM44 and 348 EM22 live executions), it was
[fast-forwarded to the already-merged 8879575e](master-alignment.json). The saved historical SDK previews and
the previous evidence branch at 1c3e76b4 remain intact.

| Identity | Git object |
| --- | --- |
| Prior SDK implementation | 71aa269a619744eb1392bc564a9854133b87d4e6 |
| Integrated main parent | 8879575e15cb4313b99487f7c0a280fc94ac1fde |
| [Reconciled SDK implementation](https://github.com/CrispStrobe/cowgol/commit/ed295e700efdbdda202e9a24933da4400e856221) | ed295e700efdbdda202e9a24933da4400e856221 |
| Combined source tree | f1fbb13411ba262a55e6afaacdefec4c10fafc25 |
| [PR checkout](https://github.com/CrispStrobe/cowgol/commit/f117140d1210c9ea22fea2fb5cf2e3873a71d2cb) | f117140d1210c9ea22fea2fb5cf2e3873a71d2cb (same tree) |

The earlier [71aa269a gate](prior-gate.json) ended with 21 of 22 applicable
jobs passing. The [Apple Silicon job](https://github.com/CrispStrobe/cowgol/actions/runs/47205873031/job/144609764656)
was cancelled with no runner and no steps. No compiler outcome or cancellation
cause can be inferred. Three native SDK archives and their original receipts
are preserved in the [earlier report directory](../desktop-sdk-20261203).
A separate [review of the earlier Linux package](prior-packaged-stage-review.json)
checked seven filename cases, three include search levels, refusal to overwrite
included source, preservation of output after invalid source, and C emission
after relocation. That archive's actual producer was 5534738e. These checks
exercise packaged compiler stages; they do not compile a new native executable.

On a clean checkout of ed295e70, the [12 producer](test_desktop_sdk_package.py.log),
[26 consumer](test_desktop_sdk_driver.py.log) and [five Apple host
controls](test_apple_cgen_host.py.log) passed without skips. Both [operator
generator tests](test_generated_ops.py.log) from #75 passed. These are focused
controls, not four-host SDK qualification. The current [desktop workflow](https://github.com/CrispStrobe/cowgol/actions/runs/47275610682)
must bind new artifacts to the combined source. Merge requires all 22 applicable
jobs, original desktop artifact/receipt inspection, clear reviews and a prospective
tree identical to the tested one. Versioned release and Windows support remain
separate work.

## Current native result and release-set replay

[Linux AArch64](linux-aarch64/README.md) passed on the combined checkout.
The original artifact, complete job log, extracted SDK, receipt, and replayable
audit accompany it. The four stage binaries are static AArch64 ELF images;
all 1,022 source entries, 51 consumer executions and ten controls were checked.
[Intel macOS](macos-x86_64/README.md) has also passed. Its original
archive reproduces a 322,113-byte SDK; the audit covers 46 source-built Mach-O
fixtures and generated C, the four native stages, 51 SDK executions and ten controls.
[Linux x86-64](linux-x86_64/README.md) produced a 737,548-byte SDK twice.
The independent audit checked four static ELF stages, 51 recorded native
executions, ten controls and all 232 command logs. All three hosts used the
same 1,022 source inputs and the same checkout.

The [05:54 UTC gate snapshot](gate/snapshot.json) records five of 22 required
jobs passed, sixteen queued, and one downstream job not yet instantiated.
The source checkout was verified from the logs of all five completed jobs.
Run `python3 gate/verify-capture.py` from this directory to verify the capture.
The [live SDK workflow](https://github.com/CrispStrobe/cowgol/actions/runs/47275610682)
is authoritative for later job results.

At [06:36 UTC](gate/status-0636-utc.json), 18 of 22 required jobs had passed.
The first repository checkout in every successful job's full log matched
`f117140d`. Four jobs were queued: the Apple Silicon SDK, Firefox, Chromium,
and the cross-host original-source comparison. The PR had no submitted reviews
or review threads at this observation.

The separate [release-set replay](release-assembly-replay/README.md) verified
four historical SDKs without changing their bytes. See [PR #76](https://github.com/CrispStrobe/cowgol/pull/76)
for the new assembler and its current CI. That replay used checkout `a97a7319`.

The [Apple Silicon audit and four-host replay for `f117140d`](macos-arm64/README.md)
complete the later set. All four archives matched GitHub’s original digests.
All [22 applicable hosted jobs](macos-arm64/historical-gate.json) on this
checkout succeeded. The earlier snapshots above record progress during that run.
