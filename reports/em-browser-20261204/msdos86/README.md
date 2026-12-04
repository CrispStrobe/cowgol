# MS-DOS execution of Wasm-built EM22 programs

All 49 eligible Cowgol programs ran under DOSBox-X at both requested optimization
settings, including the filesystem fixture. For each program the two settings
produced identical COM bytes. The 98 execution records use the same image hashes
as the [earlier build-only matrix](../em22.json.gz).

The Cowgol and ACK compilers ran in Node from the two extracted Wasm packages.
Each DOS guest ran in a new directory under native DOSBox-X. Native ACK built
the guest-status launcher. The ordinary qualification command checked the bytes
mounted as `TEST.COM`, expected stdout (CRLF folded to LF), empty guest stderr,
normal DOS termination with exit code zero, host exit zero and the time limit.
Actual guest bytes and both levels of exit status are available for each run.

| Wasm compiler model | Destination executions | Byte-identical native EM comparisons |
| --- | --- | ---: |
| EM22 | 98 full interpreter, 98 CP/M, 96 pc86, 98 MS-DOS | 49 |
| EM44 | 98 full interpreter, 98 Linux i386 | 49 |

The pc86 BIOS target excludes the filesystem fixture. Each model also has
a mixed Cowgol/C fixture that requires an additional link input. The native
regression run includes the mixed-language fixtures.

## Sources and results

The tested checker is [`e3b717ca`](https://github.com/CrispStrobe/cowgol/commit/e3b717cab6e4bc3397ae7a8c49f628537eaa3b99),
tree `78ac72f591112fff1b62f73a5149ce44246646c7`. Cowgol's archived Wasm
package was built at `a5d3f601`. The ACK Wasm release was built at
`5c339756`, and the native DOS harness comes from `566b073d`.
The six generated C files used for the fresh native Cowgol build match the
original producer records. The individual executable hashes identify this
local build. See the [tool identities](toolchain.json), the
[DOS provisioning receipt](dos-provisioning.json) and the
[original package digests](../README.md#packages-and-replay).

- The [full checker report](matrix.json.gz) records 586 destination executions, zero failures and 98 native comparisons. All 586 target image hashes and all 98 readable EM hashes matched the earlier matrix.
- The [guest archive](dos-results.zip) retains the COM, raw stdout, raw stderr, two-byte guest termination word and original ACK execution receipt for every DOS run. Its SHA-256 is `aa08bbff8e440c403eb822e8d41783874e1ed23d7b657d57358d37890045482d`.
- The [live failure controls](controls.json) record four refusals. They cover guest exit 7 with host exit zero, unexpected stdout, unexpected stderr, and a successful guest paired with an incorrect image digest. A fresh run with the correct digest passed.
- The [native regression archive](native-regression.zip) contains the original reports for 150 native-path EM44 and 348 native-path EM22 executions, the exact local tool identities and logs for 80 Python tests and nine Node tests. Both test suites completed with zero skips.

## Reproduction

Use the [package guide](../../../doc/ack-em-wasm.md#qualification) to rerun
the compiler and emulator. To check the preserved results offline from a
checkout, run the following command.

```sh
python3 reports/em-browser-20261204/msdos86/verify.py
```

The [verifier](verify.py) compares the two full matrices, reads all 490
guest archive members, recomputes program and output hashes, and looks up the
expected stdout directly in the repository fixtures. The [audit summary](audit.json)
records the independent comparison made during the run. Paths in the raw
receipts identify the original temporary directories.
