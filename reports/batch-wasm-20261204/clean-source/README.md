# Clean source provenance for the general Wasm packages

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
