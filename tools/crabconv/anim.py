"""AnimationClip / AnimatorController / AnimatorOverrideController conversion.

Unity stores generic (non-humanoid) clips as a "muscle clip": streamed hermite
curves (float + discrete), dense samples and constants, plus a binding table.
We flatten everything into a list of curves whose keys are hermite segments:

  value(t) = ((a*dt + b)*dt + c)*dt + d,  dt = t - key.time,  for key.time <= t < next.time

Clip format (COB value tree)
  { m_Name, start, stop, loop, sampleRate,
    curves: [ { path: u32 (CRC32 of transform path relative to the Animator),
                type: Unity classId of the animated component,
                script: MonoBehaviour class ('' otherwise),
                attr: property name ('m_Color.r', 'position', ...), attrHash: u32,
                comp: component index (x,y,z,w / r,g,b,a for multi-dim transform props),
                kind: 0 float | 1 pptr (value = index into 'pptr') | 2 int,
                keys: f32[ t, a, b, c, d, ... ] } ],
    pptr: [PPtr...],
    events: [ { time, fn, str, f, i, obj } ] }

Controller format
  { m_Name, params: [{name, id, type (1 float, 3 int, 4 bool, 9 trigger), def}],
    layers: [{name, sm, weight, blend (0 override, 1 additive)}],
    sms: [{ default, states: [...], any: [transition...], selectors: [{path, entry, trans: [{dest, conds}]}] }],
    clips: [PPtr AnimationClip], smb: [{state, layer, behaviours: [PPtr]}] }
  state:      { name, nameHash, fullPathHash, tag, speed, speedParam, cycleOffset, cycleOffsetParam,
                timeParam, mirror, loop, writeDefaults, motion: {nodes:[...]} | null, trans: [...] }
  node:       { type (-1 leaf, 0 1D, 1 2D simple dir, 2 2D freeform dir, 3 2D freeform cartesian, 4 direct),
                param, paramY, children: i32[], thresholds: f32[], positions: f32[x,y...],
                clip (index into clips or -1), duration, cycleOffset, mirror }
  transition: { dest (state index, or 30000+selector index), conds: [[mode, paramId, threshold]...],
                duration, offset, exitTime, hasExit, fixed, interrupt, ordered, toSelf, name }
"""
import struct
import zlib

from . import export
from .cob import PPtr, F32Array, I32Array

NEG_INF = -3.4028234663852886e+38
TRANSFORM_ATTR = {1: ('position', 3), 2: ('rotation', 4), 3: ('scale', 3), 4: ('euler', 3)}
BASE_PROPS = ['m_Sprite', 'm_Color', 'm_FlipX', 'm_FlipY', 'm_IsActive', 'm_Enabled', 'm_SortingOrder', 'm_Size',
              'm_LocalPosition', 'm_LocalScale', 'm_LocalRotation', 'm_LocalEulerAngles', 'm_LocalEulerAnglesRaw',
              'm_AnchoredPosition', 'm_SizeDelta', 'm_AnchorMin', 'm_AnchorMax', 'm_Pivot', 'm_Offset', 'm_Radius',
              'm_IsTrigger', 'm_Material', 'm_FillAmount', 'm_Alpha', 'm_fontSize', 'm_fontColor', 'm_text']

_names = None


def _u2f(u):
    return struct.unpack('<f', struct.pack('<I', u & 0xFFFFFFFF))[0]


def attr_names():
    """CRC32 -> property path for every field name we know about."""
    global _names
    if _names is not None:
        return _names
    import gzip, json, os
    cands = set()
    for b in BASE_PROPS:
        cands.add(b)
        for c in 'xyzwrgba':
            cands.add(b + '.' + c)
    fn = os.path.join(os.path.dirname(__file__), 'data', 'typetrees.json.gz')
    try:
        with gzip.open(fn, 'rt', encoding='utf-8') as f:
            tt = json.load(f)
        for nodes in tt.values():
            path = []
            for lv, t, nm, fl in nodes:
                path = path[:lv - 1] + [nm]
                if lv >= 1 and len(path) <= 4:
                    cands.add('.'.join(path))
    except IOError:
        pass
    _names = dict((zlib.crc32(c.encode('utf-8')) & 0xFFFFFFFF, c) for c in cands)
    return _names


def _binding_dims(b):
    if b['typeID'] == 4 and b['attribute'] in TRANSFORM_ATTR:
        return TRANSFORM_ATTR[b['attribute']][1]
    return 1


def _script_name(ex, f, pptr):
    if not pptr or not pptr.get('m_PathID'):
        return ''
    gi = ex.global_file(f, pptr['m_FileID'])
    if gi is None:
        return ''
    c = ex.scripts.get((ex.files[gi], pptr['m_PathID']))
    return c[0] if c else ''


