# Original-source reproducibility on Linux and Intel macOS

[Run 47138930093](https://github.com/CrispStrobe/cowgol/actions/runs/47138930093)
completed all three actual jobs: Linux producer `144368737491`, Intel macOS
producer `144368737987`, and cross-host comparison `144382020008`.
[The full-log audit](audit.json) keeps these results bound to tested preview
`fd900577`, frozen head `6ebaaa29`, and tree `1f106144`. A later integration
preview with the same tree is not substituted as their producer identity.

Each producer passed all four ncgen/nncgen generated-C fixed points, all 46
native nncgen fixtures, and 13 focused methods without skipped tests. Each
also regenerated the portable CP/M compiler package twice independently.
The original-source receipt compares 674 source inputs, 20 generated inputs,
two runtime objects and 26 package files. The dependent comparison job passed
all 11 steps and compared the same artifacts and complete receipts.

[The independent artifact audit](artifact-audit.json) verifies both downloaded
ZIPs against their upload digests, every file against the manifest, all 674
source inputs against immutable frozen Git blobs, all 20 prepared archive
members, and both runtime objects. The two ZIP containers have different
hashes; all 26 extracted file contents are identical. These are portable
CP/M/Wasm compiler-package results, not native desktop SDK release evidence.
No downloaded program was executed by this independent audit. The manifest's
default-payload policy flag remains false.

| Original artifact | Bytes | SHA-256 |
| --- | ---: | --- |
| [Linux](pr71-original-source-linux.zip), ID `15744662999` | 867,390 | `6ec09bdaa1c6789188e19d63920b9b26d86952d5669b19c2dca325949564217e` |
| [Intel macOS](pr71-original-source-macos.zip), ID `15745056822` | 867,390 | `9151b4fc1d4d533f3fae8df8bdbf5eda551bad41e72c1e0d9f4f142d24e63ffa` |

The [complete three-job log archive](original-source-job-logs.tar.gz) retains
the original decoded UTF-8 bytes. The macOS log interleaves one unittest
stderr verdict with buffered JSON; parsing removes only standalone test
verdict lines while preserving the original log. It does not reconstruct
missing receipt fields.

To replay the static audits, unpack the log archive into this directory and
run `audit.py` and `audit_artifacts.py` from a Cowgol checkout containing the
frozen Git object. Set `COWGOL_AUDIT_REPO` to that checkout if running elsewhere.
The audit procedures only read source/artifact bytes and regenerate adjacent
audit records; they do not compile or execute the downloaded package.

`run-jobs-initial.json` and the small initial comparison status retain the
earlier queued observation. The completed status at `16:02:37 UTC`, final
full log and `audit.json` supersede that observation without rewriting it.
