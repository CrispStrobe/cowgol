#!/usr/bin/env python3
"""Replay this source/CI/artifact audit without network or executing payloads."""
import ast
from collections import Counter, defaultdict
import hashlib
import json
from pathlib import Path, PurePosixPath
import posixpath
import re
import tarfile
import zipfile

ROOT=Path(__file__).resolve().parent
HEAD='23f31c0458bbcef7ed493bd14e6793e180bdf2e0'
BASE='cd3a20cebc4872c85c71d78d320f0c012e2d08e0'
CHECKOUT='e85297240501a663ced76cf6bcf63ec2a0b91b33'
TREE='56b286ecf89af05bc3d4a0c6d2d85dbed143eb2f'
def sha(data): return hashlib.sha256(data).hexdigest()
def read(name): return (ROOT/name).read_bytes()
def js(name): return json.loads(read(name))
def oid(kind,data): return hashlib.sha1(kind.encode()+b' '+str(len(data)).encode()+b'\0'+data).hexdigest()
def commit(name):
    raw=read(name+'.commit')
    assert oid('commit',raw)==name
    lines=raw.split(b'\n\n',1)[0].splitlines()
    return {'tree':next(x[5:].decode() for x in lines if x.startswith(b'tree ')),
            'parents':[x[7:].decode() for x in lines if x.startswith(b'parent ')]}
head=commit(HEAD); preview=commit(CHECKOUT); base=commit(BASE)
assert head['tree']==preview['tree']==TREE
assert preview['parents']==[BASE,HEAD] and BASE in head['parents']
assert js('pr47-head.json')['tree']['sha']==js('pr47-preview.json')['tree']['sha']==TREE
assert js('pr47-base.json')['sha']==BASE
pr=js('pr47.json')
assert pr['head_sha']==HEAD and pr['base_sha']==BASE and pr['base']=='main'
assert pr['merge_commit_sha']==CHECKOUT and not pr['merged']
assert js('reviews.json')['reviews']==[] and js('review-threads.json')['review_threads']==[]
changed=js('changed-paths.json')
assert len(changed)==70
assert all(p in ('PLAN.md','doc/wasm-portability-roadmap.md') or p.startswith('reports/') for p in changed)

# Verify raw Git tree hashes before using their source paths.
entries={}
def verify_tree_listing(data,prefix):
    assert not data['truncated']
    groups=defaultdict(list)
    expected={'':data['sha']}
    for entry in data['tree']:
        path=PurePosixPath(entry['path'])
        assert not path.is_absolute() and '..' not in path.parts
        parent='' if str(path.parent)=='.' else str(path.parent)
        groups[parent].append({**entry,'path':path.name})
        if entry['type']=='tree':expected[str(path)]=entry['sha']
        full=(prefix+'/' if prefix else '')+str(path)
        entries[full]=entry
    for parent,children in groups.items():
        children.sort(key=lambda e:(e['path']+('/' if e['type']=='tree' else '')).encode())
        raw=b''.join((e['mode'].lstrip('0')+' '+e['path']).encode()+b'\0'+bytes.fromhex(e['sha']) for e in children)
        assert oid('tree',raw)==expected[parent],(prefix,parent)
    return len(groups)
root_tree=js('source-root-tree.json')
assert root_tree['sha']==TREE
tree_count=verify_tree_listing(root_tree,'')
for path in ROOT.glob('source-tree-*.json'):
    prefix=path.stem.removeprefix('source-tree-').replace('_github','.github')
    data=js(path.name)
    assert entries[prefix]['sha']==data['sha']
    tree_count+=verify_tree_listing(data,prefix)
with tarfile.open(ROOT/'source-blobs.tar.gz','r:gz') as archive:
    members=archive.getmembers()
    assert len({m.name for m in members})==len(members)
    assert all(m.isfile() and re.fullmatch('[0-9a-f]{40}',m.name) for m in members)
    blobs={m.name:archive.extractfile(m).read() for m in members}
for key,data in blobs.items():assert oid('blob',data)==key
bindings=js('source-bindings.json')
sources={}
for original,record in bindings.items():
    assert record['chain'][0]['path']==original
    for i,link in enumerate(record['chain']):
        entry=entries[link['path']]
        assert entry['sha']==link['blob'] and entry['mode']==link['mode']
        data=blobs[link['blob']]
        if i<len(record['chain'])-1:
            assert link['mode']=='120000'
            target=posixpath.normpath(posixpath.join(posixpath.dirname(link['path']),data.decode()))
            assert target==record['chain'][i+1]['path']
        else: assert link['mode'] in ('100644','100755')
    assert len(data)==record['size'] and sha(data)==record['sha256']
    sources[original]=data
