# CP/M WebAssembly replay continuation

The continuation branch `work/wasm-cpm-replay-20261130` preserves the portable
application host at `2202c30c` and merges the newer frontend/bootstrap fixes
from `main` at `79fae512`. The first remote integration checkpoint is
`ba370c379eb3fefaad4f59f89b619f8478c98a3c`.

## Scope

Build the existing fixed CP/M emulator as a separate WebAssembly reference
tool; execute its COM images in fresh Node, browser and worker instances;
preserve exact bytes, files and application verdicts. This emulator links
GPL version 2 Z80Ex. Its package carries component notices and corresponding
local sources. It is separate from the BSD Cowgol WASM application host and
does not provide a permissive-only embedding library.

Historical application images and data remain in the private
`CrispStrobe/cowgol-corpus` repository under their existing license audit.
The public runner and qualification harness do not include those fixtures.

## Implementation checkpoint

- `scripts/build-cpmemu-wasm.py` builds the BIOS, CPU and existing file/BDOS
  implementation, an optional native comparison executable, the ES module
  host, source archive, license notices and hash manifest. Inputs are
  snapshotted; all compilation completes before output publication.
- `tools/cpmemu/cpm-host.mjs` supplies `runCpmWasm`, raw byte console I/O,
  isolated A–P memory drives, input snapshots, bounded output, CPU-step limits
  and explicit host-error propagation through Emscripten's control handlers.
- The shared native loader rejects empty, oversized and incomplete images and
  overlong command tails. BDOS transfer buffers are checked against the end
  of 64 KiB RAM; unterminated console strings fail rather than looping in C.
- `tests/cpmemu-wasm/replay.mjs` verifies all external fixture hashes and
  compares complete execution results both to native references and to the
  independent application oracles. Negative controls retain their failures.

The first local 33-case WASM replay matched all native stdout, stderr, status
and final files: 25 positive cases passed and eight controls were correctly
rejected. Native headless execution passed the existing 29 BDOS file tests.
Focused host review found and corrected signed byte callbacks and Emscripten
exception swallowing. Worker/browser and final build qualification are still
in progress at this implementation checkpoint; no remote pass is claimed here.

The prior portable-host run `46424332871` still had its macOS job queued at
recovery. Its six completed jobs remained green. That queued result is not
counted as passed.
