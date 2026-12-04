# Native Windows x64 Cgen bootstrap

[Windows job 145404774741](https://github.com/CrispStrobe/cowgol/actions/runs/47437047519/job/145404774741)
built and executed the four Cowgol bootstrap stages on Windows build
10.0.20348 (AMD64) with Clang 19.1.5 targeting x86_64-pc-windows-msvc.
The [original receipt](windows-cgen-x64.json) identifies all four PE32+
executables, the applications and the compiler. The tested checkout was
[a9a11bc8](https://github.com/CrispStrobe/cowgol/commit/a9a11bc829bf53ffd014018f3cb795c490db3c29),
tree `1cf1e17b7da935d38005fdf79e88820cd88725ff`, composed from
master `e4c3b800` and [PR #104](https://github.com/CrispStrobe/cowgol/pull/104)
at `64720d68`.

The driver compiled a program under a Unicode path. An invalid include
produced a diagnostic and preserved the last good executable. The corrected
source reproduced its SHA-256. Two executions checked quoted, empty and
supplementary Unicode arguments, exact redirected stream bytes, a 523-byte
binary file, a partial read across the 512-byte buffer boundary, positions
above 2 GiB and errors from a write to a read-only file or an invalid
descriptor. A second program compiled and ran after the bootstrap tools
were moved and their original directory deleted. Both LF and CRLF wrapper
inputs produced the same independently expected 11-byte object.

The downloaded Actions archive (artifact `15894009013`, 806 bytes) matched
GitHub's SHA-256 of `5054c68a081645d82b5c64a2018745cd79cdc3097a4e608d1350907cb8241e2d`.
The file linked above preserves its original receipt bytes. The application
stdout, file and wrapper-object hashes also matched those from the
Linux Clang/LLD/static-musl control. The [build instructions](../../doc/native-host-build.md#windows-x64-cgen-bootstrap)
describe the source-checkout route. Windows SDK packaging, full Windows
self-host regeneration and an actual Windows ARM64 host retain separate gates.

## Combined Windows, STC89 and BBC checkout

[Windows job 145414365656](https://github.com/CrispStrobe/cowgol/actions/runs/47439838068/job/145414365656)
repeated the qualification on PR #100's checkout `9c17f287`. Its tree
`2c8cac8500efd45b3c857316d20d1a9262d1682a` matches the
[combined implementation](https://github.com/CrispStrobe/cowgol/commit/67ddc9253028baa8257218855c3334e22a9d4edd).
The [downloaded receipt](windows-cgen-combined-x64.json) came from artifact
`15897856067` (837 bytes, ZIP SHA-256
`2a6355dc8ced2ca86e5cc46605dc5b2d39443e7a2b7d395dc46d38bb4a12b4a8`).

Windows 10.0.20348 and Clang 19.1.5 again executed the four AMD64 PE32+
stages. The application passed twice, including after the earlier invalid
source had been corrected. Its stdout, 523-byte file and the wrapper's object
all matched the three hashes in the first receipt. The repaired build had a
different executable digest from its original successful build on this run.
The check verifies that failed compilation preserves the prior executable,
and tests the recovered program's behavior. Reproducible Windows PE files
require a separate comparison of the actual binaries and their link inputs.