def source_map(records):
    for name,record in records.items():
        assert len(sources[name])==record['size'] and sha(sources[name])==record['sha256'],name
    return len(records)

job_records=[]
for run,jobid,name in [(46854123987,143366135890,'build-linux'),(46854123969,143366136737,'cgen-host')]:
    group=js('jobs-'+str(run)+'.json')['jobs']
    selected=[j for j in group if j['id']==jobid]
    assert len(selected)==1
    job=selected[0]
    assert job['name']==name and job['run_id']==run and job['status']=='completed' and job['conclusion']=='success'
    assert all(s['status']=='completed' and s['conclusion']=='success' for s in job['steps'])
    assert all(j['id']==jobid or j['conclusion']=='skipped' for j in group)
    raw=read('job-'+str(jobid)+'.log'); log=raw.decode('utf-8-sig')
    assert CHECKOUT in log and '##[error]' not in log
    assert re.search(r'git log -1 --format=%H\n[^\n]*'+CHECKOUT,log)
    job_records.append({'runId':run,'jobId':jobid,'name':name,'conclusion':'success','logBytes':len(raw),'logSha256':sha(raw)})
run_map={run['id']:run for run in js('pr47-runs.json')['workflow_runs']}
for runid in (46854123987,46854123969):
    assert run_map[runid]['status']=='completed' and run_map[runid]['conclusion']=='success'
artifact=js('artifacts-46854123987.json')['artifacts'][0]
assert artifact['id']==15592853717 and artifact['workflow_run']['head_sha']==HEAD and not artifact['expired']
data=read('pr47-cowasm-z80-native-qualification.zip')
assert len(data)==artifact['size_in_bytes'] and 'sha256:'+sha(data)==artifact['digest']
with zipfile.ZipFile(ROOT/'pr47-cowasm-z80-native-qualification.zip') as archive:
    assert archive.testzip() is None
    names=archive.namelist()
    assert len(names)==len(set(names))
    for info in archive.infolist():
        path=PurePosixPath(info.filename)
        assert not path.is_absolute() and '..' not in path.parts and not info.is_dir()
        assert (info.external_attr>>16)&0o170000 not in (0o120000,0o020000,0o060000)
    payloads={name:archive.read(name) for name in names}
q=json.loads(payloads['cowasmz80-qualification/receipt.json'])
h=json.loads(payloads['cowasmz80-hosted/qualification.json'])
assert q['passed'] and q['complete'] and q['errors']==[]
assert q['summary']=={'nativeFixtures':46,'contexts':3,'biosCases':1,'extraAssemblies':0,'passed':50,'failed':0,'skipped':0,'executions':98}
assert h['status']=='passed' and h['casesPassed']==14
assert q['source']==q['sourceAfter'] and h['sourceStart']==h['sourceEnd']
for record in (q['source'],h['sourceStart']):
    assert record['commit']==CHECKOUT and record['tree']==TREE and record['dirty'] is False and record['status']==[]
for key,path in [('referenceAssemblerTree','third_party/zmac'),('referenceEmulatorTree','tools/cpmemu'),('referenceCpuTree','third_party/z80ex')]:
    assert q['source'][key]==h['sourceStart'][key]==entries[path]['sha']
native_sources=source_map(q['sourceInputs']); hosted_sources=source_map(h['sourceFiles'])
assert len(q['commands'])==345 and all(c['passed'] and c['returncode']==0 for c in q['commands'])
assert len(h['commands'])==23 and all(c['status']=='passed' and c['returncode']==0 for c in h['commands'])
def records(value):
    if isinstance(value,dict):
        if {'path','size','sha256'}.issubset(value):yield value
        for child in value.values():yield from records(child)
    elif isinstance(value,list):
        for child in value:yield from records(child)
checked={}
for record in [*records(q),*records(h)]:
    name=record['path']
    if name.startswith(('.obj/cowasmz80-qualification/','.obj/cowasmz80-hosted/')):
        raw=payloads[name.removeprefix('.obj/')]
        assert len(raw)==record['size'] and sha(raw)==record['sha256'],name
        checked[name]=record['sha256']
