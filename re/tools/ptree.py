# print prefab tree for GO containing given (file,pid) object
import sys; sys.path.insert(0, __import__('os').path.dirname(__file__))
from q import FILES, res, name
fn, pid = sys.argv[1], int(sys.argv[2]); maxd = int(sys.argv[3]) if len(sys.argv)>3 else 99
objs = FILES[fn][1]
o = objs[pid]
go = objs[o['d']['m_GameObject']['m_PathID']] if o['t']!='GameObject' else o
def tr(go):
    for c in go['d']['m_Component']:
        x = objs.get(c['component']['m_PathID'])
        if x and x['t'] in ('Transform','RectTransform'): return x
t = tr(go)
while t['d']['m_Father']['m_PathID']: t = objs[t['d']['m_Father']['m_PathID']]
def pr(t, d):
    g = objs[t['d']['m_GameObject']['m_PathID']]
    cs = []
    for c in g['d']['m_Component']:
        x = objs.get(c['component']['m_PathID'])
        if not x: cs.append('?'); continue
        if x['t'] in ('Transform','RectTransform'): continue
        cs.append((x.get('cls') or x['t']).split('.')[-1] + ('' if x['d'].get('m_Enabled',1) else '(off)'))
    p = t['d']['m_LocalPosition']
    print('  '*d + g['d']['m_Name'] + ('' if g['d']['m_IsActive'] else ' [OFF]') + ' (%.2f,%.2f)'%(p['x'],p['y']) + ' : ' + ', '.join(cs))
    if d < maxd:
        for ch in t['d']['m_Children']: pr(objs[ch['m_PathID']], d+1)
pr(t, 0)
