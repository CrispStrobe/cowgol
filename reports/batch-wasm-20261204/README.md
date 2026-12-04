# General Wasm packages from the combined Cowgol review

These local verification builds use clean Cowgol
`a012da44ea5b422e28db71081e99f2a75a5d71c8` and the official Emscripten SDK
3.1.64 at `a1fe3902bf73a3802eae0357d273d0e37ea79898`.

| Download | Contents |
| --- | --- |
| [Compiler tools](cowgol-wasm-compiler-tools.zip) | Three compiler stages, their JS loaders, the Cowgol host, the runtime, component notices, per-stage link inventory and producer manifest. |
| [Application targets](cowgol-wasm32-targets.zip) | WASI console and Brickwright canvas applications, their hosts, manifests, component notices and per-module link inventories. |

The [qualification receipt](qualification.json) has the outer SHA-256 values,
sizes, compiler outputs and application execution results. The compiler built
and ran a greeting and an array example. Both apps passed across six portable
host runs and two independent WASI runs. All five Wasm files and three generated
JS loaders have the same payload hashes as the [earlier verified downloads](../general-wasm-20261204/README.md).
The SDK recipe audit verified 40 distinct input identities. The JS emitter
reproduced the complete per-loader source selections.

ZIP filenames, timestamps and modes were normalized for this replay. Versioned
release artifacts have their own original producer IDs and outer checksums.

```sh
rev=a012da44ea5b422e28db71081e99f2a75a5d71c8
python3 scripts/verify-brickwright-artifacts.py cowgol-wasm-compiler-tools.zip \
    --target wasm-tools --source-commit "$rev"
python3 scripts/verify-brickwright-artifacts.py cowgol-wasm32-targets.zip \
    --target wasm32-wasi --target wasm32-brickwright --source-commit "$rev"
```

Both archives were fetched back from their [immutable GitHub commit](https://github.com/CrispStrobe/cowgol/tree/7bea0c079199b41db616423e20cc0c2fc2bc7f1d/reports/batch-wasm-20261204). Both outer digests and the 14/9/9 file contracts matched. The extracted packages compiled and ran the two compiler fixtures and completed all eight application runs from a fresh path containing spaces.
