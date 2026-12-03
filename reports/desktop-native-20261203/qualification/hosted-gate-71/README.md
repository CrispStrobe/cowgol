# Completed PR #71 hosted gate

Frozen head `6ebaaa292ffb0454f400f927b204b759df913246`, expected tree `1f10614467ace62a827ff13c56f9e5658ec4e786`.

Observation: 2026-12-03T16:17:13.238Z. Required gate: **42 actual jobs across 13 selected workflows**. Counts: `{"success": 42}`.

Eight optional opt-out workflows and two optional C-bridge placeholders are excluded; their skipped status is retained separately and never counted as a pass.

The final full API snapshot is `latest-snapshot.json`; `latest-matrix.json` records its exact required job set. `observations.jsonl` retains the earlier count observations; intermediate full snapshots are not included in this publication subset.

This monitor records API job states. It downloaded no job logs or artifacts; separate critical-job source/log/artifact audits remain independently attributed.

| Workflow | Job | State | Job ID |
| --- | --- | --- | --- |
| ACK EM backends | em44 | success | 144368736426 |
| Brickwright C bridge | cgen-host | success | 144368735162 |
| C/C++ CI | build-linux | success | 144368737060 |
| CP/M WebAssembly reference emulator | Fresh SDK build and native comparison | success | 144368738064 |
| CP/M WebAssembly reference emulator | Node 22 / macos-15-intel | success | 144384975909 |
| CP/M WebAssembly reference emulator | Node 22 / ubuntu-24.04 | success | 144384975992 |
| CP/M WebAssembly reference emulator | Node 22 / windows-latest | success | 144384976132 |
| CP/M WebAssembly reference emulator | Page and worker / chromium | success | 144384975962 |
| CP/M WebAssembly reference emulator | Page and worker / firefox | success | 144384975931 |
| CP/M WebAssembly reference emulator | Page and worker / webkit | success | 144384975927 |
| Cowgol CP/M WASM and bw-board | Browser page and worker / chromium | success | 144381730443 |
| Cowgol CP/M WASM and bw-board | Browser page and worker / firefox | success | 144381731225 |
| Cowgol CP/M WASM and bw-board | Browser page and worker / webkit | success | 144381730344 |
| Cowgol CP/M WASM and bw-board | Fresh compiler build and native COM comparison | success | 144368739943 |
| Cowgol CP/M WASM and bw-board | Node 22 / macos-15-intel | success | 144381730574 |
| Cowgol CP/M WASM and bw-board | Node 22 / ubuntu-24.04 | success | 144381730491 |
| Cowgol CP/M WASM and bw-board | Node 22 / windows-latest | success | 144381730379 |
| Cowgol isolated core and bootstrap | isolated-core | success | 144368736424 |
| Cowgol isolated core and bootstrap | selected-targets | success | 144368737242 |
| Direct native tools and static musl outputs | linux-native | success | 144368738732 |
| Direct native tools and static musl outputs | linux-native-arm64 | success | 144368737988 |
| Linux ARM/Thumb-2 LLVM provider | linux-arm | success | 144368735154 |
| Linux i386 LLVM provider | linux-i386 | success | 144368737642 |
| Original-source compiler reproducibility | Compare original-source Linux and macOS packages | success | 144382020008 |
| Original-source compiler reproducibility | Two original-source builds / macos-15-intel | success | 144368737987 |
| Original-source compiler reproducibility | Two original-source builds / ubuntu-24.04 | success | 144368737491 |
| Owned native Z80 assembler | Native opcode and failure oracles / macos-15-intel | success | 144368734352 |
| Owned native Z80 assembler | Native opcode and failure oracles / ubuntu-24.04 | success | 144368734864 |
| Portable C compiler profiles | C profiles Node 22 / macos-15-intel | success | 144380287319 |
| Portable C compiler profiles | C profiles Node 22 / ubuntu-24.04 | success | 144380287514 |
| Portable C compiler profiles | C profiles Node 22 / windows-latest | success | 144380287559 |
| Portable C compiler profiles | C profiles page and worker / chromium | success | 144380287606 |
| Portable C compiler profiles | C profiles page and worker / firefox | success | 144380287305 |
| Portable C compiler profiles | C profiles page and worker / webkit | success | 144380287310 |
| Portable C compiler profiles | Fresh C compiler profiles and native parity | success | 144368735266 |
| WASM application host | Browser and worker on chromium | success | 144376763387 |
| WASM application host | Browser and worker on firefox | success | 144376763381 |
| WASM application host | Browser and worker on webkit | success | 144376763444 |
| WASM application host | Fresh application bundles with pinned Emscripten | success | 144368736241 |
| WASM application host | Node 22 on macos-15-intel | success | 144376763419 |
| WASM application host | Node 22 on ubuntu-24.04 | success | 144376763530 |
| WASM application host | Node 22 on windows-latest | success | 144376763408 |
