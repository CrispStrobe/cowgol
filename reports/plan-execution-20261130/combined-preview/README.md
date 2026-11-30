# Combined preview qualification

Public preview producer:
[`b8c8958b4b0c03e521b7d6ec17a22402afaaf59f`](https://github.com/CrispStrobe/cowgol/commit/b8c8958b4b0c03e521b7d6ec17a22402afaaf59f).
Exact Git tree: `214583ac38a056c698c906c4a14d360ed732dd84`.
All producer and consumer worktrees were clean. This preview is a separate
saved branch, not main and not a replacement for the six scoped PRs.

The merge is conflict-free and preserves all six public parents: P01
`9406e0ad`, P03 `d97048a3`, A01 `3821a7cf`, P04 `31ab78bb`, D02 `4dfcda1a`
and D01 `35d149d9`. Later A01 evidence-only files do not change this
producer's executable inputs. The preview checks the actual interactions
between the repaired BIOS, generator ordering, updated runtimes/bootstrap,
notice verifier, isolated build graph and application host/worker files.

## Observed combined checks

| Scope | Result |
| --- | --- |
| Original-source builds | Independent Lua 5.5.1 and 5.4.7 builds match all 791 original-input records, 28 prepared files, both CP/M runtime objects and all 28 package files, including archive and manifest |
| Prepared archive reconstruction | All 26 standalone rebuilt payloads are byte-identical; required notices retained |
| Package comparison rejection | All four negative controls pass |
| Notice rejection | All eight actual-package controls pass, including coordinated replacement and rehashing of both notice copies |
| Bootstrap and native assembler | Four compiler stages equal the checked-in bootstrap; both actual assembler build routes pass all 27 focused controls without skips |
| Finite compiler/assembler cases | Seven unchanged programs match native and packaged-zmac bytes, independent console/files/warm-boot expectations and complete layout checks |
| CP/M-hosted assembler | Three real guest controls on each of 8080 and Z80 hosts pass, including actual full-disk failure |
| CP/M Node 22 | 19 main + 19 worker executions pass |
| CP/M browsers | Chromium 151, Firefox 153 and Linux WebKit 26.5 each pass 20 page + 20 worker executions |
| BIOS and lifecycle | All eight CP/M execution contexts pass exact seven-bit echo/vector/warm-boot checks; the reverted BIOS fails; entered-loop cancellation, responsiveness and fresh recovery pass |
| Application host | Fresh bundles pass 58 Node 22 host/worker tests, 13 artifact-contract controls and three catalog tests |
| Genuine WASM applications | Six portable runs and two independent Node/WASI runs pass; typed callback program emits all 32 expected events |
| Application browsers | All three engines pass page/worker limits and 13 managed-worker cases each |
| Historical application bytes | Both freshly produced application WASM modules remain byte-identical to their retained prior P04 payloads |

All CP/M consumers used the **same unchanged package A** from the Lua 5.5
producer. Its manifest SHA-256 is
`b67f75e68f9d73ef163863f4c72e4c8d5d63bb5f1cb3b38fa3947ec72089f130`.
The 16 fresh native references identify the same source. The repaired
machine is `bw-board@7ae919fdd9c88901617d0379bb537152154868de`.
Every payload hash was rechecked after consumers and remained unchanged.

## Retained evidence and artifacts

- [Original-source comparison and reconstruction](reproducibility/summary.json),
  with the [exact compiler package ZIP](reproducibility/combined-cpm-wasm-tools.zip).
- [CP/M host, browser, BIOS and notice controls](cpm-consumers/summary.json),
  with complete receipts, both manifests and native reference programs.
- [Assembler and bootstrap controls](assembler/a01-combined-qualification.json),
  with independent finite/guest execution receipts.
- [Application qualification](applications/qualification.json), with actual
  Node/browser results and [both fresh bundles](applications/application-bundles.zip).
- [Combined identity and file digest index](summary.json).

The compiler package ZIP is 896,923 bytes; SHA-256:
`3fd70f83b4586ad54c3e536fe7c98fcbe6ee4d79c33137ae1889bb484f15fbf0`.
It includes the notices, exact prepared archive and manifest.

One root application-test invocation used the nonexistent filename
`test_target_catalog.py`. Its setup error is retained; the correct existing
`test_platform_catalog.py` subsequently passed all three tests with no
source change. Browser executions use actual Linux browser binaries; the
WebKit package preflight bypass only accommodates the locally supplied
libGLESv2 loader path. It is not a Safari/macOS claim.

These are local Linux x86-64 combined-source observations. They complement
the individual PR receipts and do not replace their still-required hosted
jobs, final prospective-merge-tree checks, or any physical-device gate.

## Later notice checkout refinement

D01 subsequently added four exact notice `-text` attributes at `004d0e54`,
with its [real checkout before/after proof](../d01-autocrlf-checkout.json).
The four notice blobs, verifier and executable source are unchanged. This
preview receipt continues to name `b8c8958b`; it is not relabeled as the
later attributes revision or a final main merge.
