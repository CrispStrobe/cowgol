# Portable WebAssembly application host continuation

## Recovery checkpoint

Work branch: `work/wasm-portable-host-20261130` in `CrispStrobe/cowgol`.
Baseline: `25f9fd95bcd1e49713ccf5a148022382415b6fc7`, preserving the
previous CP/M emulator fixes. Related corpus work remains at
`5e00fdeb91f620e00bfaab84f3c5c3ee351bbc28` in
`CrispStrobe/cowgol-corpus`, branch
`work/native-application-scenarios-20261130`.

The next increment supplies a reusable ES module host for existing standalone
WASM applications. It targets Node, browsers, and web workers, with buffered
console input/output and explicit typed Brickwright callbacks. Each run uses
a new instance. Unsupported imports, invalid guest memory, and missing
callbacks must not become silent successes.

## Planned implementation and qualification

- Add `rt/cgen-wasm/application-host.mjs`, independent of Node APIs.
- Exercise its restricted WASI Preview 1 contract using real WASM fixtures.
- Compare actual Cowgol applications against the existing independent Node
  WASI oracle, and execute the portable host in a browser and worker.
- Include the host in application artifact manifests and CI qualification.
- Record observed results, commands, and remaining limits here.

At this first checkpoint implementation and qualification are pending.
Subsequent commits update this record as each stage is completed. Save each
meaningful increment to the remote work branch and verify the remote head.

## Scope

This host runs already compiled application modules. The existing WASM-hosted
Cowgol compiler still emits C; a C-to-WASM toolchain is required afterward.
The current command ABI is synchronous. Worker termination, rather than a
timer on the executing thread, is required to interrupt an unbounded run.
Compatibility with JS/WASM environments does not claim WASM execution on
retro hardware or direct hardware I/O without host adapters.
