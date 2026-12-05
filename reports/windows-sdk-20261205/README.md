# Windows x64 desktop SDK verification

[PR #108](https://github.com/CrispStrobe/cowgol/pull/108) adds a ZIP built
from the second native compiler generation. The producer and consumer
commands are in the [Windows SDK guide](../../doc/desktop-sdk.md#windows-x64-sdk).

## Native Windows x64 result

[Download the qualified Windows x64 SDK](cowgol-sdk-windows-x86_64.zip)
and extract the ZIP to use the packaged driver. The archive is **393,081
bytes** with SHA-256
`2f6c8635e7663ba158e2498057bec612cf13703d99b44b4e706c52b4ec271f6d`.

The [Windows Server 2022 job](https://github.com/CrispStrobe/cowgol/actions/runs/47489728876/job/145579463656)
built with Clang 19.1.5 and Lua 5.4.8. It tested the clean PR merge
checkout `230a2e4219dca28bc03c73fd63a5f15948d99baf`, tree
`6ef79939238850a421b7d4ee938242da547602d8`. The implementation head
`a8b9ee90` has that same tree.

| Record | Result |
| --- | --- |
| [Compiler regeneration](windows-fixed-points.json) | Both generations reproduced the four committed bootstrap C files. The archive contains the exact second-generation AMD64 executables. |
| [Extracted and relocated SDK](windows-sdk-consumer.json) | The packaged driver compiled the bundled sample twice, with the former SDK path gone for the second build. Both programs printed `Hello, world!` plus LF with empty stderr and exit zero. Standalone C compiled separately and produced the same output. |
| [Failure recovery and binary I/O](windows-cgen-x64.json) | The relocated SDK preserved the previous executable after a missing include. Recompilation succeeded. Two runs with quoted Unicode arguments, high bytes and positional file writes matched the source-checkout runtime probe. |
| [Original Actions ZIP](original-artifact-15919817519.zip) | The downloaded outer ZIP matched [GitHub's digest](artifacts.json), `5b9c23e54483f28d1e139d95392174caa996681a5d0312dc397e4d8dcdfdcdd4`. The outer ZIP retains both original receipts alongside the SDK. |

Inspection of the four packaged PE import tables with `objdump -p`
reported `KERNEL32.dll` for each. The two hello builds had different
executable hashes. A versioned Windows release still needs the linked
runtime inventory and its own release and public-download checks.
Reproducible PE bytes and native ARM64 each remain open.

## Linux comparison on the tested tree

The [final source regeneration](final-linux-rehearsal.json) ran on
Linux x86-64 at `a8b9ee90`. All ten header hashes (eight generated and
two selected architecture headers) matched the Windows receipt. Both
generations agreed with Windows on all four generated C files.

The [native Linux SDK qualification](final-linux-sdk-consumer.json)
built two identical 752,959-byte archives, SHA-256
`3857fdff3a74cb59146543e562c7c2c8142620e0dcb49b64bacd5a9d2bb9c8d7`.
It hid the producer before extraction, passed all 46 native fixtures,
ran five additional sample or relocation executions and passed ten
driver controls.

## Earlier Linux source regeneration at cd8315dc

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

## Earlier Linux SDK regression at cd8315dc

The [Linux SDK consumer receipt](linux-sdk-consumer.json) records two
builds from the same clean implementation commit and tree. Both archives
were 753,047 bytes and had SHA-256
`2584136397579b86d8501530c6992ec00a50cabd0181ae3378e24c52d4ab0fc6`.
With the producer directory hidden, the SDK passed its 46 native regression
programs, five additional sample and relocation executions, and all ten
driver controls. The receipt preserves the results of 116 commands.
