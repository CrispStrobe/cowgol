# Previously compiled Cowgol application fixtures

These are real Cowgol programs compiled by the pinned Emscripten 3.1.64
workflow, retained so portable-host tests can execute compiler-produced WASM
without requiring a local compiler installation. The original binaries,
manifests, and licenses are unchanged.

| Directory | Source | WASM bytes | WASM SHA-256 |
| --- | --- | ---: | --- |
| `wasm32-wasi` | `examples/brickwright/embedded-console.cow` | 2,145 | `ed68613602eae554cf6ab15aa77402a04683e23c60e1c181ccdeae11180f46cb` |
| `wasm32-brickwright` | `examples/brickwright/canvas-circuit.cow` | 1,952 | `995c56e3c1d17e3e540f2ee0fcbd6e2723e20a972c2e7d61a2f55e77d332a894` |

## Provenance

- Original successful workflow:
  [Brickwright WebAssembly, run 46358017476](https://github.com/CrispStrobe/cowgol/actions/runs/46358017476).
- Original artifact:
  [`cowgol-wasm32-targets`, ID 15348912494](https://github.com/CrispStrobe/cowgol/actions/runs/46358017476/artifacts/15348912494).
- Artifact archive: 5,050 bytes; SHA-256
  `052b7a09ca392b4c3841aec9086e75eac11e1d31e92542488a5ab8ba2f56b68e`.
- Producing checkout: `74e23b8007408139f27a2411482c4a539862f32f`, the PR
  merge for head `0d23e1f05f2ab36b567740df6db9a780c99928a7`. Both commits
  have source tree `ee25d5622e2ddb8c25aceb50e65578cd5ce049db`.
- Comparison baseline: `25f9fd95bcd1e49713ccf5a148022382415b6fc7`.
  The 27 relevant source blobs are identical: both compilation drivers,
  all three Cgen bootstrap programs, the generic runtime headers, the
  `rt/cgen` and `rt/cgen-wasm` files, and both application source files.

`provenance.json` records the archive digest, original manifests, and each
compared source blob. The retained `manifest.json` files continue to identify
the producing checkout, not the newer host implementation that consumes
these fixtures. Payload sizes and hashes were verified against those
manifests after download. Both programs also passed the independent Node
WASI runner before use with the portable host.

## Fresh builds

With the documented Emscripten toolchain installed, create current binaries
separately using:

```sh
make brickwright/wasm32-wasi brickwright/wasm32-brickwright
```

The output is under `dist/brickwright/`. Preserve these historical fixtures
when testing newly compiled outputs. The main WASM compilation suite and CI
qualify fresh builds independently of compatibility with these retained
binaries.
