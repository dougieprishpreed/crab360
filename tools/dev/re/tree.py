import json, sys, collections
fn = sys.argv[1]; maxdepth = int(sys.argv[2]) if len(sys.argv)>2 else 99
root_filter = sys.argv[3] if len(sys.argv)>3 else None
objs = {}
lines = open(fn).read().split('\n')
for l in lines[1:]:
    if not l: continue
    r = json.loads(l); objs[r['pid']] = r
gos = {k:v for k,v in objs.items() if v['t']=='GameObject'}
tr_of = {}
for k,v in objs.items():
    if v['t'] in ('Transform','RectTransform'):
        tr_of[v['d']['m_GameObject']['m_PathID']] = v
def comps(go):
    out=[]
    for c in go['d']['m_Component']:
        o = objs.get(c['component']['m_PathID'])
        if not o: out.append('?'); continue
        if o['t'] in ('Transform','RectTransform'): continue
        out.append(o.get('cls', o['t']) if o['t']=='MonoBehaviour' else o['t'])
    return out
def pr(tr, depth):
    go = gos[tr['d']['m_GameObject']['m_PathID']]
    print('  '*depth + go['d']['m_Name'] + ('' if go['d']['m_IsActive'] else ' [off]') + '  ' + ','.join(c.split('.')[-1] for c in comps(go)))
    if depth >= maxdepth: return
    for ch in tr['d']['m_Children']:
        t = objs.get(ch['m_PathID'])
        if t: pr(t, depth+1)
roots = [t for t in objs.values() if t['t'] in ('Transform','RectTransform') and t['d']['m_Father']['m_PathID']==0]
for r in roots:
    name = gos[r['d']['m_GameObject']['m_PathID']]['d']['m_Name']
    if root_filter and root_filter != name: continue
    pr(r, 0)
