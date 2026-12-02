# L04a implementation integration and evidence publication

Implementation [PR #46](https://github.com/CrispStrobe/cowgol/pull/46) is
integrated at `cd3a20cebc4872c85c71d78d320f0c012e2d08e0`. Its exact tree
`8862edc62c00b05702ef0f9fb2a0e46b50efdb53` matches qualified implementation
`8a98e64e` and original hosted checkout `62b51678`. The raw merge object has
the required parents: integrated prerequisite `41eb464c` and implementation
`8a98e64e`. No implementation bytes were changed for integration.

Prerequisite [PR #45](https://github.com/CrispStrobe/cowgol/pull/45) integrated
at `41eb464c27cd290a2029b9210d8b067a2032f5ec`, with the same `973a5a1e` tree
as qualified evidence candidate `018e9ed3` and its actual hosted checkout
`fe83858f`. Its two routine jobs and native artifact remain separate from
the six implementation jobs and five archives in the
[complete hosted audit](../hosted-8a98e64e/README.md).

## Archive publication before implementation integration

The complete audit was published on evidence PR #47 at
`b1d4c7624f790e70f9ce180502e595b500938e7d`. Its exact tree
`6a58a39741cd7c46f6b2f40e433f60a5b15ef03c` matches the local split-archive
candidate `9dcb522a`; API commit metadata differs. Both raw commit objects
are retained. The eight-part archive still reassembles to 7,340,528 bytes,
SHA-256 `d892f719a756f96fde6791799d22fd27b40063fd1440685affe36da35a5306b6`.
The frozen archive and all source identities are unchanged.

After fetching the new main, a normal local merge at `ccf90463` incorporated
`cd3a20ce` into public evidence checkpoint `b1d4c762`. Its tree is unchanged
at `6a58a397`; the subsequent documentation/receipt update creates no new
compiler or package producer.

## Remaining evidence gate

PR #47's final evidence candidate must be published, retargeted to `main`,
and qualify its own actual `build-linux` and `cgen-host` jobs. Its prospective
integration tree must match the final qualified evidence tree. Those gates
are pending here; implementation qualification does not replace them.

The [immutable receipt](integration-receipt.json) preserves ten complete
raw Git objects and the precise publication/source/integration mapping.
Verify it without executing any archived program:

```sh
python3 verify-integration.py
```

This verifies the recorded identities and existing qualification results.
It does not rerun tests or establish portable, physical-device, linker-script
provenance or wider distribution qualification.
