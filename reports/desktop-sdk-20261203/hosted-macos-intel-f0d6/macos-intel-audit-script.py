from pathlib import Path, PurePosixPath
from datetime import datetime, timezone
import ast, hashlib, json, re, shlex, struct, subprocess, zipfile
from dulwich.repo import Repo

BASE=Path('/home/agent')
HOSTED=BASE/'cowgol-sdk-hosted-f0d6fe41'
ARCHIVE=HOSTED/'artifacts/15762725945-original.zip'
EXTRACTED=HOSTED/'artifacts/15762725945-extracted'
PREFIX=Path('cowgol/cowgol/.obj/desktop-apple-evidence')
FILES=EXTRACTED/PREFIX
SOURCE=BASE/'cowgol-desktop-sdk-20261203'
HEAD='f0d6fe41343336e9ff7bbb88af9fbf660b9ff5a6'
TREE='af8b94c346d2ae3291ecf653167587430f0746d0'
PREVIEW='bd39429589459c7e322b3b094ad345795d1ad1b1'
ORIGINAL_ROOT='/Users/runner/work/cowgol/cowgol'

def sha(data): return hashlib.sha256(data).hexdigest()
def record(path): return {'bytes':path.stat().st_size,'sha256':sha(path.read_bytes())}
def load(path): return json.loads(path.read_text())
def assert_equal(actual,expected,context):
    if actual!=expected: raise AssertionError(f'{context}: {actual!r} != {expected!r}')

def macho(path):
    data=path.read_bytes()
    assert len(data)>=32
    magic,cpu,subtype,kind,ncmds,cmdsize,flags,reserved=struct.unpack_from('<8I',data)
    assert magic==0xfeedfacf and cpu==0x01000007 and subtype==3 and kind==2
    end=32+cmdsize; assert 0<ncmds<=cmdsize//8 and end<=len(data)
    offset=32; libraries=[]; loaders=[]; versions=[]; entries=[]; executable_segments=[]
    for _ in range(ncmds):
        assert offset+8<=end
        command,size=struct.unpack_from('<II',data,offset)
        assert size>=8 and size%8==0 and offset+size<=end
        base=command&0x7fffffff
        if base==0x19:
            assert size>=72
            name,vmaddr,vmsize,fileoff,filesize,maxprot,initprot,nsects,segflags=struct.unpack_from('<16sQQQQiiII',data,offset+8)
            assert size==72+80*nsects and fileoff+filesize<=len(data)
            if initprot&4 and filesize: executable_segments.append((fileoff,fileoff+filesize))
        elif base in (0xc,0x18,0x1f,0x20,0x23,0xe):
            minimum=12 if base==0xe else 24
            assert size>=minimum
            name_offset=struct.unpack_from('<I',data,offset+8)[0]
            assert minimum<=name_offset<size
            stop=data.find(b'\0',offset+name_offset,offset+size); assert stop>=0
            name=data[offset+name_offset:stop].decode()
            (loaders if base==0xe else libraries).append(name)
        elif base in (0x1c,0x27):
            raise AssertionError('unexpected Mach-O runtime search path/environment')
        elif base==0x32:
            assert size>=24
            platform,minimum,sdk,ntools=struct.unpack_from('<4I',data,offset+8)
            assert platform==1 and size==24+ntools*8
            versions.append({'command':'LC_BUILD_VERSION','minimumOs':minimum,'sdk':sdk})
        elif base==0x24:
            assert size==16
            minimum,sdk=struct.unpack_from('<II',data,offset+8)
            versions.append({'command':'LC_VERSION_MIN_MACOSX','minimumOs':minimum,'sdk':sdk})
        elif base==0x28:
            assert size==24
            entry,stack=struct.unpack_from('<QQ',data,offset+8)
            entries.append(entry)
        offset+=size
    assert offset==end and libraries==['/usr/lib/libSystem.B.dylib'] and loaders==['/usr/lib/dyld']
    assert len(versions)==1 and len(entries)==1 and any(lo<=entries[0]<hi for lo,hi in executable_segments)
    return {'bytes':len(data),'sha256':sha(data),'format':'Mach-O 64','architecture':'x86_64','cpuSubtype':subtype,
            'fileType':'MH_EXECUTE','libraries':libraries,'dynamicLinker':loaders[0],'buildVersion':versions[0]},entries[0]

