# Apple Silicon SDK and four-host replay for f117140d

The [Apple Silicon job](https://github.com/CrispStrobe/cowgol/actions/runs/47275610682/job/144848506513)
checked out `f117140d1210c9ea22fea2fb5cf2e3873a71d2cb`, tree
`f1fbb13411ba262a55e6afaacdefec4c10fafc25`. Its parents were
`8879575e` and `ed295e70`. These results belong to that historical #74
combination. The [22 successful job checkout logs](historical-gate.json) bind to
the same commit. Later revisions of #74 have their own source and jobs.

The [original Actions archive](original-artifact-15816522337.zip) is
1,784,751 bytes and matches [GitHub's SHA-256](artifact.json),
`21db8143ccea8af9012336c3de0b6bcb9cdf783c4418a82ba403f359a2a3299e`.
Both embedded SDK builds produced the same 341,357-byte ZIP with SHA-256
`c232f1e7d58fb99cd30522d8736d630590b342a1fba2673347eaa10d6bffc79f`.

The [audit](audit.json) verified four arm64 Mach-O compiler stages, 46
source-cohort fixture images and their generated C, 1,022 SDK source records
(including eight symlinks), and 657 source-cohort inputs against the producer
tree. It checked the recorded outputs of 51 SDK executions, ten controls and
46 original-source executions against 694 original command streams. The
[job log](job.log) records native execution on the macos-15-arm64 image
with Apple Clang 17 and SDK 15.5. Offline verification parsed those images
and rehashed those logs. The archived bytes omit the eight original-source
compiler executables and raw generated bootstrap C.

[The release manifest](release.json) and [checksums](SHA256SUMS) cover the
four SDKs from run 47275610682. The release assembler at
[0ad3149a](https://github.com/CrispStrobe/cowgol/commit/0ad3149a53a3e9eda2ff58c85adc01ee4686ee3e)
passed all nine focused tests, assembled all four original archives and
verified all five output checksums. The four hosts agreed on the source
inventory and bootstrap fixed-point hashes. `0.0.0` is the replay version.
This evidence includes no release tag or publication.

## Reproduce both checks

Run from the repository root with Git, Python, POSIX patch and GNU sha256sum.
Install the pinned Python dependencies from `requirements-build.txt`. If using a
shallow checkout, fetch the historical producer from
`evidence/desktop-sdk-preview-ed295e70` and the assembler commit first.

```sh
set -eu
root=$PWD
report="$root/reports/desktop-sdk-20261204"
here="$report/macos-arm64"
tmp=$(mktemp -d)
mkdir "$tmp/assembler" "$tmp/inputs"
git archive 0ad3149a53a3e9eda2ff58c85adc01ee4686ee3e scripts tests |
    tar xf - -C "$tmp/assembler"
python3 "$tmp/assembler/tests/test_desktop_sdk_release.py" -v
cp "$here/inputs.json" "$tmp/inputs/"
for host in linux-aarch64 linux-x86_64 macos-x86_64 macos-arm64; do
    cp "$report/$host"/original-artifact-*.zip "$tmp/inputs/"
done
python3 "$tmp/assembler/scripts/assemble-desktop-sdk-release.py" --version 0.0.0 \
    --source-commit f117140d1210c9ea22fea2fb5cf2e3873a71d2cb \
    --source-tree f1fbb13411ba262a55e6afaacdefec4c10fafc25 \
    --input-index "$tmp/inputs/inputs.json" --output "$tmp/release"
(cd "$tmp/release" && sha256sum -c "$here/SHA256SUMS")
cmp "$tmp/release/release.json" "$here/release.json"

# Retain the original evidence script byte for byte. The patch binds that
# full Apple Silicon verifier to this job, checkout and current input count.
git show 6808fe2439b021f6d73412362c143ee30833e9be:reports/desktop-sdk-20261203/hosted-macos-arm64-b6f09511/audit-hosted-macos-arm64.py > "$tmp/original-audit.py"
patch -s -o "$tmp/audit.py" "$tmp/original-audit.py" < "$here/arm64-audit.patch"
python3 "$tmp/audit.py" \
    --repository "$root" --artifact "$here/original-artifact-15816522337.zip" \
    --metadata "$here/artifact.json" --job-metadata "$here/job.json" \
    --job-log "$here/job.log" --output "$tmp/audit.json"
cmp "$tmp/audit.json" "$here/audit.json"
```
