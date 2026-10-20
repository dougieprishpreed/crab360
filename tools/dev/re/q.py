# Query helper over the jsonl asset db.  usage: python3 q.py FILE PID [depth]
import json, sys, os, pickle
DB = os.path.join(os.path.dirname(__file__), '..', 'db')
PK = os.path.join(DB, '_index.pickle')
def build():
    files = {}
    for fn in os.listdir(DB):
        if not fn.endswith('.jsonl'): continue
        name = fn[:-6]
        with open(os.path.join(DB, fn)) as f:
            ext = json.loads(f.readline())['externals']
            objs = {}
            for l in f:
                r = json.loads(l); objs[r['pid']] = r
        files[name] = (ext, objs)
    pickle.dump(files, open(PK, 'wb'), protocol=4)
    return files
if os.path.exists(PK): FILES = pickle.load(open(PK, 'rb'))
else: FILES = build()
def norm(n): return os.path.basename(n).replace('unity default resources','unity default resources')
def res(fname, pptr):
    fid, pid = pptr['m_FileID'], pptr['m_PathID']
    if pid == 0: return None
    if fid == 0: tf = fname
    else:
        ext = FILES[fname][0]
        tf = norm(ext[fid-1])
    if tf not in FILES: return (tf, pid, None)
    return (tf, pid, FILES[tf][1].get(pid))
def name(fname, r):
    if r is None: return None
    d = r['d']
    if isinstance(d, dict):
        if d.get('m_Name'): return d['m_Name']
        go = d.get('m_GameObject')
        if go and go.get('m_PathID'):
            g = res(fname, go)
            if g and g[2]: return g[2]['d'].get('m_Name')
    return ''
def show(fname, d, depth=1, ind=0, seen=None):
    """pretty print with pptr resolution"""
    pad = '  ' * ind
    if isinstance(d, dict):
        if set(d.keys()) == {'m_FileID', 'm_PathID'}:
            if d['m_PathID'] == 0: return 'null'
            r = res(fname, d)
            if r is None: return 'null'
            tf, pid, o = r
            if o is None: return '<%s:%d missing>' % (tf, pid)
            lab = '<%s %s "%s" @%s:%d>' % (o['t'], o.get('cls', ''), name(tf, o), tf, pid)
            if depth > 0 and o['t'] == 'MonoBehaviour':
                return lab + ' ' + show(tf, o['d'], depth - 1, ind, seen)
            return lab
        items = [(k, v) for k, v in d.items() if k not in ('m_GameObject', 'm_Enabled', 'm_Script')]
        if not items: return '{}'
        return '{\n' + '\n'.join('%s  %s: %s' % (pad, k, show(fname, v, depth, ind + 1, seen)) for k, v in items) + '\n' + pad + '}'
    if isinstance(d, list):
        if not d: return '[]'
        if all(not isinstance(x, (dict, list)) for x in d):
            s = repr(d)
            return s if len(s) < 300 else s[:300] + '...(%d)' % len(d)
        return '[\n' + '\n'.join('%s  - %s' % (pad, show(fname, v, depth, ind + 1, seen)) for v in d) + '\n' + pad + ']'
    return repr(d)
def find(cls=None, nm=None, t=None):
    for fn, (ext, objs) in FILES.items():
        for pid, o in objs.items():
            if cls and o.get('cls') != cls and not (o.get('cls') or '').endswith('.' + cls): continue
            if t and o['t'] != t: continue
            if nm and name(fn, o) != nm: continue
            yield fn, pid, o
if __name__ == '__main__':
    a = sys.argv[1:]
    if a[0] == 'find':
        for fn, pid, o in find(cls=a[1] if a[1] != '-' else None, nm=a[2] if len(a) > 2 and a[2] != '-' else None):
            print(fn, pid, o['t'], o.get('cls'), name(fn, o))
    else:
        fn, pid = a[0], int(a[1]); depth = int(a[2]) if len(a) > 2 else 1
        o = FILES[fn][1][pid]
        print(o['t'], o.get('cls'), name(fn, o)); print(show(fn, o['d'], depth))
