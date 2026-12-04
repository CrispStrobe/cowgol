# Cowgol with the reduced ACK package

On 4 December 2026, the existing Cowgol consumer passed 586 destination executions using the reduced ACK archive. The 49 programs for each EM model also matched the readable EM from freshly built native Cowgol stages byte for byte. The original Cowgol ZIP came from [#82’s hosted producer](https://github.com/CrispStrobe/cowgol/actions/runs/47350715344/artifacts/15848944149). ACK came from a clean build of [ACK #167](https://github.com/CrispStrobe/ack/pull/167). Both ZIPs were extracted and checked before the runs.

| Input | Source | Original ZIP bytes | ZIP SHA-256 | Manifest SHA-256 |
| --- | --- | ---: | --- | --- |
| Cowgol package | `981f4fdf669b0d450cce0c3df240756d9cad21a7` | 246,922 | `2a83e010d9650961d8c6829bf69a994c718ad45ae26fbe37137e3c17214d91a2` | `7d74ab06e59920a28453fd176b52b2c2eee65765955a89a0183c9ca56907662f` |
| ACK package used in the Cowgol run | `0f28e67c3b9b44fa718d50a11f4ef2149806db7a` | 1,412,103 | `8c2f3d75b1b216cbaf331187beaad817c28ece8fe033d9f5defad1d001b8247f` | `c8e1b09101bc4f6bda1e5f0eded65a217609137dfb528b316e0e833b4109db2a` |

The Cowgol artifact came from the test merge of `183c33cc338c280e2bea13643631dbe1a2cc23e7` into master. The consumer harness and fresh native Cowgol stages used that PR head. The packaged JavaScript host exactly matched its source on that head. The supplier verified all 55 physical members, 39 decoded runtime files, 16 stage paths and the original Joypace notice. The [supplier manifest](ack-manifest.json.gz) and [build receipt](ack-build-receipt.json.gz) identify the package, native toolchain, inputs and compiler commands.

| Cowgol source model | Destination | Verified executions across both requested settings |
| --- | --- | ---: |
| EM44 | Checked EM interpreter | 98 |
| EM44 | Linux i386 in QEMU | 98 |
| EM22 | Checked EM interpreter | 98 |
| EM22 | CP/M 8080 | 98 |
| EM22 | PC boot image in the native pc86 emulator | 96 |
| EM22 | MS-DOS COM in the pinned DOSBox-X | 98 |

All 49 eligible EM22 DOS programs ran at both requested settings with checked guest output and termination. The pc86 BIOS excludes the filesystem fixture. Both mixed-language fixtures require a C frontend and stay outside the reduced package. These counts cover the two optimization requests on the pinned supplier revision. Genuine unoptimized dispatch has separate controls in [ACK #165](https://github.com/CrispStrobe/ack/pull/165). Machine-readable case results are in [EM22](em22.json.gz) and [EM44](em44.json.gz).

Chromium 151.0.7922.34, Firefox 153.0 and WebKit 26.5 passed EM22 and EM44 in a fresh page and dedicated module worker. Each context checked the missing-include diagnostic, signed arithmetic, the nonterminating guest's output and instruction limit, the one-instruction boundary, and a fresh successful run. Each browser checked both package manifests against all extracted files and matched the two clean source revisions. See [Chromium](chromium.json), [Firefox](firefox.json) and [WebKit](webkit.json).

## Archive identity across builds

The earlier [supplier qualification](https://github.com/CrispStrobe/ack/pull/167) at the same clean revision produced a 1,412,102-byte ZIP with SHA-256 `05ab5ff60855ad095903babea9711be317e8efece7aa473adff4fe88778899d1` and manifest SHA-256 `a9fd57f6c9a30da3f138cc6e415b2a6d8b379f60ab5f499f95621588619eb7ad`. Both builds recorded source tree SHA-256 `c66c7edf1dfcc233f7fcf60d36dfcf6207a1d24c2cee92b24f2e2660e54312a6` and Emscripten compiler source `7a5d93b50f6a3a35e85a0d2fc9e667b8498e6aed`. The SDK banner in the first build was `4.0.23`. The second build reported `4.0.23-git`. Replacing only that banner in a diagnostic copy of the second manifest produced SHA-256 `721ab21f6c4c48392079fcfdc0fa9babc55afe1580897850b476915367fd22cf`, different from the first manifest. The first archive was unavailable for an exhaustive comparison of its members. Exact byte-for-byte reproducibility across these builds remains open.

A third clean build used a different checkout with the same compiler installation as the Cowgol run. A [complete member comparison](rebuild-comparison.json) found that all 54 payload files matched byte for byte, including every Wasm module, JavaScript file, notice, descriptor and canonical runtime archive. Only `manifest.json` differed. Its differences were the pre-normalization `nativeSha256` for 22 native archives, and `native.ackSha256`, `native.emuSha256` and `native.toolchainSha256`. The third archive had SHA-256 `cb6f48753d0745c1a730095735ec9a8bcb82d9eaa5f2fc4bcbccd0ca9ca72bcc` (1,412,106 bytes). This comparison applies to the two retained `4.0.23-git` builds. It establishes reproducible payload contents for that pair and identifies the remaining source of variation in their ZIPs.

The default Cowgol release pin stays unchanged. Adopt a reduced package only after downloading its original source-addressed release, checking the advertised ZIP digest, and qualifying that exact archive. The opt-in [supplier workflow](../../../.github/workflows/ack-em-profile.yml) retains both ZIPs, checksums and reports for each successful hosted run.
