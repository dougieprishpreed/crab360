"""Port coverage: which game classes the converted data uses that the C++ port doesn't implement yet.

    py -3 tools/dev/coverage.py out/GameData [--all] [--min N]

Counts, over every .cob file in GameData/objects:
  * MonoBehaviour scripts (components)        vs CRAB_REGISTER_SCRIPT / ComponentRegistrar names
  * ScriptableObject classes (assets)          vs CRAB_REGISTER_SCRIPTABLE names
  * MMF_Feedback types inside MMF_Player lists vs CRAB_REGISTER_MMF names
  * BehaviorDesigner task types in trees       vs BD_TASK names
and prints the classes missing from the port, most used first (--all also lists the ported ones).
Classes with no Xbox 360 equivalent (online services, PC-only tooling) are reported separately.
The output is derived from your game data: don't commit it.
"""
import collections
import os
import re
import struct
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))

# no console equivalent: online services, analytics, streaming integrations, PC tooling
NOT_FOR_360 = ('Twitch', 'Steamworks', 'Stove', 'EIC.Analytics', 'Unity.Services', 'QFSW.', 'BugReporting',
               'GifMotion', 'CI.HttpClient', 'Discord', 'RemoteConfig', 'UnityEngine.Rendering.', 'Cinemachine',
               'UnityEngine.InputSystem.', 'UnityEngine.EventSystems.', 'TMPro.', 'UnityEngine.UI.')


# ---------------------------------------------------------------- COB reading (see tools/crabconv/cob.py)
def load(fn):
    d = open(fn, 'rb').read()
    ver, fidx, nstr, nobj, soff, ooff, boff = struct.unpack_from('<7I', d, 4)
    offs = struct.unpack_from('<%dI' % nstr, d, soff)
    base = soff + 8 * nstr
    strs = []
    for o in offs:
        e = d.index(b'\0', base + o)
        strs.append(d[base + o:e].decode('utf-8', 'replace'))
    objs = []
    for i in range(nobj):
        pid, cid, scr, voff, name = struct.unpack_from('<qiiIi', d, ooff + 24 * i)
        objs.append((pid, cid, strs[scr] if scr >= 0 else None, boff + voff))
    return d, strs, objs


def dec(d, strs, p):
    t = d[p]
    p += 1
    if t in (0, 1, 2):
        return (None, False, True)[t], p
    if t in (3, 4, 5):
        v = struct.unpack_from('<i' if t == 3 else '<f' if t == 4 else '<I', d, p)[0]
        return (strs[v] if t == 5 else v), p + 4
    if t in (6, 7):
        n, sz = struct.unpack_from('<II', d, p)
        p += 8
        if t == 6:
            out = []
            for _ in range(n):
                v, p = dec(d, strs, p)
                out.append(v)
            return out, p
        out = {}
        for _ in range(n):
            k = strs[struct.unpack_from('<I', d, p)[0]]
            v, p = dec(d, strs, p + 4)
            out[k] = v
        return out, p
    if t == 8:
        f, pid = struct.unpack_from('<Iq', d, p)
        return (None if f == 0xFFFFFFFF else (f, pid)), p + 12
    if t in (9, 14):
        return None, p + 4 + struct.unpack_from('<I', d, p)[0]
    if t in (10, 11):
        return None, p + 8
    if t in (12, 13):
        return None, p + 4 + 4 * struct.unpack_from('<I', d, p)[0]
    raise ValueError(t)


# ---------------------------------------------------------------- what the port registers
def registered():
    pats = {
        'script': [r'CRAB_REGISTER_SCRIPT\(\s*\w+\s*,\s*"([^"]+)"', r'ComponentRegistrar\s+\w+\(\s*"([^"]+)"',
                   r'ComponentRegistry::add\(\s*"([^"]+)"',
                   # registrars of their own: genetic / challenge logics, simple POIs, the generated stat passives
                   r'CRAB_GENETIC_LOGIC\(\s*\w+\s*,\s*"([^"]+)"', r'CRAB_CHALLENGE_LOGIC\(\s*\w+\s*,\s*"([^"]+)"',
                   r'CRAB_SIMPLE_POI_DEFINE\(\s*\w+\s*,\s*\w+\s*,\s*"([^"]+)"',
                   r'\{\s*"(World\.Evolutions\.Abilities\.Passive\.\w+)",\s*\d+,'],
        'so': [r'CRAB_REGISTER_SCRIPTABLE\(\s*\w+\s*,\s*"([^"]+)"'],
        'mmf': [r'CRAB_REGISTER_MMF\(\s*\w+\s*,\s*"([^"]+)"'],
        'bd': [r'BD_DEFINE_TASK\(\s*\w+\s*,\s*\w+\s*,\s*"([^"]+)"', r'TaskRegistrar\s+\w+\(\s*"([^"]+)"'],
    }
    out = dict((k, set()) for k in pats)
    for top in ('engine', 'game'):
        for dp, dn, fns in os.walk(os.path.join(ROOT, top)):
            for fn in fns:
                if not fn.endswith(('.cpp', '.h')):
                    continue
                s = open(os.path.join(dp, fn), encoding='utf-8', errors='replace').read()
                for k, ps in pats.items():
                    for p in ps:
                        out[k].update(re.findall(p, s))
    return out


def short(n):
    return n.split('.')[-1]


def main():
    gd = sys.argv[1]
    show_all = '--all' in sys.argv
    mn = int(sys.argv[sys.argv.index('--min') + 1]) if '--min' in sys.argv else 1
    used = dict((k, collections.Counter()) for k in ('script', 'so', 'mmf', 'bd'))
    files = [l.strip() for l in open(os.path.join(gd, 'files.txt'))]
    for n in files:
        fn = os.path.join(gd, 'objects', n + '.cob')
        if not os.path.exists(fn):
            continue
        d, strs, objs = load(fn)
        for pid, cid, scr, voff in objs:
            if cid != 114 or not scr:
                continue
            v, _ = dec(d, strs, voff)
            if not isinstance(v, dict):
                continue
            kind = 'script' if v.get('m_GameObject') is not None else 'so'
            used[kind][scr] += 1
            refs = (v.get('references') or {}).get('RefIds') or []
            for r in refs:
                cls = ((r or {}).get('type') or {}).get('class')
                if cls:
                    used['mmf'][cls] += 1
            for t in ((v.get('bd') or {}).get('tasks') or []):
                if t.get('type'):
                    used['bd'][t['type']] += 1
    reg = registered()
    names = {'script': 'MonoBehaviours', 'so': 'ScriptableObjects', 'mmf': 'MMF feedbacks', 'bd': 'BehaviorDesigner tasks'}
    for k in ('script', 'so', 'mmf', 'bd'):
        r = reg[k] | set(short(x) for x in reg[k])
        missing, skipped, done = [], [], []
        for cls, cnt in used[k].most_common():
            ok = cls in r or short(cls) in r
            (done if ok else skipped if cls.startswith(NOT_FOR_360) else missing).append((cls, cnt))
        print('== %s: %d used, %d ported, %d missing, %d not for 360' % (names[k], len(used[k]), len(done), len(missing), len(skipped)))
        for cls, cnt in missing:
            if cnt >= mn:
                print('  MISSING %6d  %s' % (cnt, cls))
        if show_all:
            for cls, cnt in done:
                print('  ported  %6d  %s' % (cnt, cls))
            for cls, cnt in skipped:
                print('  not360  %6d  %s' % (cnt, cls))


if __name__ == '__main__':
    main()
