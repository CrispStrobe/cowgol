# Completed local native qualification

The producer was `5bddeee37709e8649b6e2f669108972223136847`; its raw commit and public `6ebaaa292ffb0454f400f927b204b759df913246` both identify tree `1f10614467ace62a827ff13c56f9e5658ec4e786`. The completed suite passed five methods, 63 commands including 12 expected failures, 46 native host fixtures and 48 production image checks. All 746 copied inputs in each of five cohorts match the frozen source, and their retained working bytes were independently checked after completion.

`selected-native-evidence.tar.gz` preserves the original suite and command logs, source inventories, toolchain records, raw source-mapping commits and eight generated C files, without full build trees. Twenty actual host binaries were independently inspected as static x86-64 ELF during the audit. Their bytes are not archived; inspection logs and hashes are preserved. The four existing ncgen/nncgen C output pairs match each other and the exact frozen bootstraps. The original source-mapping file retains its earlier running-state observation; `audit.json` supplies the completed result.

To verify the retained bytes and source bindings from any checkout containing the public candidate:

```sh
COWGOL_AUDIT_REPO=/path/to/cowgol python3 verify.py
```

This replay performs static validation only and runs no archived executable. `archive-manifest.json` binds every archive member; `FILES.json` binds the publication subset.