executions=0
for case in q['cases']:
    assert case['passed'] and case['errors']==[] and case['bytesEqual'] and case['assemblyPreserved'] and case['sourcePreserved']
    owned=payloads[case['owned']['binary']['path'].removeprefix('.obj/')]
    reference=payloads[case['reference']['binary']['path'].removeprefix('.obj/')]
    assert owned==reference
    for flavor in ('owned','reference'):
        assert case[flavor]['layoutPassed']
    if 'expectedOutput' in case:
        expected=sources[case['expectedOutput']['source']['path']].replace(b'\r\n',b'\n')
        assert expected==case['expectedOutput']['text'].replace('\r\n','\n').encode()
        for flavor in ('owned','reference'):
            result=case[flavor]['execution']
            assert result['returncode']==0 and not result['timedOut'] and result['passed'] and result['outputMatches']
            assert payloads[result['stdout']['path'].removeprefix('.obj/')].replace(b'\r\n',b'\n')==expected
            assert payloads[result['stderr']['path'].removeprefix('.obj/')]==b''
            executions+=1
assert executions==98
for command in h['commands']:
    assert 'cowasmz80-hosted/'+command['stdout'] in payloads
    assert payloads['cowasmz80-hosted/'+command['stderr']]==b''
guest_case_names={'wide-indexed-valid','invalid-wide-byte','shrinking-forward-division','intel-aliases-assertions','false-assert-equality','false-assert-ordering','batch-forward-relaxation'}
assert {host['host'] for host in h['hosts']}=={'cpmz80','cpm8080'}
for host in h['hosts']:
    assert host['status']=='passed' and host['staticLayoutValidated']
    assert {case['id'] for case in host['cases']}==guest_case_names
    for case in host['cases']:
        assert case['status']=='passed'
        prefix='cowasmz80-hosted/'+host['host']+'/'+case['id']+'/'
        image=payloads[prefix+'output.bin']; meta=payloads[prefix+'layout.jsn']
        if 'expectedImageHex' in case:
            expected=bytes.fromhex(case['expectedImageHex'])
            assert case['completed'] and image[:len(expected)]==expected
            assert image[len(expected):]==b'\0'*(len(image)-len(expected))
            assert json.loads(meta.rstrip(b'\0'))==case['metadata']
        else:
            assert case['expectedDiagnostic'] and case['priorImageAndMetadataPreserved']
            assert sha(image)==case['previousImageSha256'] and sha(meta)==case['previousMetadataSha256']
            label=host['host']+'-'+case['id']
            command=next(c for c in h['commands'] if c['label']==label)
            assert b'INPUT.ASM:' in payloads['cowasmz80-hosted/'+command['stdout']]
            assert b'error at line 2:' in payloads['cowasmz80-hosted/'+command['stdout']]

test_list=next(n.value for n in ast.parse(sources['tests/build.py']).body if isinstance(n,ast.Assign) and any(isinstance(t,ast.Name) and t.id=='TESTS' for t in n.targets))
expected_tests=set(ast.literal_eval(test_list))
log=read('job-143366135890.log').decode('utf-8-sig')
matches=re.findall(r'TEST tests/\+tests/\+tests-([^/\s]+)/([^\s]+)',log)
cohorts={}
for target in sorted({p[0] for p in matches}):
    actual={p[1] for p in matches if p[0]==target}
    assert actual==expected_tests,(target,actual^expected_tests)
    cohorts[target]=len(actual)
assert len(cohorts)==15 and all(n==46 for n in cohorts.values())
assert '[8708/8708] TEST-NATIVE-EXECUTION' in log
result={'schemaVersion':1,'passed':True,'head':HEAD,'base':BASE,'actualHostedCheckout':CHECKOUT,'tree':TREE,
        'scope':'Static audit of the two completed #47 routine jobs and retained native Z80 artifact; no new execution or compiler producer.',
        'jobs':job_records,'archive':{'id':artifact['id'],'bytes':len(data),'sha256':sha(data),'members':len(names)},
        'sourceProof':{'gitTrees':tree_count,'blobCount':len(blobs),'sourcePaths':len(bindings),'nativeReceiptSources':native_sources,'guestReceiptSources':hosted_sources},
        'nativeCompilerCohorts':cohorts,'z80':{'cases':50,'executions':executions,'guestCases':14,'payloadBindings':len(checked),'commands':len(q['commands'])+len(h['commands'])},
        'reviewSubmissions':0,'reviewThreads':0,'changedDocumentationAndReportPaths':len(changed),
        'remainingIntegrationGate':'Re-read live head/base/reviews and verify unchanged prospective tree immediately before merge.'}
(ROOT/'verification-result.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps(result,indent=2))
