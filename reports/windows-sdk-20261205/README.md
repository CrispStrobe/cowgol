# Windows x64 desktop SDK verification

[PR #108](https://github.com/CrispStrobe/cowgol/pull/108) adds a ZIP built
from the second native compiler generation. The producer and consumer
commands are in the [Windows SDK guide](../../doc/desktop-sdk.md#windows-x64-sdk).

## Independent Linux source regeneration

The [Linux receipt](linux-rehearsal.json) records a clean checkout of
`cd8315dc0172162491c00b545a8e2b16500eb1ee`, tree
`fd3d66a481d456ce45047891af9ef486f4d55e98`. Clang 19.1.7 and Lua 5.4.8
rebuilt two compiler generations from Cowgol. Each generation's frontend,
backend, linker and wrapper reproduced its committed bootstrap C file. The
last generation built the sample, which printed `Hello, world!` followed by
LF and exited successfully on Linux x86-64.

## Compatibility with published 0.1.0 SDKs

The updated verifier checked fresh copies of the four [public 0.1.0
archives](https://github.com/CrispStrobe/cowgol/releases/tag/cowgol-sdk-v0.1.0).
Their SHA-256 values matched the [published checksums](../desktop-sdk-20261204/release-0.1.0/SHA256SUMS).
On Linux the verifier checked both the Linux and macOS package inventories
and executable formats. The updated driver also used the extracted Linux
x86-64 compiler stages to emit standalone C. Clang compiled that C and the
result printed exactly `Hello, world!\n` with empty stderr and exit zero.