def convert_clip(ex, f, obj, d):
    mc = d['m_MuscleClip']
    cl = mc['m_Clip']['data']
    sc = cl['m_StreamedClip']
    n_stream = sc['curveCount'] + sc.get('discreteCurveCount', 0)
    dense = cl['m_DenseClip']
    n_dense = dense['m_CurveCount']
    const = cl['m_ConstantClip']['data']
    # streamed: per curve list of (t, a, b, c, d)
    keys = {}
    data = sc['data']
    p = 0
    while p + 1 < len(data):
        t = _u2f(data[p])
        nk = data[p + 1]
        p += 2
        for _ in range(nk):
            idx = data[p]
            a, b, c, dd = (_u2f(x) for x in data[p + 1:p + 5])
            p += 5
            keys.setdefault(idx, []).append((t, a, b, c, dd))
    # dense: linear segments
    if n_dense:
        fc = dense['m_FrameCount']
        rate = dense['m_SampleRate'] or 30.0
        begin = dense['m_BeginTime']
        sa = dense['m_SampleArray']
        for ci in range(n_dense):
            lst = []
            for fr in range(fc):
                v0 = sa[fr * n_dense + ci]
                v1 = sa[(fr + 1) * n_dense + ci] if fr + 1 < fc else v0
                lst.append((begin + fr / rate, 0.0, 0.0, (v1 - v0) * rate, v0))
            if lst:
                lst[0] = (NEG_INF,) + lst[0][1:]
            keys[n_stream + ci] = lst
    for ci, v in enumerate(const):
        keys[n_stream + n_dense + ci] = [(NEG_INF, 0.0, 0.0, 0.0, v)]
    names = attr_names()
    curves = []
    ci = 0
    for b in d['m_ClipBindingConstant']['genericBindings']:
        dims = _binding_dims(b)
        tid = b['typeID']
        if tid == 4 and b['attribute'] in TRANSFORM_ATTR:
            attr = TRANSFORM_ATTR[b['attribute']][0]
        elif tid == 212 and b.get('customType') == 23 and b['isPPtrCurve']:
            attr = 'm_Sprite'       # SpriteRenderer sprite swap (attribute hash is 0)
        else:
            attr = names.get(b['attribute'] & 0xFFFFFFFF, '')
        kind = 1 if b['isPPtrCurve'] else (2 if b.get('isIntCurve') else 0)
        script = _script_name(ex, f, b.get('script')) if tid == 114 else ''
        for comp in range(dims):
            k = keys.get(ci, [])
            flat = []
            for kk in k:
                flat.extend(kk)
            curves.append({'path': b['path'] & 0xFFFFFFFF, 'type': tid, 'script': script, 'attr': attr,
                           'attrHash': b['attribute'] & 0xFFFFFFFF, 'comp': comp, 'kind': kind,
                           'keys': F32Array(flat) if flat else F32Array([NEG_INF, 0.0, 0.0, 0.0, 0.0])})
            ci += 1
    events = []
    for e in d.get('m_Events', []):
        events.append({'time': e['time'], 'fn': e['functionName'], 'str': e.get('data', ''),
                       'f': e.get('floatParameter', 0.0), 'i': e.get('intParameter', 0),
                       'obj': ex.conv(f, e.get('objectReferenceParameter', {'m_FileID': 0, 'm_PathID': 0}))})
    return {
        'm_Name': d['m_Name'],
        'start': mc['m_StartTime'],
        'stop': mc['m_StopTime'],
        'loop': bool(mc['m_LoopTime']),
        'sampleRate': d.get('m_SampleRate', 60.0),
        'curves': curves,
        'pptr': [ex.conv(f, x) for x in d['m_ClipBindingConstant'].get('pptrCurveMapping', [])],
        'events': events,
    }


def _transition(t, tos):
    t = t['data']
    return {
        'dest': t['m_DestinationState'],
        'conds': [[c['data']['m_ConditionMode'], c['data']['m_EventID'] & 0xFFFFFFFF, c['data']['m_EventThreshold']]
                  for c in t['m_ConditionConstantArray']],
        'duration': t['m_TransitionDuration'], 'offset': t['m_TransitionOffset'],
        'exitTime': t['m_ExitTime'], 'hasExit': bool(t['m_HasExitTime']), 'fixed': bool(t['m_HasFixedDuration']),
        'interrupt': t['m_InterruptionSource'], 'ordered': bool(t['m_OrderedInterruption']),
        'toSelf': bool(t['m_CanTransitionToSelf']), 'name': tos.get(t['m_FullPathID'] & 0xFFFFFFFF, ''),
    }


def _tree(bt):
    nodes = []
    for n in bt['data']['m_NodeArray']:
        n = n['data']
        ch = n['m_ChildIndices']
        b2 = n['m_Blend2dData']['data']
        pos = []
        for v in b2.get('m_ChildPositionArray', []):
            pos.extend((v['x'], v['y']))
        nodes.append({
            'type': n['m_BlendType'] if ch else -1,
            'param': n['m_BlendEventID'] & 0xFFFFFFFF, 'paramY': n['m_BlendEventYID'] & 0xFFFFFFFF,
            'children': I32Array(ch) if len(ch) >= 4 else list(ch),
            'thresholds': F32Array(n['m_Blend1dData']['data']['m_ChildThresholdArray']),
            'positions': F32Array(pos),
            'clip': n['m_ClipID'] if not ch else -1,
            'duration': n['m_Duration'], 'cycleOffset': n['m_CycleOffset'], 'mirror': bool(n['m_Mirror']),
        })
    return {'nodes': nodes}


