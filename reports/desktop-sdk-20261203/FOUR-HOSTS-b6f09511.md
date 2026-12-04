# Four native desktop SDKs — b6f09511

All four native desktop SDK cohorts have passed hosted execution and independent archive inspection. The implementation is frozen at **b6f0951188ecd6ca52b7c9b35bdfedc9299471f3**, with source tree **bb512d66368bed3f42ea075525b5ae8d64a8867e**. Their actual hosted checkout is **a97a731963c29822adfaa33318379e9234b9e6aa**, with that same tree and parents `009f1426` + `b6f09511`.

The complete PR gate remains pending at this observation: **21 of 22 jobs passed; C/C++ retry job 144575436923 was queued on 3 December 2026 at 21:34:28 CET (20:34:28 UTC)**. This file qualifies the four SDK cohorts; it is not an integration or tagged-release pass.

## Downloads and platform results

| Native host | Unchanged SDK download | Bytes | Actual qualification |
| --- | --- | ---: | --- |
| Linux x86-64 | [cowgol-sdk-linux-x86_64-b6f09511.zip](hosted-linux-x86_64-b6f09511/cowgol-sdk-linux-x86_64-b6f09511.zip) | 737,148 | 51 SDK executions and ten controls; [original artifact and independent audit](hosted-linux-x86_64-b6f09511/README.md). |
| Linux AArch64 | [cowgol-sdk-linux-aarch64-b6f09511.zip](hosted-linux-aarch64-b6f09511/cowgol-sdk-linux-aarch64-b6f09511.zip) | 758,508 | 51 SDK executions and ten controls on native ARM64; [original artifact and independent audit](hosted-linux-aarch64-b6f09511/README.md). |
| Intel macOS | [cowgol-sdk-macos-x86_64-b6f09511.zip](hosted-macos-intel-b6f09511/cowgol-sdk-macos-x86_64-b6f09511.zip) | 321,698 | 46 source fixtures, 51 SDK executions, ten controls and three file-runtime methods; [original artifact and independent audit](hosted-macos-intel-b6f09511/README.md). |
| Apple Silicon macOS | [cowgol-sdk-macos-arm64-b6f09511.zip](hosted-macos-arm64-b6f09511/cowgol-sdk-macos-arm64-b6f09511.zip) | 340,958 | 46 source fixtures, 51 SDK executions, ten controls and three file-runtime methods on native ARM64; [original artifact and independent audit](hosted-macos-arm64-b6f09511/README.md). |

Each appendix gives the complete SHA-256, component requirements, original GitHub artifact, full job log, source and consumer receipts, independent audit and per-file manifest. The direct downloads are unchanged copies of the original `sdk-a.zip` members. Both archives from each producer are byte-identical. All four compiler stages have the required three-way generated-C/bootstrap fixed points.

The SDK trials hide the producer before using the extracted package, then relocate it through spaces and Unicode paths. They cover all 46 owning fixtures, the initial sample and four relocated executions, including Unicode arguments and binary file I/O. Ten controls exercise C generation without a final C provider, provider and native-image failures, corrupt or absent runtime files, source errors, included-source output aliases and recovery. Successful outputs are compared exactly; only the existing expected reference's CRLF spelling is normalized.

The independent inspections bind every SDK payload and declared source record to the exact Git objects. Linux packaged stages are static native ELF64 images. The macOS audits inspect the 46 uploaded source-fixture images and four packaged stage images per architecture as native Mach-O executables with the declared system runtime. The exact local candidate separately passes 43 focused methods; synthetic rejection cases are not counted as native host execution.

## Use the package

Use the matching OS and CPU, Python 3.10 or later, and preserve executable modes during extraction. The macOS stage images declare macOS 15.0 as their minimum. Native output additionally needs the installed provider: Clang/LLD/compiler-rt and musl development files on Linux, or explicit native Apple Clang and a selected macOS SDK on macOS. Those external tools are not redistributed.

From the extracted directory:

```sh
python3 bin/cowgol --verify
python3 bin/cowgol --describe
python3 bin/cowgol examples/helloworld.cow --emit c -o /tmp/cowgol-hello.c
```

Native compilation and sample execution are shown in each platform appendix and in the [current SDK guide](https://github.com/CrispStrobe/cowgol/blob/b6f0951188ecd6ca52b7c9b35bdfedc9299471f3/doc/desktop-sdk.md). Consumption needs no Cowgol source checkout, bootstrap C sources, Git, Dulwich, Lua or Ninja. C emission needs no final C provider.

## Remaining PR gate and concurrent work

The [full earlier gate checkpoint](hosted-gate-b6f09511/README.md) retains the original incomplete 20-of-22 observation, both real C/C++ prerequisite failures, the Apple runner-capacity cancellation, complete original job logs and the attempt-2 success-ID mapping. The Apple retry later passed on an actual ARM64 runner; its complete original archive and audit are preserved above.

The official PPA endpoint subsequently returned HTTP 200 with signed InRelease metadata. The [recovery probe](hosted-gate-final-b6f09511/recovery-probe.json) and [same-source retry request](hosted-gate-final-b6f09511/retry-request.json) record why one further C/C++ attempt was started. Its result must pass on the exact candidate before integration. Current reviews, base/head and the prospective merge tree must also be checked again immediately before any merge.

Concurrent [PR #73](https://github.com/CrispStrobe/cowgol/pull/73) advanced to `c5a57c604952c70fe9cde09c45e5b6f6151612cc`, adding a pinned Launchpad-librarian fallback for the same Atari MiNT prerequisite. That separate change owns its installer/workflow qualification; it is not duplicated or silently included in this frozen SDK candidate. Its results cannot replace this candidate's required job.

## Preservation and scope

The source and all earlier SDK evidence were restored successfully from their published GitHub checkpoints after the execution workspace was replaced. The [tested-source refs](hosted-gate-b6f09511/preserved-tested-source-refs.json) retain the actual current and historical preview objects independently of the moving PR ref. Earlier source failures and receipts remain unchanged.

This evidence continuation has the historical `f0d6fe41` implementation baseline. For current implementation code, use [b6f09511](https://github.com/CrispStrobe/cowgol/tree/b6f0951188ecd6ca52b7c9b35bdfedc9299471f3) or [PR #74](https://github.com/CrispStrobe/cowgol/pull/74). The new report commits contain evidence rather than a different implementation candidate.

This completes the four native SDK qualification cohorts in the bounded SC04/SC05/SC07 increment. Durable versioned release publication, Windows native providers, full-EM/browser delivery, downstream adoption and broader installed-tool/SDK dependency attribution remain separate. `defaultPayloadPolicySatisfied` remains false. Package hashes establish consistency rather than publisher authenticity, and repeated ZIPs establish same-producer repeatability rather than cross-host or cross-directory native binary reproducibility. Each audit identifies generated/compiler/provider bytes that were not uploaded and therefore could not be independently rehashed.
