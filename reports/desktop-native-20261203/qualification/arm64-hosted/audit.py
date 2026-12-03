#!/usr/bin/env python3
"""Read retained ARM64 job evidence and bind every copied input to Git."""
import hashlib
import gzip
import os
import json
from pathlib import Path
import re
import subprocess
import sys
import zipfile

ROOT = Path(__file__).resolve().parent
HEAD = '6ebaaa292ffb0454f400f927b204b759df913246'
PREVIEW = 'fd9005777fd9e0a3210c81d480536f4bd178fe22'
TREE = '1f10614467ace62a827ff13c56f9e5658ec4e786'
REPO = os.environ.get('COWGOL_AUDIT_REPO', str(Path.cwd()))


def sha(data):
    return hashlib.sha256(data).hexdigest()


def one_suffix(names, suffix):
    matches = [name for name in names if name == suffix or name.endswith('/' + suffix)]
    assert len(matches) == 1, (suffix, matches)
    return matches[0]


def main():
    archive = ROOT / sys.argv[1]
    job_log = ROOT / sys.argv[2]
    job = json.loads((ROOT / 'completed-job.json').read_text())
    assert job['id'] == 144368737988 and job['status'] == 'completed' and job['conclusion'] == 'success', job
    assert all(step['conclusion'] == 'success' for step in job['steps']), job
    assert subprocess.check_output(['git', '-C', REPO, 'rev-parse', HEAD + '^{tree}'], text=True).strip() == TREE
    comparison = json.loads((ROOT / 'head-preview-compare.json').read_text())
    assert comparison['base'] == HEAD and comparison['head'] == PREVIEW
    assert comparison['ahead_by'] == 1 and comparison['behind_by'] == 0
    assert comparison['files'] == [] and not comparison['too_large']
    raw_log = gzip.decompress(job_log.read_bytes()) if job_log.suffix == ".gz" else job_log.read_bytes()
    full_log = raw_log.decode()
    assert PREVIEW in full_log, 'job log does not identify the expected checkout'
    counts = [int(value) for value in re.findall(r'Ran (\d+) tests? in ', full_log)]
    assert counts and 'FAILED (' not in full_log and 'OK (skipped=' not in full_log
    with zipfile.ZipFile(archive) as bundle:
        names = [entry.filename for entry in bundle.infolist() if not entry.is_dir()]
        native = json.loads(bundle.read(one_suffix(names, 'native-host.json')))
        receipt_name = one_suffix(names, 'permissive-native-build-test/receipt.json')
        receipt_root = str(Path(receipt_name).parent)
        receipt = json.loads(bundle.read(receipt_name))
        for item in (native, receipt):
            assert item['sourceCommit'] == PREVIEW and not item['sourceDirty'], item
            assert item['host']['system'] == 'Linux' and item['host']['architecture'] == 'aarch64', item
            assert item['defaultCProvider']['architecture'] == 'aarch64', item
            assert item['defaultCProvider']['profile'] == 'clang-lld-static-musl', item
        assert native['host']['runnerArchitecture'] == 'ARM64'
        assert native['expectedArchitecture'] == receipt['host']['expectedArchitecture'] == 'aarch64'
        assert native['defaultCProvider'] == receipt['defaultCProvider']
        assert len(receipt['checks']) == 5 and all(case['passed'] for case in receipt['checks'].values())
        core_name = 'core_and_cpm_package_inputs_use_the_direct_host_route'
        core_log = bundle.read(receipt_root + '/' + core_name + '/core.log').decode()
        assert core_log.count('] TEST tests/+tests/+tests-nncgen/') == 46
        assert 'TEST-NATIVE-EXECUTION' in core_log
        production = receipt['checks']['production_images_survive_graph_failures_and_same_timestamp_edits']
        assert production['productionImages'] == len(production['imageSha256']) == 48
        cases = {}
        file_hashes = {}
        bindings = 0
        elf_checks = 0
        with subprocess.Popen(['git', '-C', REPO, 'cat-file', '--batch'], stdin=subprocess.PIPE, stdout=subprocess.PIPE) as git:
            for name, case in receipt['checks'].items():
                inventory_path = receipt_root + '/' + name + '/' + case['sourceInventory']
                inventory_bytes = bundle.read(inventory_path)
                assert sha(inventory_bytes) == case['sourceInventorySha256']
                inventory = json.loads(inventory_bytes)
                assert len(inventory) == case['sourceFileCount']
                for entry in inventory:
                    path = entry['path']
                    if path not in file_hashes:
                        git.stdin.write((HEAD + ':' + path + '\n').encode())
                        git.stdin.flush()
                        header = git.stdout.readline().decode().strip().split()
                        assert len(header) == 3 and header[1] == 'blob', (path, header)
                        data = git.stdout.read(int(header[2]))
                        assert git.stdout.read(1) == b'\n'
                        file_hashes[path] = sha(data)
                    assert entry['sha256'] == file_hashes[path], path
                    bindings += 1
                for command in case['commands']:
                    assert (command['status'] != 0) == command['expectedFailure'], command
                    if command['label'].startswith('elf-'):
                        output = bundle.read(receipt_root + '/' + name + '/' + command['label'] + '.log').decode()
                        assert 'Format: elf64-littleaarch64' in output
                        assert 'PT_INTERP' not in output and 'PT_DYNAMIC' not in output
                        assert 'NeededLibraries [\n]' in output
                        elf_checks += 1
                cases[name] = {key: value for key, value in case.items() if key != 'commands'}
                cases[name]['commandCount'] = len(case['commands'])
            git.stdin.close()
            assert git.wait() == 0
        result = {
            'repository': 'CrispStrobe/cowgol', 'pullRequest': 71,
            'runId': 47138930394, 'jobId': 144368737988, 'conclusion': 'success',
            'head': HEAD, 'testedPreview': PREVIEW, 'qualifiedTree': TREE,
            'host': native['host'], 'provider': native['defaultCProvider'],
            'fullLogTestMethodCounts': counts, 'fullLogTestMethodsTotal': sum(counts),
            'unexpectedSkips': 0, 'integrationMethods': len(cases),
            'copiedSourceBindings': bindings, 'distinctCopiedSources': len(file_hashes),
            'independentStaticAArch64ElfInspections': elf_checks,
            'providerDescriptionsAgree': True, 'cases': cases,
            'headPreviewComparison': 'One merge commit ahead, no changed files, not truncated',
            'hostFixtureExecutionsVerifiedInCoreLog': 46,
            'productionImagesWithRecordedHashes': 48,
            'integrationCommands': sum(len(case['commands']) for case in receipt['checks'].values()),
            'expectedFailedCommands': sum(command['expectedFailure'] for case in receipt['checks'].values()
                                          for command in case['commands']),
            'archive': {'path': archive.name, 'bytes': archive.stat().st_size, 'sha256': sha(archive.read_bytes()),
                        'files': len(names)},
            'jobLog': {'path': job_log.name.removesuffix('.gz'), 'bytes': len(raw_log), 'sha256': sha(raw_log)},
            'scope': 'Native Linux AArch64 normal-provider build and execution; no desktop SDK/release or ARM64 EM-host qualification inferred.'}
        (ROOT / 'audit.json').write_text(json.dumps(result, indent=2) + '\n')
        print(json.dumps({key: value for key, value in result.items() if key not in ('provider', 'cases')}, indent=2))


if __name__ == '__main__':
    main()
