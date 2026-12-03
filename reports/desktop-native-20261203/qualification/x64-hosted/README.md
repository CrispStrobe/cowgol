# Completed hosted Linux x86-64 qualification

Job `144368738732` in run `47138930394` completed successfully for PR #71. It executed clean preview `fd9005777fd9e0a3210c81d480536f4bd178fe22`, with no changed files relative to public candidate `6ebaaa292ffb0454f400f927b204b759df913246`, tree `1f10614467ace62a827ff13c56f9e5658ec4e786`.

The actual host was Linux x86-64 / Actions X64 with Clang/LLD, static musl and compiler-rt. The job log reports 127 successful unittest methods with zero unexpected skips. All five isolated native cohorts passed: 63 commands including 12 expected failures, 46 host fixtures and 48 production-image hashes. All 3,730 source-inventory entries match the frozen source, and 20 independent inspection logs show static x86-64 ELF. This hosted result is separate from the retained local x86-64 qualification.

The artifact ZIP is unchanged and matches GitHub's published digest; the complete log is compressed losslessly. `audit.json` identifies the original decoded log bytes. `cross-host-output-comparison.json` binds all three audited producers and finds identical hashes for their 36 cross-target production images and two CP/M runtime objects.

```sh
COWGOL_AUDIT_REPO=/path/to/cowgol python3 audit.py cowgol-linux-x86_64-6ebaaa29.zip job-144368738732.log.gz
```

The replay checks retained source/artifact records and executes no archived program. Desktop SDK extraction, relocation and release publication remain separate gates. `FILES.json` binds the publication subset.
