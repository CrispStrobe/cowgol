#!/usr/bin/env python3
"""Verify archived local evidence as data; never execute archived programs."""
import hashlib
import json
from pathlib import Path, PurePosixPath
import posixpath
import re
import struct
import sys
import tarfile
import tempfile

ROOT = Path(sys.argv[1]) if len(sys.argv)>1 else Path(__file__).resolve().parent
if ROOT.is_file():
    # Read a local evidence archive as data, rejecting paths, links and special
    # entries before extraction. No script or program from the archive runs.
    temporary = tempfile.TemporaryDirectory(prefix='cowgol-local-audit-')
    archive_path = ROOT
    ROOT = Path(temporary.name)
    with tarfile.open(archive_path, 'r:*') as archive:
        members = archive.getmembers()
        names = [m.name for m in members]
        if len(names) != len(set(names)) or len(names) > 5000 or sum(m.size for m in members)>100_000_000:
            raise ValueError('Duplicate members or unreasonable archive size')
        for member in members:
            name = PurePosixPath(member.name)
            if not member.isfile() or name.is_absolute() or '..' in name.parts:
                raise ValueError('Unsafe archive member: '+member.name)
            target = ROOT / str(name)
            target.parent.mkdir(parents=True, exist_ok=True)
            stream = archive.extractfile(member)
            target.write_bytes(stream.read())
FINAL = '8a98e64e58fdae96ddbff1c834b8fdd245660a4f'
PRIOR = '37a9e1a61c74d205c2033333fcc00a7424808e7d'
BASELINE = '9f6455b36678d3b06435a7a42d8a77404740be90'
PUBLISHED_BASELINE = 'ea63ea6595aecd11225546c9197c987ac2980955'

def sha(data): return hashlib.sha256(data).hexdigest()
def read(name): return (ROOT/name).read_bytes()
def json_file(name): return json.loads(read(name))
def require(condition, detail):
    if not condition: raise AssertionError(detail)

manifest = json_file('file-manifest.json')
actual = set()
for path in ROOT.rglob('*'):
    require(not path.is_symlink(), f'symlink not permitted: {path}')
    if path.is_file(): actual.add(str(path.relative_to(ROOT)))
require(actual == set(manifest)|{'file-manifest.json'}, 'archive file set differs from manifest')
for name, record in manifest.items():
    require(not name.startswith('/') and '..' not in PurePosixPath(name).parts, f'unsafe path: {name}')
    data=read(name)
    require(len(data)==record['size'] and sha(data)==record['sha256'], f'file integrity: {name}')

object_records = json_file('git-object-manifest.json')
object_map = {r['oid']:r for r in object_records}
require(len(object_map)==len(object_records), 'duplicate Git object')
def obj(kind, oid):
    record=object_map[oid]
    require(record['type']==kind, f'object type: {oid}')
    data=read('git-objects/'+oid)
    calculated=hashlib.sha1(kind.encode()+b' '+str(len(data)).encode()+b'\0'+data).hexdigest()
    require(calculated==oid and sha(data)==record['sha256'] and len(data)==record['size'], f'Git object identity: {oid}')
    return data

def tree_entries(tree):
    data=obj('tree',tree)
    entries={}
    cursor=0
    while cursor<len(data):
        space=data.index(b' ',cursor); zero=data.index(b'\0',space)
        name=data[space+1:zero].decode(); mode=data[cursor:space].decode()
        require(name not in entries and '/' not in name and name not in ('.','..'), 'bad tree entry')
        entries[name]=(mode,data[zero+1:zero+21].hex())
        cursor=zero+21
    require(cursor==len(data), 'truncated tree object')
    return entries

def entry(tree, path):
    parts=PurePosixPath(path).parts
    require(bool(parts) and '..' not in parts and not path.startswith('/'), 'unsafe source path')
    for i, part in enumerate(parts):
        mode,oid=tree_entries(tree)[part]
        if i<len(parts)-1:
            require(mode=='40000', 'source path crosses non-directory')
            tree=oid
    return mode,oid

