# D01 and C01 hosted qualification review

Snapshot: **2026-12-01 03:21:28 UTC**. Repository: [CrispStrobe/cowgol](https://github.com/CrispStrobe/cowgol).

**Neither branch is fully qualified at this snapshot.** D01 has **22 of 26** required scoped jobs passed, with four CP/M consumers queued. C01 has **20 of 26** passed, with six consumers queued or running. There are **no failed required jobs**. Every completed required job's log was reviewed, its checkout matches the expected synthetic merge commit, and every reviewed artifact download matches the producer's artifact API digest and current PR head.

This is a bounded pending snapshot, not an instruction to merge. The companion `review.json` preserves current job steps, exact producer and consumer artifact records, parsed receipts, source identity evidence, and remaining gates. No GitHub writes were made for this review.

## Exact source identities

Both branches still target main `0dcbb389a15ec14146e4f5c5c7c6e23d85f651ae`. GitHub PR metadata was refreshed and local immutable Git objects independently confirm that each tested synthetic merge has exactly the same tree as the recorded branch head.

| PR | Branch head | Tested synthetic merge | Identical tree |
|---|---|---|---|
| [#27: D01 zmac provenance](https://github.com/CrispStrobe/cowgol/pull/27) | `2aaa48573fb76552bf27cb76322318939264f6f7` | `a5db58cd0c2cf80cf403088258ec65905d632595` | `0b59ed48ca659ea01d331d3174fedb767d4a3aa2` |
| [#29: C01 portable C profiles](https://github.com/CrispStrobe/cowgol/pull/29) | `2b7f4efbcf1d689995dfc87375efb69feb3bbed8` | `e6bb091ef08f8de863ae6a0fa12ab3878d141695` | `d5b4286b8a7427c261ba1bb453d52f6cac931977` |

These are independent branch qualifications. In particular, C01 does not yet include D01's additional provenance notices. D01's CP/M package has 27 payloads, while C01's package has 24; that difference is expected for these exact trees. Neither result qualifies the combined D02/D03/A02 source tree. Any subsequent integration needs evidence for the resulting tree.

## Required workflow results

Each PR requires 26 scoped jobs: native build (1), C bridge (1), application host (7), CP/M compiler and bw-board (7), P03 original-source reproducibility (3), and either D01's reference emulator matrix or C01's portable C profile matrix (7).

| PR | Workflow | Passed / required | Run |
|---|---|---:|---|
| #27 | Cowgol CP/M WASM and bw-board | 3/7 | [46562848979](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979) |
| #27 | Original-source compiler reproducibility | 3/3 | [46562849053](https://github.com/CrispStrobe/cowgol/actions/runs/46562849053) |
| #27 | CP/M WebAssembly reference emulator | 7/7 | [46562849083](https://github.com/CrispStrobe/cowgol/actions/runs/46562849083) |
| #27 | Brickwright C bridge | 1/1 | [46562848970](https://github.com/CrispStrobe/cowgol/actions/runs/46562848970) |
| #27 | WASM application host | 7/7 | [46562849028](https://github.com/CrispStrobe/cowgol/actions/runs/46562849028) |
| #27 | C/C++ CI | 1/1 | [46562849280](https://github.com/CrispStrobe/cowgol/actions/runs/46562849280) |
| #29 | Cowgol CP/M WASM and bw-board | 2/7 | [46562793737](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737) |
| #29 | Portable C compiler profiles | 6/7 | [46562793660](https://github.com/CrispStrobe/cowgol/actions/runs/46562793660) |
| #29 | Brickwright C bridge | 1/1 | [46562793723](https://github.com/CrispStrobe/cowgol/actions/runs/46562793723) |
| #29 | C/C++ CI | 1/1 | [46562793908](https://github.com/CrispStrobe/cowgol/actions/runs/46562793908) |
| #29 | WASM application host | 7/7 | [46562793948](https://github.com/CrispStrobe/cowgol/actions/runs/46562793948) |
| #29 | Original-source compiler reproducibility | 3/3 | [46562793763](https://github.com/CrispStrobe/cowgol/actions/runs/46562793763) |

### Original-source and cross-host reconstruction

Both P03 workflows are fully passed. Each host performed two independent original-source builds. The final cross-host job downloaded the Linux and Intel macOS packages, verified their transfer digests, and compared the extracted original source inventories, generated inputs, runtime objects, payloads, source archives, and complete provenance manifests without normalization.

| PR | Cross-host job | Original inputs | Prepared inputs | Complete package files | Runtime objects |
|---|---|---:|---:|---:|---:|
| #27 | [142361946214](https://github.com/CrispStrobe/cowgol/actions/runs/46562849053/job/142361946214) | 790 | 28 | 28 | 2 |
| #29 | [142361228803](https://github.com/CrispStrobe/cowgol/actions/runs/46562793763/job/142361228803) | 793 | 25 | 25 | 2 |

The runtime object hashes are identical in both reviews: CP/M `9a399442cb2c81fe69364464bb6c1a2daea6061484a54c607292e6b3d71cfc65`, and CP/M Z80 `f875590c436c6f6897ea1d2aade261a11831074f865a3042acb85b5084c9f85e`. The P03 cross-host receipt artifacts are D01 **15448775901**, SHA-256 `f59445f41edbcd0a7c40bc59a9bb5365428ab38af3f3a4e719289c13f509971b`, and C01 **15449095354**, SHA-256 `84487020b90671833614f60105c953cac147d5eb921ce5950ef1c87625867416`. Artifact ZIP digests differ between host uploads because ZIP metadata is separate from the byte-for-byte package comparison.

### Executed gates and their scope

Both native jobs completed **8,698 build tasks and 690 fixtures**, exactly 46 in each of 15 configurations: nncgen, ncpm, ncpmz, unixv7, fuzix6303, lxthumb2, lx386, lx68k, lxppc, bbct, bbctiny, bbct6502, msdos, ataritos, and amigacpm. The seven native execution controls, publication tests, and both 30-test owned 8080 assembler runs also passed. Console tests preserve the existing explicit BK10DX skip for the unavailable emulator. These counts come from the actual [D01 native log](https://github.com/CrispStrobe/cowgol/actions/runs/46562849280/job/142354421020) and [C01 native log](https://github.com/CrispStrobe/cowgol/actions/runs/46562793908/job/142354242675), with per-configuration counts recorded in the JSON.

Both application workflows are **7/7**. Their fresh Emscripten producers build two applications, run six portable cases and two independent Node WASI cases, and transfer one package to all six consumers. Ubuntu, Windows, and Intel macOS Node consumers each passed 58 host/worker tests and actual application runs; Chromium, Firefox, and WebKit page/worker consumers passed their resource and termination/recovery controls.

D01's reference emulator workflow is **7/7**. All three Node platforms and all three browser engines consume the same producer bundle and fixture digests. The Node receipts report 55 positive native-reference matches; browser receipts report 55 per context, equal page/worker receipts, genuine guest-loop entry, worker termination, and successful fresh-worker recovery. This is the separately scoped reference emulator, not a claim about a default application distribution.

The CP/M producers both passed fresh construction, staged publication controls, exact prepared-source reconstruction, 39 compiler host tests plus four BIOS tests, and creation of 16 native reference programs against bw-board `7ae919fdd9c88901617d0379bb537152154868de`. D01 reconstructed 26 non-archive payloads; C01 reconstructed 23. Both fresh producer receipts report 19 main and 19 worker runs, matching receipts, responsive parents, genuine loop entry, termination, and recovery. The completed transferred consumers repeat these controls using the producer's identical payload: D01 Windows and Intel macOS, and C01 Windows at this snapshot.

C01's dedicated C profiles workflow is **6/7**, with Chromium still running. The producer, Ubuntu, Intel macOS, Windows, Firefox, and WebKit jobs have passed. Each relevant main/page and worker context reports nine profile cases, 17 rejected configurations, seven input-snapshot controls, include/compile recovery, and legacy compatibility. Linux/macOS and completed browser output verification reports nine exact native C matches, eight executions, and one expected missing-callback linkage rejection. Windows passes generation and reference equality; its POSIX C execution step is intentionally skipped.

## Primary producer artifacts and completed consumer transfers

Every completed download recorded in the JSON agrees with both the expected and downloaded SHA-256 values and the artifact API record's current-head association. Consumers do not rebuild or substitute these packages. All remaining consumers must complete before either branch is considered fully qualified.

| PR | Producer run | Artifact | ID | SHA-256 |
|---|---|---|---:|---|
| #27 | [46562848979](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979) | cowgol-cpm-native-references | 15447293948 | `dee16521a11b2097077d5300cd4634e265614c32866c28d9b7f5e668389a86a2` |
| #27 | [46562848979](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979) | cowgol-cpm-wasm-tools | 15447138940 | `d1d04a6bcb9386815e74e9307780dba7d53c55cf8b732a02152957becaef0dbf` |
| #27 | [46562849053](https://github.com/CrispStrobe/cowgol/actions/runs/46562849053) | original-source-package-ubuntu-24.04 | 15447497286 | `21a73ec3f6147489ca8ef0fda07d4280a15c986387fdbc70d120243b314521d9` |
| #27 | [46562849053](https://github.com/CrispStrobe/cowgol/actions/runs/46562849053) | original-source-package-macos-15-intel | 15446638827 | `fdf07db41803a77af8194cdf8983c67887a128b0069f48334f1b8d0c2fe274cb` |
| #27 | [46562849083](https://github.com/CrispStrobe/cowgol/actions/runs/46562849083) | cpmemu-wasm-public-fixtures | 15447282639 | `1399b52528c0b5d55c3161bd1322b9428657f5093bbba6da37eed5111dcb2b5a` |
| #27 | [46562849083](https://github.com/CrispStrobe/cowgol/actions/runs/46562849083) | cpmemu-wasm-bundle | 15447222872 | `ac91bb6aa7f77cc7cd10a4e49242b9d7c5c2ab3c4f9c45ac0a5b1a948010f4c6` |
| #27 | [46562849028](https://github.com/CrispStrobe/cowgol/actions/runs/46562849028) | cowgol-wasm-applications-with-host | 15447555689 | `d94cc7fdaf0be97110935d6860b12dc047e001083f649d306c2abd5e0d19c20a` |
| #29 | [46562793737](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737) | cowgol-cpm-native-references | 15448171023 | `3e1508fce6c1db4e4cff60e3609d15c2e18032cab388398c85378247ecdccfbc` |
| #29 | [46562793737](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737) | cowgol-cpm-wasm-tools | 15447224647 | `1dbe8ac3d5bf9a8fdaec538fadeeb8afda4f6104bba52f3ddd1bc6376407f4bf` |
| #29 | [46562793660](https://github.com/CrispStrobe/cowgol/actions/runs/46562793660) | cowgol-cgen-profile-tools | 15446873951 | `1fe729ac7b32e3b73292c2b531622671649e688757142f6ac7dc83ce3568d4a1` |
| #29 | [46562793660](https://github.com/CrispStrobe/cowgol/actions/runs/46562793660) | cowgol-cgen-profile-reference | 15446353689 | `2128f23534829444ff79fcd1e8f5e0217d2d71dcd9b0c118ef3f0cadbffd59e5` |
| #29 | [46562793948](https://github.com/CrispStrobe/cowgol/actions/runs/46562793948) | cowgol-wasm-applications-with-host | 15447326722 | `219b7e806b274b55f328c56d89f9ab5bc15d406b28828fb33640c717b7ba370f` |
| #29 | [46562793763](https://github.com/CrispStrobe/cowgol/actions/runs/46562793763) | original-source-package-ubuntu-24.04 | 15447640609 | `cc49e1f4bd1ce7f4fb9e77ba331fd987d48d7624ea64ab149747f97eb5309752` |
| #29 | [46562793763](https://github.com/CrispStrobe/cowgol/actions/runs/46562793763) | original-source-package-macos-15-intel | 15446589119 | `52ca41879dc7ae51af762f8c023f289513e4bc12448741cd91887151e066ab0a` |

The JSON maps these producer artifacts to each completed consumer job and preserves exact expected, downloaded, and API digests. It also records uploaded result artifacts and the full parsed P03 package file records.

## Remaining mandatory gates

These jobs were not passed at the recorded snapshot. No queued or running job is counted as a success.

| PR | Run | Job | Consumer | State |
|---|---:|---:|---|---|
| #27 | [46562848979](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979) | [142362391770](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979/job/142362391770) | Browser page and worker / firefox | queued |
| #27 | [46562848979](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979) | [142362391806](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979/job/142362391806) | Browser page and worker / webkit | queued |
| #27 | [46562848979](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979) | [142362391857](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979/job/142362391857) | Browser page and worker / chromium | queued |
| #27 | [46562848979](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979) | [142362391903](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979/job/142362391903) | Node 22 / ubuntu-24.04 | queued |
| #29 | [46562793737](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737) | [142365679648](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737/job/142365679648) | Browser page and worker / webkit | queued |
| #29 | [46562793737](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737) | [142365679657](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737/job/142365679657) | Node 22 / macos-15-intel | in_progress |
| #29 | [46562793737](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737) | [142365679663](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737/job/142365679663) | Node 22 / ubuntu-24.04 | queued |
| #29 | [46562793737](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737) | [142365679683](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737/job/142365679683) | Browser page and worker / firefox | queued |
| #29 | [46562793737](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737) | [142365679699](https://github.com/CrispStrobe/cowgol/actions/runs/46562793737/job/142365679699) | Browser page and worker / chromium | queued |
| #29 | [46562793660](https://github.com/CrispStrobe/cowgol/actions/runs/46562793660) | [142361087059](https://github.com/CrispStrobe/cowgol/actions/runs/46562793660/job/142361087059) | C profiles page and worker / chromium | in_progress |

## Explicit exclusions and platform limits

The scoped tier correctly skips the expanded CP/M and DOS, target-artifact, RP2040 SRAM, general WebAssembly, RV32 console, 8051, and embedded-board workflows. The C bridge's Eater 6502 and AVR jobs are also skipped. They are preserved separately in the JSON and neither counted as passed nor treated as missing from the mandatory 26-job scope.

Browser jobs exercise Playwright Chromium, Firefox, and WebKit on Linux. They do not establish native Safari, physical-board, or broader operating-system support. Windows C profile coverage does not claim POSIX native C execution. No new license clearance is inferred from passing software tests.

## Read-only A02 package and native integration review

The review compared package commit `3af0644e` and native commit `64a3e802` against prerequisite `7df46b75` in the A02 worktree. No blocking issue was found in the reviewed changes. This static/integration review does not itself claim new runtime test results.

The owned assembler's generated C path matches the actual native build output. Adding `cowasm-8080` to the required tool lists expands the package and prepared-source contracts; the existing standalone reconstruction loop already compiles every non-zmac tool, so the new module cannot be omitted from reconstruction. The original source inventory still includes the source/build/script/root metadata closure and is checked against trusted checkout bytes. Component records retain source bindings, exact assembler selection, runtime notices, and `defaultPayloadPolicySatisfied: false`.

P03 derives its exact file set from the verifier and also compares the complete manifest, so both new assembler modules and selection metadata enter the unnormalized independent-build and cross-host comparisons. The negative package controls protect removal of the new generated C and metadata reassignment of the default assembler.

Native `ncpm` production uses the owned assembler. Deferring the zmac import removes its graph from a selected owned-only production build, while explicit `check/ncpm` still declares zmac and Bison for the independent reference BIOS. Native reference preparation explicitly requests and records zmac, preserving differential comparison with the owned default. CP/M layout checks bind raw image length/SP, TOP/WS/LOMEM, linker workspace, the 128-byte stack, and the allocator header margin before staged publication. The existing publication and source-binding gates remain in place.

