# Cowgol with the current native ACK toolchain

On 13 December 2026, Cowgol's existing EM backends passed their full native
consumer matrix against ACK's current compiler and runtime sources. The
[qualification receipt](qualification.json) records the source revisions,
original producer archive, tool digests and individual results.

## Result

| Route | Program executions | Additional checks |
| --- | ---: | --- |
| EM44 interpreter and Linux/i386, including both native optimization settings | 150 | 9 static checks and 2 source-line/debugger assertions |
| EM22 interpreter, CP/M-80, pc86 and MS-DOS, including both native optimization settings | 348 | 11 static checks and 2 source-line/debugger assertions |
| `tests/em` with the real compiler, file runtime and STC89 execution gates enabled | 99 tests | No skipped tests |

All 498 matrix executions, 20 static checks, four debugger assertions and
99 tests passed. The deliberate pc86 file exclusion remains: its boot runtime
does not provide files. The STC89 gate exercises the pinned board model,
including UART receive, GPIO, Timer 0, allocation, memory limits, guest
failures and recovery; this is not physical-board evidence.

## Supplier identity

The original Linux SDK came from successful
[ACK C/C++ CI run 49108492663](https://github.com/CrispStrobe/ack/actions/runs/49108492663),
artifact `16675505780`, produced at
[`b03cb7a62233f66547a5094c0ec717cc0915eabc`](https://github.com/CrispStrobe/ack/commit/b03cb7a62233f66547a5094c0ec717cc0915eabc).
Its archive SHA-256 matches the producer checksum. All 104 native tool
digests match its manifest.

The selected supplier revision is
[`8c6877fa9f18d45a00254d51efcd2d051f195ddc`](https://github.com/CrispStrobe/ack/commit/8c6877fa9f18d45a00254d51efcd2d051f195ddc).
Only documentation and evidence differ from the SDK producer; the receipt
lists every changed path. Compiler, build and runtime sources are identical.
The CP/M and pc86 emulator sources and the STC89 harness were built from this
selected revision. DOSBox-X was provisioned with ACK's hash-checked dependency
manifest. Linux/i386 ran in QEMU 7.2.22.

Cowgol's producing compiler sources are
[`c69bbcdffc776fb4924b1376be0db63954630ae0`](https://github.com/CrispStrobe/cowgol/commit/c69bbcdffc776fb4924b1376be0db63954630ae0),
built with the explicit GCC host provider. These checks use the ordinary
`tests/em/check.py` entry point for each model, with the corresponding runners,
and `python3 -m unittest discover -s tests/em -p 'test_*.py' -v` with
`COWGOL_TEST_ACK`, `COWGOL_TEST_BINDIR`, `COWGOL_TEST_I386_RUNNER` and
`COWGOL_TEST_STC89_RUNNER` set.

## Retained evidence and scope

The two compressed JSON reports preserve every matrix result and emitted EM
digest. The compressed unittest log preserves all 99 test names and results.
Their hashes are in the qualification receipt.

This verifies the advertised native consumer routes. Cowgol's EM models still
support 8/16/32-bit values; EM24 and 64-bit Cowgol values require separate
frontend/backend work. Wasm compiler packages, browser execution and release
downloads have separate qualification records.
