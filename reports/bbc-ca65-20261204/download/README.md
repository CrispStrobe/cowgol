# BBC Tube self-host compiler disk

[bbct.ssd](bbct.ssd) is the 204,800-byte DFS disk produced by the
[direct driver on accepted source](https://github.com/CrispStrobe/cowgol/actions/runs/47408218478/job/145304372700)
`8883be66ef1f85386b89f2cb732c1a6e02d5f6ea`. The SSD and its
[original execution receipt](bbc-disk.json) were extracted unchanged from
[artifact 15883725053](https://github.com/CrispStrobe/cowgol/actions/runs/47408218478/artifacts/15883725053).
The ZIP SHA-256 is `683ad0370f8f90abae5cccf956d4288859360b41ca936e16e46681c054b93ab2`.

| File | SHA-256 |
| --- | --- |
| `bbct.ssd` | `10e64d610bd1886ad4a6323f75690f08ada9a8855310d490bb2905e0ccf7ca41` |
| `bbc-disk.json` | `be8fa94ffbfb52a9193dbbe2cccfee532be2cfac4c71d4d2e78e5d9e975dc6c8` |

The [final PR #99 C/C++ run](https://github.com/CrispStrobe/cowgol/actions/runs/47387487838)
checked out merge preview `e699d17b26dfe23da59eb78a57e31073d060ffd7`
for head `9f4ce8e59661b9434f220e94f16cd2abfe889419`. The
[Make](https://github.com/CrispStrobe/cowgol/actions/runs/47387487838/artifacts/15870875712)
and [direct-driver](https://github.com/CrispStrobe/cowgol/actions/runs/47387487838/artifacts/15870153789)
artifacts contain the same SSD and receipt. The
[64tass comparison](https://github.com/CrispStrobe/cowgol/actions/runs/47387487838/artifacts/15870098253)
records a byte-identical reference disk. The guest frontend, backend and linker
compiled the included Mandelbrot source. Host ca65/ld65 assembled the resulting
program, whose 2,440 output bytes matched the fixed-point reference in the Tube
emulator. Physical autoboot and the external guest assembler remain open.

The disk contains Cowgol compiler stages, runtime, headers, example and boot
script. Keep the accompanying [Cowgol copyright and BSD notice](COPYING)
when redistributing it. The frontend parser uses
[Lemon](../../../third_party/lemon/LICENSE.md). See the
[disk build instructions](../../../doc/core-build.md#build-the-bbc-tube-compiler-disk)
for source inputs and execution requirements.
