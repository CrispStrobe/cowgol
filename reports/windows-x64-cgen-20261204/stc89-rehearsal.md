# Windows x64 Cgen and STC89 merge rehearsal

The tested tree is `dcd9c49976378d827ebde0a693b24585dae355e0`. It preserves
the STC89 allocator changes, the Cgen file services and the cowwrap CRLF
repair. Both plan entries survive. The remote rehearsal contains the Windows
head `64720d68a1e4dce3b1f51a41b84d1a4358eabd97`, STC89 head
`1dc67ba3c908d3519555a25143e28dd43ba7bca2` and accepted BBC disk
download head `e4c3b8009789beb1da07b5e12787b8953a2a2728` as parents.
[Rehearsal commit](https://github.com/CrispStrobe/cowgol/commit/558e6a8d551bff0283531e75835f53e31fc98f4f) ·
[Windows PR #104](https://github.com/CrispStrobe/cowgol/pull/104) ·
[STC89 PR #100](https://github.com/CrispStrobe/cowgol/pull/100) ·
[BBC PR #101](https://github.com/CrispStrobe/cowgol/pull/101)

## Bootstrap fixed points

On Linux x86-64 the Clang/LLD/static-musl provider ran
`python scripts/regenerate-bootstrap.py -j4` twice. All four checked-in C
files remained byte-identical on the second rebuild. For each tool, the C
from the first self-compiled generation (`ncgen`) and second generation
(`nncgen`) also matched the checked-in file. Build `bin/cowwrap-with-ncgen`
explicitly to compare the first-generation wrapper. The subsequent integration
of the Windows documentation and BBC disk download changed none of these
compiler inputs.

| Generated bootstrap | SHA-256 for both generations and checked-in C |
| --- | --- |
| cowfe | `fc2ad1a2b6929b57acbb1ef9bb3ae68d10e071b03cd681817d4b1c9e85134727` |
| cowbe | `d34a671e15d5c1c23467cdb145d61fb90d243c8567ad0874c860aae92d92356d` |
| cowlink | `03bd36f28c20039ce455188cc0f84f56562d1a8a498f91296b08e3531107f503` |
| cowwrap | `99de0fb6eee65d1dd923a825e15e8da105ac7aabf6f9a69d13f7e36505fa6d37` |

## STC89 execution

The SDK download matched the recorded ZIP SHA-256
`1b78b053609f67f9aa23f2709a1c911695682441ed50f2cc2671e4b53bd72ba5`.
Its verified archive identifies ACK `6a41c1831e5ef7e131631cef1f0bfed50eb09b43`.
The model runner also matched the original executable SHA-256
`846754c9900cee4932418b28605098605928f6be801f429f14e9cb06c3b2644e`.
[ACK SDK artifact](https://github.com/CrispStrobe/ack/actions/runs/47350831054/artifacts/15852300990)

Each row ran twice, with ACK optimization omitted and with `-O`. All eight
readable EM and Intel HEX digests matched the corresponding archived-SDK
entries. The emulator returned zero with empty stderr and the exact UART
bytes shown, including the final zero guest status. The image column gives
the SHA-256 prefix of the Intel HEX file. The original comparison record
contains every full expected digest.
[Qualification record](../stc89-ack-20261204/native-profile/qualification.json)

| Cowgol program | Loaded bytes | Intel HEX SHA-256 prefix | UART bytes |
| --- | ---: | --- | --- |
| Hello world | 757 | `94c2dbef9ee3fc8d` | `Hello, world!\n\x00` |
| STC89C52RC catalog | 2,995 | `5b3150130526df19` | `Cowgol on STC89C52RC\n1\n42\n\x00` |
| Allocator | 2,574 | `fa91a23df3f6444e` | `A\x00` |
| Heap | 808 | `4d6c8b6424b7fcb6` | `H\x00` |

All 13 methods in `tests/em/test_stc89*.py` passed with the live model
selected. They cover GPIO, blocking UART, Timer 0, allocator behavior, stack
and capacity failures and recovery. The same 13 passed against SDK
`52a30d27`. All 15 Node EM Wasm host contract tests passed.

## Windows fixture on Linux

The public Cgen driver built the Windows qualification's Cowgol fixture on
Linux. Two executions reproduced Unicode and empty arguments, redirected
binary streams, positional reads, file modes and recovery. The 523-byte file
SHA-256 was `db9d748ee30704c4af16e1cf5e275b86a729cb29e9f38458a8803bfa7dbff4ed`.
The relocated compiler stages produced an executable that printed
`relocated`. LF and CRLF wrapper sources each yielded the same 11-byte
object, `460500800000580a450000`. All four Python Cgen driver tests passed.
Native Windows x64 execution of this combined tree remains a separate
qualification on the Windows runner.
