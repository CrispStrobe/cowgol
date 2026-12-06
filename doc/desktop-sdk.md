# Native desktop Cgen SDK

The desktop SDK packages the native Cowgol frontend, C backend, linker and
wrapper, the Cgen runtime, a sample, licence notices and source/provider
records. The compiler stages are rebuilt from the current Cowgol sources;
all four generated-C files must match both compiler generations and the
checked-in bootstrap before the archive is published.

[Download Cowgol native Cgen SDK 0.1.0](https://github.com/CrispStrobe/cowgol/releases/tag/cowgol-sdk-v0.1.0)
for Linux x86-64 or AArch64, Intel macOS, or Apple Silicon. Choose the ZIP
for your OS and CPU, verify it with the release's `SHA256SUMS`, then follow
[Use the extracted SDK](#use-the-extracted-sdk). The release also includes
`release.json`. Its SHA-256 is
`897b1686c2b5a02defd2e5d9dbaec230db15f3b7ee415a82f3f89613be709131`.
The [public download receipt](../reports/desktop-sdk-20261204/release-0.1.0/public-downloads.json)
records the published bytes, the accepted source and all four successful
native sample runs from relocated public downloads. See the
[native host guide](native-host-build.md) for external C provider prerequisites.

## Build a package

Use a clean committed checkout and the pinned metadata dependencies in
`requirements-build.txt`. The Linux producer uses Python, Ninja, Lua, LLVM
Clang/LLD/compiler-rt and musl development files. The macOS producer uses
Python, Ninja, Lua and explicitly selected Apple Clang and Apple `ar`.

```sh
# Native Linux x86-64 or AArch64: use the maintained static-musl provider.
python3 scripts/package-desktop-sdk.py --output /tmp/cowgol-sdk.zip

# Native macOS Intel or Apple Silicon: select the actual Apple provider.
python3 scripts/package-desktop-sdk.py --provider apple-clang \
  --cc /usr/bin/clang --output /tmp/cowgol-sdk.zip
```

The output is a ZIP whose root contains `bin/`, `libexec/`, `rt/`,
`examples/`, `COPYING`, `README.txt`, `BUILD.json` and `manifest.json`.
Linux packages also include the musl and compiler-rt notices. All executable
modes are recorded in the archive and must be preserved during extraction.
The output is staged and replaced only after the complete package verifies.
Dirty sources, changed providers, failed fixed points and destination aliases
are errors; an existing package remains intact.

## Windows x64 SDK

[Download the verified Windows x64 SDK ZIP](../reports/windows-sdk-20261205/cowgol-sdk-windows-x86_64.zip).
The [original Windows and Linux results](../reports/windows-sdk-20261205/README.md)
give the SHA-256 and identify the exact compiler generations in the download.

The Windows build uses native x64 Python 3.10 or later, MSVC-targeting LLVM
Clang, the x64 Visual C++ build tools and the Windows SDK. Building the
compiler itself also requires Git, Lua 5.4 and a clean checkout with LF line
endings. Start an x64 Visual Studio developer shell and run from the checkout
using fresh output paths outside it.

```powershell
$zip = Join-Path $env:TEMP 'cowgol-sdk-windows-x86_64.zip'
$points = Join-Path $env:TEMP 'windows-fixed-points.json'
$env:COWGOL_LINK_DIAGNOSTICS = Join-Path $env:TEMP ("cowgol-link-" + [guid]::NewGuid())
python scripts/qualify_cgen_fixed_points.py --audit-link-inputs --cc clang --lua lua --output $points --sdk-output $zip
python tests/qualify_windows_sdk.py --replay-link-diagnostics $env:COWGOL_LINK_DIAGNOSTICS --require-reproducible --archive $zip --fixed-points $points --source-commit (git rev-parse HEAD) --output "$env:TEMP/windows-sdk-consumer.json"
```

The producer packages the final four AMD64 executables from a two-generation
source rebuild. The consumer checks the ZIP and each stage against the
producer receipt. With `--require-reproducible`, the seed and both rebuilt
generations must agree on the complete PE bytes of each compiler executable.
The consumer builds and runs the sample, moves the SDK, and rebuilds after
the linker clock has advanced. It also compiles the emitted C independently.
All three sample executables must match byte for byte. The receipt records
the ordinary and delay-loaded DLLs for each stage and application, including
the recovery probe exercising Unicode arguments and binary file I/O.

With `--audit-link-inputs`, the producer repeats each final compiler link with
Microsoft LINK library tracing enabled. The consumer does the same for the
sample and the recovery probe. Each trace must reproduce its original PE
before the receipt attributes any inputs to it. The records identify the
linker and each observed archive by path and SHA-256. `loadedMembers` names
explicit loads. `mappedMembers` names archive members that contributed public
or static symbols to the map. An archive can have both. Each record preserves
the observation, matching physical archive members and any symbol offsets
available to distinguish repeated names. Members visible in neither source
remain outside the inventory.

An audited ZIP carries `WINDOWS-LINK-INPUTS.json` at its root. Its `stages`
object holds the four final compiler records. After relocation,
`python bin/cowgol --verify` checks the file against the manifest and binds
the records to the packaged source and PE hashes. This works offline without
the producer's installed archives. The sample and recovery program are built
by the consumer and have their own link records in its receipt.

During native qualification, the consumer compares the complete packaged
records with the producer receipt and writes the file's SHA-256 to
`fixedPoints.packagedLinkInputsSha256`. The replay command above also
reconstructs the archive evidence from the saved LINK logs, maps and installed
libraries. CI retains the logs and maps in `windows-x64-link-diagnostics`.
Earlier preview ZIPs support ordinary verification and PE reproducibility
checks. Audited qualification requires the embedded file.

For the remaining redistribution review, run the source checkout's offline
review helper on the already verified SDK inventory:

```powershell
python scripts/windows_runtime_review.py "$sdkRoot/WINDOWS-LINK-INPUTS.json"
```

Here `$sdkRoot` is the extracted SDK directory. The helper groups identical
archive hashes across compiler stages and paths, retains each physical
candidate and separates name matches from individual public-symbol matches.
A stage with `loadSymbolEvidenceVersion: 1` also reports the exact `Found`
symbols that immediately precede explicit loads of duplicate-name members.
Each `foundSymbols` row lists the candidate offsets for that symbol. A
`traceSpelling` on a mapped symbol records a matching DEL-prefixed trace
name when LINK prints the prefix as `\177`. If both spellings occur in the
COFF index, the review preserves the candidate offsets from both lookups.
A member loaded while resolving a reference can have sections discarded
during the link. Unmatched observations and remaining ambiguity are retained.

The review helper runs offline from the verified inventory. Replaying an
archived SDK on another host also requires the original LINK diagnostics
and the exact archive bytes. The [archived SDK replay and native input
identities](../reports/windows-load-symbols-20261206/README.md#reproduction)
give a complete example. Legacy inventories replay with their original
evidence rules. Each archive starts with a `review-required` disposition.

Create an initially empty disposition ledger from the same inventory bytes,
then reconcile the completed ledger without overwriting the original input:

```powershell
python scripts/windows_runtime_disposition.py "$sdkRoot/WINDOWS-LINK-INPUTS.json" > runtime-ledger.json
python scripts/windows_runtime_disposition.py "$sdkRoot/WINDOWS-LINK-INPUTS.json" --ledger runtime-ledger.json > runtime-dispositions.json
```

The ledger is keyed by archive SHA-256, with a SHA-256 of the **exact input
inventory bytes** (including formatting). Each null decision remains
`review-required`. A human reviewer may replace it with a record containing
`status` (one of `permitted-as-linked`, `replacement-required`, `unresolved`),
`reviewer`, `scope`, `basis`, `noticeAction` and a nonempty `evidence` array
of objects with `reference` and `sha256`. Evidence hashes identify the
documents reviewed; this helper does not retrieve or authenticate them.
Preserve those documents separately and verify their hashes during review.
An unchanged archive hash alone does not permit carrying a decision into a
different inventory. Reassess the scope when making a new ledger.

The reconciliation preserves the original ambiguity and coverage caveats.
Even if every observed archive has a recorded permitted disposition,
`redistributionApproved` and `releaseAuthorized` remain false. Native
diagnostic replay, unresolved coverage, vendor terms, notices and independent
release authorization are separate gates. CI uploads the blank ledger and
its reconciliation alongside the original review queue, never a fabricated
permission record.

The [Windows workflow](../.github/workflows/windows-cgen.yml)
uploads the ZIP and both receipts as `windows-x64-cgen-sdk` after these
checks pass. This CI artifact has a separate lifecycle from SDK release 0.1.0.

To use the ZIP, extract it to a directory of your choice. From the extracted
root, run the following in the developer shell. Compilation needs only the
archive and the consumer prerequisites. The Python driver can emit C without
the native C toolchain.

```powershell
python bin/cowgol --verify
python bin/cowgol examples/helloworld.cow --cc clang -o ../hello.exe
& ../hello.exe
python bin/cowgol examples/helloworld.cow --emit c -o ../hello.c
```

## Use the extracted SDK

The package can be moved to another directory. It does not need the Cowgol
source checkout, bootstrap C sources, Ninja, Lua, Git or Dulwich to compile an
application. Python 3.10 or later is required. Native output additionally needs
the declared installed C provider; the SDK does not redistribute LLVM, Python
or an Apple SDK.

From the extracted package root:

```sh
python3 bin/cowgol --verify
python3 bin/cowgol --describe

# Native Linux x86-64 or AArch64: use the installed static-musl provider.
python3 bin/cowgol examples/helloworld.cow -o /tmp/cowgol-hello
/tmp/cowgol-hello

# On macOS select the installed Apple compiler explicitly.
python3 bin/cowgol examples/helloworld.cow -o /tmp/cowgol-hello --cc /usr/bin/clang
/tmp/cowgol-hello

# C emission uses the prebuilt Cowgol tools and needs no final C compiler.
python3 bin/cowgol examples/helloworld.cow --emit c -o /tmp/hello.c
```

Keep your own project files and outputs outside the extracted SDK. Verification
requires the exact packaged inventory and rejects additional files. `--describe`
prints the validated package manifest and its recorded provider identity; it
does not probe the availability of the currently installed C provider.

Source-local includes take precedence, followed by explicit `-I` directories,
the Cgen target runtime and the common runtime. Native results must match the
package's operating system, CPU architecture and runtime contract. A failed
compiler, malformed image, missing payload, changed runtime or output alias
does not replace an earlier output. The driver also protects the actual
included source files reported by the frontend and the SDK's own files.

For native macOS output the consumer asks `/usr/bin/xcrun` for the installed
`macosx` SDK and passes its resolved path explicitly with `-isysroot`. It
ignores an inherited `SDKROOT`, protects the selected SDK directory from
output aliases, and rechecks the selected path, version and settings before
publishing the result. `--emit c` and package verification need no installed
C provider or macOS SDK. This selection check covers SDK settings identity,
not a complete inventory of the SDK headers and libraries.

## Source, provider and distribution boundaries

`manifest.json` binds the product, host, source commit/tree, selected provider
and every payload's size, SHA-256 and executable mode. `BUILD.json` retains the
committed input inventory, native build-tool identities, provider/runtime
inputs and four fixed-point hashes. Package verification detects inconsistent
bytes; it does not authenticate a publisher or replace checking an externally
trusted checksum/source identity.

Linux tools use the existing static-musl/compiler-rt contract and retain those
components' notices. macOS tools use the native operating-system dyld and
libSystem runtime; Apple Clang/SDK identities are recorded as external
prerequisites. The Apple record covers the selected SDK version and settings,
not every SDK byte. Installed tool transitive dependencies and broader SDK
attribution remain open, and `defaultPayloadPolicySatisfied` remains false.

The package implements the host Cgen profile. Firmware/retro cross compilers,
Wasm compiler packages, full-EM runners and
physical-device support have their own contracts and are not added by this
archive.

## Qualification and publication

[The desktop workflow](../.github/workflows/desktop-cgen.yml) has separate
Linux x86-64, Linux AArch64, Intel macOS and Apple Silicon cohorts. On a
pull request that changes SDK inputs, the `ci:cross-host` or `ci:full` label
selects the four native hosts and the offline release replay for their
respective paths. Eligible pushes to `master` run automatically.
Both workflows also support manual dispatch. The Apple
cohorts first check the actual native host, reject Rosetta execution, rebuild
all four stages through both compiler generations, inspect native Mach-O
runtime dependencies and execute all fixtures declared in `tests/build.py`.

`tests/qualify_desktop_sdk.py` builds from a copied clean source, creates and
compares repeated archives, hides that producer, then extracts and uses the
SDK in paths containing spaces and Unicode. It compiles/runs the owning native
fixtures, relocates the package and repeats representative executions. Failure
controls cover missing/wrong providers, invalid native output, corrupt/missing
runtime, malformed source, included-source aliases and recovery. Each receipt
retains the archive hash, source/provider identity, command outcomes and exact
execution scope. Missing prerequisites and skipped work are not passes.

Keep the original receipts and uploaded SDK bytes together. For a new version,
publish the qualified archives and verify the public downloads on each host.
The [original qualification record](../reports/desktop-sdk-20261203/README.md)
documents the work leading up to the first release.

### Assemble versioned downloads from a completed native run

From a trusted source checkout on Linux or macOS, use
[`assemble-desktop-sdk-release.py`](../scripts/assemble-desktop-sdk-release.py)
to prepare the four SDK downloads without rebuilding them. For each host, save
the **original Actions evidence ZIP** (including both SDK builds and receipts).
An already extracted SDK, or a directory re-zipped after download, has a
different identity. Obtain the four outer SHA-256 values from trusted artifact
metadata and the producer commit/tree from the successful checkout. In a PR
workflow the producer can be GitHub's merge preview, which differs from the PR
head even when both point to the same source tree.

Place a JSON index alongside those downloads. The
[working four-host example](../tests/desktop-sdk-release/historical-inputs.json)
shows the complete format. Use the matching paths and digests for your run.
Paths are relative to the index; the output directory must not exist.

```sh
python3 scripts/assemble-desktop-sdk-release.py \
  --version "$VERSION" --source-commit "$PRODUCER_COMMIT" --source-tree "$PRODUCER_TREE" \
  --input-index downloads/inputs.json --output "cowgol-sdk-$VERSION"
(cd "cowgol-sdk-$VERSION" && sha256sum --check SHA256SUMS)
```

This produces four unchanged SDK ZIPs named `cowgol-sdk-VERSION-HOST.zip`,
a `release.json` identifying the producer and each host's evidence, and
`SHA256SUMS` for those five files. On macOS use `shasum -a 256 -c SHA256SUMS`.
The assembler checks the repeated archive bytes, package contents, ELF/Mach-O
architectures, fixture and refusal receipts, and the Apple source-build
receipts. For every SDK and Apple source execution, it compares archived
stdout and stderr with the expected bytes from the trusted checkout and
verifies the receipt digests. The native suite normalizes CRLF in the
reference files only. Use a checkout with the matching fixture expectations.
The assembler reads the archived bytes without executing them. A missing host, mixed checkout or failed receipt leaves the output unpublished.

The release operator still needs to verify that the full required gate passed
on the accepted tree before tagging and publishing. The assembler validates
the supplied evidence offline; it cannot authenticate the original publisher,
query GitHub's gate status, or create a GitHub Release. The
[CI replay](../.github/workflows/desktop-sdk-release.yml) uses `0.0.0` solely
as a test version and compares all four resulting SDK ZIPs with archived,
independently recorded digests.

### Publish and verify the accepted SDK release

A maintainer requests a version by changing `releases/desktop-sdk/request.json` in a reviewed pull request. A push of that file to `master` starts the [publication workflow](../.github/workflows/desktop-sdk-publish.yml). A manual dispatch on `master` retries the current request. A pull request runs the publisher tests with read-only access. When the release request changes, that check also downloads the four original native archives and assembles the proposed release before the PR can publish anything.

| Request field | Value |
| --- | --- |
| `schemaVersion`, `version` | Schema 1 and a numeric SDK version such as `0.1.0`. The product tag is `cowgol-sdk-v0.1.0`. |
| `pullRequest`, `sourceCommit` | The merged SDK PR number and its full accepted merge SHA on `master`. |
| `producerCommit`, `sourceTree` | The actual native PR checkout SHA and the Git tree shared by the producer and accepted merge. Their base and head parents must also agree. |
| `nativeRun`, `replayRun` | Successful Actions run IDs for the four native host jobs and the release assembly job on the reviewed head. |
| `artifacts` | An object keyed by `linux-x86_64`, `linux-aarch64`, `macos-x86_64` and `macos-arm64`. Each entry supplies the integer Actions artifact `id` and its original outer `sha256` value including the `sha256:` prefix. |

The publisher checks the current PR checks and the five named job identities, downloads the original evidence ZIPs, and runs the existing release assembler. It creates a draft at the accepted source. Before making the release public it downloads the four SDKs, `release.json` and `SHA256SUMS` from the draft and compares every byte. It then checks the resolved Git tag and downloads all six public assets again. While the original Actions evidence remains available, a retry resumes a matching draft and verifies an already-published matching version. The released SDKs, manifest and checksums remain downloadable from the versioned release after the Actions evidence expires. A different tag target, asset or release description stops publication.

To repeat the source checks and assembly from a trusted checkout with read access:

```sh
GITHUB_REPOSITORY=CrispStrobe/cowgol python3 scripts/publish-desktop-sdk.py \
  --verify-only releases/desktop-sdk/request.json
```

Add `--output DIRECTORY` to retain the six verified files in a new directory.
The release-request PR uses these files for its four native consumer jobs.
After publication, each host downloads `release.json` and its SDK ZIP from the
versioned public URLs. The jobs compare the downloaded manifest against the
publisher's SHA-256 and the ZIP against that manifest, then extract and move
the SDK, compile its bundled sample and check for exactly `Hello, world!\n`
and an empty error stream. A successful run saves the sample executable's
digest alongside the manifest and SDK digests. The independent [0.1.0
assembly and Linux replay](../reports/desktop-sdk-20261204/release-0.1.0/README.md)
provides the expected manifest digest for that candidate.

To exercise a downloaded SDK locally, put its ZIP beside the matching
`release.json` and supply the manifest SHA-256 from the release publisher
or from your independently verified assembly. Use the system and architecture
of the machine doing the build.

```sh
python3 tests/qualify_desktop_sdk_download.py downloads/ \
  --host linux-x86_64 --manifest-sha256 "$MANIFEST_SHA256"
```

The workflow uses GitHub CLI authentication scoped to the release job. Only the four standalone Cgen SDKs are published by this request. The SDK manifests retain their independently recorded runtime and provider boundaries.
