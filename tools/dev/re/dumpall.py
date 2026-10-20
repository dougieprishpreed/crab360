import UnityPy, sys, json, os, collections
from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator
root, dll, out = sys.argv[1], sys.argv[2], sys.argv[3]
os.makedirs(out, exist_ok=True)
import ureader
env = ureader.load(root, dll)
SKIP = {"Texture2D","Shader","ComputeShader","Mesh","Font","VideoClip","AudioClip"}
scripts = {}
for obj in env.objects:
    if obj.type.name == 'MonoScript':
        d = obj.parse_as_dict()
        scripts[(obj.assets_file.name, obj.path_id)] = ((d['m_Namespace'] + '.' if d['m_Namespace'] else '') + d['m_ClassName'], d['m_AssemblyName'])
def default(o):
    if isinstance(o,(bytes,bytearray)): return {'__bytes__': len(o)}
    return str(o)
files = collections.defaultdict(list); fails = collections.Counter()
for obj in env.objects:
    tn = obj.type.name
    if tn in SKIP or tn=='MonoScript': continue
    try: d = ureader.parse(obj)
    except Exception as e: fails[tn]+=1; d = {'__error__': str(e)[:100]}
    rec = {'pid': obj.path_id, 't': tn, 'd': d}
    if tn == 'MonoBehaviour':
        try:
            raw = obj.parse_as_dict(nodes=None) if False else None
        except Exception: pass
        # m_Script pptr at fixed position: read raw header
        try:
            r = obj.reader; r.Position = obj.byte_start
            r.read_long() if False else None
        except Exception: pass
    files[obj.assets_file.name].append((obj, rec))
for fn, recs in files.items():
    af = recs[0][0].assets_file
    exts = [e.path for e in af.externals]
    with open(os.path.join(out, fn.replace('/','_') + '.jsonl'), 'w') as f:
        f.write(json.dumps({'externals': exts}) + '\n')
        for obj, r in recs:
            if r['t']=='MonoBehaviour':
                s = r['d'].get('m_Script') if isinstance(r['d'],dict) else None
                if s is None:
                    # fallback: parse only header
                    try:
                        obj.reset()
                        obj.reader.read_int(); obj.reader.read_long(); obj.reader.read_u_byte(); obj.reader.align_stream()
                        s = {'m_FileID': obj.reader.read_int(), 'm_PathID': obj.reader.read_long()}
                    except Exception: s=None
                if s and 0 <= s['m_FileID'] <= len(exts):
                    tf = fn if s['m_FileID']==0 else os.path.basename(exts[s['m_FileID']-1])
                    c = scripts.get((tf, s['m_PathID']))
                    if c is None:
                        for k,v in scripts.items():
                            if k[1]==s['m_PathID']: c=v; break
                    if c: r['cls'], r['asm'] = c
            f.write(json.dumps(r, default=default) + '\n')
print(fails.most_common(10))
