# Cowgol instruction budgets in the full EM interpreter

The [browser checker saved at `bd12ee96`](https://github.com/CrispStrobe/cowgol/commit/bd12ee96dab888c483e080b869ce9197c195ed88) compiled and ran two Cowgol programs on Chromium 151.0.7922.34, Firefox 153.0 and WebKit 26.5. It used the [archived Cowgol package](../cowgol-em-wasm-tools.zip) produced from `a5d3f601` and the [ACK release](https://github.com/CrispStrobe/ack/releases/tag/brickwright-wasm-5c3397562c445045bc0b906ef22dd87c2696dc59) produced from `5c339756`. The original ACK ZIP's SHA-256 is `d771df54b729323ff66ff60f0c8a6478c58b7c3dfe46df85f41c8a82e53b6306`. The checker verified both clean source revisions and all package members before opening each browser.

The [Chromium](chromium.json), [Firefox](firefox.json) and [WebKit](webkit.json) records agree across the page and module worker for each EM model and optimization request. Each of the 24 combinations ran an unlimited signed-arithmetic baseline, linked and ran the infinite loop, then checked both sides of the finite program's instruction boundary on the same runner. The checker searched for the minimum passing budget per distinct finite image and explicitly repeated the N−1 refusal and N success for both optimization requests.

| Cowgol fixture | EM44 | EM22 |
| --- | --- | --- |
| Signed arithmetic, minimum passing budget | 6,669 | 6,661 |
| Signed arithmetic, largest failing budget | 6,668 | 6,660 |
| Infinite loop, budget used in the control | 10,000 | 10,000 |

At N−1 the finite program had already produced its entire expected stdout. The failing run still reported `INSTRUCTION_LIMIT`, exit 152 and the diagnostic for that exact count. At N the guest completed with exit zero, empty stderr and the baseline output. The [infinite loop](../../../tests/em/instruction-limit.cow) printed `started\n` before hitting its limit. The receipts retain its image digest and actual stdout, stderr and classification. An independent wall-clock deadline bounded each guest run.

To reproduce, use the [browser qualification command](../../../doc/ack-em-wasm.md#qualification) with the packages above and supply the full revisions recorded in each receipt using `--cowgol-revision` and `--ack-revision`. The fixture-specific counts apply to these linked images.
