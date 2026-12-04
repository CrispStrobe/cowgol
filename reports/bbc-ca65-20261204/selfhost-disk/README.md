# BBC Tube self-host compiler disk

The verified source is [bddfb05c](https://github.com/CrispStrobe/cowgol/commit/bddfb05c7e59d913fe7c2cc569c652d13e453161), tree `8eeca48cbd344d0744941aea0e351136a632dc2f`. [PR #99](https://github.com/CrispStrobe/cowgol/pull/99) combines the BBC changes with the 15 previously folded topic heads. The historical control was a separate build of the original full 64tass graph at [a012da44](https://github.com/CrispStrobe/cowgol/commit/a012da44ea5b422e28db71081e99f2a75a5d71c8).

## Disk and guest execution

The historical disk and the ca65/ld65 disk built from a clean checkout of the verified source agreed on every byte. The image contains 800 sectors of 256 bytes. Its SHA-256 is `10e64d610bd1886ad4a6323f75690f08ada9a8855310d490bb2905e0ccf7ca41`.

| DFS entry | Bytes | Public addresses compared with 64tass |
| --- | ---: | ---: |
| COWFE | 45,880 | 2,556 |
| COWBE | 45,578 | 2,961 |
| COWLINK | 11,094 | 764 |

The verifier checked all eight members, their extents, boot option 3 and the three compiler entry addresses at $0400. The other five members are `!BOOT`, `O.COWGOL`, `H.COWGOL`, `H.COMMON` and `W.SOURCE`. Load the three extracted compiler stages in the Tube emulator to compile the disk's Mandelbrot program. A bad source produced a parser diagnostic and a MOS ABEND (exit 1). A fresh frontend invocation overwrote the partial intermediate at the same path. The successful guest stages produced 5,429 bytes of intermediate code, a 12,727-byte object and 5,349 bytes of assembly.

Host ca65 and ld65 converted the guest-produced assembly into an 804-byte application, SHA-256 `3b4ef0728b3f98c619056ca4c9ae8346039fe85b9f4b9fc949d5c2d734c4da7d`. Its 2,440 output bytes agreed with an independent implementation of the signed 16-bit calculation (SHA-256 `7f5e57a3cc42bae4b70c282112c516dfc596484cad4475b6919e1450eafee53b`). A separate assembly of the same source with 64tass agreed on the executable and all 48 public addresses.

## Local qualification

The fresh Make checkout ran with ca65 and ld65 on PATH and 64tass absent during the candidate build. It built the 18 existing applications and passed 46 regression programs on each of the three BBC variants. All 13 BBC MOS methods, six disk and branch tests, six writer and publication tests and the Make tool-replacement test passed. The separate 64tass comparison covered 1,990 application/fixture addresses, 6,281 compiler addresses and 15 reference executions. The shared assembler helper also passed all 13 Eater board integration methods in differential mode. The earlier independent direct-driver disk build reproduced the same historical SSD.

The final direct-driver checkout built all 18 applications. The build host disconnected during its regression run, with 432 of 698 build steps observed. Completion of that final direct-driver replay and the upload of the locally generated SSD could not be confirmed. One separate CP/M selected-build method also reported a failure before its trace could be recovered. The [qualification summary](qualification.json) records the scope of each result.

## Reproduce and obtain the image

Follow the [build instructions](https://github.com/CrispStrobe/cowgol/blob/bddfb05c7e59d913fe7c2cc569c652d13e453161/doc/core-build.md#build-the-bbc-tube-compiler-disk) at the qualified source. Each successful hosted Make and direct-driver job uploads the SSD and its execution record under `bbc-disk-make` or `bbc-disk-direct`. [C/C++ CI for this revision](https://github.com/CrispStrobe/cowgol/actions/runs/47374245133)

The historical boot script calls an external `assemble` command and uses a writable drive 1. The self-host proof above covers the compiler stages on the Tube and final assembly on the host. Hardware autoboot and guest-side final assembly remain open.