def resolve(tree,path,depth=0):
    require(depth<8,'source symlink cycle')
    mode,oid=entry(tree,path); data=obj('blob',oid)
    if mode=='120000':
        target=posixpath.normpath(posixpath.join(posixpath.dirname(path),data.decode()))
        require(not target.startswith('../') and not target.startswith('/'),'source symlink escape')
        return resolve(tree,target,depth+1)
    require(mode in ('100644','100755'),'source is not a regular Git blob')
    return path,oid,data

proofs=json_file('source-proofs.json')
require(set(proofs)=={FINAL,PRIOR,BASELINE,PUBLISHED_BASELINE}, 'unexpected source identities')
for commit, proof in proofs.items():
    raw=obj('commit',commit)
    tree=raw.split(b'\n',1)[0].decode().removeprefix('tree ')
    require(proof['sourceCommit']==commit and proof['sourceTree']==tree,'commit/tree mismatch')
    for path,binding in proof['files'].items():
        mode,entry_oid=entry(tree,path)
        resolved,blob,data=resolve(tree,path)
        require((mode,entry_oid,resolved,blob,len(data),sha(data)) ==
                (binding['entryMode'],binding['entryBlob'],binding['resolvedPath'],binding['resolvedBlob'],binding['size'],binding['sha256']),
                f'source binding: {commit}:{path}')

def source_inputs(commit,inputs):
    for path,digest in inputs.items():
        require(proofs[commit]['files'][path]['sha256']==digest,f'receipt source digest: {path}')

def commands(label,part,receipt,count):
    require(len(receipt['commands'])==count,'wrong command count')
    by_name={}
    for command in receipt['commands']:
        expected=command['expectedExitStatus']; actual=command['exitStatus']
        require(command['passed'] and (actual==expected if expected is not None else actual!=0),f'failed command: {command["name"]}')
        key=command['name']
        if key in by_name:
            require(command==by_name[key],f'overwritten different command: {key}')
        by_name[key]=command
        read(f'{label}/{part}/{key}.stdout'); read(f'{label}/{part}/{key}.stderr')
    return by_name

