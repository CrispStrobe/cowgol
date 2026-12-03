# Completed Linux AArch64 qualification

Job `144368737988` in run `47138930394` completed successfully for PR #71. It executed clean preview `fd9005777fd9e0a3210c81d480536f4bd178fe22`, whose comparison with public head `6ebaaa292ffb0454f400f927b204b759df913246` has no changed files. The source tree is `1f10614467ace62a827ff13c56f9e5658ec4e786`.

The observed host was Linux AArch64 / Actions ARM64, using Clang and LLD 18.1.3, static musl and compiler-rt. The full log reports 127 passing unittest methods with no unexpected skips. The isolated build passed all five cohorts, 63 commands including 12 expected failures, 46 host fixtures and 48 production images. All 3,730 source-inventory entries match the frozen source; 20 independent LLVM inspection logs show static AArch64 ELF.

The original artifact ZIP is unchanged and matches GitHub's published digest. The complete decoded job log is stored losslessly as `job-144368737988.log.gz`; `audit.json` records its original uncompressed identity. The audit script only gained configurable checkout location and gzip-log input support for this publication subset; the result remains byte-identical to the original audit.

```sh
COWGOL_AUDIT_REPO=/path/to/cowgol python3 audit.py cowgol-linux-aarch64-6ebaaa29.zip job-144368737988.log.gz
```

This is source/artifact inspection, not a new program execution. Desktop SDK extraction, relocation and release publication remain separate gates. `FILES.json` binds every publication file. No temporary download URL or credential is included.
