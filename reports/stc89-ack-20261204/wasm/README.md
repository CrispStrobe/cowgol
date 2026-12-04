# STC89C52RC browser compiler qualification

[Download the Cowgol compiler ZIP](cowgol-em-wasm-tools.zip).
The seven-stage package was built from clean Cowgol
[`1dc67ba3`](https://github.com/CrispStrobe/cowgol/commit/1dc67ba3c908d3519555a25143e28dd43ba7bca2)
using Emscripten 3.1.64. Its 274,177-byte ZIP has SHA-256
`b1182bacc5ea0c19dc8bb4aef6f29c3d490561d657a5affb972f55d7bb35f152`.
The copy downloaded back from GitHub passed that digest check and produced the
native catalog module after extraction into a fresh directory. The archive
contains the runtime, host, compiler modules, four notices and the manifest.
The manifest accounts for all 20 payload files. All 20 match the
[earlier clean package](https://github.com/CrispStrobe/cowgol/tree/7715217ef62895f90ca419002fe13fae43be4bf1/reports/stc89-ack-20261204/wasm)
byte-for-byte after the Cgen bootstrap regeneration. The updated manifest
identifies the new source commit. The [batch qualification record](pr99-integration.json)
retains the 46 successful jobs and integration result for the prerequisite PR.

## Compile and run results

The [execution record](qualification.json) compares the actual bytes from
Node 24.22.3 and a page and dedicated module worker in Chromium 151.0.7922.34,
Firefox 153.0 and WebKit 26.5. All six sources or target selections in each
of those seven contexts matched the corresponding native compiler output.

| Program and profile | Readable EM bytes | UART on the STC89 model before its zero status byte |
| --- | ---: | --- |
| STC89 catalog | 2,381 | `Cowgol on STC89C52RC`, `1`, `42`, each followed by LF |
| First and last byte of the STC89 heap | 1,232 | `H` |
| STC89 allocator exhaustion and reuse | 7,240 | `A` |
| Hello on STC89 | 1,132 | `Hello, world!` followed by LF |
| Hello on general EM22 | 1,136 | General-model compiler comparison |
| Hello on general EM44 | 881 | General-model compiler comparison |

Native ACK [`6a41c183`](https://github.com/CrispStrobe/ack/commit/6a41c1831e5ef7e131631cef1f0bfed50eb09b43)
linked the four board modules emitted by the WebKit worker at both optimization
settings. Each of the eight Intel HEX files matched a native compilation
byte-for-byte. Every image ran on the
[pinned STC89C52RC emulator](https://github.com/CrispStrobe/emu8051-stc/commit/df59238dbd557083b1270a1f8d615099431b722a).
The catalog used 2,995 bytes of flash and switched P1.0 low, then high.
The [native profile record](../native-profile/README.md) gives the board's
memory budget and provenance for the linked components.

Seven rejection tests cover a mismatched model, an unknown destination, each
missing board header, a substituted general linker and a project heap
declaration shadowing either model's runtime header. A fresh compilation with
the correct settings matched the native module after every rejection.

## Reproduce the comparisons

Use a clean checkout of the producer commit above. Build the compiler stages
with `scripts/build-em-wasm-tools.py`, or use `scripts/build-native.py` to build
the EM44 and EM22 frontends, backends and linkers, the STC89 linker and
`cowwrap-with-ncgen`. The [native board guide](../../../doc/brickwright-8051.md)
and the [workflow at the producer commit](https://github.com/CrispStrobe/cowgol/blob/1dc67ba3c908d3519555a25143e28dd43ba7bca2/.github/workflows/ack-em.yml)
give the ACK and emulator build steps. Install Node and Python Playwright
with its Chromium, Firefox and WebKit engines. Extract the compiler archive
outside the clean checkout.

```sh
python3 replay.py --checkout "$COWGOL" --bindir "$COWGOL/bin" \
    --package "$EXTRACTED_PACKAGE" --ack "$ACKDIR/bin/ack" \
    --runner "$STC89_RUNNER" --output replay.json
```

The [replay script](replay.py) returns the worker's actual module bytes to the
native linker. The same-source, package-member, UART, GPIO and digest checks
run locally. The maintained pull-request workflow also compares the catalog
from the native and packaged stages in Node, then supplies the native module
as an independent reference for every browser job. The same workflow command
passed locally in [Chromium](chromium.json), [Firefox](firefox.json) and
[WebKit](webkit.json) with both package revisions checked. These receipts
record local execution of the workflow command.

Cowgol now supplies the source-to-EM step in the browser. A browser-only
HEX build requires STC89 external-EM linking with the board C services in
ACK's browser package. Physical hardware and adoption by Brickwright remain
separate milestones. [Pull request and hosted checks](https://github.com/CrispStrobe/cowgol/pull/100/checks)