def convert_controller(ex, f, obj, d):
    c = d['m_Controller']
    tos = dict(((k & 0xFFFFFFFF), v) for k, v in d['m_TOS'])
    dv = c['m_DefaultValues']['data']
    params = []
    for v in c['m_Values']['data']['m_ValueArray']:
        t, i = v['m_Type'], v['m_Index']
        if t == 1:
            dflt = dv['m_FloatValues'][i] if i < len(dv['m_FloatValues']) else 0.0
        elif t == 3:
            dflt = float(dv['m_IntValues'][i]) if i < len(dv['m_IntValues']) else 0.0
        else:
            dflt = 1.0 if (i < len(dv['m_BoolValues']) and dv['m_BoolValues'][i]) else 0.0
        params.append({'name': tos.get(v['m_ID'] & 0xFFFFFFFF, ''), 'id': v['m_ID'] & 0xFFFFFFFF, 'type': t, 'def': dflt})
    layers = []
    for L in c['m_LayerArray']:
        L = L['data']
        layers.append({'name': tos.get(L['m_Binding'] & 0xFFFFFFFF, ''), 'sm': L['m_StateMachineIndex'],
                       'weight': L['m_DefaultWeight'], 'blend': L['(int&)m_LayerBlendingMode']})
    sms = []
    for sm in c['m_StateMachineArray']:
        sm = sm['data']
        states = []
        for st in sm['m_StateConstantArray']:
            st = st['data']
            motion = None
            bti = st['m_BlendTreeConstantIndexArray']
            if bti and bti[0] >= 0 and bti[0] < len(st['m_BlendTreeConstantArray']):
                motion = _tree(st['m_BlendTreeConstantArray'][bti[0]])
            states.append({
                'name': tos.get(st['m_NameID'] & 0xFFFFFFFF, ''), 'nameHash': st['m_NameID'] & 0xFFFFFFFF,
                'fullPathHash': st['m_FullPathID'] & 0xFFFFFFFF, 'tag': st['m_TagID'] & 0xFFFFFFFF,
                'speed': st['m_Speed'], 'speedParam': st['m_SpeedParamID'] & 0xFFFFFFFF,
                'cycleOffset': st['m_CycleOffset'], 'cycleOffsetParam': st['m_CycleOffsetParamID'] & 0xFFFFFFFF,
                'timeParam': st.get('m_TimeParamID', 0) & 0xFFFFFFFF,
                'mirror': bool(st['m_Mirror']), 'loop': bool(st['m_Loop']),
                'writeDefaults': bool(st['m_WriteDefaultValues']), 'motion': motion,
                'trans': [_transition(t, tos) for t in st['m_TransitionConstantArray']],
            })
        sels = []
        for s in sm['m_SelectorStateConstantArray']:
            s = s['data']
            sels.append({'path': s['m_FullPathID'] & 0xFFFFFFFF, 'entry': bool(s['m_IsEntry']),
                         'trans': [{'dest': t['data']['m_Destination'],
                                    'conds': [[cc['data']['m_ConditionMode'], cc['data']['m_EventID'] & 0xFFFFFFFF,
                                               cc['data']['m_EventThreshold']] for cc in t['data']['m_ConditionConstantArray']]}
                                   for t in s['m_TransitionConstantArray']]})
        sms.append({'default': sm['m_DefaultState'], 'states': states,
                    'any': [_transition(t, tos) for t in sm['m_AnyStateTransitionConstantArray']],
                    'selectors': sels})
    smbs = []
    desc = d.get('m_StateMachineBehaviourVectorDescription', {})
    beh = d.get('m_StateMachineBehaviours', [])
    idxs = desc.get('m_StateMachineBehaviourIndices', [])
    for key, rng in desc.get('m_StateMachineBehaviourRanges', []):
        refs = []
        for k in range(rng['m_StartIndex'], rng['m_StartIndex'] + rng['m_Count']):
            if k < len(idxs) and idxs[k] < len(beh):
                refs.append(ex.conv(f, beh[idxs[k]]))
        smbs.append({'state': key['m_StateID'] & 0xFFFFFFFF, 'layer': key['m_LayerIndex'], 'behaviours': refs})
    return {
        'm_Name': d['m_Name'], 'params': params, 'layers': layers, 'sms': sms,
        'clips': [ex.conv(f, x) for x in d['m_AnimationClips']], 'smb': smbs,
    }


def convert_override(ex, f, obj, d):
    return {'m_Name': d['m_Name'], 'controller': ex.conv(f, d['m_Controller']),
            'clips': [{'original': ex.conv(f, c['m_OriginalClip']), 'override': ex.conv(f, c['m_OverrideClip'])}
                      for c in d['m_Clips']]}


export.TYPE_CONVERTERS['AnimationClip'] = convert_clip
export.TYPE_CONVERTERS['AnimatorController'] = convert_controller
export.TYPE_CONVERTERS['AnimatorOverrideController'] = convert_override
