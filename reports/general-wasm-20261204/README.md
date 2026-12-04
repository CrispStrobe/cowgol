# General Wasm package qualification

These two ZIPs were built from a clean checkout of Cowgol
`63e264b5d8b7ba8f18d81b9b2fd9f51f57338ce1` with Emscripten 3.1.64
`a1fe3902bf73a3802eae0357d273d0e37ea79898`. They preserve the complete
catalog package contents. The replay archives use a fixed ZIP timestamp,
sorted names and mode 0644. GitHub Actions assigns its own outer ZIP metadata.

The catalog verifier checked all 14 compiler-package files and all nine files
of each application. The checker resolved the 40 distinct SDK inputs
through upstream compiler-rt/Emscripten library recipes and checked each
source file's SHA-256. The applications passed six portable host runs and
two independent Node/WASI runs. The actual packaged frontend, backend and
linker compiled and ran the two generated programs and recovered from a
failed source. The machine-readable result records both archive hashes and
the expected application output.

Use the verifier from the producing checkout.

```sh
rev=63e264b5d8b7ba8f18d81b9b2fd9f51f57338ce1
python3 scripts/verify-brickwright-artifacts.py /downloads/cowgol-wasm-compiler-tools.zip \
    --target wasm-tools --source-commit "$rev"
python3 scripts/verify-brickwright-artifacts.py /downloads/cowgol-wasm32-targets.zip \
    --target wasm32-wasi --target wasm32-brickwright --source-commit "$rev"
```

The original Actions upload and a versioned release have separate identities.

Both ZIPs were downloaded again from immutable GitHub evidence commit
`3c41164c74081fc48db929833b5ee9a2c25e8e54`. Their SHA-256 values matched.
The downloaded bundles passed complete catalog verification. After extraction
into a fresh location containing spaces, both compiled applications ran again,
and the downloaded compiler modules produced and ran the two reference programs.
