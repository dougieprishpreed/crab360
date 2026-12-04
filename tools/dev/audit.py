"""Port audit: how much of the game's behaviour the C++ port implements, and exactly where the gaps are.

    py -3 tools/dev/audit.py out/GameData ../crab360-re/re [--out out/audit]

coverage.py only answers "is this class registered?".  This audit goes down to methods, fields and data:

  game model   dump.cs (types, fields, methods, RVAs) + the decompiled reference (method sizes and call graph)
  data model   the converted GameData: which scripts, ScriptableObjects, [SerializeReference] classes, behaviour
               tree tasks, UnityEvent targets and animation events the game content actually uses, which serialized
               fields carry values, and which prefab or scene object (the "content") each component belongs to
  port model   the port's classes and member names (same names as C#, see docs/PORTING.md), the field keys its
               load() functions read, the class names its factories accept, and its PENDING / stub markers

and joins them:
  * every game method reachable from the content's entry points (Unity messages of the components the data uses,
    behaviour tree / feedback callbacks, UnityEvent and animation-event targets, then everything they call,
    including virtual and interface dispatch and coroutine/lambda bodies), with whether the port has it
  * per content object (each enemy, boss, evolution, POI, item prefab...): how much of the code its components
    reach is ported, so gaps show up per piece of content instead of per class
  * serialized fields with values in the data that the port never reads
  * polymorphic data classes ([SerializeReference] items) that no port factory accepts
  * stub-suspect methods (port body tiny next to the game's) and the port's own PENDING markers

Everything written to --out is derived from the game: keep it in out/, never commit it.
Method presence is name based (one C++ class per C# class, same member names); a present method can still be
incomplete, which is what the stub-suspect and PENDING lists are for.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)
import coverage as cov  # noqa: E402  (COB reader, registered-name scan)

# ---------------------------------------------------------------- configuration
IMAGES = ('Assembly-CSharp.dll', 'MoreMountains.TopDownEngine.dll', 'MoreMountains.Tools.dll', 'MoreMountains.Feedbacks.dll',
          'MoreMountains.Feedbacks.MMTools.dll', 'BehaviorDesigner.Runtime.dll')

# area of a game type, by full-name prefix (first match wins)
AREAS = [
    ('not360', ('Twitch', 'Steam', 'Stove', 'EIC.Analytics', 'Unity.Services', 'QFSW.', 'BugReporting', 'GifMotion', 'CI.HttpClient',
                'Discord', 'RemoteConfig', 'EditorDebugHelpers', 'World.UI.Rebinding', 'World.UI.FpsDropdown', 'World.UI.FullScreenModeDropdown',
                'World.UI.TwitchSettingsHandler', 'DebugHelpers', 'Debugging', 'Cheats', 'World.UI.Feedback', 'ScreenshotHelpers')),
    ('ui', ('World.UI', 'World.Evolutions.UI', 'UI.', 'MoreMountains.Tools.MMDebugMenu', 'Menu', 'GameFlow.')),
    ('audio', ('Audio', 'World.AudioSampling', 'AK.')),
    ('meta', ('Meta', 'Saving', 'Persistence', 'World.Achievements', 'Achievements', 'World.Unlockables', 'Unlockables', 'World.Codex',
              'World.Genetics', 'World.Challenges', 'World.Difficulties', 'Progression', 'RuntimeData')),
    ('engine', ('MoreMountains.', 'BehaviorDesigner.')),
    ('gameplay', ('',)),
]

UNITY_MESSAGES = {
    'Awake': 'awake', 'OnEnable': 'onEnable', 'Start': 'start', 'Update': 'update', 'LateUpdate': 'lateUpdate',
    'FixedUpdate': 'fixedUpdate', 'OnDisable': 'onDisable', 'OnDestroy': 'onDestroy', 'OnTriggerEnter2D': 'onTriggerEnter2D',
    'OnTriggerExit2D': 'onTriggerExit2D', 'OnTriggerStay2D': 'onTriggerStay2D', 'OnCollisionEnter2D': 'onCollisionEnter2D',
    'OnCollisionExit2D': 'onCollisionExit2D', 'OnCollisionStay2D': 'onCollisionStay2D', 'OnBecameVisible': 'onBecameVisible',
    'OnBecameInvisible': 'onBecameInvisible', 'OnApplicationPause': 'onApplicationPause', 'OnApplicationFocus': 'onApplicationFocus',
    'OnApplicationQuit': 'onApplicationQuit', 'OnTransformParentChanged': 'onTransformParentChanged',
    'OnRectTransformDimensionsChange': 'onRectTransformDimensionsChange', 'OnAnimatorMove': 'onAnimatorMove',
    'ContinueAwake': 'continueAwake', 'ContinueOnDestroy': 'continueOnDestroy',
}
# uGUI event interfaces (IPointerEnterHandler, ...) -> the port's IUIEventHandler callbacks (engine/ui/ui_select.h)
EVENT_MESSAGES = {
    'OnPointerEnter': 'uiPointerEnter', 'OnPointerExit': 'uiPointerExit', 'OnPointerClick': 'uiPointerClick',
    'OnSelect': 'uiSelect', 'OnDeselect': 'uiDeselect', 'OnSubmit': 'uiSubmit', 'OnCancel': 'uiCancel',
    'OnPointerDown': 'uiPointerDown', 'OnPointerUp': 'uiPointerUp', 'OnBeginDrag': 'uiBeginDrag', 'OnDrag': 'uiDrag',
    'OnEndDrag': 'uiEndDrag', 'OnDrop': 'uiDrop', 'OnScroll': 'uiScroll',
}
EDITOR_ONLY = {'OnValidate', 'Reset', 'OnDrawGizmos', 'OnDrawGizmosSelected', 'OnGUI'}
# behaviour tree task / feedback callbacks the runtime calls on the classes the data uses
BD_CALLBACKS = ('OnAwake', 'OnStart', 'OnUpdate', 'OnLateUpdate', 'OnFixedUpdate', 'OnEnd', 'OnPause', 'OnConditionalAbort',
                'OnBehaviorRestart', 'OnBehaviorComplete', 'OnReset', 'OnTriggerEnter2D', 'OnTriggerExit2D', 'OnCollisionEnter2D',
                'CanExecute', 'OnChildExecuted', 'OnChildStarted', 'CurrentChildIndex', 'Decorate', 'CanRunParallelChildren',
                'OverrideStatus', 'OnDrawGizmos', 'GetPriority', 'GetUtility')
MMF_CALLBACKS = ('CustomInitialization', 'CustomPlayFeedback', 'CustomStopFeedback', 'CustomReset', 'CustomRestoreInitialValues',
                 'CustomSkipToTheEnd', 'Initialization', 'PlayFeedback', 'StopFeedback', 'ResetFeedback', 'Play', 'Stop')
# virtual names too generic to follow (they would connect everything)
GENERIC_VIRTUALS = {'Equals', 'GetHashCode', 'ToString', 'Finalize', 'MoveNext', 'Dispose', 'Reset', 'get_Current', 'Invoke',
                    'BeginInvoke', 'EndInvoke', 'CompareTo', 'Compare', 'GetEnumerator', 'get_Count', 'get_Item', 'set_Item',
                    'Add', 'Remove', 'Contains', 'Clear', 'IndexOf', 'Insert', 'RemoveAt', 'CopyTo', 'get_IsReadOnly', 'GetType'}
# C# class -> port class when the port merges or renames (the rest match by name)
ALIASES = {'AStatCharacter': 'StatCharacter', 'AEnemyCharacter': 'BasicEnemyCharacter', 'AMonoBehaviourSingleton': 'Singleton'}

STUB_RE = re.compile(r'PENDING|[Nn]ot ported|NOT PORTED|approximat|[Ss]implified|placeholder|[Ss]tub\b|for now|TODO|FIXME|'
                     r'fixed answer|not simulated|no-op|unported', re.I)


def area_of(full):
    for name, prefixes in AREAS:
        for p in prefixes:
            if full.startswith(p):
                return name
    return 'gameplay'


def short_name(full):
    n = full.split('.')[-1] if '<' not in full else full
    return re.sub(r'<.*', '', n)


# ---------------------------------------------------------------- game model: dump.cs
class GType(object):
    __slots__ = ('full', 'ns', 'name', 'base', 'kind', 'image', 'idx', 'fields', 'methods', 'outer', 'short')


class GMethod(object):
    __slots__ = ('type', 'name', 'rva', 'slot', 'sig', 'size', 'callees', 'typerefs', 'vnames', 'irefs', 'mrefs', 'owner',
                 'logical', 'reach', 'entry', 'present', 'portsize')


def parse_dump(path):
    img_re = re.compile(r'^// Image \d+: (\S+) - (\d+)')
    type_re = re.compile(r'^(.*?)\b(class|struct|enum|interface) (.+?)(?: : (.+?))? // TypeDefIndex: (\d+)$')
    field_re = re.compile(r'^\t(.*?) ([^ ]+); // (0x[0-9A-F]+)$')
    rva_re = re.compile(r'^\t// RVA: (0x[0-9A-F]+|-1).*?(?:Slot: (\d+))?$')
    meth_re = re.compile(r'^\t(.*?)\((.*)\) \{ \}$')
    images, types = [], []
    cur, ns, section, pend, attrs = None, '', None, (None, None), []
    with open(path, encoding='utf-8', errors='replace') as f:
        for ln in f:
            ln = ln.rstrip('\n')
            m = img_re.match(ln)
            if m:
                images.append((int(m.group(2)), m.group(1)))
                continue
            if ln.startswith('// Namespace: '):
                ns = ln[14:]
                continue
            m = type_re.match(ln)
            if m:
                t = GType()
                t.ns, t.kind, t.name, t.base = ns, m.group(2), m.group(3), m.group(4)
                t.full = (ns + '.' + t.name) if ns else t.name
                t.image = t.idx = int(m.group(5))
                t.fields, t.methods, t.outer = [], [], None
                if '.' in t.name and not ns:     # nested type: Outer.Inner
                    t.outer = t.name.split('.')[0]
                types.append(t)
                cur, section, attrs = t, None, []
                continue
            if cur is None:
                continue
            s = ln.strip()
            if s == '// Fields':
                section = 'f'
                continue
            if s == '// Properties':
                section = 'p'
                continue
            if s == '// Methods':
                section = 'm'
                continue
            if ln == '}':
                cur = None
                continue
            if s.startswith('[') and s.endswith(']'):
                attrs.append(s)
                continue
            m = rva_re.match(ln)
            if m:
                pend = (None if m.group(1) == '-1' else int(m.group(1), 16), int(m.group(2)) if m.group(2) else None)
                continue
            if section == 'f':
                m = field_re.match(ln)
                if m:
                    decl = m.group(1)
                    serialized = ('public' in decl.split() and 'static' not in decl.split() and 'const' not in decl.split()) or \
                        any('SerializeField' in a or 'SerializeReference' in a or 'OdinSerialize' in a for a in attrs)
                    cur.fields.append((m.group(2), decl, serialized))
                attrs = []
                continue
            if section == 'm':
                m = meth_re.match(ln)
                if m:
                    sig = m.group(1)
                    name = sig.split(' ')[-1]
                    cur.methods.append((name, pend[0], pend[1], sig))
                    pend = (None, None)
                attrs = []
                continue
    images.sort()
    starts = [i[0] for i in images]
    import bisect
    for t in types:
        t.image = images[bisect.bisect_right(starts, t.image) - 1][1]
    types = [t for t in types if t.image in IMAGES]
    # nested types: Outer's namespace (the top-level type of that name closest in TypeDefIndex; nested types are
    # listed just before their outer type)
    tops = collections.defaultdict(list)
    for t in types:
        if not t.outer:
            tops[re.sub(r'<.*', '', t.name)].append(t)
    for t in types:
        if t.outer:
            cands = tops.get(t.outer, [])
            if cands:
                o = min(cands, key=lambda o: abs(o.idx - t.idx))
                t.full = o.full + t.name[len(t.outer):]
    return types


# ---------------------------------------------------------------- game model: decompiled reference
BOILER = re.compile(r'il2cpp_init_metadata|== \'\\0\'|= \'\\x01\'|FUN_18044d630|& 1\) == 0\)|_get_Instance__ \+ 0x20|\+ 0xc0\) \+ 0x10|'
                    r'\+ 0xb8\)|func_0x00018044ee10|/\*NullRef\*/|THROW\(\)|^\s*return;?\s*$|^\s*[{}]\s*$|^\s*\}?\s*else\s*\{?\s*$|'
                    r'BehaviorSelection_<EnableBehavior>|^\s*LOCK\(\);|^\s*UNLOCK\(\);|_DAT_184bfa5b8|0x184c42760')
DECL = re.compile(r'^  [A-Za-z_][\w\s\*<>\[\]]*[\* ][\w\[\]]+;$')
CALL = re.compile(r'\b([A-Za-z_]\w*(?:<[\w,\s\.]*>)?__[A-Za-z_]\w*(?:<[\w,\s\.]*>)?)\s*\(')
TYPEREF = re.compile(r'\b([A-Za-z_][\w<>]*?)_TypeInfo\b')
SINGLETON = re.compile(r'Singleton<(\w+)>_get_(?:Instance|IsSpawned)__')
VCALL = re.compile(r'vtable\)?\._\d+_(\w+)\.method')     # virtual calls (.methodPtr) and delegates to virtuals (.method)
MREF = re.compile(r'\bMethod_([\w<>]+?)__\b')
ICALL = re.compile(r'FUN_180003600\((0x[0-9a-f]+|\d+),\s*([\w<>]+?)_TypeInfo')


def parse_decompile(refdir):
    funcs = {}      # rva -> (symbol, logical lines, body text)
    for dll in os.listdir(refdir):
        dp = os.path.join(refdir, dll)
        if not os.path.isdir(dp):
            continue
        for fn in os.listdir(dp):
            if not fn.endswith('.c'):
                continue
            txt = open(os.path.join(dp, fn), encoding='utf-8', errors='replace').read()
            for chunk in re.split(r'(?m)^(?=// RVA 0x)', txt):
                m = re.match(r'// RVA 0x([0-9a-f]+)', chunk)
                if not m:
                    continue
                rva = int(m.group(1), 16)
                head = chunk.split('(', 1)[0]
                ids = re.findall(r'[A-Za-z_][\w<>]*', head.split('\n', 1)[1] if '\n' in head else '')
                sym = ids[-1] if ids else ''
                body = chunk.split('{', 1)[1] if '{' in chunk else ''
                logical = 0
                in_decl = True
                for l in body.split('\n'):
                    if in_decl and (DECL.match(l) or not l.strip()):
                        continue
                    in_decl = False
                    if l.strip() and not BOILER.search(l):
                        logical += 1
                funcs[rva] = (sym, logical, body)
    return funcs


def mangle(t):
    """IL2CPP C symbol prefix of a type: namespace and name with '.' -> '_'"""
    return t.full.replace('.', '_')


# ---------------------------------------------------------------- data model
def load_data(gd):
    files = [l.strip() for l in open(os.path.join(gd, 'files.txt'))]
    objs = {}       # (fileidx, pid) -> (cid, script, value)
    for fi, n in enumerate(files):
        fn = os.path.join(gd, 'objects', n + '.cob')
        if not os.path.exists(fn):
            continue
        d, strs, ol = cov.load(fn)
        for pid, cid, scr, voff in ol:
            if cid not in (1, 4, 224, 114, 74):
                continue
            try:
                v, _ = cov.dec(d, strs, voff)
            except Exception:
                continue
            objs[(fi, pid)] = (cid, scr, v)
    return files, objs


def pp(v):
    return v if isinstance(v, tuple) else None


def owner_of(objs, files, go_ref, cache):
    """'file:RootName' of the prefab/scene root a GameObject sits under"""
    if go_ref in cache:
        return cache[go_ref]
    o = objs.get(go_ref)
    res = files[go_ref[0]] + ':?'
    if o and o[0] == 1:
        tr = None
        for c in o[2].get('m_Component') or []:
            r = pp((c or {}).get('component'))
            if r and r in objs and objs[r][0] in (4, 224):
                tr = r
                break
        seen = 0
        while tr and seen < 64:
            f = pp(objs[tr][2].get('m_Father'))
            if not f or f not in objs:
                break
            tr, seen = f, seen + 1
        if tr:
            g = pp(objs[tr][2].get('m_GameObject'))
            if g and g in objs:
                res = files[g[0]] + ':' + (objs[g][2].get('m_Name') or '?')
    cache[go_ref] = res
    return res


def meaningful(v):
    if v is None or v is False or v == 0 or v == '' or v == [] or v == {}:
        return False
    if isinstance(v, dict) and set(v.keys()) <= {'idInternal', 'valueGuidInternal', 'WwiseObjectReference'} and not v.get('WwiseObjectReference'):
        return False
    return True


def scan_data(files, objs):
    script_use = collections.defaultdict(set)        # script class -> owners
    so_use = collections.Counter()
    ref_use = collections.defaultdict(set)           # [SerializeReference] class -> holder script classes
    bd_use = collections.Counter()
    field_use = collections.defaultdict(collections.Counter)   # class -> key -> instances with a value
    events = set()                                   # (target type, method) from UnityEvents
    anim_events = collections.Counter()              # animation event function names
    owner_classes = collections.defaultdict(set)     # owner -> script classes
    cache = {}

    def walk(v, holder):
        if isinstance(v, dict):
            pc = v.get('m_PersistentCalls')
            if isinstance(pc, dict):
                for c in pc.get('m_Calls') or []:
                    if isinstance(c, dict) and c.get('m_MethodName'):
                        tn = (c.get('m_TargetAssemblyTypeName') or '').split(',')[0].strip()
                        events.add((tn, c['m_MethodName']))
            for x in v.values():
                walk(x, holder)
        elif isinstance(v, list):
            for x in v:
                walk(x, holder)

    for key, (cid, scr, v) in objs.items():
        if cid == 74 and isinstance(v, dict):
            for e in v.get('m_Events') or []:
                if isinstance(e, dict) and e.get('functionName'):
                    anim_events[e['functionName']] += 1
            continue
        if cid != 114 or not scr or not isinstance(v, dict):
            continue
        go = pp(v.get('m_GameObject'))
        if go:
            own = owner_of(objs, files, go, cache)
            script_use[scr].add(own)
            owner_classes[own].add(scr)
        else:
            so_use[scr] += 1
        for k, x in v.items():
            if k.startswith('m_') or k in ('references', 'bd'):
                continue
            if meaningful(x):
                field_use[scr][k] += 1
        for r in ((v.get('references') or {}).get('RefIds') or []):
            cls = ((r or {}).get('type') or {}).get('class')
            if cls:
                ref_use[cls].add(scr)
                data = (r or {}).get('data')
                if isinstance(data, dict):
                    for k, x in data.items():
                        if meaningful(x):
                            field_use[cls][k] += 1
        for t in ((v.get('bd') or {}).get('tasks') or []):
            if t.get('type'):
                bd_use[t['type']] += 1
        walk(v, scr)
    return dict(scripts=script_use, sos=so_use, refs=ref_use, bd=bd_use, fields=field_use, events=events, anim=anim_events,
                owners=owner_classes)


# ---------------------------------------------------------------- port model
def strip_comments(s):
    out, i, n = [], 0, len(s)
    comments = []
    while i < n:
        c = s[i]
        if c == '/' and i + 1 < n and s[i + 1] == '/':
            j = s.find('\n', i)
            j = n if j < 0 else j
            comments.append((i, s[i:j]))
            out.append(' ' * (j - i))
            i = j
        elif c == '/' and i + 1 < n and s[i + 1] == '*':
            j = s.find('*/', i + 2)
            j = n if j < 0 else j + 2
            comments.append((i, s[i:j]))
            out.append(re.sub(r'[^\n]', ' ', s[i:j]))
            i = j
        elif c in '"\'':
            j = i + 1
            while j < n and s[j] != c:
                j += 2 if s[j] == '\\' else 1
            out.append(s[i:j + 1])
            i = j + 1
        else:
            out.append(c)
            i += 1
    return ''.join(out), comments


def match_brace(s, i):
    """index just past the brace block starting at s[i] == '{'"""
    depth = 0
    n = len(s)
    while i < n:
        c = s[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                return i + 1
        elif c in '"\'':
            j = i + 1
            while j < n and s[j] != c:
                j += 2 if s[j] == '\\' else 1
            i = j
        i += 1
    return n


CLASS_RE = re.compile(r'\b(class|struct)\s+(?:\w+::)?(\w+)\s*(:[^;{()]*)?\{')
OOL_RE = re.compile(r'\b(\w+)::(~?\w+)\s*\(')
IDENT = re.compile(r'[A-Za-z_]\w*')
KEY_RE = re.compile(r'\bKey\s+\w+\s*\(\s*"([^"]+)"')


MAP_RE = re.compile(r'//\s*C#:\s*(.+)$')
OK_RE = re.compile(r'//\s*C#-ok:\s*(.+)$')


def scan_port():
    classes = collections.defaultdict(set)       # port class -> member names
    sizes = collections.defaultdict(int)         # (class, member) -> body lines
    bodies = collections.defaultdict(str)        # (class, member) -> body text (comments stripped)
    bases = collections.defaultdict(set)
    aliases = {}                                 # C# name mentioned in a comment right above a class -> port class
    mapped = {}                                  # ('Class' or port class, member) -> (port class, member it lives in)
    literals = set()
    keys = set()
    stubs = []
    coroutines = []                              # (owner class, coroutine class): a Coroutine<Owner> class ports Owner.Method
    for top in ('game', 'engine'):
        for dp, dn, fns in os.walk(os.path.join(ROOT, top)):
            for fn in fns:
                if not fn.endswith(('.cpp', '.h')):
                    continue
                path = os.path.join(dp, fn)
                rel = os.path.relpath(path, ROOT).replace('\\', '/')
                src = open(path, encoding='utf-8', errors='replace').read()
                literals.update(re.findall(r'"([^"\\\n]{2,120})"', src))
                keys.update(KEY_RE.findall(src))
                code, comments = strip_comments(src)
                lines_at = [0]
                for m in re.finditer('\n', src):
                    lines_at.append(m.end())
                import bisect

                def line_of(pos):
                    return bisect.bisect_right(lines_at, pos)
                # stub markers, attributed to the enclosing out-of-line function when there is one
                defs = [(m.start(), m.group(1), m.group(2)) for m in OOL_RE.finditer(code)]
                dstarts = [d[0] for d in defs]
                for pos, text in comments:
                    if STUB_RE.search(text):
                        k = bisect.bisect_right(dstarts, pos) - 1
                        where = '%s::%s' % (defs[k][1], defs[k][2]) if k >= 0 else ''
                        stubs.append((rel, line_of(pos), where, text.strip()[:220]))
                # class bodies
                ranges = []        # (start, end, port class) of class bodies and (start, end, class, member) of functions
                for m in CLASS_RE.finditer(code):
                    name = m.group(2)
                    b0 = m.end() - 1
                    b1 = match_brace(code, b0)
                    body = code[b0 + 1:b1 - 1]
                    ranges.append((b0, b1, name, None))
                    if m.group(3):
                        for b in re.findall(r'(\w+)\s*(?:<[^>]*>)?\s*(?:,|$)', m.group(3).replace('public', '').replace('private', '').replace('protected', '').replace('virtual', '')):
                            bases[name].add(b)
                    # depth-1 text and inline function sizes
                    depth, flat, i = 0, [], 0
                    while i < len(body):
                        c = body[i]
                        if c == '{':
                            j = match_brace(body, i)
                            if depth == 0:
                                seg = re.split(r'[;}]|\b(?:public|private|protected)\s*:', body[max(0, i - 400):i])[-1]
                                fnames = [x for x in re.findall(r'(~?\w+)\s*\(', seg) if x not in ('if', 'for', 'while', 'switch', 'return', 'sizeof')]
                                if fnames:
                                    sizes[(name, fnames[0])] += body[i:j].count('\n') + 1
                                    bodies[(name, fnames[0])] += body[i:j]
                                    ranges.append((b0 + 1 + i, b0 + 1 + j, name, fnames[0]))
                            flat.append(' ')
                            i = j
                            continue
                        flat.append(c)
                        i += 1
                    classes[name].update(IDENT.findall(''.join(flat)))
                    co = re.search(r'\bCoroutine<\s*(\w+)\s*>', m.group(3) or '')
                    if co:
                        coroutines.append((co.group(1), name))
                        classes[co.group(1)].add(name)
                        sizes[(co.group(1), name)] += body.count('\n') + 1
                    # alias: a comment line just above naming the C# class ("// AStatCharacter<TStats>")
                    above = src[max(0, m.start() - 300):m.start()].rstrip().split('\n')[-2:]
                    for l in above:
                        l = l.strip()
                        if l.startswith('//'):
                            for w in re.findall(r'\b([A-Z]\w+)(?:<\w+>)?', l):
                                aliases.setdefault(w, set()).add(name)
                # out-of-line definitions and their sizes
                for m in OOL_RE.finditer(code):
                    cls, meth = m.group(1), m.group(2)
                    j = code.find(')', m.end())
                    k1, k2 = code.find('{', m.end()), code.find(';', m.end())
                    if k1 < 0 or (0 <= k2 < k1):
                        continue
                    # a definition's '{' follows its ')' (after const / an initializer list)
                    between = code[m.end():k1]
                    if between.count('(') + 1 < between.count(')'):
                        continue
                    classes[cls].add(meth)
                    k3 = match_brace(code, k1)
                    sizes[(cls, meth)] += code[k1:k3].count('\n') + 1
                    bodies[(cls, meth)] += code[k1:k3]
                    ranges.append((m.start(), k3, cls, meth))
                # "// C#: Member, OtherClass.Member" maps game members to the port function/class it sits in;
                # "// C#-ok: Name, Name (why)" inside a function marks behaviour-diff references as handled there
                for pos, text in comments:
                    ok = OK_RE.search(text)
                    if ok:
                        fn_r = [r for r in ranges if r[0] <= pos < r[1] and r[3]]
                        if fn_r:
                            host = min(fn_r, key=lambda r: r[1] - r[0])
                            bodies[(host[2], host[3])] += ' ' + re.sub(r'\([^)]*\)', ' ', ok.group(1)).replace(',', ' ')
                        continue
                    mm = MAP_RE.search(text)
                    if not mm:
                        continue
                    inner = [r for r in ranges if r[0] <= pos < r[1]]
                    if inner:
                        fn_r = [r for r in inner if r[3]]
                        host = min(fn_r, key=lambda r: r[1] - r[0]) if fn_r else min(inner, key=lambda r: r[1] - r[0])
                    else:
                        # a comment block right above a function definition documents that function; elsewhere at
                        # file scope (data tables) only qualified Class.Member entries count
                        host = (0, 0, rel, None)
                        after = [r for r in ranges if r[3] and r[0] > pos]
                        if after:
                            nxt = min(after, key=lambda r: r[0])
                            gap = code[pos:nxt[0]]
                            lines_between = [l.strip() for l in gap.split('\n')[1:]]
                            code_lines = [l for l in lines_between if l and not l.startswith('//')]
                            if len(code_lines) <= 3 and gap.count('\n') <= 12:
                                host = nxt
                    for e in re.split(r'[,\s]+', mm.group(1).strip()):
                        e = e.strip().rstrip('.;():')
                        if not e:
                            continue
                        if '.' in e:
                            c, mth = e.rsplit('.', 1)
                            mapped[(c.split('.')[-1], mth)] = (host[2], host[3])
                        else:
                            mapped[(host[2], e)] = (host[2], host[3])
    # a coroutine class's member bodies (and their C#-ok notes) are the body of the method it ports
    for owner, name in coroutines:
        for (c, mth), b in list(bodies.items()):
            if c == name and mth:
                bodies[(owner, name)] += ' ' + b
    return dict(classes=classes, sizes=sizes, bodies=bodies, bases=bases, aliases=aliases, mapped=mapped, literals=literals,
                keys=keys, stubs=stubs)


# ---------------------------------------------------------------- join
def port_names_for(method):
    """port member names that would implement a C# member"""
    n = method.split('.')[-1]            # explicit interface implementation: IFoo.Bar -> Bar
    if n in UNITY_MESSAGES:
        return [UNITY_MESSAGES[n], n]
    if n in EVENT_MESSAGES:
        return [EVENT_MESSAGES[n], n]
    # Feel's MMF_Feedback hooks: the port's MMF_Feedback members
    MMF = {'CustomPlayFeedback': 'customPlay', 'CustomStopFeedback': 'customStop', 'CustomReset': 'customReset',
           'CustomInitialization': 'customInitialization', 'CustomRestoreInitialValues': 'customRestoreInitialValues',
           'CustomSkipToTheEnd': 'customSkipToTheEnd'}
    if n in MMF:
        return [MMF[n], n]
    m = re.match(r'^[gs]et_(\w+)$', n)
    if m:
        p = m.group(1)
        lo = p[0].lower() + p[1:]
        return [p, 'Get' + p, 'Is' + p, 'Set' + p, 'Has' + p, lo, '_' + lo, 'm_' + lo, '_' + p, 'get' + p, 'set' + p, 'is' + p]
    return [n, n[0].lower() + n[1:], n[0].upper() + n[1:]]


