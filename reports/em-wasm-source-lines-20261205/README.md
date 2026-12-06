# Source-line markers in the portable EM compiler

On 5 December 2026, the native and packaged Wasm compilers built the same
[sum-of-squares program](../../tests/em/source-lines.cow) from clean Cowgol
commit `9cfb43f2c759cffa1e191e68f778730c00dd88a5`. The program calls
`square` three times and prints `14` followed by a newline.

| Model | Default readable EM | With source lines | Marked source lines |
| --- | ---: | ---: | --- |
| EM22 | 3,111 bytes | 3,171 bytes | 4, 7, 8, 9, 10, 11, 13, 14 |
| EM44 | 2,853 bytes | 2,913 bytes | 4, 7, 8, 9, 10, 11, 13, 14 |

For each model, Node compared the complete Wasm-produced module with the
native output. Both the omitted option and explicit `sourceLines: false`
matched the normal native build. Setting it to `true` matched `build-em.py -g`.
The runtime include contributed no line markers. All 15 host-contract
tests passed, as did 9 native EM44 and 11 native EM22 static checks.
[Tool versions and module hashes](native-parity.json)

## Browser pages and module workers

The final browser harness at `5d613092e6a4fa525078370a5548b178659a4d4e`
ran against the packaged compiler above. Chromium 151.0.7922.34, Firefox
153.0 and WebKit 26.5 produced the same four readable-module hashes as the
native compiler. Each engine exercised each model in both a page and a
dedicated module worker. In those six contexts, all 24 marked-program runs
(two models and two optimization requests) wrote `14\n`, had empty stderr
and exited zero. [Browser versions, module and image hashes](browsers.json)

## Interpreter observations

The ACK browser compiler at `5c3397562c445045bc0b906ef22dd87c2696dc59`
linked the Wasm-produced EM. Native Linux and Node/Wasm interpreters built
from ACK `366bc16c4472c4d3ace4157cd4f17b7e3fbccb66` each ran 20 requests
against the eight resulting build cases.

A numeric breakpoint stopped inside `square` at line 4 at events 5 and 9.
A step out of the second call stopped at line 11 in its caller at event 10.
The two interpreters agreed on the line, frame, instruction count, next PC
and output for each stop. Replaying past that stop to completion printed
`14\n` and exited zero. Giving an unmarked image the same breakpoint also
ran it to completion. Source-line stops use ACK's replay interface and
report the filename as `<unknown>`.
[Native and Node/Wasm observations and interpreter hashes](line-stops.json)

## Optimized images

The browser CI compiler selected above produced identical images for
optimization requests 0 and 1 on this fixture. A second build used the
[ACK compiler with observable optimization stages](https://github.com/CrispStrobe/ack/blob/9dd7c7166d8e039022fcda7c0965c6bf575dd21d/doc/audit/2026-12-04/combined-external-em/ack-external-em-wasm.zip)
from `e39af78ebfc9d8e47c88824fe036ff2afb4d8749`. Its stage trace showed
zero optimizer invocations at level 0 and one at level 1. The marked EM22
image shrank from 783 to 697 bytes and the marked EM44 image from 1,317
to 1,249. Both preserved the same 17 dynamic line events at both levels.
The unmarked images had zero events. Native and Node/Wasm replay agreed
on the callee breakpoints and the step out to the caller. In a separate
76-request replay they matched on every executed line, frame, instruction
count, next PC, filename, guest stream and final status.
[Image hashes, stages and source traces](optimized-line-stops.json)

## Archived compiler replay

The browser harness checks markers when invoked with `--require-source-lines`.
The [standalone runner qualification from PR #118](https://github.com/CrispStrobe/cowgol/blob/82f30b24fe0d4f21139623438467ff72a5b1d981/reports/em-standalone-runner-20261205/README.md)
uses Cowgol `981f4fdf669b0d450cce0c3df240756d9cad21a7`, which predates this
option. In the clean combined tree of #118 and this change, its original
Chromium replay command reproduced the archived 14,945-byte receipt byte
for byte, including page and worker results for EM22 and EM44. Repeating
the command with the new flag failed on the missing EM44 markers.
[Original Chromium receipt](https://github.com/CrispStrobe/cowgol/blob/82f30b24fe0d4f21139623438467ff72a5b1d981/reports/em-standalone-runner-20261205/chromium.json)

## Reproduction

Build the portable compiler package using the [package guide](../../doc/ack-em-wasm.md#building).
The package build also creates the native compilers used for the byte comparison.

```sh
node --test tests/em/test_wasm_host.mjs
node tests/em/compare-source-lines.mjs dist/em-wasm-tools
python3 tests/em/check.py --model em22 --output .obj/source-lines-native-em22
python3 tests/em/check.py --model em44 --output .obj/source-lines-native-em44
```

For the three browser engines, use the pinned ACK package from the
[ACK EM workflow](../../.github/workflows/ack-em.yml). With the Cowgol
and ACK packages extracted, run the following command for each engine.

```sh
python3 tests/em/check_browser.py --browser chromium --require-source-lines \
  --cowgol-package dist/em-wasm-tools --ack-package "$ACK_PACKAGE" \
  --output .obj/source-lines-chromium.json
```

For a breakpoint on the first call, encode the marked module with ACK's
external-EM compiler using the matching model, C runtime and interpreter
target. Run the resulting image with `em_int -B4`. On the Wasm runner pass
`lineStop: { breakpoints: [4] }`. To reach the next call, add
`after: firstStop.events`. A step out takes `after: secondStop.events`,
`step: 'out'` and `frame: secondStop.frame`. The case records give the
expected stop locations and image hashes.
