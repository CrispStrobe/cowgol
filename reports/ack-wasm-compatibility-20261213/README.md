# ACK Wasm supplier compatibility — 13 December 2026

The published ACK package from `77307c1b76adce6d862971824382d7783385637c`
compiled and executed the Cowgol corpus on all six destinations. The reduced
external-EM package is now the selected compiler in the ACK EM workflow; the
mixed Cowgol/C lane separately selects the full package from the same release.
The workflow derives a standalone full-EM runner from the reduced SDK using
ACK's matching packager and verifies the resulting archive hash.

This local audit uses the explicitly archived Cowgol Wasm compiler from
`981f4fdf669b0d450cce0c3df240756d9cad21a7`. It tests today's source fixtures,
plus equality against native Cowgol stages built from base
`c69bbcdffc776fb4924b1376be0db63954630ae0`. It does **not** substitute for the
workflow's freshly rebuilt Cowgol Wasm compiler. That gate must pass at the
integrated tree before accepting the new supplier pins.

## Observed results

Each corpus program was built at optimization levels 0 and 1. Expected guest
output comes from the checked-in `.good` files. Every resulting image was
validated before execution.

| Destination | Actual executions | Executor |
| --- | ---: | --- |
| EM22 | 98 | Independently packaged full EM Wasm interpreter |
| EM44 | 98 | Independently packaged full EM Wasm interpreter |
| 8080 CP/M | 98 | ACK's packaged CP/M runner |
| 8086 PC86 | 96 | Native ACK PC86 model |
| Linux i386 | 98 | QEMU i386 |
| MS-DOS | 98 | Pinned DOSBox-X and ACK's verified DOS harness |
| **Total** | **586** | |

PC86 retains its existing filesystem-fixture exclusion. The reduced package
intentionally omits the C frontend; the separate full-package mixed lane ran
both Cowgol-to-C and C-to-Cowgol callback fixtures across all six destinations,
12 executions total, and rejected the missing C translation unit. Its two
Wasm-generated EM modules exactly matched the current native modules.

The initial corpus run executed 488 cells and format-checked the 98 DOS images.
Those exact DOS images were retained before the temporary directory was removed;
a second execution pass verified each digest against the initial corpus receipt,
ran all 98 with DOSBox-X, checked their output and termination records, and
reverified the immutable harness inputs. The DOS receipt binds the initial
report's SHA-256. No image was recompiled for this second pass.

Of 98 comparisons between archived Wasm and current native readable EM,
96 are byte-identical. Both `malloc` comparisons differ: the archived
`rt/malloc.coh` predates the current overflow check and empty-free-list repair.
All guest outputs still match, but the original corpus process correctly
returned failure for these two source differences. The receipts preserve those
failures; they must not be relabelled as current-source equality. Hosted CI
builds both compilers from the current source and requires all comparisons.

## Browser and worker

Chromium 158.0.8127.0 passed EM22 and EM44 in both a page and a module worker,
at both optimization levels, with the newly derived standalone interpreter.
The observations include actual optimizer-stage counts, identical omitted and
explicit level zero, differing optimized images, counted instruction stops at
one below the first successful budget, cancellation, concurrent-request
refusal, disposal and a fresh successful execution after stopping.

The first successful budgets remain 7,613/6,669 for EM44 and 7,618/6,661 for
EM22 at levels 0/1. This local replay excludes source-line markers because the
archived compiler predates that option. The workflow retains the current-source
marker check and requires counted stops and optimizer evidence in Chromium,
Firefox and WebKit, for pages and module workers. Firefox and WebKit were not
available in the local audit. Physical-device operation is outside this scope.

## Inputs and receipts

[Input identities](inputs.json) record source revisions, manifest/archive
SHA-256 values, native compiler binary hashes and the exact release URLs.
The published ACK checksum files matched the downloaded ZIPs.

| Package | Archive SHA-256 |
| --- | --- |
| Published reduced ACK SDK | `98e15ddecf3820af24e210e6dbf1a55de9da50a1a38a9b064ef29b140b59098e` |
| Published full ACK SDK | `5d425e9e813de3607580bc5e91dfe5a0e26bf687617ce7dbce723176659ca4a4` |
| Derived standalone EM runner | `6c08a64d9ea492ce6c7290d1e1fa6bad37cda9d7bc19b69f0f8a847f5bb3bb08` |

The runner is deterministically extracted using
`scripts/package-wasm-em-runner.py` from the exact published source revision.
It remains a derived package; this audit does not claim a separate versioned
runner release.

- [Summary](summary.json)
- [Original corpus receipt, including both source-equality failures](corpus.json.gz)
- [Execution of the retained DOS images](dos-corpus.json.gz)
- [Mixed-language six-destination receipt](mixed-six-targets.json)
- [Chromium page and worker receipt](chromium.json)

The Node qualification harness now checks both compiler-package inventories
before importing their JavaScript even when selecting the compiler-bundled
interpreter. Every report records source and manifest identities. Optional
`--cowgol-revision` and `--ack-revision` enforce clean exact source pins;
the workflow supplies both. Focused package/matrix tests cover corruption,
wrong pins, recovery after restoration and preservation of failure reports.
All 15 focused tests passed.

## Reproduction

Use the [ACK EM workflow](../../.github/workflows/ack-em.yml) for the complete
fresh-source matrix. For the archived local compiler, extract
[the retained ZIP](../em-standalone-runner-20261205/cowgol-em-wasm-tools.zip),
verify the input hashes above and pass these explicit compiler pins:

```sh
python3 tests/em/check_wasm.py \
  --cowgol-package "$COWGOL_PACKAGE" \
  --cowgol-revision 981f4fdf669b0d450cce0c3df240756d9cad21a7 \
  --ack-package "$ACK_REDUCED_PACKAGE" \
  --ack-revision 77307c1b76adce6d862971824382d7783385637c \
  --runner-package "$ACK_RUNNER_PACKAGE" \
  --runner-revision 77307c1b76adce6d862971824382d7783385637c \
  --pc86-runner "$PC86_RUNNER" --linux386-runner "$QEMU_I386" \
  --dosbox "$ACK_DOSBOX" --ack "$NATIVE_ACK" --ack-source "$ACK_SOURCE" \
  --dos-dependency-receipt "$DOS_DEPENDENCY_RECEIPT" \
  --output corpus.json
```

Adding `--native-bindir bin` to that archived replay reproduces the two known
`malloc` source differences. For mixed fixtures select the full ACK package,
add `--with-c-modules --only interop --only interop22`, and omit the standalone
runner arguments if selecting its bundled interpreter.
