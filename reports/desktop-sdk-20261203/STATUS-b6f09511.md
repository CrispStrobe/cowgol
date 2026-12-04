# Desktop SDK continuation status — b6f09511

**Observation: 3 December 2026, 20:59:02 CET (19:59:02 UTC).** Three native
desktop platforms have successful hosted SDK runs with independently audited
original artifacts. The complete required gate remains open: **20 of 22 jobs
passed**, the C/C++ job failed during external dependency installation, and the
Apple Silicon retry was queued. No merge or completed release gate is implied.

## Exact implementation and evidence identities

| Identity | Value |
| --- | --- |
| Current implementation PR | [PR #74 — native desktop Cgen SDKs](https://github.com/CrispStrobe/cowgol/pull/74) |
| Frozen implementation commit | `b6f0951188ecd6ca52b7c9b35bdfedc9299471f3` |
| Source tree | `bb512d66368bed3f42ea075525b5ae8d64a8867e` |
| Actual hosted checkout | `a97a731963c29822adfaa33318379e9234b9e6aa` |
| Preview parents | `009f142671e9c45aab8bb97e9d215f0379c9a0a1` and `b6f0951188ecd6ca52b7c9b35bdfedc9299471f3` |

The implementation and actual preview have the same source tree. Every SDK
linked below records the actual producing preview commit and that tree. The
[exact tested preview is retained by a dedicated evidence ref](https://github.com/CrispStrobe/cowgol/tree/evidence/desktop-sdk-tested-b6f09511)
so the producing commit remains fetchable independently of the moving PR preview.

This is an **evidence-only continuation** based on the historical `f0d6fe41`
source snapshot. Its intended changes are preserved reports and artifact bytes.
The current implementation is the exact `b6f09511` commit in PR #74; use
[that source](https://github.com/CrispStrobe/cowgol/tree/b6f0951188ecd6ca52b7c9b35bdfedc9299471f3)
and its [SDK contract](https://github.com/CrispStrobe/cowgol/blob/b6f0951188ecd6ca52b7c9b35bdfedc9299471f3/doc/desktop-sdk.md)
when building or reviewing the current implementation. An evidence commit does
not change the original producer identities recorded inside these packages.

## Audited native desktop SDKs

| Platform | Exact-source evidence | Unchanged SDK ZIP |
| --- | --- | --- |
| Linux x86-64 | [Independent audit and original artifact](hosted-linux-x86_64-b6f09511/README.md); [job 144534715620](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144534715620) passed 51 native executions and ten controls. | [cowgol-sdk-linux-x86_64-b6f09511.zip](hosted-linux-x86_64-b6f09511/cowgol-sdk-linux-x86_64-b6f09511.zip) |
| Linux AArch64 | [Independent audit and original artifact](hosted-linux-aarch64-b6f09511/README.md); [job 144534715648](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144534715648) passed 51 native executions and ten controls on an actual ARM64 runner. | [cowgol-sdk-linux-aarch64-b6f09511.zip](hosted-linux-aarch64-b6f09511/cowgol-sdk-linux-aarch64-b6f09511.zip) |
| Intel macOS x86-64 | [Independent audit and original artifact](hosted-macos-intel-b6f09511/README.md); [job 144534715745](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144534715745) passed 46 source-cohort fixtures, 51 SDK executions, ten controls and three file-runtime methods. | [cowgol-sdk-macos-x86_64-b6f09511.zip](hosted-macos-intel-b6f09511/cowgol-sdk-macos-x86_64-b6f09511.zip) |

Each direct ZIP is an unchanged copy of the original uploaded `sdk-a.zip`.
Both repeated archives from each producer were byte-identical. The appendices
retain the original GitHub ZIP, API digest, full job log, receipts, independent
audit and per-file manifest. They keep the producing attempt's job/artifact IDs;
subsequent workflow retries do not rewrite those original identities.

| SDK | Bytes | SHA-256 |
| --- | ---: | --- |
| Linux x86-64 | 737,148 | `c20b587fb97a50072e60e00d5d963729abc5a100f417932cfe4e22d9b0484e05` |
| Linux AArch64 | 758,508 | `ae4f9032afd2c56b54dce293708334c36170ca6b1f41dbb2a549dbd107f323a4` |
| Intel macOS x86-64 | 321,698 | `49b612bdcebe306bd14af27e22b66f0cdd83fe683553ecd006a257c9305ae60f` |

All three SDKs require Python 3.10 or later and a matching native OS/CPU.
Native Linux application compilation uses the installed Clang/LLD/compiler-rt
and musl development provider. Intel macOS compilation requires explicit native
Apple Clang (`--cc /usr/bin/clang`) and an installed macOS SDK discoverable by
`/usr/bin/xcrun`; the driver supplies its resolved path with `-isysroot`.
That cohort ran on macOS 15.7.9 with Apple Clang 17.0.0 and SDK 15.5. Other
host/tool versions are not qualified by this observation.

The SDK includes prebuilt Cowgol stages and runtime headers. Consumption needs
no Cowgol source tree, bootstrap C sources, Lua, Ninja, Git or Dulwich. C emission
with `--emit c` needs no final C provider. Preserve executable modes during ZIP
extraction, run `python3 bin/cowgol --verify`, and follow the linked SDK contract
for sample compilation and provider prerequisites.

## Remaining required jobs

| Gate | Observation and required next result |
| --- | --- |
| Apple Silicon native Cgen/SDK | Original [job 144534715080](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144534715080) was cancelled without acquiring a hosted runner: runner ID zero, empty runner name and no steps. GitHub reported no hosted runner acquired after multiple attempts. This produced no Apple execution or package evidence. One same-source retry was accepted; [job 144554128594](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144554128594) was queued at the observation above. Its actual successful run and original artifact still require inspection. |
| C/C++ CI | The [first attempt, job 144534715131](https://github.com/CrispStrobe/cowgol/actions/runs/47185085672/job/144534715131), received HTTP 503 from the Launchpad PPA. The [same-source retry, job 144536875532](https://github.com/CrispStrobe/cowgol/actions/runs/47185085672/job/144536875532), received HTTP 502 from the same endpoint. Both then failed to locate `binutils-m68k-atari-mint`. Cowgol compilation and compiler regressions were never reached. This is a failed required gate, with no compiler-code execution result to count. |

The other 20 required jobs reported success, including both normal native Linux
architecture cohorts. Optional skips, a queued or cancelled runner, and an
external-prerequisite failure contribute no execution pass. Promotion still
requires every applicable exact-source job to pass, current review state to be
clear, and the prospective integration tree to equal the tested tree. These
conditions must be checked again immediately before integration.

## Local controls and earlier execution evidence

The [local focused-control receipt](hosted-linux-x86_64-b6f09511/local-focused-controls/receipt.json)
is bound directly to clean `b6f09511` / `bb512d66`: **43 methods passed**, comprising
12 producer, 26 driver and five Apple-host controls. These include synthetic
image/provider refusal cases; they do not establish native Apple execution.
All per-suite logs are preserved alongside that receipt.

The [earlier full local Linux SDK run](local-linux-2aee6396/README.md) passed
51 native executions and ten controls at **`2aee6396` / `55e8c863`**. Its original
receipt, archives, logs and independent audit retain that earlier identity.
The later `b6f09511` change corrected a test expectation and its symlink-parent
witness, while production source remained identical. That relationship does
not relabel the earlier local receipt as a `b6f09511` execution. The current
hosted Linux and Intel results above supply their own exact-source evidence.

## Preserved history

The [initial continuation record](README.md) and [153-head intake](intake.json)
retain the starting reconciliation, including the separately preserved final
#71/#72 evidence. The history also retains real source-copy, target-name,
reference-newline and native-image refusal observations; each failure remains
bound to the source that produced it.

- [Earlier local `f0d6fe41` evidence](evidence/README.md), including original failed and diagnostic-only attempts.
- [Earlier native Intel source pass followed by SDK-path failure](hosted-macos-intel-f0d6/README.md).
- [Historical AArch64 `f0d6fe41` pass](hosted-linux-aarch64-f0d6/README.md).
- [Repaired local Linux `2aee6396` SDK qualification](local-linux-2aee6396/README.md).
- [Historical AArch64 `2aee6396` pass](hosted-linux-aarch64-2aee6396/README.md).
- [Intel test-only path mismatch and red/green canonical-path witness](hosted-macos-intel-2aee6396/README.md).

These original reports and manifests remain unchanged. Current observations are
added separately so successful retries never erase earlier failures or make old
source receipts appear current.

## Milestone boundary

The current work provides source-bound native SDK bytes and extracted/relocated
consumer evidence for the three audited platforms. Apple Silicon and the full
required PR gate remain open at the stated observation. Immutable versioned
release publication, downstream adoption, Windows x64/ARM64, full-EM/browser
delivery and broader installed-tool/SDK dependency attribution remain separate
milestones. Saved GitHub evidence and CI artifacts are not a tagged release.

The packages retain `defaultPayloadPolicySatisfied: false`. Linux runtime
notices and Cowgol source attribution are included; Apple tools, SDKs and the
operating-system runtime remain declared external prerequisites. Audit limits
identify any raw compiler-generation, consumer-binary or provider bytes that
were not uploaded. Package hashes prove consistency, not publisher authenticity,
and repeated archives prove same-producer repeatability rather than cross-host
or cross-directory reproducibility.