assert_equal(record(ARCHIVE),{'bytes':965893,'sha256':'f021d5edefb257adf074024b686a174989965b828ee0d24104c3cd623185bc0b'},'original ZIP')
with zipfile.ZipFile(ARCHIVE) as z:
    assert z.testzip() is None
    artifact_names=z.namelist(); assert len(artifact_names)==len(set(artifact_names))==648
    for info in z.infolist():
        p=PurePosixPath(info.filename)
        assert not p.is_absolute() and '..' not in p.parts and str(p)==info.filename and '\\' not in info.filename
        assert_equal((EXTRACTED/info.filename).read_bytes(),z.read(info),'extracted member')
    inflated=sum(x.file_size for x in z.infolist())

artifact_api=load(HOSTED/'artifacts/15762725945-api-metadata.json')['githubArtifactResponse']['artifacts'][0]
assert artifact_api['id']==15762725945 and artifact_api['size_in_bytes']==965893
assert artifact_api['digest']=='sha256:'+record(ARCHIVE)['sha256']
assert artifact_api['workflow_run']['head_sha']==HEAD and artifact_api['workflow_run']['id']==47174042989
receipt=load(FILES/'receipt.json'); toolchain=load(EXTRACTED/'cowgol/cowgol/.obj/desktop-apple-cgen/host-toolchain.json')
assert receipt['passed'] is True and receipt['sourceDirty'] is False and receipt['sourceCommit']==PREVIEW
assert receipt['fixtureOutputPolicy']=={'stdout':'exact','referenceNewlines':'CRLF to LF','exitStatus':0,'stderr':'empty'}
preview_line=subprocess.check_output(['git',f'--git-dir={HOSTED}/preview.git','show','-s','--format=%H %T %P',PREVIEW],text=True).strip().split()
assert preview_line[0]==PREVIEW and preview_line[1]==TREE and preview_line[3]==HEAD
with Repo(SOURCE) as repo:
    commit=repo[HEAD.encode()]; assert commit.tree.decode()==TREE
    objects={entry.path.decode():entry for entry in repo.object_store.iter_tree_contents(commit.tree)}
    def source_bytes(name): return repo[objects[name].sha].data
    prefixes=('bootstrap/','build/','include/','rt/','scripts/','src/','tests/','tools/newgen/','third_party/lemon/')
    roots=('build.py','config.py','native_targets.py','requirements-build.txt','.github/workflows/desktop-cgen.yml')
    expected_sources={name for name in objects if name in roots or name.startswith(prefixes)}
    source_records=receipt['sourceInputs']; assert len(source_records)==len({r['path'] for r in source_records})==652
    assert {r['path'] for r in source_records}==expected_sources
    for row in source_records: assert_equal(row['sha256'],sha(source_bytes(row['path'])),'source input '+row['path'])
    for row in toolchain['graphSources']: assert_equal(row['sha256'],sha(source_bytes(row['path'])),'graph input '+row['path'])
    tree=ast.parse(source_bytes('tests/build.py'))
    names=next(ast.literal_eval(n.value) for n in tree.body if isinstance(n,ast.Assign) and any(isinstance(t,ast.Name) and t.id=='TESTS' for t in n.targets))
    assert len(names)==46 and [r['name'] for r in receipt['fixtures']]==names
    fixed=[]
    assert {r['tool'] for r in receipt['fixedPoints']}=={'cowfe','cowbe','cowlink','cowwrap'}
    for row in receipt['fixedPoints']:
        path='bootstrap/'+('cowwrap.bootstrap.c' if row['tool']=='cowwrap' else row['tool']+'-cgen.bootstrap.c')
        data=source_bytes(path)
        assert row['checkedInBootstrapMatches'] is True and row['bytes']==len(data) and row['sha256']==sha(data)
        fixed.append({'tool':row['tool'],'sourceBootstrapBytes':len(data),'sha256':sha(data),
                      'reportedThreeWayFixedPoint':True,'generatedCompilerCBytesPresentInArtifact':False})
    commands={c['label']:c for c in receipt['commands']}; assert len(commands)==len(receipt['commands'])==231
    for label,c in commands.items():
        assert c['returncode']==0
        for stream in ('stdout','stderr'):
            assert_equal(c[stream+'Sha256'],sha((FILES/(label+'.'+stream)).read_bytes()),label+' '+stream)
    assert len(list(FILES.glob('*.stdout')))==len(list(FILES.glob('*.stderr')))==231
    fixture_results=[]; crlf=[]
    for row in receipt['fixtures']:
        name=row['name']; raw=source_bytes('tests/'+name+'.good'); expected=raw.replace(b'\r\n',b'\n')
        assert row['passed'] is True and row['referenceSha256']==sha(raw) and row['expectedSha256']==sha(expected)
        if raw!=expected: crlf.append(name)
        assert_equal((FILES/(name+'-execute.stdout')).read_bytes(),expected,'actual stdout '+name)
        assert_equal((FILES/(name+'-execute.stderr')).read_bytes(),b'','actual stderr '+name)
        actual,entry=macho(FILES/'fixtures'/name/'program')
        assert_equal(actual,row['image'],'actual Mach-O identity '+name)
        assert_equal(sha((FILES/'fixtures'/name/'program.c').read_bytes()),row['generatedCSha256'],'generated C '+name)
        compiler_command=commands[name+'-cc']['command']
        assert compiler_command[:len(receipt['provider']['compiler'])]==receipt['provider']['compiler']
        for flag in ('-std=gnu99','-O2','-fno-strict-aliasing','-fwrapv'): assert flag in compiler_command
        fixture_results.append({'name':name,'imageSha256':actual['sha256'],'imageBytes':actual['bytes'],'entryFileOffset':entry,
                                'stdoutSha256':sha(expected),'referenceSha256':sha(raw),'generatedCSha256':row['generatedCSha256']})

