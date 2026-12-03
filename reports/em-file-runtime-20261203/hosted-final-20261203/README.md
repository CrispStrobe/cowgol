# Final hosted acceptance and integration — 3 December 2026

All **44 selected actual jobs** passed. Each PR was integrated only after its own required jobs completed. The four PRs were integrated into `main` in the order below. Each prospective and actual merge retained the exact tree of its qualified candidate. `master` was then fast-forwarded, and both remote references and the clean local checkout were verified at **628df0a6196914718f9de444e3e188999bd77b26**, tree **32365493182a983060ef87edecea8b441d0411e6**.

This checkpoint preserves the completed evidence. Test results belong to the frozen candidates in the table; these appended evidence files were not part of those tested trees. Full identities, parent commits and archive details are in [integration-receipt.json](integration-receipt.json).

| PR | Qualified head | Hosted checkout | Qualified and merged tree | Integration commit | Passed jobs |
| --- | --- | --- | --- | --- | ---: |
| [#63](https://github.com/CrispStrobe/cowgol/pull/63) | `f27bff83` | `91c21d47` | `650ef031` | `9adbc890` | 18 |
| [#64](https://github.com/CrispStrobe/cowgol/pull/64) | `b356c873` | `1da2159b` | `2af171f4` | `54f8cdf2` | 3 |
| [#58](https://github.com/CrispStrobe/cowgol/pull/58) | `65d445ca` | `05c855f0` | `ca25be96` | `a0092d40` | 3 |
| [#65](https://github.com/CrispStrobe/cowgol/pull/65) | `30cba7b2` | `b0eda1c0` | `32365493` | `628df0a6` | 20 |

## Preserved records

- `acceptance/` retains the four original acceptance JSON files unchanged. All 44 successful job logs were checked against their exact qualifying checkout. Skipped optional placeholders and superseded cancelled runs are excluded.
- `logs/` contains four compressed archives with all **44 full job logs**. Raw logs are retained once, including their original timestamps and source paths.
- `pr65/` retains the original ACK, cross-host and earlier package/native audit JSON files. Their original observation scope and limitations are unchanged.
- `artifacts/` retains the two original small GitHub artifact ZIPs: ACK report **15720616487** and original-source comparison **15721027358**.
- [SHA256SUMS](SHA256SUMS) covers every other file in this checkpoint.

The larger package/output ZIPs examined during the audit are represented here by their recorded hashes and source/payload checks; this compact checkpoint does not mirror those ZIPs. The four log archives and the two small report ZIPs are preserved in full. Earlier publication and ARM evidence remains in its existing report directories.

## EM runtime qualification

The [ACK job](https://github.com/CrispStrobe/cowgol/actions/runs/47100090617/job/144231257955) freshly built and exported all four Cowgol EM compiler stages in **53 actions**. It passed all **48 expected focused methods with zero skips**, **seven static checks**, and **144 semantic executions** (48 programs across three routes). The two new file-runtime methods are included in the 48 methods and execute **nine additional programs** outside the semantic report's 144 rows.

ACK was restored from the cache selected by revision `13eee468bcae3f8374efb3413ed8f4cd4b340a1b`; this job did not rebuild ACK itself. The semantic report has no embedded source commit/tree and contains EM module digests without the raw modules. Its source identity is established by the current run and full checkout/build log. The [original local qualification](../README.md) retains the independent failure controls and its separate source/tool limitations.

The [completed cross-host job](https://github.com/CrispStrobe/cowgol/actions/runs/47100089983/job/144251933594) agrees on all **26 package members**, **20 prepared inputs**, **two runtime objects** and **four bootstrap fixed-point tool hashes**, with two independent builds per host. Linux package bytes were independently downloaded and checked. Mac package content is supported by the exact hosted download and successful comparison, supplemented by independently downloaded Mac receipts.

## Integrity and scope

From this directory, verify the saved bytes with:

```sh
sha256sum -c SHA256SUMS
```

Packaging checked existing file/archive hashes and log-member counts; it ran no new compiler builds or execution tests. Original receipts were copied byte for byte, including local paths identifying the historical observations. The original #64 acceptance record contains checkout/results evidence but no individual log digests; its complete archive hash is retained in the integration receipt and final checksum list. The corresponding field `membersMatchedExistingDigestRecords: 0` records that absence, not a failed source check.

These receipts describe the accepted PR jobs. Automatically triggered post-merge push workflows are separate observations. Broader EM22/browser ingress, wide-value/model adoption, provider/package reproducibility and dependency-closure work remain open.

The separately saved [Cgen close-error observation](https://github.com/CrispStrobe/cowgol/blob/169fe5328659a5f627c7f3fd1dda4ef1322a3adf/reports/cgen-file-runtime-20261203/README.md) is the next concrete runtime follow-up. No Cgen repair is included in this integration.
