#!/usr/bin/env python3
"""Recheck the retained ARM hosted artifact against its immutable Git tree."""
import argparse
import hashlib
import json
from pathlib import Path, PurePosixPath
import re
import struct
import subprocess
import zipfile

HEAD = '381e5e9e3887326c4cd9f0bedf0d9e173ea9bd07'
CHECKOUT = 'eea910d415f927e342dd69c35543cfdee17d3daa'
TREE = '172c140266771b837d68af4e53afa131ae38a960'
MERGE = '43c9e6fc2631b5f6e65b137211770a0c8ed492b7'
ARCHIVE_HASH = '63c39c85da034c8bd66e86426eaf19bdebc5b85470dbfc6ada2f926312f90d37'
CASE = 'isolated_default_target_fixtures_and_provider_recovery'


def sha(data):
    return hashlib.sha256(data).hexdigest()


def git(repo, *args):
    return subprocess.check_output(['git', '-C', str(repo), *args])


def page_results(data):
    assert data[:7] == b'\x7fELF\x01\x01\x01'
    assert struct.unpack_from('<HH', data, 16) == (2, 40)
    start = struct.unpack_from('<I', data, 28)[0]
    size, count = struct.unpack_from('<HH', data, 42)
    assert size == 32 and count and start >= 52
    assert start + size * count <= len(data)
    loads = [struct.unpack_from('<8I', data, start + size * i) for i in range(count)]
    loads = [h for h in loads if h[0] == 1]
    assert loads
    for h in loads:
        assert 0 < h[5] and h[4] <= h[5] and h[1] + h[4] <= len(data)
        assert h[2] + h[5] <= 0x100000000
    result = []
    for page in (4096, 16384, 65536):
        ranges = sorted((h[2] // page * page, (h[2] + h[5] + page - 1) // page * page) for h in loads)
        result.append({
            'pageBytes': page,
            'allLoadFileOffsetsCongruent': all(h[1] % page == h[2] % page for h in loads),
            'loadPageRangesSeparate': all(a[1] <= b[0] for a, b in zip(ranges, ranges[1:])),
            'loadPageRanges': [list(pair) for pair in ranges],
            'linuxMapFileOffsets': [h[1] - h[2] % page for h in loads],
        })
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--repo', type=Path, default=Path(__file__).resolve().parents[3])
    parser.add_argument('--artifact', type=Path, default=Path(__file__).with_name('arm-artifact.zip'))
    parser.add_argument('--output', type=Path)
    args = parser.parse_args()
    assert git(args.repo, 'rev-parse', HEAD + '^{tree}').decode().strip() == TREE
    assert git(args.repo, 'rev-parse', MERGE + '^{tree}').decode().strip() == TREE
    here = Path(__file__).resolve().parent
    metadata = json.loads((here / 'hosted-metadata.json').read_text())
    actual_jobs = [job for job in metadata['jobs'] if job['conclusion'] == 'success']
    excluded_jobs = [job for job in metadata['jobs'] if job['conclusion'] == 'skipped']
    assert len(actual_jobs) == 19 and len(excluded_jobs) == 14
    assert len(metadata['jobs']) == 33
    assert metadata['testMerge']['sha'] == CHECKOUT
    assert metadata['testMerge']['tree']['sha'] == TREE
    assert [p['sha'] for p in metadata['testMerge']['parents']] == [
        '967d2cd42d8f3afe20ab582e8c6c1451bfbd35e5', HEAD]
    log_inventory = json.loads((here / 'log-inventory.json').read_text())
    assert len(log_inventory) == 20
    with zipfile.ZipFile(here / 'logs.zip') as logs:
        assert logs.testzip() is None
        assert len(logs.namelist()) == 20
        for item in log_inventory:
            suffix = '-failed' if item.get('historicalFailure') else ''
            raw = logs.read(str(item['job']) + suffix + '.log')
            assert len(raw) == item['bytes'] and sha(raw) == item['sha256']
            if not suffix:
                assert b'HEAD is now at eea910d Merge 381e5e9e' in raw
                assert any(j['id'] == item['job'] for j in actual_jobs)
            else:
                assert item['job'] == 144054308704
                assert b'load offsets mismatch 16384-byte pages' in raw
                assert b'FAILED (failures=1)' in raw
    archive = args.artifact.read_bytes()
    assert sha(archive) == ARCHIVE_HASH
    with zipfile.ZipFile(args.artifact) as z:
        names = z.namelist()
        assert len(names) == len(set(names)) == 783
        for info in z.infolist():
            p = PurePosixPath(info.filename)
            assert not p.is_absolute() and '..' not in p.parts
            assert info.external_attr >> 16 & 0o170000 != 0o120000
        assert z.testzip() is None
        receipt = json.loads(z.read('receipt.json'))
        assert receipt['sourceCommit'] == CHECKOUT and receipt['sourceTree'] == TREE
        assert receipt['sourceDirty'] is False
        source_bindings = commands = failed_commands = 0
        for case, record in receipt['checks'].items():
            assert record['passed'] is True
            inventory_data = z.read(case + '/' + record['sourceInventory'])
            assert sha(inventory_data) == record['sourceInventorySha256']
            inventory = json.loads(inventory_data)
            assert len(inventory) == record['sourceFileCount'] == 700
            for row in inventory:
                blob = git(args.repo, 'show', HEAD + ':' + row['path'])
                assert len(blob) == row['size'] and sha(blob) == row['sha256'], row['path']
                source_bindings += 1
            for command in record['commands']:
                for stream in ('stdout', 'stderr'):
                    raw = z.read(case + '/' + command['label'] + '.' + stream)
                    assert sha(raw) == command[stream + 'Sha256']
                if command['expectedFailure']:
                    assert command['exitStatus'] > 0
                    failed_commands += 1
                else:
                    assert command['exitStatus'] == 0
                commands += 1
        check = receipt['checks'][CASE]
        assert commands == 201 and failed_commands == 3
        assert check['fixtureExecutions'] == check['referenceExecutions'] == 46
        assert len(check['fixtures']) == 46 and len(check['examples']) == 6
        assert check['defaultGnuInvocations'] == 0
        for key in ('providerSelectionWasImplicit', 'missingRuntimePreservesImages',
                    'providerPathsContainSpaces', 'relativeProviderPaths',
                    'explicitGnuGraphRetained', 'recovery',
                    'sourceInventoryVerifiedUnchanged', 'installedToolsVerifiedUnchanged'):
            assert check[key] is True, key
        assert check['sameSizeTimestampProviderMutations'] == 2
        assert check['largerPageKernelExecutionQualified'] is False
        for path, digest in check['imageSha256'].items():
            assert sha(z.read(CASE + '/source/' + path)) == digest
        llvm_images = 0
        gnu_larger_page_failures = {16384: 0, 65536: 0}
        for name, example in check['examples'].items():
            data = z.read(CASE + '/source/bin/targets/lxthumb2/' + name + '.exe')
            assert sha(data) == example['sha256']
            actual = page_results(data)
            assert actual == example['loadPageChecks']['pageSizes']
            assert all(p['allLoadFileOffsetsCongruent'] and p['loadPageRangesSeparate'] for p in actual)
            llvm_images += 1
        execution_rows = [json.loads(line) for line in z.read(CASE + '/qemu-executions.jsonl').splitlines()]
        assert len(execution_rows) == 46
        for name, fixture in check['fixtures'].items():
            base = CASE + '/source/.obj/tests/+tests/+tests-lxthumb2/' + name
            data = z.read(base + '/bin/tests-lxthumb2/' + name + '/bin.elf')
            assert sha(data) == fixture['imageSha256']
            actual = page_results(data)
            assert actual == fixture['loadPageChecks']['pageSizes']
            assert all(p['allLoadFileOffsetsCongruent'] and p['loadPageRangesSeparate'] for p in actual)
            llvm_images += 1
            assembly = z.read(CASE + '/source/.obj/tests/+tests/+tests/+tests-lxthumb2/' + name + '/bin/cowlink/tests-lxthumb2/' + name + '/bin.s')
            assert sha(assembly) == fixture['assemblySha256']
            output = z.read(base + '/tests-lxthumb2/' + name + '.bad')
            expected = git(args.repo, 'show', HEAD + ':tests/' + name + '.good')
            assert sha(output) == fixture['outputSha256']
            assert sha(expected) == fixture['oracleSha256']
            assert re.sub(rb'[ \t\r\v\f]', b'', output) == re.sub(rb'[ \t\r\v\f]', b'', expected), name
            execution = fixture['execution']
            assert execution in execution_rows and execution['exitStatus'] == 0
            assert execution['imageSha256'] == fixture['imageSha256']
            assert execution['stdoutSha256'] == fixture['outputSha256']
            reference = fixture['reference']
            ref_image = z.read(CASE + '/reference/' + name + '.elf')
            assert sha(ref_image) == reference['imageSha256']
            assert reference['exitStatus'] == 0 and reference['assemblySha256'] == fixture['assemblySha256']
            ref_output = z.read(CASE + '/reference-execute-' + name + '.stdout')
            assert ref_output == output and sha(ref_output) == reference['stdoutSha256']
            ref_pages = page_results(ref_image)
            assert ref_pages == reference['loadPageChecks']['pageSizes']
            assert reference['loadPageChecks']['requiredPageSizes'] == [4096]
            assert ref_pages[0]['allLoadFileOffsetsCongruent'] and ref_pages[0]['loadPageRangesSeparate']
            for p in ref_pages[1:]:
                gnu_larger_page_failures[p['pageBytes']] += int(not (p['allLoadFileOffsetsCongruent'] and p['loadPageRangesSeparate']))
        result = {
            'implementation': HEAD, 'tree': TREE, 'hostedCheckout': CHECKOUT, 'integration': MERGE,
            'artifactSha256': sha(archive), 'artifactBytes': len(archive), 'artifactFiles': len(names),
            'successfulHostedJobs': len(actual_jobs), 'excludedSkippedJobs': len(excluded_jobs),
            'decodedLogsVerified': len(log_inventory),
            'sourceBindingsVerified': source_bindings, 'commandsVerified': commands,
            'expectedFailedCommands': failed_commands, 'llvmFixtureExecutions': 46,
            'gnuReferenceExecutions': 46, 'llvmImagesPassingAllThreePageSizes': llvm_images,
            'gnuImagesPassing4KiB': 46, 'gnuLargerPageFailures': gnu_larger_page_failures,
            'largerPageKernelExecutionQualified': False,
            'scope': 'Archived data and exact-source audit; no fresh guest execution.',
        }
        output = json.dumps(result, indent=2) + '\n'
        if args.output:
            args.output.write_text(output)
        print(output, end='')


if __name__ == '__main__':
    main()