provider=receipt['provider']; host=provider['host']
assert provider['profile']=='apple-clang' and provider['architecture']=='x86_64'
assert host['system']=='Darwin' and host['architecture']=='x86_64' and host['runnerArchitecture']=='X64' and host['translated'] in ('','0')
assert provider['compilerTarget'].startswith('x86_64-apple-') and provider['compilerVersion'].startswith('Apple clang version')
assert provider['compiler'][1:]==['--no-default-config']
assert toolchain['cc']==toolchain['hostcc']==shlex.join(provider['compiler'])
assert toolchain['ar']==toolchain['hostar']==provider['archiver'][0]
assert toolchain['nativeRuntime']=='explicit-provider' and toolchain['newgenLexer']==toolchain['newgenPreprocessor']=='owned'
assert toolchain['includeZmacReference']=='0'
for item in provider['toolInputs']:
    assert re.fullmatch('[0-9a-f]{64}',item['sha256'])
    if item['role']=='compiler':
        assert all(x['sha256']==item['sha256'] for x in toolchain['buildToolInputs'] if x['role'] in ('cc','hostcc'))
    if item['role']=='archiver':
        assert all(x['sha256']==item['sha256'] for x in toolchain['buildToolInputs'] if x['role'] in ('ar','hostar'))
assert provider['sdk']['version']=='15.5' and len(provider['sdk']['settings'])==2
assert len(receipt['compilerImages'])==8
for row in receipt['compilerImages']:
    assert row['architecture']=='x86_64' and row['fileType']=='MH_EXECUTE' and row['format']=='Mach-O 64'
    assert row['libraries']==['/usr/lib/libSystem.B.dylib'] and row['dynamicLinker']=='/usr/lib/dyld'
    assert not (EXTRACTED/'cowgol/cowgol'/row['path']).exists()
    assert re.fullmatch('[0-9a-f]{64}',row['sha256'])
