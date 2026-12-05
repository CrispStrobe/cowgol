# Cowgol with the standalone ACK full EM runner

On 5 December 2026 the Cowgol browser and Node qualifications loaded the ACK
compiler and interpreter from independently pinned packages. The
[consumer implementation](https://github.com/CrispStrobe/cowgol/commit/179635528b6f2356eb675fb53c664eeb15cbcae6)
checks the manifest, source, JavaScript glue and Wasm digests returned by the
interpreter worker. The same source checkout supplies the program and its
expected output. The compiler stages are taken from the verified archives
below. The native comparison used the separately distributed Linux x86-64
interpreter.

## Browser and native results

Chromium 151.0.7922.34, Firefox 153.0 and WebKit 26.5 produced identical
receipts in a page and a module worker. Each linked the signed-arithmetic
fixture and an endless loop at both optimization levels. An omitted optimizer
setting matched explicit zero. Level one ran the optimizer and produced a
different image. The loop printed `started` before its 10,000-instruction stop.

| Model | Optimization | Image bytes | First successful instruction budget | EM text PC at one below |
| --- | ---: | ---: | ---: | ---: |
| EM44 | 0 | 1,955 | 7,613 | 1,045 |
| EM44 | 1 | 1,863 | 6,669 | 953 |
| EM22 | 0 | 1,309 | 7,618 | 983 |
| EM22 | 1 | 1,225 | 6,661 | 899 |

In each browser context the interpreter refused a copy with a changed image
version. During a loop the runner rejected a second request with `BUSY`.
The harness cancelled the loop on its interpreter-start event and saw
`ABORTED`. The next valid program on that runner printed the eleven expected
lines, exited zero and had empty stderr. After disposal the runner returned
`DISPOSED`.

On Linux x86-64 the relocated native interpreter ran each of the four newly
built images three times. Both the unlimited run and the first successful
budget produced the expected output. At one instruction below the boundary,
the process received `SIGXCPU` and reported the same count and next PC as the
browser. The image digests also matched the [earlier independent
qualification](../em-counted-budget-20261204/README.md).

[Chromium](chromium.json) · [Firefox](firefox.json) · [WebKit](webkit.json) ·
[Native Linux](linux-x86_64.json) · [Chromium with the general compiler pinned in CI](ci-compiler-chromium.json)

The [package-selection control](package-selection.json) ran the same EM44
image with the standalone and compiler-bundled interpreters. Their JavaScript
glue, Wasm and eleven lines of output were byte-identical. The worker returned
a different manifest and source revision for each. Checking the bundled
result against the independently selected runner rejected it.

## Node corpus

Node 24.22.3 and Python 3.12.16 qualified 49 Cowgol programs per model at
both optimization levels with the reduced ACK compiler. All 586 program,
target and optimization combinations passed. Each standalone full EM run
compared guest stdout to the checked-in expectation and verified the worker
identity. The CP/M executions used the ACK compiler SDK’s CP/M runner.

| Destination | Executions | Additional images built and format-checked |
| --- | ---: | ---: |
| EM22 standalone | 98 | 0 |
| EM44 standalone | 98 | 0 |
| CP/M | 98 | 0 |
| Linux i386 | 0 | 98 |
| MS-DOS | 0 | 98 |
| PC86 | 0 | 96 |

The existing PC86 filesystem exclusion accounts for the two absent image
builds. The reduced compiler’s scope excludes mixed Cowgol/C inputs.
The [EM22 report](node-em22.json.gz) and [EM44 report](node-em44.json.gz)
include per-case image digests, guest output digests and exclusions.
To replay, run the Node command in the [browser guide](../../doc/ack-em-wasm.md#select-the-standalone-full-em-interpreter)
with the reduced compiler, omit the two `--only` arguments, and select
`--model em22` or `--model em44`.

Using the general compiler pinned in CI, the arithmetic and filesystem
fixtures passed 22 combinations with each runner selection. Both paths
produced identical readable EM, all 22 linked images and the stdout of all
12 executions. The reports retain both the [bundled](node-legacy-fallback.json.gz)
and [standalone](node-legacy-standalone.json.gz) runs.

The [mixed Cowgol/C run](node-mixed.json.gz) used the same standalone runner
with the separately pinned mixed-input compiler. Both `interop` and `interop22`
called across the language boundary at both requested optimization settings.
This compiler emitted identical images for those requests on each model. The
four EM executions returned the expected output. The two CP/M runs and six external
image checks also passed. Both fixtures rejected the missing C translation
unit. The general CI compiler rejects mixed entry points, so use the mixed
compiler in the table for this replay. Pass `--with-c-modules --only interop
--only interop22` to `check_wasm.py` in place of `--only edges --only files`.

## Replay

| Input | Source revision | Download | Archive SHA-256 |
| --- | --- | --- | --- |
| Cowgol Wasm compiler | `981f4fdf669b0d450cce0c3df240756d9cad21a7` | [Retained Cowgol tools ZIP](cowgol-em-wasm-tools.zip) | `2a83e010d9650961d8c6829bf69a994c718ad45ae26fbe37137e3c17214d91a2` |
| ACK compiler with distinct optimization levels | `e39af78ebfc9d8e47c88824fe036ff2afb4d8749` | [Reduced external-EM ZIP](https://github.com/CrispStrobe/ack/blob/9dd7c7166d8e039022fcda7c0965c6bf575dd21d/doc/audit/2026-12-04/combined-external-em/ack-external-em-wasm.zip) | `77eb5226db9990bef9ec6c513916a6f3a290384880d0401d84797e9f968cfe9d` |
| General ACK compiler used in CI | `5c3397562c445045bc0b906ef22dd87c2696dc59` | [Release ZIP](https://github.com/CrispStrobe/ack/releases/download/brickwright-wasm-5c3397562c445045bc0b906ef22dd87c2696dc59/ack-wasm.zip) | `d771df54b729323ff66ff60f0c8a6478c58b7c3dfe46df85f41c8a82e53b6306` |
| Mixed Cowgol/C compiler | `0845a65928d171aa2c0480eec968028fe7c8a7da` | [Mixed-capable release ZIP](https://github.com/CrispStrobe/ack/releases/download/brickwright-wasm-0845a65928d171aa2c0480eec968028fe7c8a7da/ack-wasm.zip) | `18ff9b1c97aa0cd1278da714e0f469fa2bfe03d81962a1fdab938ef4eba70726` |
| ACK Wasm runner | `85c8e4140dec6c7f978236703427a6a7e2772f50` | [Standalone ZIP](https://github.com/CrispStrobe/ack/blob/85ff56357d4283d1d6e68e2af95bdc4266e1463e/doc/audit/2026-12-04/standalone-em-runner/combined-85c8e414/ack-em-runner-wasm.zip) | `82d939cc1f4f5a78098ca410d216da3d3efaf8a382ed8161058587a97baa39b0` |
| ACK Linux x86-64 runner | `85c8e4140dec6c7f978236703427a6a7e2772f50` | [Standalone tarball](https://github.com/CrispStrobe/ack/blob/85ff56357d4283d1d6e68e2af95bdc4266e1463e/doc/audit/2026-12-04/standalone-em-runner/combined-85c8e414/ack-em-runner-85c8e4140dec6c7f978236703427a6a7e2772f50-linux-x86_64.tar.gz) | `3d16734433f0489094d859e6466192d1c37e32c3ba0124d69686fc51580e4440` |

Verify the archive hashes, then extract the packages into separate
directories. From the Cowgol checkout, with Python Playwright 1.62.0 and its
browsers installed, use the reduced ACK compiler for this matrix.

```sh
for engine in chromium firefox webkit; do
    python3 tests/em/check_browser.py --browser "$engine" \
        --cowgol-package "$COWGOL_PACKAGE" --cowgol-revision 981f4fdf669b0d450cce0c3df240756d9cad21a7 \
        --ack-package "$ACK_PACKAGE" --ack-revision e39af78ebfc9d8e47c88824fe036ff2afb4d8749 \
        --runner-package "$RUNNER_PACKAGE" --runner-revision 85c8e4140dec6c7f978236703427a6a7e2772f50 \
        --require-optimizer-stages --output "$engine.json" || exit 1
done
```

To repeat the native comparison, move the extracted `ack-em-runner` directory
to a different path. From the checkout, generate the four images in a fresh
directory with the same two compilers. In this example `NATIVE_RUNNER` is an
absolute path to the relocated directory and `out` is a new directory.

```sh
mkdir out
node reports/em-standalone-runner-20261205/write-edges.mjs "$PWD" "$COWGOL_PACKAGE" "$ACK_PACKAGE" out
(cd out && "$NATIVE_RUNNER/bin/em_int" -n7613 em44-O0.out) > out/actual
cmp tests/em/edges.good out/actual
```

Repeat with each image and budget in the table. Use one less instruction to
check the reported PC. The runner archives are source-addressed qualification
builds. A versioned Cowgol distribution, the remaining session-contract
work and downstream adoption are tracked in [the plan](../../PLAN.md).
