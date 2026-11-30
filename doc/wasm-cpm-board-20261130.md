# Native CP/M WASM compiler and existing Z80 machine — 30 November 2026

Implementation: [`c3596135`](https://github.com/CrispStrobe/cowgol/commit/c3596135d1101702d0e84d66d3a17be516199343),
[PR #19](https://github.com/CrispStrobe/cowgol/pull/19).
The ready-to-run compiler package and detailed receipts are in
[`reports/wasm-cpm-board-20261130/`](../reports/wasm-cpm-board-20261130/).
The [API guide](wasm-cpm-board.md) contains complete build and usage instructions.

## Delivered increment

Cowgol source now compiles to native `cpmz80` or `cpm8080` COM programs through
four actual WASM stages: 16-bit frontend, target backend, native linker and
zmac. The packaged `compileCowgolCpm` API is usable in Node, browser pages and
dedicated workers. It produces a complete binary, assembly, layout metadata
and per-stage diagnostics.

Execution reuses `CrispStrobe/bw-board`'s Z80 CPU, real CP/M CCP/BDOS, BIOS,
disk controller and filesystem. The new `runCowgolCpm` adapter supplies bounded
one-shot execution and snapshots, while the caller supplies those existing
machine modules and OS/BIOS images. It creates no second CPU or BDOS shim.

This work promotes the native pipeline already present in Brickwright, rather
than claiming that offline CP/M compilation was previously absent there.
Brickwright's inspected payload was pinned to Cowgol `79fae512`; the new Cowgol
package rebuilds the current compiler and its later correctness fixes.

## Source and dependency identity

| Input | Exact identity |
| --- | --- |
| Cowgol producer | `c3596135d1101702d0e84d66d3a17be516199343` |
| Machine | `CrispStrobe/bw-board` at `15cabf4d54bc55e0aaa4fa58eaf7e4d15d0063dc` |
| Original consumer/pipeline inspected | `CrispStrobe/brickwright` at `e55997f8a7b9449e0d230a97048832d10e80b88f` |
| SDK | Emscripten 3.1.64, source `a1fe3902bf73a3802eae0357d273d0e37ea79898` |
| Producer state | `sourceDirty=false`, `sourceChangedDuringBuild=false` |
| Bundle manifest SHA-256 | `36e5b61112ffd83899a146829fb4837930c0392782d869e2c7283242357b0df8` |
| Native-reference manifest SHA-256 | `8152815de770922c2bd7331458fb9d0650437e182ada4460f0532f38ce453fd1` |

The reference builder compiled all 16 native COMs from the same Cowgol commit.
Its machine identity covers all 17 files in the actual imported dependency
closure, including CPU, ACIA, machine/system modules and ROMs. The harness
requires the reference and package producer commits to agree and verifies
consumed compiler/machine assets before qualification.

## Observed clean-revision qualification

| Environment / check | Observed result |
| --- | --- |
| Node 24.22.3, Linux | 19 main-thread + 19 dedicated-worker compilations and real CP/M executions passed |
| Firefox 153.0, Linux | 20 page + 20 module-worker compilations and executions passed |
| Shared Node/Firefox scenarios | All 19 receipts identical, including COM, program output, full-disk hashes and CPU steps |
| Compiler host boundaries | 24 tests passed, zero skips |
| Existing-machine host boundaries | 14 tests passed on the real pinned machine, zero skips |
| Builder publication failures | Six tests passed |
| Package/source corruption | Four tests passed |
| Independent prepared-source rebuild | All 23 non-archive payload files reproduced byte for byte |

The seven behavioral fixtures run on both targets: embedded console with
arrays/pointers/signed arithmetic, case boundaries, source-local includes,
ordered explicit includes, command arguments/input, real file creation and
reopening, and output resembling a prompt. Additional successful runs cover
recovery after an actual frontend error, concurrency and asynchronous input
mutation. Browser tests also use default adjacent-asset fetching.

Every qualified COM matches the independent native compiler output byte for
byte. Execution then checks application output and the actual warm-boot path.
The file fixture uses an independent directory/record oracle for the expected
files. Whole-disk hash equality across environments establishes deterministic
replay, not an independent oracle for every possible filesystem byte.

Both local environments passed cancellation after a marker emitted inside the
first infinite-loop iteration. The parent remained responsive, the worker was
terminated, and a new worker compiled and executed a program successfully.

## Review findings and repairs

- **False completion:** a real COM could patch BIOS WBOOT to RET, call it,
  then call CONIN directly and make the original adapter report completion.
  The final host checks the relevant immutable BIOS code, observes pristine
  CCP/BDOS reentry, and requires OS-owned console input. Three real-machine
  negative regressions cover the witness and related changed-OS cases.
- **Clean CI prerequisites:** native references now build their own tools;
  they cannot rely on the package builder's deleted temporary snapshot.
  Flex and gpp are explicit dependencies.
- **Windows path handling:** unit tests use file-URL conversion instead of
  comparing POSIX URL pathnames with Windows filesystem paths.
- **Artifact provenance:** the verifier rejects altered generated inputs,
  mismatched archived build metadata, incomplete source sets and packaged
  adapters differing from their archived sources, even after outer hashes
  are recomputed. Package/source revision identity is checked end to end.
- **Publication:** preflight rejects source aliases, conflicting destinations
  and stale extra files. A partial compiler failure preserves every earlier
  package payload. Standalone reconstruction requires an empty destination.

## Hosted qualification

The new [workflow run](https://github.com/CrispStrobe/cowgol/actions/runs/46459602858)
qualifies the exact built package on Node 22 Linux/Windows/Intel macOS and
Chromium/Firefox/WebKit pages and workers. Its initial status is queued;
the local results above do not stand in for those hosted checks. Final hosted
receipts will be added here once observed.

The previous implementation (`398728f0`) has now completed **all 42 jobs
across all 11 follow-up workflows**. This includes the latest macOS cache
check, all 47 AVR tests, all 11 Eater ROM tests and all eight target-artifact
jobs. The last ESP32-C3 job completed on 30 November 2026 at 17:26:00 CET.
The [complete public CI receipt](../reports/wasm-cpm-board-20261130/prior-ci-complete.json)
closes the earlier pending snapshot; those results do not qualify the new
compiler package.

## Scope and next work

Both COM targets execute on the existing Z80 core. This is not a claim of a
separate 8080 CPU implementation or physical hardware qualification. CP/M
completion supplies no numeric process exit status; seven-bit console and
128-byte file-record semantics remain those of the real guest environment.

The package retains Cowgol BSD-2, adapted Brickwright BSD-3, zmac's historical
notice and the linked SDK/runtime notices. It does not bundle the GPL Z80Ex
reference executor or the machine/OS assets supplied by the consumer.

Next increments are updating Brickwright's pinned consumer payload, qualifying
the equivalent reusable DOS compiler path, and separately supplying the C-to-
WASM stage needed for browser-only source-to-application-WASM compilation.