source_log=(FILES/'source-build.stdout').read_text()
assert re.findall(r'\[(\d+)/(\d+)\]',source_log)[-1]==('77','77')
log_path=HOSTED/'job-logs/144494920779.log'; log=log_path.read_text()
assert PREVIEW in log and 'Apple Cgen: 46 native fixtures and four checked-in bootstrap fixed points passed' in log
assert "fatal error: 'stdlib.h' file not found" in log and 'Ran 0 tests' in log and 'FAILED (errors=1)' in log and 'Process completed with exit code 5' in log
assert not any('cowgol-desktop-sdk-qualification/receipt.json' in n for n in artifact_names)
api=load(HOSTED/'latest-snapshot.json')
group=next(g for g in api['selectedWorkflowJobs'] if g['run']['id']==47174042989)
job=next(j for j in group['response']['structuredContent']['jobs'] if j['id']==144494920779)
assert job['status']=='completed' and job['conclusion']=='failure'
assert next(s for s in job['steps'] if s['number']==8)['conclusion']=='skipped'
metadata={'observedUtc':api['observedUtc'],'candidateHead':api['head'],'expectedTree':api['expectedTree'],'workflowRun':group['run'],'job':job}
(BASE/'cowgol-sdk-hosted-macos-intel-f0d6-api.json').write_text(json.dumps(metadata,indent=2)+'\n')
result={
 'schemaVersion':1,'scope':'Independent inspection of original Intel macOS source-cohort artifact from a failed desktop SDK job',
 'auditedUtc':datetime.now(timezone.utc).strftime('%Y-%m-%d %H:%M:%S UTC'),
 'source':{'candidateCommit':HEAD,'candidateTree':TREE,'executedPreviewCommit':PREVIEW,'executedPreviewTree':TREE,'previewParents':preview_line[2:],'sourceDirty':False},
 'github':{'repository':'CrispStrobe/cowgol','pullRequest':74,'runId':47174042989,'jobId':144494920779,'jobName':job['name'],'jobConclusion':'failure','artifactId':15762725945},
 'artifact':{**record(ARCHIVE),'members':648,'uncompressedBytes':inflated,'githubApiDigestSizeAndSourceMatch':True,'allCrcChecksPassed':True,'allExtractedBytesMatchOriginal':True},
 'sourceCohortEvidenceAuditPassed':True,'sourceCohortReceiptPassed':True,'overallDesktopJobPassed':False,'sdkConsumerQualificationReached':False,
 'sourceInventory':{'declaredSourceRecords':652,'allRecordsMatchExactGitBlobBytes':True,'declaredSelectionComplete':True,
                    'graphSourceRecords':len(toolchain['graphSources']),'graphRecordsMatchExactGitBlobBytes':True},
 'provider':{'profile':'apple-clang','host':host,'compilerVersion':provider['compilerVersion'],'compilerTarget':provider['compilerTarget'],
             'compiler':provider['compiler'],'sdk':provider['sdk'],'recordedToolIdentitiesConsistentWithHostToolchain':True,
             'providerExecutablesAndSDKNotPresentForIndependentRehash':True},
 'sourceBuild':{'recordedActionsCompleted':77,'commandReturncode':0,'recordedCompilerImages':8,
                'compilerImageBytesPresentInArtifact':0,'fixedPoints':fixed,
                'compilerImageRecords':receipt['compilerImages']},
 'actualFixtureEvidence':{'executions':46,'programImagesIndependentlyParsed':46,'generatedCHashesChecked':46,'commandRecords':231,
                          'rawCommandLogFiles':462,'allLogHashesMatchReceipt':True,'allRecordedCommandsExitedZero':True,
                          'allFixtureStdoutExactAndStderrEmpty':True,'allImagesThinNativeX8664MachOExecutables':True,
                          'allEntriesWithinExecutableFileSegments':True,'libraries':['/usr/lib/libSystem.B.dylib'],'dynamicLinker':'/usr/lib/dyld',
                          'referencePolicy':receipt['fixtureOutputPolicy'],'expectedOnlyCRLFCanonicalized':crlf,'fixtures':fixture_results},
 'subsequentFailure':{'test':'tests/test_cgen_file_runtime.py','stage':'setUpClass while compiling checked-in frontend bootstrap',
                      'diagnostic':"fatal error: 'stdlib.h' file not found",'runtimeTestMethodsExecuted':0,'workflowStepExitCode':5,
                      'sdkStepConclusion':'skipped','sourceCohortCompletionPrecededFailure':True,
                      'sdkRootDiagnosis':'Workflow step exposes selected Xcode clang without SDKROOT; source harness supplies SDKROOT only to its own subprocess environment.',
                      'diagnosisKind':'Inference from exact workflow/source code and full job log; this artifact does not include a successful corrected run.'},
 'evidence':{'receipt':record(FILES/'receipt.json'),'hostToolchain':record(EXTRACTED/'cowgol/cowgol/.obj/desktop-apple-cgen/host-toolchain.json'),'fullJobLog':record(log_path)},
 'limitations':['Overall job failed; no native desktop SDK archive or extraction/relocation cohort was produced by this job.',
                'The eight compiler images and generated compiler fixed-point C files were not uploaded; their records are source-bound and build-log-corroborated, not independently rehashed from this artifact.',
                'The 46 fixture images and their outputs were independently inspected on the downloaded artifact; no macOS executable was run on this Linux auditor.',
                'Apple compiler/archiver/SDK identity records were checked for consistency, but their external installed bytes are absent and were not independently rehashed.',
                'This is Intel macOS evidence only; it does not establish Apple Silicon, other platform cohorts, a completed 22-job gate, release publication or complete dependency closure.']}
output=BASE/'cowgol-sdk-hosted-macos-intel-f0d6-audit.json'; output.write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps({'audit':str(output),**record(output),'sourceCohortEvidenceAuditPassed':True,'overallDesktopJobPassed':False,'fixtures':46,'logs':462,'sourceRecords':652,'graphSourceRecords':len(toolchain['graphSources'])},indent=2))