def main():
    a = sys.argv[1:]
    if len(a) < 2:
        print(__doc__)
        sys.exit(1)
    gd, re_dir = a[0], a[1]
    out = a[a.index('--out') + 1] if '--out' in a else os.path.join(ROOT, 'out', 'audit')
    os.makedirs(out, exist_ok=True)

    print('game model...')
    types = parse_dump(os.path.join(re_dir, 'dump', 'dump.cs'))
    funcs = parse_decompile(os.path.join(re_dir, 'ref'))
    by_full = {}
    by_short = collections.defaultdict(list)
    for t in types:
        t.short = re.sub(r'<.*', '', t.name.split('.')[-1]) if not t.outer else t.name
        by_full[t.full] = t
        by_short[re.sub(r'<.*', '', t.name)].append(t)
    methods = []
    by_rva = collections.defaultdict(list)
    for t in types:
        t.methods = [m for m in t.methods]
        ms = []
        for (name, rva, slot, sig) in t.methods:
            gm = GMethod()
            gm.type, gm.name, gm.rva, gm.slot, gm.sig = t, name, rva, slot, sig
            f = funcs.get(rva) if rva is not None else None
            gm.size = f[1] if f else 0
            gm.callees, gm.typerefs, gm.vnames, gm.irefs, gm.mrefs = [], [], [], [], []
            gm.reach, gm.entry, gm.present, gm.portsize, gm.owner = False, '', None, 0, None
            if f:
                body = f[2]
                gm.callees = CALL.findall(body)
                gm.typerefs = TYPEREF.findall(body) + ['@' + x for x in SINGLETON.findall(body)]
                gm.vnames = VCALL.findall(body)
                gm.irefs = ICALL.findall(body)
                gm.mrefs = MREF.findall(body)
            ms.append(gm)
            methods.append(gm)
            if rva is not None:
                by_rva[rva].append(gm)
        t.methods = ms
    sym_to_rva = {}
    for rva, (sym, _, _) in funcs.items():
        sym_to_rva.setdefault(sym, rva)
    mangled_type = {}
    for t in types:
        mangled_type.setdefault(mangle(t), t)
        mangled_type.setdefault(re.sub(r'<[^>]*>', '', mangle(t)), t)
    # Method_<mangled type>_<method>__ references (delegates, generic calls)
    mref_index = {}
    for gm in methods:
        mref_index.setdefault(mangle(gm.type) + '_' + gm.name.replace('.', '_'), gm)

    # owner attribution: coroutine state machines, lambdas and local functions count for the method that owns them
    for t in types:
        if not t.outer:
            continue
        m = re.match(r'^[^.]+\.<(\w+)>d__\d+', t.name)
        of = t.full[:len(t.full) - (len(t.name) - len(t.outer))]
        outer = [by_full[of]] if of in by_full else by_short.get(t.outer, [])
        for gm in t.methods:
            if m and outer:
                gm.owner = (outer[0], m.group(1))
            mm = re.match(r'^<(\w+)>[bg]__', gm.name)
            if mm and outer:
                gm.owner = (outer[0], mm.group(1))
    for gm in methods:
        if gm.owner is None:
            mm = re.match(r'^<(\w+)>[bg]__', gm.name)
            if mm:
                gm.owner = (gm.type, mm.group(1))

    def area(t):
        tt = t
        if t.outer and by_short.get(t.outer):
            tt = by_short[t.outer][0]
        return area_of(tt.full)

    print('data model...')
    files, objs = load_data(gd)
    data = scan_data(files, objs)

    print('port model...')
    port = scan_port()
    # the generated AEvolutionAbilityData property table: each row reads the serialized field behind a property getter
    gen = os.path.join(ROOT, 'game', 'world', 'evolutions', 'ability_vars_gen.cpp')
    if os.path.exists(gen):
        for m in re.finditer(r'\{ "([\w.]+)", "(\w+)", "\w+", \'\w\', \w+ \}', open(gen, encoding='utf-8').read()):
            port['mapped'].setdefault((m.group(1).split('.')[-1], 'get_' + m.group(2)), ('k_abilityDataVars', ''))
    reg = cov.registered()
    registered = set()
    for k in reg:
        registered |= reg[k] | set(cov.short(x) for x in reg[k])

    alias_used = {}

    def port_class(t):
        """the port class implementing game type t (None if none)"""
        base = t
        if t.outer and by_short.get(t.outer):
            base = by_short[t.outer][0]
        n = re.sub(r'<.*', '', base.name.split('.')[-1])
        cands = [n, ALIASES.get(n, '')]
        for c in cands:
            if c and c in port['classes']:
                return c
        for c in sorted(port['aliases'].get(n, ())):
            if c in port['classes']:
                alias_used[n] = c
                return c
        return None

    # reviewed waivers: "Class[.Member]  reason" (Class: full name, namespace prefix or short name)
    waivers = []
    wpath = os.path.join(HERE, 'audit_waivers.txt')
    if os.path.exists(wpath):
        for l in open(wpath, encoding='utf-8'):
            l = l.rstrip('\n')
            if not l.strip() or l.lstrip().startswith('#'):
                continue
            parts = re.split(r'\t+|\s{2,}', l.strip(), 1)
            waivers.append((parts[0], parts[1] if len(parts) > 1 else ''))

    def waived(t, name):
        tt = t
        if t.outer and by_short.get(t.outer):
            of = t.full[:len(t.full) - (len(t.name) - len(t.outer))]
            tt = by_full.get(of, t)
        for key, why in waivers:
            if key.startswith('*.') and key[2:] == name:
                return why
            if '.' in key and key.rsplit('.', 1)[1] == name and \
                    (tt.full == key.rsplit('.', 1)[0] or tt.short == key.rsplit('.', 1)[0]):
                return why
            if tt.full == key or tt.short == key or tt.full.startswith(key + '.') or (key.endswith('.') and tt.full.startswith(key)):
                return why
        return None

    port_fn = {}       # game method -> (port class, port member) whose body implements it

    def present(gm):
        t = gm.type
        tgt_type, tgt_name = (gm.owner if gm.owner else (t, gm.name))
        pc = port_class(tgt_type)
        short = re.sub(r'<.*', '', (tgt_type.name.split('.')[-1]))
        hit = port['mapped'].get((short, tgt_name)) or (pc and port['mapped'].get((pc, tgt_name)))
        if hit:
            port_fn[gm] = hit
            return True, port['sizes'].get(hit, 1) if hit[1] else 1
        if not pc:
            return False, 0
        if tgt_name in ('.ctor', '.cctor', 'MoveNext') or tgt_name.startswith('System.') or tgt_name.startswith('<'):
            return True, 0
        names = port['classes'][pc]
        for cand in port_names_for(tgt_name):
            if cand in names:
                port_fn[gm] = (pc, cand)
                return True, port['sizes'].get((pc, cand), 0)
        return False, 0

    for gm in methods:
        gm.present, gm.portsize = present(gm)
    waived_of = {}
    for gm in methods:
        if not gm.present:
            tgt_type, tgt_name = (gm.owner if gm.owner else (gm.type, gm.name))
            w = waived(tgt_type, tgt_name)
            if w is not None:
                waived_of[gm] = w

    print('reachability...')
    # live classes: what the data instantiates, plus their game base classes
    live = set()

    def add_live(t):
        while t and t.full not in live:
            live.add(t.full)
            b = (t.base or '').split(',')[0].strip()
            b = re.sub(r'<.*', '', b)
            nxt = by_short.get(b)
            t = nxt[0] if nxt else None

    def find_type(name):
        if name in by_full:
            return by_full[name]
        s = by_short.get(name.split('.')[-1])
        return s[0] if s else None

    for scr in list(data['scripts']) + list(data['sos']) + list(data['refs']) + list(data['bd']):
        t = find_type(scr)
        if t:
            add_live(t)
    meth_by_type_name = collections.defaultdict(list)
    for gm in methods:
        meth_by_type_name[(gm.type.full, gm.name)].append(gm)
    by_name = collections.defaultdict(list)
    for gm in methods:
        by_name[gm.name.split('.')[-1]].append(gm)
    work = []

    def reach(gm, why):
        if gm.reach:
            return
        gm.reach = True
        gm.entry = why
        work.append(gm)

    def chain(t):
        out = []
        while t:
            out.append(t)
            b = re.sub(r'<.*', '', (t.base or '').split(',')[0].strip())
            nxt = by_short.get(b)
            t = nxt[0] if nxt and nxt[0] is not t else None
        return out

    def entries_for(t, names, why):
        for tt in chain(t):
            for gm in tt.methods:
                if gm.name in names:
                    reach(gm, why)

    for scr in data['scripts']:
        t = find_type(scr)
        if t:
            entries_for(t, set(UNITY_MESSAGES), 'unity:' + t.short)
    for scr in data['bd']:
        t = find_type(scr)
        if t:
            entries_for(t, set(BD_CALLBACKS), 'bd:' + t.short)
    for scr in data['refs']:
        t = find_type(scr)
        if t:
            entries_for(t, set(MMF_CALLBACKS), 'ref:' + t.short)
    for tn, mn in data['events']:
        t = find_type(tn)
        if t:
            entries_for(t, {mn}, 'unityevent')
    for fn_name, cnt in data['anim'].items():
        for gm in by_name.get(fn_name, []):
            if gm.type.full in live:
                reach(gm, 'animevent')
    pending_virtual = set()
    # whole classes: every method of a class the content uses (or reachable code creates) counts as reachable.  The
    # decompile loses many dispatch targets (raw vtable offsets, interface slots, delegates built through folded
    # constructors), and a completeness audit must not miss code; --calls-only keeps the bare call graph.
    whole_classes = '--calls-only' not in a
    nested = collections.defaultdict(list)
    for t in types:
        if t.outer:
            nested[t.full[:len(t.full) - (len(t.name) - len(t.outer))]].append(t)
    classes_done = set()
    while True:
        if whole_classes:
            for full in [f for f in live if f not in classes_done]:
                classes_done.add(full)
                t = by_full.get(full)
                if not t:
                    continue
                for tt in [t] + nested.get(full, []):
                    for x in tt.methods:
                        reach(x, 'class:' + t.short)
        if not work:
            break
        gm = work.pop()
        for sym in gm.callees:
            rva = sym_to_rva.get(sym)
            if rva is not None:
                tgts = by_rva.get(rva, [])
                for x in tgts:
                    reach(x, 'call')
            else:
                # generic instance or unresolved symbol: Type__Method
                p = sym.split('__', 1)
                t = mangled_type.get(p[0]) or mangled_type.get(re.sub(r'<[^>]*>', '', p[0]))
                if t:
                    mn = re.sub(r'<.*', '', p[1])
                    mn = '.ctor' if mn == '_ctor' else mn
                    for x in meth_by_type_name.get((t.full, mn), []):
                        reach(x, 'call')
        for r in gm.mrefs:
            x = mref_index.get(r)
            if x:
                reach(x, 'delegate')
        for tr in gm.typerefs:
            t = None
            if tr.startswith('@'):
                t = find_type(tr[1:])
            else:
                t = mangled_type.get(tr)
            if not t and not tr.startswith('@'):
                t = mangled_type.get(re.sub(r'<[^>]*>', '', tr))
            if t:
                if t.full not in live:
                    add_live(t)
                    for tt in chain(t):
                        for x in tt.methods:
                            if x.name.split('.')[-1] in pending_virtual:
                                reach(x, 'virtual')
                    # created from code (AddComponent / new): its Unity messages run too
                    entries_for(t, set(UNITY_MESSAGES), 'code:' + t.short)
                # a coroutine/closure object created here: its body runs
                for x in t.methods:
                    if x.name in ('MoveNext', '.ctor') or x.name.startswith('<'):
                        reach(x, 'coroutine')
        for vn in gm.vnames + [i for (_, i) in []]:
            if vn in GENERIC_VIRTUALS:
                continue
            pending_virtual.add(vn)
            for x in by_name.get(vn, []):
                if x.type.full in live:
                    reach(x, 'virtual')
        for slot, iface in gm.irefs:
            it = mangled_type.get(iface)
            if not it:
                continue
            try:
                si = int(slot, 0)
            except ValueError:
                continue
            names = [m.name for m in it.methods if m.slot == si] or ([it.methods[si].name] if si < len(it.methods) else [])
            for nm in names:
                if nm in GENERIC_VIRTUALS:
                    continue
                pending_virtual.add(nm)
                for x in by_name.get(nm, []):
                    if x.type.full in live:
                        reach(x, 'interface')

    print('behaviour diff...')
    # For each ported, reachable method: the game calls and field accesses in its decompiled body whose names never
    # appear in the port's body (one level of same-class helpers included).  A checklist, not proof: the port may
    # reach the same effect through other names.
    known_fields = set()
    for t in types:
        for (fname, decl, ser) in t.fields:
            mm = re.match(r'^<(\w+)>k__BackingField$', fname)
            known_fields.add(mm.group(1) if mm else fname)
    stop = {'fields', 'klass', 'super', 'vtable', 'monitor', 'methodPtr', 'method', 'value', 'm_Items', '_items', '_size',
            '_version', 'hasValue', 'm_CachedPtr', 'static_fields', 'rgctx_data', 'Length', 'length', 'Count', 'Item',
            'offset', 'interfaceType', 'interfaceOffsets', 'rank', 'minimumAlignment', 'max_length', 'm_Items'}
    fref_re = re.compile(r'(?:->|\.)(_?[A-Za-z]\w*)')

    def field_tokens(gm):
        f = funcs.get(gm.rva)
        if not f:
            return set()
        out_ = set()
        for tok in fref_re.findall(f[2]):
            mm = re.match(r'^_(\w+)_k__BackingField$', tok)
            n = mm.group(1) if mm else tok
            if n in stop or len(n) < 3 or n not in known_fields:
                continue
            out_.add(n)
        return out_

    def variants(n):
        b = n.lstrip('_')
        if not b:
            return {n}
        u = b[0].upper() + b[1:]
        return {n, b, '_' + b, 'm_' + b[0].lower() + b[1:], u, b[0].lower() + b[1:], '_' + b[0].lower() + b[1:],
                'Set' + u, 'Get' + u, 'Is' + u, 'Clear' + u, 'set' + u, 'get' + u}

    def callee_methods(gm):
        out_ = []
        for sym in gm.callees:
            rva = sym_to_rva.get(sym)
            tg = by_rva.get(rva, []) if rva is not None else []
            if len(tg) == 1:
                out_.append(tg[0])
        for r in gm.mrefs:
            x = mref_index.get(r)
            if x:
                out_.append(x)
        return out_

    # helper expansion: same-class members, and members of other classes whose name is defined in at most two classes
    body_toks = dict((k, set(IDENT.findall(v))) for k, v in port['bodies'].items())
    by_member = collections.defaultdict(list)
    for (c, mname) in port['bodies']:
        by_member[mname].append((c, mname))

    def expanded(pcls, pmeth, depth=3):
        toks = set(body_toks.get((pcls, pmeth), ()))
        frontier, seen = [(pcls, pmeth)], {(pcls, pmeth)}
        for _ in range(depth):
            nxt = []
            for (c, mname) in frontier:
                for tok in body_toks.get((c, mname), ()):
                    cands = [(c, tok)] if (c, tok) in body_toks else (by_member[tok] if len(by_member.get(tok, ())) <= 2 else [])
                    for k in cands:
                        if k not in seen:
                            seen.add(k)
                            nxt.append(k)
                            toks |= body_toks[k]
            frontier = nxt
        return toks

    # game helpers the port replaces wholesale: EventBinder/BaseEvent (direct Event listeners), PureRandom (crab::Random),
    # scene-path log text and the editor play-mode exit check
    diff_ignore_types = {'EventBinder', 'BaseEvent', 'GameObjectExtensions', 'ApplicationQuitHelper', 'PureRandom_NonSeeded'}
    diff_ignore_fields = {'_eventBinder', 'm_Listeners', 'PureRandom', 'm_SingleCallListeners', 'm_CachedListeners'}

    diff_rows = []
    for gm in methods:
        if not (gm.reach and gm.present and gm.size >= 10 and gm in port_fn):
            continue
        pcls, pmeth = port_fn[gm]
        body = port['bodies'].get((pcls, pmeth), '') if pmeth else ''
        if not body:
            continue
        toks = expanded(pcls, pmeth)
        missing = []
        for c in callee_methods(gm):
            if c is gm or c.name.startswith(('.', '<', 'System.')) or area(c.type) == 'not360' or c.type.short in diff_ignore_types:
                continue
            nm = c.owner[1] if c.owner else c.name
            if not any(v in toks for v in port_names_for(nm)):
                missing.append('%s.%s()' % (c.type.short, nm))
        for fname in field_tokens(gm):
            if fname in diff_ignore_fields or fname.endswith('EventBinder'):
                continue
            if not (variants(fname) & toks):
                missing.append(fname)
        missing = sorted(set(missing))
        if missing:
            tgt = gm.owner if gm.owner else (gm.type, gm.name)
            diff_rows.append((area(gm.type), '%s.%s' % (tgt[0].short, tgt[1]), gm.size, '%s::%s' % (pcls, pmeth), missing))
    with open(os.path.join(out, 'diff.tsv'), 'w', encoding='utf-8') as f:
        f.write('area\tgame_method\tgame_lines\tport_function\tgame_refs_missing_in_port\n')
        for r in sorted(diff_rows, key=lambda r: (r[0], r[1])):
            f.write('%s\t%s\t%d\t%s\t%s\n' % (r[0], r[1], r[2], r[3], ', '.join(r[4])))

    print('fields and data classes...')
    field_rows = []
    for cls, ctr in data['fields'].items():
        t = find_type(cls)
        if not t:
            continue
        pc = port_class(t)
        if not pc:
            continue
        for k, n in ctr.items():
            if k in port['keys'] or k in port['literals']:
                continue
            # day/night pairs read through a prefix ("_fieldOfView" + Day/Night)
            mm = re.match(r'^(.+?)(Day|Night)$', k)
            if mm and (mm.group(1) in port['literals'] or mm.group(1) in port['keys']):
                continue
            if waived(t, k) is not None or any(key == '*.' + k for key, why in waivers):
                continue
            field_rows.append((area(t), cls, pc, k, n))
    ref_rows = []
    for cls, holders in data['refs'].items():
        sc = cov.short(cls)
        handled = cls in port['literals'] or sc in port['literals'] or cls in registered or sc in registered or \
            sc in port['classes'] or (sc.endswith('_TimeDataOverride') and sc[:-len('_TimeDataOverride')] in port['literals'])
        t = find_type(cls)
        ref_rows.append((area(t) if t else '?', cls, len(holders), 'yes' if handled else 'NO', ', '.join(sorted(holders)[:4])))

    # ---------------------------------------------------------------- report
    def rel_area(gm):
        return area(gm.type)

    rows = []
    for gm in methods:
        if gm.name in EDITOR_ONLY:
            continue
        tgt = gm.owner if gm.owner else (gm.type, gm.name)
        wv = waived_of.get(gm)
        rows.append(dict(area=rel_area(gm), type=gm.type.full, method=gm.name, owner='%s.%s' % (tgt[0].short, tgt[1]),
                         size=gm.size, reach=gm.reach, present=gm.present, portsize=gm.portsize, why=gm.entry,
                         port_class=port_class(tgt[0]) or '', waived=wv,
                         status='ported' if gm.present else ('waived' if wv is not None else 'missing')))
    with open(os.path.join(out, 'methods.tsv'), 'w', encoding='utf-8') as f:
        f.write('area\ttype\tmethod\towner\tsize\treachable\tstatus\tport_lines\tport_class\treached_by\twaiver\n')
        for r in sorted(rows, key=lambda r: (r['area'], r['type'], r['method'])):
            f.write('%(area)s\t%(type)s\t%(method)s\t%(owner)s\t%(size)d\t%(reach)s\t%(status)s\t%(portsize)d\t%(port_class)s\t%(why)s\t' % r +
                    (r['waived'] or '') + '\n')

    # per area totals, by decompiled logical lines
    tot = collections.defaultdict(lambda: [0, 0, 0, 0, 0, 0])     # lines, ported lines, methods, ported, waived lines, waived
    for r in rows:
        if not r['reach']:
            continue
        t = tot[r['area']]
        t[0] += r['size']
        t[1] += r['size'] if r['present'] else 0
        t[2] += 1
        t[3] += 1 if r['present'] else 0
        t[4] += r['size'] if r['status'] == 'waived' else 0
        t[5] += 1 if r['status'] == 'waived' else 0

    # gaps grouped by owning C# class
    gap_cls = collections.defaultdict(lambda: [0, 0, [], ''])
    for r in rows:
        if not r['reach'] or r['status'] != 'missing' or r['size'] < 3:
            continue
        key = r['owner'].rsplit('.', 1)[0]
        g = gap_cls[(r['area'], key)]
        g[0] += r['size']
        g[1] += 1
        g[2].append((r['size'], r['owner'].rsplit('.', 1)[1]))
        g[3] = r['port_class']
    # stub suspects: ported, reachable, big in the game, tiny in the port
    suspects = sorted([r for r in rows if r['reach'] and r['present'] and r['size'] >= 25 and 0 < r['portsize'] <= max(2, r['size'] // 15)],
                      key=lambda r: -r['size'])

    # content matrix: per prefab/scene root, reachable code of its components, ported share
    cls_size = collections.defaultdict(lambda: [0, 0])
    for r in rows:
        if r['reach'] and r['status'] != 'waived':
            k = r['owner'].rsplit('.', 1)[0]
            cls_size[k][0] += r['size']
            cls_size[k][1] += r['size'] if r['present'] else 0
    content = []
    for own, scrs in data['owners'].items():
        total = done = 0
        missing = []
        for scr in scrs:
            t = find_type(scr)
            if not t or area(t) in ('not360',):
                continue
            # the component's own reachable code plus its nested coroutines/lambdas (keyed by short name)
            s = cls_size.get(t.short, [0, 0])
            total += s[0]
            done += s[1]
            if s[0] and s[1] < s[0] * 0.9:
                missing.append('%s %d%%' % (t.short, 100 * s[1] // max(1, s[0])))
        if total:
            content.append((own, total, done, missing))

    with open(os.path.join(out, 'summary.md'), 'w', encoding='utf-8') as f:
        w = f.write
        w('# Port audit\n\nSizes are logical lines of the decompiled game code (boilerplate dropped); "reachable" means reachable from\n'
          'the entry points of the content the data uses.  Ported = the port has a member of that name in the same class.\n\n')
        w('## Reachable game code by area\n\nShare = ported lines / (lines - waived lines).\n\n'
          '| area | methods | ported | waived | lines | ported lines | waived lines | share |\n|---|---|---|---|---|---|---|---|\n')
        for k in sorted(tot):
            t = tot[k]
            w('| %s | %d | %d | %d | %d | %d | %d | %d%% |\n' % (k, t[2], t[3], t[5], t[0], t[1], t[4], 100 * t[1] // max(1, t[0] - t[4])))
        w('\n## Largest reachable gaps, by class (gameplay and engine)\n\n')
        for (ar, key), g in sorted(gap_cls.items(), key=lambda x: -x[1][0])[:150]:
            if ar not in ('gameplay', 'engine'):
                continue
            g[2].sort(reverse=True)
            w('* **%s** (%s, %d lines in %d methods)%s: %s\n' % (key, ar, g[0], g[1], ' — no port class' if not g[3] else '',
                                                                ', '.join('%s %d' % (n, s) for s, n in g[2][:12])))
        w('\n## Content: prefabs and scene roots with the least ported reachable code\n\n')
        for own, total, done, missing in sorted(content, key=lambda c: (c[2] / float(c[1]), -c[1]))[:200]:
            if total < 40:
                continue
            w('* %s: %d%% of %d — %s\n' % (own, 100 * done // total, total, '; '.join(sorted(missing)[:10])))
        w('\n## Behaviour diff: ported methods whose game calls/fields the port body never mentions (top 150; all in diff.tsv)\n\n')
        for r in sorted([d for d in diff_rows if d[0] in ('gameplay', 'engine')], key=lambda d: (-len(d[4]), -d[2]))[:150]:
            w('* %s (%d lines) vs %s: %s\n' % (r[1], r[2], r[3], ', '.join(r[4][:14]) + (' ...' if len(r[4]) > 14 else '')))
        w('\n## Stub suspects (ported but tiny next to the game)\n\n')
        for r in suspects[:120]:
            w('* %s (%s): game %d lines, port %d\n' % (r['owner'], r['area'], r['size'], r['portsize']))
        w('\n## [SerializeReference] classes in the data that no port factory names\n\n')
        for row in sorted(ref_rows, key=lambda x: (x[3], x[0], -x[2])):
            if row[3] == 'NO':
                w('* %s (%s) in %d holders: %s\n' % (row[1], row[0], row[2], row[4]))
        w('\n## Serialized fields with values that ported classes never read (top 200)\n\n')
        for row in sorted(field_rows, key=lambda x: (x[0] != 'gameplay', -x[4]))[:200]:
            w('* %s.%s (%s, port %s): %d instances\n' % (row[1], row[3], row[0], row[2], row[4]))
        w('\n## Port PENDING / stub markers: %d (see stubs.tsv)\n' % len(port['stubs']))
        w('\n## Classes matched through a comment alias (check these)\n\n')
        for k in sorted(alias_used):
            w('* %s -> %s\n' % (k, alias_used[k]))

    with open(os.path.join(out, 'content.tsv'), 'w', encoding='utf-8') as f:
        f.write('owner\treachable_lines\tported_lines\tshare\tincomplete_components\n')
        for own, total, done, missing in sorted(content, key=lambda c: c[0]):
            f.write('%s\t%d\t%d\t%d\t%s\n' % (own, total, done, 100 * done // max(1, total), '; '.join(sorted(missing))))
    with open(os.path.join(out, 'fields.tsv'), 'w', encoding='utf-8') as f:
        f.write('area\tclass\tport_class\tfield\tinstances_with_value\n')
        for row in sorted(field_rows):
            f.write('%s\t%s\t%s\t%s\t%d\n' % row)
    with open(os.path.join(out, 'refs.tsv'), 'w', encoding='utf-8') as f:
        f.write('area\tclass\tholders\thandled\texamples\n')
        for row in sorted(ref_rows):
            f.write('%s\t%s\t%d\t%s\t%s\n' % row)
    with open(os.path.join(out, 'stubs.tsv'), 'w', encoding='utf-8') as f:
        f.write('file\tline\tfunction\tcomment\n')
        for s in sorted(port['stubs']):
            f.write('%s\t%d\t%s\t%s\n' % (s[0], s[1], s[2], s[3].replace('\t', ' ').replace('\n', ' ')))
    with open(os.path.join(out, 'audit.json'), 'w') as f:
        json.dump(dict(areas=dict((k, v) for k, v in tot.items()), stubs=len(port['stubs']), diffs=len(diff_rows),
                       unread_fields=len(field_rows), unhandled_refs=sum(1 for r in ref_rows if r[3] == 'NO')), f, indent=1)
    for k in sorted(tot):
        t = tot[k]
        print('%-9s reachable %5d methods, %5d ported, %4d waived; %6d lines, %3d%% of the unwaived ported' %
              (k, t[2], t[3], t[5], t[0], 100 * t[1] // max(1, t[0] - t[4])))
    print('behaviour diffs %d, stub markers %d, unread fields %d, unhandled data classes %d' % (len(diff_rows), len(port['stubs']), len(field_rows),
                                                                          sum(1 for r in ref_rows if r[3] == 'NO')))
    print('wrote', out)


if __name__ == '__main__':
    main()
