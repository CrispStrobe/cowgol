# Clean source provenance for the general Wasm packages

## After regenerating the Cgen bootstraps

On clean `1dc67ba3`, the [two application bundles](wasm32-targets-1dc67ba3.zip)
reproduced all 18 payload files. The [Cgen compiler package](wasm-compiler-tools-1dc67ba3.zip)
reads the checked-in bootstrap C files directly. Regenerating them changed
the compiler stages below and their three SHA-256 entries in
`wasm-link-inputs.json`. A second build reproduced every compiler payload
and its manifest. The [final execution and per-file comparisons](after-bootstrap.json)
record 28 identical payloads out of 32 across the three packages. Both
applications and the compiler passed the Node and three-browser replays.
Both final ZIPs were downloaded from GitHub again, checked against the
recorded digest and extracted. The applications ran six times in the
portable host and twice under independent Node/WASI. The downloaded
compiler executed both compiled examples and passed its missing-include
and recovery checks.

| Wasm stage | Bytes at `830c2084` | Bytes at `1dc67ba3` |
| --- | ---: | ---: |
| `cowfe.wasm` | 131,598 | 131,665 |
| `cowbe.wasm` | 98,036 | 98,103 |
| `cowlink.wasm` | 32,675 | 32,743 |

## Before regenerating the Cgen bootstraps

The [qualification record](qualification.json) binds the two Wasm application
bundles and the Cgen compiler tools to Cowgol
[`830c2084`](https://github.com/CrispStrobe/cowgol/commit/830c2084bbd821422e683f171dd6284e67d3952b).
Both source snapshots were clean. The three manifests contain the actual
producer commit and the Boolean value `false` for `sourceDirty`.

The [original application job](https://github.com/CrispStrobe/cowgol/actions/runs/47392270414/job/145248482398)
received HTTP 404 immediately after finalizing its upload. The same archive
downloaded later with the original upload SHA-256. The historical application
and compiler archives both recorded dirty source because the SDK checkout
was under `.deps/emsdk`. Installing it under the ignored build directory
allowed the same source inspection to report a clean checkout.

| Original Actions archive | Files compared against the clean rebuild |
| --- | ---: |
| [WASI and Brickwright applications](https://github.com/CrispStrobe/cowgol/actions/runs/47392270414/artifacts/15871427130) | 9 + 9 |
| [Cgen compiler tools](https://github.com/CrispStrobe/cowgol/actions/runs/47392270414/artifacts/15872625827) | 14 |

All 32 payload files matched byte-for-byte. The comparison excludes the
three manifests, whose source commit and dirty flags changed. The verifier
accepts the old archives under their original contract and rejects them
when a clean checkout is required. Both the exact commit and clean flag
are checked for newly produced and downloaded CI packages.

The replay exercised the two application hosts and the Cgen tools in Node
and in pages and workers in Chromium, Firefox and WebKit. In each browser
the compiler emitted nine C outputs identical to the native driver. Eight
linked and executed, and the missing-callback case produced its expected link
failure. The record includes all source and payload hashes, 40 verified SDK
source mappings, and the suite results.