run_results={}
for label,commit in [('final',FINAL),('prior',PRIOR)]:
    m=json_file(f'{label}/musashi-test/receipt.json')
    l=json_file(f'{label}/amigacpm-loader-test/receipt.json')
    for receipt in (m,l):
        require(receipt['sourceCommit']==commit and receipt['sourceTree']==proofs[commit]['sourceTree'] and receipt['trackedChanges']==[], 'dirty or misbound clean receipt')
        source_inputs(commit,receipt['testSources'])
    mc=commands(label,'musashi-test',m,28); lc=commands(label,'amigacpm-loader-test',l,130)
    for part,count in [('musashi',5),('loader',9)]:
        log=read(f'{label}/{part}.log').decode()
        require(re.search(rf'Ran {count} tests in [0-9.]+s\n\nOK\s*$',log) is not None,'missing successful test-method summary')
        require(log.count(' ... ok\n')==count,'method log count mismatch')
    require(len(m['sourceInputs']['68000'])==59 and len(m['sourceInputs']['full'])==58 and len(l['sourceInputs'])==54,'source count mismatch')
    for profile,inputs in m['sourceInputs'].items():
        source_inputs(commit,inputs)
        build=m['builds'][profile]
        require(build['passed'] and sha(read(f'{label}/musashi-test/{profile}-source/.obj/build.ninja'))==build['graphSha256'],'build graph digest mismatch')
        for host,digest in build['binaries'].items():
            require(sha(read(f'{label}/musashi-test/{profile}-source/bin/{host}'))==digest,'native host digest mismatch')
            config=read(f'{label}/musashi-test/{profile}-source/.obj/tools/{host}/+musashi_hdr/m68kconf.h')
            require(sha(config)==proofs[commit]['files'][f'tools/{host}/m68kconf.h']['sha256'],'generated CPU config differs from source')
    source_inputs(commit,l['sourceInputs'])
    require(l['reusedMusashiBuild']=={'receiptSha256':sha(read(f'{label}/musashi-test/receipt.json')),'sourceCommit':commit,'sourceTree':proofs[commit]['sourceTree']},'reused build identity mismatch')
    for key,path in [('host','musashi-test/68000-source/bin/amigacpmemu'),('probe','amigacpm-loader-test/loader-probe'),('cpuLibrary','musashi-test/68000-source/.obj/tools/amigacpmemu/+musashi_lib/musashi.a')]:
        require(sha(read(f'{label}/{path}'))==l['binaries'][key],f'loader binary digest: {key}')
    cpu_results=[]
    for host in ('amigacpmemu','ataritosemu','lx68kemu'):
        result=json_file(f'{label}/musashi-test/{host}-cpu-execution.stdout')
        require(result['mode']=='cpu' and result['cpu']=='68000' and result['cases']==4 and result['completed'],'CPU execution summary')
        require(result['arithmetic']=={'byteResult':128,'wordResult':65535,'ccr':25},'CPU arithmetic outcome')
        require(result['flow']=={'result':305419901,'memory':305419896,'loopIterations':3},'CPU flow outcome')
        require(result['trap']=={'handlerExecutions':1,'result':43} and result['lineF']=={'handlerExecutions':1,'result':42},'CPU trap outcome')
        cpu_results.append(result)
    require(cpu_results[0]==cpu_results[1]==cpu_results[2],'CPU profiles differ')
    fpu=json_file(f'{label}/musashi-test/lx68k-fpu-execution.stdout')
    require(fpu['mode']=='fpu' and fpu['cpu']=='68040' and fpu['cases']==1 and fpu['completed'] and fpu['integerResult']==42 and fpu['singleBits']==1109917696 and fpu['memoryResult']==42,'retained FPU outcome')
    for host,expected in [('amigacpmemu',b'M\n'),('ataritosemu',b'M68K\n')]:
        require(read(f'{label}/musashi-test/{host}-loader.stdout')==expected,'host loader console outcome')
        require(mc[f'{host}-loader']['exitStatus']==0 and mc[f'{host}-bad-magic']['exitStatus']==1,'host loader status')
    require(len(l['checks'])==64 and len(l['images'])==63,'case/image count')
    for name,image in l['images'].items():
        data=read(f'{label}/amigacpm-loader-test/{name}.prg')
        require(len(data)==image['size'] and sha(data)==image['sha256'],f'image identity: {name}')
    accepted=rejected=0
    for name,check in l['checks'].items():
        require(check['passed'],f'case not passed: {name}')
        prefix=f'{label}/amigacpm-loader-test/{name}'
        if name=='allocation-failure':
            require(lc[name]['exitStatus']==1 and read(prefix+'.stdout')==b'RAM_UNCHANGED\n' and b"couldn't allocate CP/M-68k load buffer" in read(prefix+'.stderr'),'allocation failure outcome')
            rejected+=1; continue
        require(lc[name+'-probe']['exitStatus']==lc[name+'-host']['exitStatus']==check['hostExitStatus'],'host/probe exit mismatch')
        if check.get('rejectedBeforeGuestWrites'):
            require(check['hostExitStatus']==1 and read(prefix+'-probe.stdout')==b'RAM_UNCHANGED\n' and read(prefix+'-host.stdout')==b'','rejected-image publication')
            require(check['diagnostic'].encode() in read(prefix+'-probe.stderr') and read(prefix+'-probe.stderr')==read(prefix+'-host.stderr'),'rejected-image diagnostic')
            rejected+=1; continue
        require(read(prefix+'-probe.stdout')==b'LOAD_COMPLETE\n' and read(prefix+'-probe.stderr')==read(prefix+'-host.stderr')==b'' and read(prefix+'-host.stdout')==bytes.fromhex(check['expectedStdoutHex']),'accepted-image output')
        image=read(prefix+'.prg'); head=image[:28]
        magic,text,data,bss,symbols,reserved,address,absolute=struct.unpack('>H6IH',head)
        require(magic==0x601a and address==0x500 and absolute==0xffff and text>=2 and text+data+bss<=0x100000-address,'accepted-image independent bounds')
        memory=bytearray(b'\xa5'*0x100000)
        memory[:28]=head
        memory[address:address+text+data]=image[28:28+text+data]
        memory[address+text+data:address+text+data+bss]=b'\0'*bss
        require(len(memory)==0x100000 and sha(memory)==check['ramSha256'] and bss==check['bssBytes'],'expected whole-RAM hash')
        accepted+=1
    require((accepted,rejected)==(11,53),'accepted/rejected counts')
    run_results[label]={'sourceCommit':commit,'sourceTree':proofs[commit]['sourceTree'],'methods':14,'commands':158,'cases':64,'acceptedCases':accepted,'rejectedCases':rejected,'sourceInputCounts':{'68000':59,'full':58,'loader':54},'passed':True}

