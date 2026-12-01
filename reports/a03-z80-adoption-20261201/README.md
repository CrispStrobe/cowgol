# A03: owned Z80 production and portable compiler adoption

The maintained native and reusable WASM CP/M compiler routes now select the
owned Z80 assembler by default. The native reference BIOS and separate
optional CP/M emulator package also build their BIOS with that assembler.
The implementation integrated through [PR #35](https://github.com/CrispStrobe/cowgol/pull/35)
at `9e7011a197c28b325f52752279728c9ea70d2a4f` after all **49 selected actual
hosted jobs** passed. Local qualification, the complete portable consumer
matrices and source reconstruction pass. The [integration receipt](integration.json)
binds the actual merge to its exact qualified tree; superseded and skipped
runs remain distinguishable from the selected passes.

## Reconciliation and source identities

The continuation first read PLAN.md, its A03 acceptance card, qualification
policy and the preceding pilot report. It inspected all 102 remote branches
and both open PRs before editing. [remote-start.json](remote-start.json)
preserves the exact heads and ancestry. The 19 non-ancestor historical or
superseded branches match the preceding audit; there was no newer competing
implementation to overwrite or duplicate.

The preceding native pilot #33 passed all 30 selected actual hosted jobs at
`ecdcadd904520ecba9b27a83e265b814f5ee9bc1`. It integrated at
`25a0c9d13fde618ce0ac99384408b3b405710d81`, retaining qualified tree
`43ea5dfe048a56f711537aba3cf7d491603e543a`. Its evidence #34 passed its two
actual routine jobs, was retargeted to main, and integrated at
`f140190f84062ab074ce036d55dd4f0ba8db9996`, retaining exact tree
`d95b1b189587a13370774b01eca6876a5e933977`. Twelve opt-in placeholders were
skipped for each PR; they are not additional passes. Those historical
receipts retain their original producing revisions.

| Checkpoint | Identity |
| --- | --- |
| Remote reconciliation/scope | `b8812d08b5639a64a154c4fa3034e7c2e303e2ee` |
| Native/portable selection and metadata implementation | `12d3f16f727d3e4f458effae73661a9e45b71667` |
| Complete tests, optional-reference builder and clean package producer | `a56c9ee3f8900d46adbe5abdb56e2fb603242384` |
| Reconciled PR35 implementation head | `945ca3a813690eb2691bcf0518f4e43b4533a120` |
| Integrated implementation through PR35 | `9e7011a197c28b325f52752279728c9ea70d2a4f` |
| Exact tree shared by clean producer and reconciled head | `232a2df4a49204527548df9740b7ad9d425e8b30` |
| Pinned Emscripten | 3.1.64, source `a1fe3902bf73a3802eae0357d273d0e37ea79898` |
| Pinned SDK manager | `0b3bcbc3b005cbb811d48e497eabcc6846d43001` |
| Existing bw-board machine/OS/BIOS checkout | `7ae919fdd9c88901617d0379bb537152154868de` |

The two clean packages record `sourceDirty: false` and
`sourceChangedDuringBuild: false`. All five compiler-package SDK notice
files match the unchanged reviewed notice policy. Later documentation and
evidence commits do not relabel a producer or create execution evidence.

## Behavior and compatibility

`make target/ncpmz`, the `ncpmz` native graph and
`compile-retro.py --target cpmz80` select `cowasmz80`. The reusable
`compileCowgolCpm(..., {target: 'cpmz80'})` selects its new `cowasm-z80` WASM
stage. Both routes require architecture `z80` in the exact metadata schema,
bind it to the real image bytes, check origin, startup SP, live TOP, stack,
workspace and allocator headroom, and preserve earlier outputs on failure.
The corresponding owned 8080 route is preserved.

Native `--assembler zmac` and portable `{assembler: 'zmac'}` remain explicit
choices for reference comparison and historical inline-assembly syntax.
Selecting an owned assembler for the opposite target is rejected. No error
silently falls back to another assembler. The portable package includes the
new module and generated C in its exact inventories and source bindings.
The existing prepared reconstruction loop rebuilds that module alongside
all other tools.

The selected native target/check profiles build and execute both CP/M routes
with the zmac source directory physically absent. This measured isolation
claim belongs to those profiles: the ordinary CLI's bare `bin/*` build goals
still enter the full graph, whose explicit reference exports include zmac.
The CLI's actual default assembly stage is nevertheless owned. Further
full-graph isolation is a D02 follow-up.

The native reference emulator's BIOS uses the owned assembler. The separate
optional emulator WASM builder validates the BIOS's Z80 metadata and `0xff00`
origin and archives the complete Cowgol/bootstrap/runtime closure needed to
rebuild the assembler using a C compiler. Its default source archive contains
no zmac; explicit reference builds remain available. This does not change the
emulator's GPL Z80Ex dependency or make it part of the application package.

## Observed local qualification

| Gate | Actual result |
| --- | --- |
| Native Z80 retro CLI/layout/publication and real CP/M boot/load/warm boot | 13/13 passed |
| Preserved native 8080 retro suite | 13/13 passed |
| Selected native builds with zmac physically absent | 12 example images built |
| Isolated fixture executions | 46 CP/M 8080 + 46 CP/M Z80 + 46 PDP-11 passed |
| Portable compiler host-boundary controls | 36/36 passed |
| Compiler package staging/publication controls | 7/7 passed, including failure after six preceding modules were staged |
| Trusted package/source corruption controls | 19/19 passed |
| Independent-build comparison controls | 4/4 passed |
| Explicit native zmac reference COMs | 18 built with source/image hashes |
| Actual Node compiled-program execution | 26 main + 26 worker runs passed with exact receipt equality |
| Raw WASM Z80 cases in each Node context | 5 independent byte/layout successes + 4 expected rejections with prior-output preservation |
| Portable assembler failure and recovery | 3 controls per context; explicit reference selection on both targets passed |
| Parent responsiveness and lifecycle | Guest entry observed, worker terminated, fresh successful Z80 worker, host exit code preserved |
| Compiler prepared-source reconstruction | All 30 rebuildable payload files byte-identical |
| Optional emulator builder/source/publication controls | 8/8 passed |
| Optional emulator host/lifecycle controls | 23/23 passed |
| Independently expected native public probes | 55/55 passed |
| Optional WASM replay against native probes | 55/55 passed, including exact stdout/status/files; all 100 assets verified |
| Clean optional emulator source reconstruction | All 9 payloads byte-identical, including its source archive |

The compiler runtime tests used Node **v24.22.3 on Linux x64**. There are 16
ordinary scenario/target pairs; the 26 runs per context include explicit
references, recovery and concurrency/snapshot controls. They are not 26
unrelated source programs. Both new unchanged native-pilot fixtures,
`unsigned-dword` and `indexed-long`, are explicitly Z80-scoped. The existing
owned 8080 assembler's positive numeric-literal limit is not expanded by this
increment. Every earlier shared fixture remains enabled for both targets.

The first selected-source attempt lacked NASM, a required setup input for
that broader harness, and did not qualify. Its failure is retained. The
successful native development tests keep their original dirty producer
identities; exact committed-source bindings connect their six implementation
files to `12d3f16f`. The initial optional-emulator execution package likewise
retains its development state. Its three runtime payloads are byte-identical
to the clean final package, with explicit bindings. The clean source archive
was reconstructed separately. These relationships do not turn an earlier
dirty run into a clean-source run.

## Packages and evidence

[receipts.json](receipts.json) binds the saved package ZIPs and compressed raw
receipts to their sizes, SHA-256 digests and producing revisions. Standard
gzip decoding exposes every retained command, per-case result and historical
state. The public compiler fixture sources, images and their hashes remain
in the package/source and native-reference receipts; no private corpus source
is included.

- [Portable CP/M compiler package](cowgol-cpm-wasm-tools.zip): 31 payload
  files plus manifest; eight tool/module pairs; original input inventory of
  810 files and exact prepared inventory of 30 members.
- [Optional GPL reference emulator package](cpmemu-wasm-reference.zip): nine
  payloads plus manifest; 68 source files and 72 archive members; the default
  archive rebuilds without any zmac source.

Verify the compiler package with its exact producing checkout:

```sh
python3 tests/cpm-wasm/verify-bundle.py /path/to/cowgol-cpm-wasm-tools \
  --source-commit a56c9ee3f8900d46adbe5abdb56e2fb603242384
```

Then use the archived `rebuild.py` with the pinned SDK to reconstruct the
prepared payload. Original-source reconstruction is additionally covered by
the existing Linux/macOS reproducibility workflow. See
[the compiler API guide](../../doc/wasm-cpm-board.md) and
[optional reference builder](../../doc/cpmemu-wasm.md) for full commands.

## Hosted gates and remaining work

The hosted Linux compiler producer has passed at workflow head `945ca3a8`.
Its actual package-producing revision is GitHub's prospective merge
`ae95b0c702827d3e8763db27376296a03691f096`, whose tree is exactly
`232a2df4a49204527548df9740b7ad9d425e8b30`, shared with the clean local producer.
The downloaded compiler, native-reference and producer-receipt ZIPs match
their GitHub SHA-256 digests and are retained under `hosted-artifacts/`.
The trusted verifier accepts all 31 package files and the original/prepared
source bindings. All 30 runtime/document payloads match the local clean
package byte for byte; the source archive differs only in its `build.json`
producer commit. Hosted prepared-source reconstruction reproduced all 30
payloads, and Node v22.23.5 on Linux x64 passed 26 main plus 26 worker runs,
exact receipt equality and the fresh-worker recovery controls.

The separate optional-emulator producer and macOS Node consumer have also
passed. The two downloaded archives match their GitHub digests; trusted
verification accepts all nine payloads, 68 source files and 72 archive
members. Node v22.23.2 on macOS x64 passed all 55 native-reference replays and
verified all 100 assets. Its three runtime payloads are byte-identical to
the clean local package. An initial verification attempt incorrectly expected
the workflow head rather than the package's prospective-merge revision and
was correctly rejected; the retained binding records that rejection and
the subsequent exact-tree verification. These producer and consumer receipts
retain their original producing revisions. The completed full consumer audit
and repository-wide preservation gate are recorded below.

The subsequent [hosted consumer audit](hosted-consumer-audit.json) binds all
23 downloaded archives to their GitHub digests and verifies each extracted
file against its ZIP member. Its independently checked results are:

| Hosted evidence included in the audit | Observed result |
| --- | --- |
| Compiler Node on Linux, Windows and macOS, plus the producer | 26 main + 26 worker executions per receipt; actual records equal; guest-entry cancellation and fresh recovery passed |
| Compiler Chromium 151.0.7922.34, Firefox 153.0 and WebKit 26.5 | 28 page + 28 worker executions per browser; actual records equal; loading and lifecycle controls passed |
| Optional emulator Node on all three operating systems, plus producer | 55 native-oracle cases per receipt |
| Optional emulator Chromium 151.0.7922.34, Firefox 153.0 and WebKit 26.5 | 55 page + 55 worker cases per browser; exact context equality and lifecycle/recovery controls passed |
| Compiler original-source builds on Linux and macOS | Two independent builds per host, hosted bootstrap fixed-point receipts, same-host and cross-host comparisons |
| Independently downloaded original-source packages | All 32 files, including manifest and source archive, identical across Linux, macOS and the compiler producer |

Compiler receipts match the actual package and native-reference manifest
hashes; all 18 native COM images and 17 pinned board files were independently
hashed. Emulator receipts match the actual WASM and fixture-manifest hashes;
all 100 assets (53,578 bytes) and exact output/status/file oracles were checked.
The 21 expected nonzero guest statuses per emulator context are successful
regression oracles. These public fixtures contain zero negative application
controls. The original-source comparison receipts bind 32 actual package
files, 30 prepared inputs and two runtime objects. Second-build and bootstrap
fixed-point claims remain identified as hosted receipt claims, separately
from this independent inspection of the downloaded packages.

The six compiler consumers account for 324 execution records and the separate
producer for 52. The six emulator consumers account for 495 and their producer
for 55. These counts repeat the same scenarios across environments; raw
assembler probes and fresh-worker recoveries remain separately recorded.
The artifact audit does not replace the full 49-job preservation gate.

PR35 carries `ci:compiler`, added before the final synchronize update to
`945ca3a8`, so the routine jobs were not replaced by a label-only skipped run.
The changed paths selected 14 workflows with 49 actual
jobs: native C/C++, C bridge, isolated core/selected builds, Z80 native tests,
original-source reproducibility, CP/M compiler portability, optional emulator
portability, target artifacts, CP/M/DOS, RV32, RP2040, SDK boards, 8051 and
general WASM. All 49 jobs passed at `945ca3a8`; the final full refresh found
no queued, running, failed, skipped or cancelled job in that selected set.
[hosted-checkpoint.json](hosted-checkpoint.json) preserves every selected job
and nine superseded runs, which are excluded from the count. The publisher
independently fetched all 49 job results, checked unchanged base/head and
prospective merge, then verified the actual merge and main ref. The actual
merged tree is exactly the qualified `232a2df4` tree. Later documentation
checks and post-merge repeats are separate status streams and are not added
to the implementation's pass count.

The [local browser attempt](browser-attempt/browser-attempt.json) did not
qualify any browser scenario. The official Playwright download first returned
403. A distro Chromium 156.0.8078.108 was then obtained and launched through
the unchanged harness's supported executable override, but the environment
denied its process-singleton socket before page creation. The receipt and
exact compressed logs preserve that failure: zero pages, scenarios or workers
executed. The hosted Chromium, Firefox and WebKit gates subsequently passed;
this local failure remains historical evidence and is not relabelled.

Full A03 remains open for actual Brickwright application assets and private
corpus adoption, separate disposition of `scripts/build-cpm.sh`'s historical
`tinycowc`/relocatable `.rel`/`ld80` path, and optional-reference distribution.
The full graph still exports zmac, and the portable compiler still builds,
ships and imports its explicit compatibility wrapper. Its component policy
therefore remains false, including unresolved earlier zmac contributor
authority and individual linked SDK source attribution. No target is removed
to close a task, and no physical-device qualification is claimed.

The private-corpus audit exposed a compatibility defect: the generic runner
recorded zmac for Z80 but omitted the CLI selection flag. The separately saved
repair explicitly selects the recorded assembler in compilation and diagnostic
reproduction, retaining the existing corpus defaults. It has integrated after
all ten selected hosted jobs passed on its exact qualified tree. The hosted
full harness ran 235 tests: 225 passed and ten were skipped for unavailable
dependencies. The owned-CP/M job ran the same suite with 234 passes and one
skip. Its exact source and qualification
are tracked in the private repository; this public evidence contains no private
fixtures or implementation source. That repair does not close owned-Z80
corpus adoption.
