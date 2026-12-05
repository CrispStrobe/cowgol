# Native Windows x64 Cgen regeneration

Windows Server 2022 x64 (10.0.20348) regenerated all four compiler stages from
their original Cowgol sources on 5 December 2026. The clean PR test checkout
was `5e4f9199a8ac28db46ab53aa8cda32d5c8328793`, with the same tree
`b9c623ba2c4cbb891e4cd7020da4eb34d86c542e` as implementation commit
[`bbb4aa13`](https://github.com/CrispStrobe/cowgol/commit/bbb4aa13151dd57c065603165f0626473d234840).
The producer used Clang 19.1.5 for `x86_64-pc-windows-msvc`, Python 3.12.10
and Lua 5.4.8 built from the pinned source archive.
[Windows job](https://github.com/CrispStrobe/cowgol/actions/runs/47482382321/job/145556095679) ·
[Reproduction instructions](../../doc/native-host-build.md#windows-x64-cgen-bootstrap)

The bootstrap executables compiled generation one. Those new tools then
compiled generation two. Every row matched the complete byte sequence of its
checked-in C bootstrap in both generations.

| Stage | Generated C bytes | SHA-256 prefix |
| --- | ---: | --- |
| Frontend (`cowfe`) | 760,709 | `fc2ad1a2b6929b57` |
| C backend (`cowbe`) | 467,931 | `d34a671e15d5c1c2` |
| Linker (`cowlink`) | 169,550 | `03bd36f28c20039c` |
| Object wrapper (`cowwrap`) | 103,848 | `99de0fb6eee65d1d` |

The final stages wrapped the runtime, compiled and linked the hello sample.
Its output was exactly `Hello, world!\n`, stderr was empty and it exited
with code 0. A [clean Linux rehearsal](linux-rehearsal.json) at `bbb4aa13`
produced the same eight generated headers, two architecture includes, four
bootstrap C files, wrapped runtime object and sample C. In a separate local
control, changing a string in `src/cowfe/main.cow` with the seed unchanged
made the first frontend comparison fail.

The following files retain the original JSON bytes from GitHub Actions.
Each downloaded ZIP matched the SHA-256 in the Actions artifact record.

| Receipt | Artifact ID | Downloaded ZIP SHA-256 |
| --- | ---: | --- |
| [Two compiler generations and sample](windows-fixed-points.json) | 15916269405 | `73dc9b582364f93f1aeba1c1b6670e2337f61e573a29555ce3b2bf3f6ecb68e2` |
| [Bootstrap runtime, relocation and file I/O](windows-cgen-x64.json) | 15916309896 | `72b71d7fd2651087d53eb821ef68e31acd856d9ad7ed36b925ea7044d51cd4cd` |

## Final qualification with executable-header checks

The [final Windows job](https://github.com/CrispStrobe/cowgol/actions/runs/47482793921/job/145557432504)
ran the completed implementation at PR checkout `b8eb2373`, tree
`dbecfa7916c8c7b68d15fc6deb38af30b13bd512`. It verified AMD64 PE32+
executable headers on the four seed tools, the eight rebuilt tools and the
hello application, a total of 13 images. It also repeated the original-source and
runtime checks. The [final Linux rehearsal](final-linux-rehearsal.json)
used a clean checkout of implementation commit
[`716922eb`](https://github.com/CrispStrobe/cowgol/commit/716922eb7a3d555fab9c52291f710305b40acb95)
with the same tree. The headers, runtime object, eight stage C outputs and
sample C matched across hosts.

| Final receipt | Artifact ID | Downloaded ZIP SHA-256 |
| --- | ---: | --- |
| [Original-source regeneration and PE checks](final-windows-fixed-points.json) | 15917520182 | `6e0e99906218c63df5c051d2bdf3bed73120cca5e349c9d669dfa96c395fcf14` |
| [Runtime and relocation](final-windows-runtime.json) | 15917515212 | `257ea6c1c0fade65867b36e6aecf31f57203ec58d2c3ff94dec8b581dbf84a97` |

The Windows executable SHA-256 values differed across generations even with
identical generated C. Reproducible PE binaries, a relocatable Windows SDK
download and native Windows ARM64 qualification remain open.
