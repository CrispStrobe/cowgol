# L03a combined-tree audit — six jobs and five archives verified

All six selected actual jobs passed for reconciled implementation `ea63ea65`.
PR #44 had already integrated when this continuation completed the full
source/content audit. The raw merge object proves the unchanged qualified
tree; earlier partial observations remain historical.

| Identity | Exact revision |
| --- | --- |
| Qualified implementation | `ea63ea6595aecd11225546c9197c987ac2980955` |
| Actual hosted checkout | `be16b61e4e6c13d8d1844951b0ea32c89017cc80` |
| Qualified and integrated tree | `ee6fec74d8d19dfdc1c33874e35041820b2f37e6` |
| PR #44 integration | `e39beb6e596013fde3f0f0cf7f8fc8ce2d9267cb` |

The merge parents are previous main `64bd82ae` and qualified `ea63ea65`.
All selected job steps passed; skipped placeholders and superseded cancelled
runs are excluded.

| Run | Actual selected jobs |
| --- | --- |
| [46816844193](https://github.com/CrispStrobe/cowgol/actions/runs/46816844193) | `build-linux` — 143240572892 |
| [46816844170](https://github.com/CrispStrobe/cowgol/actions/runs/46816844170) | `cgen-host` — 143240578537 |
| [46816806907](https://github.com/CrispStrobe/cowgol/actions/runs/46816806907) | `isolated-core` — 143240361611; `selected-targets` — 143240361361 |
| [46816807109](https://github.com/CrispStrobe/cowgol/actions/runs/46816807109) | Ubuntu Musashi — 143240362450; Intel macOS Musashi — 143240362696 |

Both focused OS archives verify 117 source inputs, two test sources and all
28 expected-status commands each, including twelve CPU/exception cases,
the actual retained 68040 calculation, both loaders and seven incompatible
profiles. The successful native job retains all 46 fixture names for each
Amiga CP/M, Atari TOS and Linux m68k cohort. Z80 qualification retains 50
native cases, 98 executions and fourteen CP/M guest cases; 266 native and
171 hosted source bindings plus 987 referenced payload hashes/sizes match.
See the [complete verification result](verification-result.json).

The [raw archive](hosted-ea63ea65-complete.tar.gz) retains all five original
ZIPs, all six exact decoded logs, metadata, source/merge objects, extracted
content and reproducible verifiers. It contains **1,370 indexed files**
(12,009,640 bytes) plus their inventory. The archive is **3,805,213 bytes**,
SHA-256 `366a38ad7f9fe31d36ba34c041886d0e19fb61ac4a78631f9f73860fd5373c53`;
its [manifest](archive-summary.json) records the source identities.

From this directory, verify the archive, every indexed file, and the complete
hosted/source proof using the containing Cowgol checkout:

```sh
python3 verify-archive.py
```

The verifier extracts into a temporary directory, runs the retained Python
evidence checks and compares their result to the published summary. It reads
source from permanently integrated `ea63ea65`; raw Git object hashes prove
the preview and merge identities without requiring an ephemeral PR ref.
It does not execute downloaded binaries or claim new guest/hardware results.

The archive preserves `README.partial.md`, earlier metadata and focused
results unchanged, plus both verifier adaptation patches. Original
[`d835a547` evidence](../hosted-d835a547/README.md) remains separate. Evidence
#45 retains its own routine checks and unchanged prospective integration
tree. Full L03/FPU disposition, D03 distribution closure, consumer adoption,
portable packages and physical-device qualification remain open.
