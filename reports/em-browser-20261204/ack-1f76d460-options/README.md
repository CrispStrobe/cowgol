# Optimizer selection in the ACK general Wasm release from 4 December 2026

The public ACK package built from `1f76d460effc490250c2af273e36cae031c06471` runs `em_opt` twice for each of its three public optimization requests on both EM22 and EM44. Each model produced the same linked image when the option was omitted, set to zero or set to one. The release therefore leaves genuine level-zero qualification open. The optimizer correction from ACK #165 and the follow-up from #167 are now tracked in [ACK #168](https://github.com/CrispStrobe/ack/pull/168). These measurements cover the published [general ACK package](https://github.com/CrispStrobe/ack/releases/tag/brickwright-wasm-1f76d460effc490250c2af273e36cae031c06471).

The downloaded ZIP was 13,653,299 bytes and its SHA-256 matched the published digest `eed9ddd19cc378295676ab2d8e80c87228c8d95db0665fea5611932859214366`. Node.js 24.22.3 compiled and executed the released source revision’s mixed C and readable EM callback fixtures. All six guests exited with status 42, wrote exactly `mixed from C\n` to stdout and produced empty stderr.

| Model | Optimizer stages for omitted / 0 / 1 | Linked image SHA-256 for all three requests |
| --- | --- | --- |
| EM22 | 2 / 2 / 2 | `79f27fa349d7abd7a58cc601018acd761d2565ec6542f8c2866325d255db2603` |
| EM44 | 2 / 2 / 2 | `055936230af9b6bf8dd9336957790fedbd9bee88bff6febdf9c1184a9449495a` |

[The six original observations](evidence.json) include the actual optimizer program paths, fixture hashes, guest outputs and package manifest hash. [The measurement script](measure-release.mjs) checks the public archive SHA-256 before loading the package and checks guest behavior on every execution.

From the Cowgol checkout, use Node.js 24.22.3 to reproduce the complete JSON record.

```sh
set -eu
record="$PWD/reports/em-browser-20261204/ack-1f76d460-options"
work=$(mktemp -d)
rev=1f76d460effc490250c2af273e36cae031c06471
curl -fsSL "https://github.com/CrispStrobe/ack/releases/download/brickwright-wasm-$rev/ack-wasm.zip" -o "$work/ack-wasm.zip"
echo "eed9ddd19cc378295676ab2d8e80c87228c8d95db0665fea5611932859214366  $work/ack-wasm.zip" | sha256sum -c
python3 -m zipfile -e "$work/ack-wasm.zip" "$work/package"
for name in mixed22.e mixed44.e mixed_c.c mixed.stdout; do
  curl -fsSL "https://raw.githubusercontent.com/CrispStrobe/ack/$rev/tests/external-em/$name" -o "$work/$name"
done
node "$record/measure-release.mjs" "$work" > "$work/replay.json"
cmp "$record/evidence.json" "$work/replay.json"
```
