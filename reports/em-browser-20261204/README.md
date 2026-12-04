# Cowgol source to the full ACK EM interpreter in three browsers

The six portable compiler stages in [#78](https://github.com/CrispStrobe/cowgol/pull/78)
compile Cowgol to EM44 and EM22. On 4 December 2026 the extracted package from
[`a5d3f601`](https://github.com/CrispStrobe/cowgol/commit/a5d3f6013aa7fe2cfa1761563de622dad2ce7fa1)
compiled and ran the signed-arithmetic fixture in Chromium, Firefox and
WebKit. The page and dedicated module worker in each engine used the same
public interfaces and package-relative loaders available to applications.

## Packages and replay

| Package | Frozen producer | SHA-256 of ZIP |
| --- | --- | --- |
| [Tested Cowgol ZIP](cowgol-em-wasm-tools.zip), 244,590 bytes | `a5d3f6013aa7fe2cfa1761563de622dad2ce7fa1` | `246c191388a895826580f00549da50f4b551021d26ff756e2996034842114e76` |
| [ACK release with the full EM runner](https://github.com/CrispStrobe/ack/releases/tag/brickwright-wasm-5c3397562c445045bc0b906ef22dd87c2696dc59), `ack-wasm.zip` | `5c3397562c445045bc0b906ef22dd87c2696dc59` | `d771df54b729323ff66ff60f0c8a6478c58b7c3dfe46df85f41c8a82e53b6306` |

Extract both archives and follow the [package guide](../../doc/ack-em-wasm.md).
The example in that guide was run in Chromium and printed `Hello, world!`
followed by a newline, with exit status zero. The browser harness verifies
the files against both manifests and can require the exact clean producers
with `--cowgol-revision` and `--ack-revision`. The [toolchain record](toolchain.json)
identifies Emscripten 3.1.64, the generated C inputs, native stages, Node,
QEMU and the pc86 emulator.

## Browser execution

| Engine | Browser version | Page executions | Module-worker executions |
| --- | --- | ---: | ---: |
| [Chromium](chromium.json) | 151.0.7922.34 | 4 | 4 |
| [Firefox](firefox.json) | 153.0 | 4 | 4 |
| [WebKit](webkit.json) | 26.5 | 4 | 4 |

Each context first observed the model-specific frontend diagnostic for a
missing include. In the same context, the compiler then produced readable
EM for the unchanged `tests/em/edges.test.cow`, including its project header.
ACK built the image at each requested optimization level and executed it in
its full interpreter. The fixture exercises signed minima, negation, division
and remainder at 8, 16 and 32 bits. All 24 executions matched the checked-in
output and exited zero. The six contexts agreed on EM, images and output
for each model. For this fixture the two optimization requests produced
identical images within each model.

The loopback server applied a same-origin connection policy to pages and
worker scripts. The Cowgol compiler and the ACK compiler and interpreter all
executed locally in WebAssembly. The [negative controls](browser-controls.json)
record refusals for a substituted realm, omitted optimization request,
changed output digest, incorrect model, damaged linker and incorrect producer.

## Corpus and native comparisons

| Model | Programs | Executions | Additional image checks | Byte-identical native EM comparisons |
| --- | ---: | ---: | ---: | ---: |
| EM44 | 49 | 98 full EM interpreter, 98 Linux i386 | 0 | 49 |
| EM22 | 49 | 98 full EM interpreter, 98 CP/M, 96 pc86 | 98 MS-DOS | 49 |

The two model runs used the frozen package, its own native Cowgol stages and
the pinned ACK Wasm release. Each eligible destination received both
optimization requests. The Python checker reconciled the received program,
model and destination keys against its own plan, checked emitted files and
expected interpreter output, and performed the native comparisons. The
[summary](matrix-summary.json) and original per-model results
([EM44](em44.json.gz), [EM22](em22.json.gz)) retain the full outcomes.
The paths to temporary EM files inside the JSON identify the original run.

The Wasm path excludes the two fixtures that link an additional C module.
The pc86 BIOS target excludes filesystem I/O. The MS-DOS rows establish
build and image-format validation. The [subsequent DOSBox-X run](msdos86/README.md)
records execution of these same images and retains the guest outputs.

The [focused Python suite](ack-566b073d-em-tests.log.gz) passed all 77 methods
with zero skips. It used a fresh build of the workflow's native ACK revision,
including its full interpreter and Linux i386 runtime. The [run record](ack-566b073d-em-tests.json)
identifies both clean checkouts and the binaries used. The [Node compiler-host
suite](node-host.log) passed all nine tests.

## Reproduction of the two false results

On `873f341b`, an empty result list from the Node child passed as zero
failures, as did an unknown fixture passed to `--only`. The repaired driver
returns status 1 for omitted results and status 2 for an invalid selection.
Six regression methods cover omission, duplication, model identity, result
modes, hashes and selection at the Python/Node boundary.

On the same source, a clean build using the default in-tree destination set
`sourceDirty` to true because its temporary package files were visible to
the repository snapshot. Two clean default builds with the fix produced
identical manifests. Changing a tracked host source set the flag to true
and changed the corresponding payload. All 18 clean payload files and six
generated C input records agree with the original package. The
[build controls](source-state-controls.json) retain all five observations.

## Repository state at intake

Both integration branches were at `8879575e`. Of 164 remote heads, 135
were contained in main. The open desktop SDK [#74](https://github.com/CrispStrobe/cowgol/pull/74),
release assembler [#76](https://github.com/CrispStrobe/cowgol/pull/76) and
SDK evidence [#77](https://github.com/CrispStrobe/cowgol/pull/77) already
cover desktop packaging. This work continues the separate EM browser supplier
at `873f341b`. Hosted qualification, versioned release publication and
Brickwright integration have their own acceptance records.
