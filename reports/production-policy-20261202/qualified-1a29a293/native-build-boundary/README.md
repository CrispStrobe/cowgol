# Native production and reference boundary — 2 December 2026

This is the bounded build-graph/image qualification, with original execution
identities retained. It does **not** establish removal of GNU Make, GCC,
Flex, GPP, system libc or other developer-host prerequisites. The subsequent
normal toolchain work must qualify its actual replacements separately.

## Observed results

| Gate | Actual producer | Observed result |
| --- | --- | --- |
| Core/bootstrap | `d6b4ecca`, tree `ca8add66` | Both methods pass: 46 host fixtures, two byte-identical bootstrap generations, and a program compiled through the published bootstrap prints `42` |
| Selected targets | `d6b4ecca`, tree `ca8add66`; clean tracked source | All seven methods pass, including 276 actual reference fixture executions, missing-input failure preservation, compiler-selector override and stale same-size/timestamp metadata rejection |
| Normal aggregate | `dcbc2616`, tree `e5bb01c9`; clean tracked source | Complete normal compiler build and 48 example images across eight toolchains; all optional reference sources absent; discoverable rejecting GNU/MiNT/64tass commands are never invoked |
| Public source closure | `1a29a293`, tree `239e4296` | Fresh reference-free source copy produces the identical complete Ninja graph; all 161 original transitive build inputs and 58 graph/helper inputs match the executed aggregate byte for byte |

The selected cohort counts CP/M 8080/Z80 (92 executions), a mixed CP/M-build
plus Unix-check request (46), PDP-11 Unix V7 (46), DOS (46), and Fuzix 6303
(46). BK10DX remains build-only. The independent CP/M package-input method
builds seven native stages and two runtime objects without reference sources,
matches their bytes after twelve native example builds, and adds zmac only
after an explicit request and source restoration. Final WASM compilation and
browser execution are separate gates.

The aggregate additionally executes a native hello program, compares the
default/all/production aliases, rejects an explicitly requested absent
reference graph while preserving all images, builds djlink after explicitly
restoring its reference sources, and returns to a production graph that
excludes them. An earlier pre-DOS witness records the genuine missing-djlink
failure that the replacement resolves. Expected rejections are not runtime
fixture passes.

`d6b4ecca` and public `ef30b2a2` have the same tree. `dcbc2616` combines that
public boundary with DOS `0d4d7adc`, including the independently reproduced
32/64-bit BSS overflow repairs. Public `1a29a293` additionally contains the
CP/M package/inventory work; it is **not** relabeled as the original executor.
The exact graph/input comparison in `public-source-closure.json` binds the
native result to its production closure without repeating the full matrix.
The first closure-graph preparation omitted an `OSX` variable; its failed log
is retained separately from the successful, complete-variable comparison.

## Replay and evidence

Run the public tests with their documented native prerequisites:

```sh
python3 tests/test_core_build.py -v
python3 tests/test_selected_build.py -v
python3 tests/test_production_build.py -v
```

The three subdirectories retain original receipts and complete compressed
logs, including negative controls. `log-manifest.json` binds compressed and
uncompressed bytes; `SHA256SUMS` binds the saved evidence files. Original Git
commit objects retain parents and source trees. No private corpus files,
downloaded executables, large binary archives or physical-device claims are
included. Hosted qualification remains a separate requirement.
