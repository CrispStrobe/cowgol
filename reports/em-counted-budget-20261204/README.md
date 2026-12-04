# Optimizer selection and counted EM stops in three browsers

On 4 December 2026, Chromium 151.0.7922.34, Firefox 153.0 and WebKit 26.5
each compiled the signed-arithmetic fixture in a fresh page and a fresh module
worker. All six contexts agreed on both readable EM modules, four executable
images, instruction counts, program counters and output bytes. Independent
native Cowgol and ACK builds reproduced the two readable modules and all four
images. The [native comparisons](native-parity.json) include the driver hash,
arguments, byte sizes and image hashes.

| EM model | Compiler option | Optimizer stages | Image bytes | First successful budget | Next EM PC at one instruction below |
| --- | --- | ---: | ---: | ---: | ---: |
| EM44 | omitted or 0 | 0 | 1,955 | 7,613 | 1,045 |
| EM44 | 1 | 1 | 1,863 | 6,669 | 953 |
| EM22 | omitted or 0 | 0 | 1,309 | 7,618 | 983 |
| EM22 | 1 | 1 | 1,225 | 6,661 | 899 |

The compiler returned the same bytes for omitted and explicit zero. The harness
executed explicit zero and one. For each image, the interpreter stopped exactly
one instruction below the first passing budget. Its structured error agreed
with the guest diagnostic and the reported next PC lay inside that image's
text. A retry at the passing budget on the same runner exited zero with all
expected stdout. A separate infinite loop printed once and stopped at precisely
10,000 instructions. These counts apply to the checked-in fixture and these
package bytes. Source maps, inspection, stepping and resumption from a stopped
machine remain separate debugger work.

## Replay

| Package | Clean source | Download and SHA-256 |
| --- | --- | --- |
| Cowgol EM browser tools | `981f4fdf669b0d450cce0c3df240756d9cad21a7` | [Actions artifact 15848944149](https://api.github.com/repos/CrispStrobe/cowgol/actions/artifacts/15848944149/zip), `2a83e010d9650961d8c6829bf69a994c718ad45ae26fbe37137e3c17214d91a2` |
| ACK external EM review package | `e39af78ebfc9d8e47c88824fe036ff2afb4d8749` | [Source-bound archive and supplier report](https://github.com/CrispStrobe/ack/tree/9dd7c7166d8e039022fcda7c0965c6bf575dd21d/doc/audit/2026-12-04/combined-external-em), `77eb5226db9990bef9ec6c513916a6f3a290384880d0401d84797e9f968cfe9d` |

Verify and extract each ZIP. Run the following from this checkout, substituting
the two package directories. The driver verifies each manifest and every file
before launching the browser.

```sh
for engine in chromium firefox webkit; do
    python3 tests/em/check_browser.py --browser "$engine" \
        --cowgol-package "$COWGOL_PACKAGE" --ack-package "$ACK_PACKAGE" \
        --cowgol-revision 981f4fdf669b0d450cce0c3df240756d9cad21a7 \
        --ack-revision e39af78ebfc9d8e47c88824fe036ff2afb4d8749 \
        --require-optimizer-stages --require-counted-stops \
        --output "$engine.json"
done
```

The original receipts are [Chromium](chromium.json), [Firefox](firefox.json)
and [WebKit](webkit.json). As a compatibility control, [Chromium](legacy.json)
also ran the released ACK driver at `0845a65928d171aa2c0480eec968028fe7c8a7da`
without the two new switches. It executed both models, producing the same
optimized image for both requests. Repeating with the stage requirement failed
with `implicit level zero ran em_opt`, as expected. Recheck the versioned ACK
download and checksum before changing the normal supplier pin.
