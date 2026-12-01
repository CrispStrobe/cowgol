# D03: CP/M payload components and trusted source verification

## Result and scope

The CP/M compiler package now carries a checked, per-file component
inventory covering its complete prepared archive and nested Cowgol runtime.
Its verifier checks the complete original input set and bytes against the
trusted producing checkout, rather than trusting a shortened list supplied
by the artifact. It also checks the five reviewed SDK notices and the
actual special exception in both generated Bison parser files.

This is the bounded CP/M inventory/source-verification increment of D03.
It does not close linked SDK object attribution, other package families,
application adoption, or unresolved earlier zmac contributor authority.
The recorded default-payload policy result deliberately remains false.
The implementation guide is [cpm-payload-components.md](../../doc/cpm-payload-components.md).

## Exact producer

- Clean public producer: [`30bad5b222092e6d46afe4a2ccf96f220be59e6b`](https://github.com/CrispStrobe/cowgol/commit/30bad5b222092e6d46afe4a2ccf96f220be59e6b).
- Exact source tree: `e60f5e4fdb3bbf97b353d9ca472aef96fdc3e65c`.
- Original input files: 778, each size/hash checked against the trusted source.
- Pinned Emscripten: 3.1.64, source `a1fe3902bf73a3802eae0357d273d0e37ea79898`.
- Machine/OS inputs: `bw-board@7ae919fdd9c88901617d0379bb537152154868de`, with the complete imported dependency and ROM hashes in [native-manifest.json](native-manifest.json).
- Source dirty/changed flags are false. Native references and the compiler package were built from this same public producer.

This report is an evidence-only descendant. It does not relabel the tested
producer as a later code revision. The source selection anticipates D02's
tracked top-level `native_targets.py`; actual combined-tree acceptance
remains separate from these exact-branch results.

## Observed qualification

| Gate | Actual result |
| --- | --- |
| Package verification | All 27 payloads, 28 prepared members, nine component groups and 16 runtime members verified |
| Prepared-source reconstruction | All 26 regenerated payloads byte-identical; outer archive/manifest are separately recorded |
| Real-package corruption suite | 16 tests passed; includes complete source omission, forged source hashes, shortened/extended runtime, all five SDK notice forgeries, both parser exceptions, omitted coverage and false policy clearance |
| Publication failures | Six tests passed; previous package/source bytes preserved |
| Compiler/board boundaries | 39 Node tests passed with no skips |
| Fresh native references | 16 COM binaries built for both 8080 and Z80 routes |
| Node 22.16.0, Linux x64 | 19 main + 19 worker runs; receipts equal; actual guest entry, parent response, termination and fresh recovery passed |
| Chromium 151.0.7922.34, Linux | 20 page + 20 worker runs; same package and native references |
| Firefox 153.0, Linux | 20 page + 20 worker runs; same package and native references |
| WebKit 26.5, Linux | 20 page + 20 worker runs; same package and native references |
| Independent review controls | All three original accepted malformed packages now rejected |

All three browser receipts include actual entered-loop cancellation,
responsive parent timers and successful new-worker recovery. They retain
the BIOS positive/reverted-vector assertions from the existing machine
qualification. Linux WebKit is not a Safari/macOS execution result.

The local browser run used the already installed browser-native dependency
directory for `libGLESv2` through `LD_LIBRARY_PATH`. Playwright's host
dependency precheck does not account for that directory, so the local
invocation set `PLAYWRIGHT_SKIP_VALIDATE_HOST_REQUIREMENTS=1`; the actual
browser test suites ran in full and passed. The committed hosted workflow
installs its normal system dependencies and uses no such override.

## Independent review and retained failed attempt

The first inventory implementation was saved as public `d917178a`, tree
`ab607972`. Its local clean build used commit `b27ee852` with that exact
tree; the original receipts retain that local identity. Independent review
constructed three malformed real packages and consistently rewrote every
affected payload, prepared-archive and nested-component hash:

1. Remove `strings.coh` from both runtime and source input records.
2. Omit the frontend's `src/cowfe/main.cow` source record.
3. Replace both musl notice copies with a false no-attribution grant.

All three initially passed. The implementation was repaired, with the
failed evidence retained in [independent-review-before.json](independent-review-before.json).
The same independent script now rejects all three against the exact final
producer: [independent-review-after.json](independent-review-after.json).
It recomputes hostile metadata itself; it does not call the trusted
inventory generator to decide whether a malformed artifact can exist.

Generated C, Cowgol runtime objects and executable bytes still need
independent reconstruction to establish source-to-output correspondence.
Self-declared hashes alone cannot supply that proof. Those limits are
explicit in the component manifest and the implementation guide.

## Retained deliverables

| File | Bytes | SHA-256 |
| --- | ---: | --- |
| [cowgol-cpm-components.zip](cowgol-cpm-components.zip) | 900724 | `3433f84260f222b7487cfb11bbaa12a7c99f275fbca2092d77d46c003c33fab8` |
| [native-reference-programs.zip](native-reference-programs.zip) | 12752 | `974a9d9276c69027af4915aec4159d40bcd505e0bcf00eab28ffc4b7ff1fdc08` |

[qualification.json](qualification.json) records the source tree, counts,
scope and archive digests. The directory preserves the complete package
manifest, 26-file reconstruction receipt, native manifest, Node/three-engine
receipts, corruption/publication/host logs, and independent witness script.

## Reproduce

At the public producer, with the pinned SDK and native tools available:

```sh
python3 scripts/build-cpm-wasm-tools.py -o /tmp/cpm-package
python3 tests/cpm-wasm/verify-bundle.py /tmp/cpm-package \
  --source-commit 30bad5b222092e6d46afe4a2ccf96f220be59e6b
COWGOL_CPM_BUNDLE=/tmp/cpm-package python3 tests/cpm-wasm/test_bundle_verifier.py -v
python3 tests/test_cpm_wasm_tools_build.py -v
python3 tests/cpm-wasm/prepare-native.py --board "$BW_BOARD_ROOT" --output /tmp/cpm-native
node tests/cpm-wasm/qualify-node.mjs /tmp/cpm-package "$BW_BOARD_ROOT" \
  /tmp/cpm-native/manifest.json /tmp/node-receipt.json
```

Extract the prepared archive, run its `rebuild.py` with the same SDK, and
compare its complete output against [source-reconstruction.json](source-reconstruction.json).
Run the existing `qualify-browser.py` for each engine using that same
package/native manifest. Run `independent-review-witness.py SOURCE PACKAGE`
against the matching trusted checkout to repeat the adversarial witnesses.

## Integration gate

This increment is based on D01 PR #27. If reviewed with that temporary
branch as its base, **do not merge it into the task branch**. After D01
integrates, retarget to current main, preserve newer code through a normal
merge, and qualify the resulting exact tree. Current-head native/C-bridge,
CP/M source reconstruction and complete hosted Node/browser jobs remain
required. Original-source reproducibility becomes applicable with P03.
