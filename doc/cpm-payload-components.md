# CP/M compiler payload provenance

New CP/M compiler packages include a versioned `componentManifest` inside
`manifest.json`. It covers every shipped file and prepared archive member,
seven component notice groups by default (nine in the optional reference variant), and all decoded Cowgol runtime members. The
verifier reports current counts from its required file and runtime contracts.
The owned Z80 module and its generated C are bound to `src/cowasm/archz80.cow`,
alongside the existing owned 8080 source binding.

The inventory records each file's size and SHA-256, its component notice
records, direct copied-source identities, prepared compiler/link inputs,
and the exact membership of `sources.tar.gz` and `runtime.json`. Cowgol's
BSD notice and the Brickwright adaptation's BSD notice remain distinct from
the optional reference variant's unresolved zmac contributor grants and
generated Bison parser exception. SDK component notices are conservative coverage; they do not
assert that every named library contributes an object to every module.

## Verify against the producing source

Use the producing source revision, with its tracked source bytes preserved:

```sh
python3 tests/cpm-wasm/verify-bundle.py /path/to/package \
  --source-commit FULL_PRODUCER_COMMIT
```

The verifier derives the complete original input set from the trusted Git
checkout using the producer's selection rules. It compares every recorded
input with that checkout, derives the required runtime members from the
actual shallow runtime globs, and checks copied inputs against their
original bytes. Removing a compiler input or a runtime header from both
the package and its self-declared manifest therefore fails verification.
Verify historical packages with their own producing contract: this new
revision intentionally requires the component inventory.

All five SDK notice copies are checked against the reviewed source digests
in [`sdk-notice-policy.json`](../rt/cpm-wasm/sdk-notice-policy.json). The
policy identifies the immutable Emscripten source revision for those notice
bytes, independently of the compiler's reported version. A toolchain with
changed notice text needs a reviewed policy update. In the reference variant, both generated Bison
parser files must retain the actual special-exception text. Rewriting all
artifact-declared hashes does not bypass these source/notice checks.

## Reconstruct the executable payload

After verification, extract `sources.tar.gz` and run its `rebuild.py` with
the recorded compatible SDK. Compare every regenerated file with the
original payload, excluding the outer source archive and manifest. CI
requires equality for every regenerated payload. Original Cowgol source
regeneration remains a separate P03 qualification.

Self-declared hashes are integrity records. They cannot prove that arbitrary
generated C, Cowgol object files or WASM bytes were produced from the
claimed source. Independent reconstruction supplies that additional check;
this manifest does not replace it or claim artifact-signature verification.

## Distribution scope

The machine, CP/M operating-system image and BIOS are external execution
inputs. This compiler payload does not contain reference CPU emulators,
private corpus fixtures, the external ehBASIC ROM, or unrelated board test
HEX files. The actual prepared-member and runtime-member allowlists enforce
the compiler package's boundary. The original source-input inventory may
name build-graph dependencies that are not shipped in the prepared archive.

`defaultPayloadPolicySatisfied` remains **false**. Both variants retain the remaining task of tracing individual linked SDK
objects to their source/notice closure. The production variant excludes
zmac and its parser entirely; the reference variant additionally preserves
the unresolved earlier zmac contributor authority. These distinct facts are
recorded in `packageVariant`, `referenceToolsBundled` and `unresolved`.
Removing zmac does not by itself establish complete SDK object attribution.

This is the CP/M inventory and trusted-source-check increment of D03.
General compiler, application, reference-emulator and board packages, full
linked-runtime attribution, and application consumer adoption remain
separate work. A02/A03 select owned assemblers for both reusable CP/M compiler routes.
The normal package now contains only those qualified providers. Build an
explicit optional reference variant with `--include-zmac-reference` and use
its `cowgol-cpm-reference.mjs` entry point to retain legacy comparisons.
Existing external application assets must adopt a newly qualified package
separately; changing this builder does not silently update those consumers.