before=json_file('negative-controls/before.json')
comparison=json_file('negative-controls/comparison.json')
baseline_receipt=json_file('negative-controls/baseline-musashi-receipt.json')
require(before==comparison['baselineReceipt'],'baseline receipt changed')
require(before['sourceCommit']==BASELINE and before['publishedEquivalent']==PUBLISHED_BASELINE and proofs[BASELINE]['sourceTree']==proofs[PUBLISHED_BASELINE]['sourceTree']==before['sourceTree'],'baseline source binding')
require(baseline_receipt['sourceCommit']==BASELINE and baseline_receipt['trackedChanges']==[] and baseline_receipt['sourceTree']==before['sourceTree'],'baseline build source binding')
for inputs in baseline_receipt['sourceInputs'].values(): source_inputs(BASELINE,inputs)
source_inputs(BASELINE,baseline_receipt['testSources'])
require(sha(read('negative-controls/baseline-amigacpmemu'))==before['binarySha256']==baseline_receipt['builds']['68000']['binaries']['amigacpmemu'],'baseline binary binding')
require(sha(read('negative-controls/baseline-build.ninja'))==baseline_receipt['builds']['68000']['graphSha256'],'baseline graph binding')
require(comparison['passed'] and comparison['candidateSourceCommit']==PRIOR and comparison['candidateSourceTree']==proofs[PRIOR]['sourceTree'] and comparison['candidateTrackedChanges']==[],'negative control candidate identity')
require(comparison['candidateBinarySha256']==json_file('prior/amigacpm-loader-test/receipt.json')['binaries']['host'],'negative control candidate binary')
require(len(comparison['comparisons'])==2,'missing negative control')
for record in comparison['comparisons']:
    image=read('negative-controls/'+record['case']+'.prg')
    require(sha(image)==record['imageSha256'],'negative control fixture hash')
    require(record['before']=={'exitStatus':0,'stdout':'','stderr':''},'baseline no longer reproduces malformed-image acceptance')
    expected='text' if record['case']=='wrapped-text-data' else 'BSS'
    require(record['after']=={'exitStatus':1,'stdout':'','stderr':f'CP/M-68k {expected} segment exceeds guest RAM\n'},'negative control rejection mismatch')
for label in ('standalone','reuse'):
    dirty=json_file(f'exploratory/{label}-receipt.json')
    require(dirty['trackedChanges']!=[],'exploratory receipt incorrectly relabeled clean')
failed=json_file('exploratory/initial-missing-ninja.json')
require(failed['exitStatus']==5 and failed['testMethodsRun']==0,'failed prerequisite attempt changed')

print(json.dumps({'passed':True,'archiveFilesVerified':len(manifest),'gitObjectsVerified':len(object_records),'sourceCommitsVerified':len(proofs),'runs':run_results,'negativeControls':2,'archivedProgramsExecuted':0,'scope':'Independent static verification of retained source bindings, logs, receipts, fixtures and binary digests; not a new execution or cross-host qualification'},indent=2))
