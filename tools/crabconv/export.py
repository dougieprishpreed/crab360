"""Export the user's game data into GameData/ for the runtime."""
import os
import struct
import sys
import time

from . import unity
from . import cob
from . import textures
from .cob import PPtr, F32Array, I32Array

# Unity object types we never need at runtime
SKIP_TYPES = set([
    'MonoScript', 'Shader', 'ComputeShader', 'AudioClip', 'VideoClip', 'PreloadData',
    'AudioMixerController', 'AudioMixerGroupController', 'AudioMixerSnapshotController',
    'PlayerSettings', 'BuildSettings', 'UnityConnectSettings', 'ScriptMapper', 'MonoManager',
    'DelayedCallManager', 'StreamingManager', 'VFXManager', 'NavMeshProjectSettings',
    'RuntimeInitializeOnLoadManager', 'InputManager', 'AudioManager', 'PhysicsManager',
    'GraphicsSettings', 'QualitySettings', 'LightmapSettings', 'NavMeshSettings', 'RenderSettings',
    'FlareLayer', 'UniversalAdditionalCameraData', 'Font',
])

# MonoBehaviour classes (by prefix) that are irrelevant for the console port
SKIP_SCRIPT_PREFIX = ('Twitch.', 'QFSW.', 'EIC.Analytics', 'BugReporting', 'Unity.Services',
                      'GifMotion', 'Steamworks', 'Stove', 'CI.HttpClient', 'UnityEngine.Rendering.Universal.UniversalRenderPipelineGlobalSettings')
# ...except these: the run statistics (TrackRunData) and the Twitch poll labels the game hides whenever a picker shows
KEEP_SCRIPTS = ('EIC.Analytics.TrackRunData', 'Twitch.UI.PollChosenPercentageFeedbackUI', 'Twitch.UI.TwitchPollCountdownUI')


# Plug-in points for specialised converters (animation, audio, localisation...):
#   TYPE_CONVERTERS['AnimationClip'] = fn(exporter, serialized_file, obj, parsed_dict) -> value
#   POST_STEPS.append(fn(exporter))      run after all object files are written
#   SCRIPT_POSTPROCESS.append(fn(exporter, serialized_file, obj, parsed_dict, value, script_class))
#       may modify the converted value of a MonoBehaviour in place
TYPE_CONVERTERS = {}
POST_STEPS = []
SCRIPT_POSTPROCESS = []


def norm_name(n):
    n = n.replace('\\', '/')
    if n.startswith('archive:/'):
        n = n.split('/')[-1]
    return os.path.basename(n)


class Exporter(object):
    def __init__(self, env, out_dir, log=print, compress=True, mips=True):
        self.env = env
        self.out = out_dir
        self.log = log
        self.compress = compress
        self.mips = mips
        self.files = []          # global index -> name
        self.file_idx = {}
        self.scripts = {}        # (file name, pathid) -> (class, assembly)
        self.sfiles = []         # serialized files
        self.stats = {}
        self.shader_names = {}
        self.tex_sizes = {}

    # ------------------------------------------------------------------ files
    def collect_files(self):
        def walk(f):
            from UnityPy.files import SerializedFile
            if isinstance(f, SerializedFile):
                self.sfiles.append(f)
            elif hasattr(f, 'files'):
                for c in f.files.values():
                    walk(c)
        for f in self.env.files.values():
            walk(f)
        for f in self.sfiles:
            n = norm_name(f.name)
            if n not in self.file_idx:
                self.file_idx[n] = len(self.files)
                self.files.append(n)

    def scan_scripts(self):
        for f in self.sfiles:
            for obj in f.objects.values():
                if obj.type.name == 'MonoScript':
                    d = obj.parse_as_dict()
                    ns = d['m_Namespace']
                    self.scripts[(norm_name(f.name), obj.path_id)] = ((ns + '.' if ns else '') + d['m_ClassName'], d['m_AssemblyName'])

    def global_file(self, f, file_id):
        if file_id == 0:
            return self.file_idx[norm_name(f.name)]
        ext = f.externals[file_id - 1].path
        return self.file_idx.get(norm_name(ext))

    # -------------------------------------------------------------- conversion
    def conv(self, f, v):
        if isinstance(v, dict):
            if len(v) == 2 and 'm_FileID' in v and 'm_PathID' in v:
                if v['m_PathID'] == 0:
                    return PPtr(None, 0)
                return PPtr(self.global_file(f, v['m_FileID']), v['m_PathID'])
            return dict((k, self.conv(f, x)) for k, x in v.items())
        if isinstance(v, list):
            if len(v) >= 4:
                if all(type(x) is float for x in v):
                    return F32Array(v)
                if all(type(x) is int and -0x80000000 <= x <= 0x7FFFFFFF for x in v):
                    return I32Array(v)
            return [self.conv(f, x) for x in v]
        if isinstance(v, tuple):
            return [self.conv(f, x) for x in v]
        return v

    def script_of(self, f, d):
        s = d.get('m_Script')
        if not s or not s.get('m_PathID'):
            return None, None
        gi = self.global_file(f, s['m_FileID'])
        return self.scripts.get((self.files[gi], s['m_PathID']), (None, None))

    # --------------------------------------------------------------- specials
    def export_texture(self, f, obj, fidx):
        tex = obj.read()
        rel = 'tex/%d_%d.ctx' % (fidx, obj.path_id)
        fn = os.path.join(self.out, rel)
        if self.rebuild_textures or not os.path.exists(fn):
            data = textures.convert(tex, compress=self.compress, mips=self.mips)
            with open(fn, 'wb') as fp:
                fp.write(data)
        return {'m_Name': tex.m_Name, 'width': tex.m_Width, 'height': tex.m_Height,
                'file': rel, 'filter': int(tex.m_TextureSettings.m_FilterMode),
                'wrap': int(tex.m_TextureSettings.m_WrapU)}

    def sprite_mesh(self, rd):
        vd = rd['m_VertexData']
        n = vd['m_VertexCount']
        raw = vd['m_DataSize']
        ch = vd['m_Channels']
        # compute stream 0 stride; position = channel 0, uv0 = channel 4
        fmt_size = {0: 4, 1: 2, 2: 1, 3: 1, 4: 2, 5: 2, 6: 1, 7: 1, 8: 2, 9: 2, 10: 4, 11: 4}
        stride = 0
        for c in ch:
            if c['stream'] == 0 and c['dimension']:
                stride = max(stride, c['offset'] + fmt_size[c['format']] * (c['dimension'] & 0xF))
        pos, uv = ch[0], ch[4]
        verts = []
        for i in range(n):
            b = i * stride
            x, y, z = struct.unpack_from('<3f', raw, b + pos['offset'])
            if uv['dimension']:
                u, w = struct.unpack_from('<2f', raw, b + uv['offset'])
            else:
                u = w = 0.0
            verts.extend((x, y, u, w))
        ib = rd['m_IndexBuffer']
        ib = bytes(ib) if not isinstance(ib, (bytes, bytearray)) else ib
        idx = list(struct.unpack('<%dH' % (len(ib) // 2), ib))
        return verts, idx

    def tex_size(self, f, pptr):
        gi = self.global_file(f, pptr['m_FileID'])
        key = (gi, pptr['m_PathID'])
        if key not in self.tex_sizes:
            r = self.deref(f, pptr)
            self.tex_sizes[key] = (r[1]['m_Width'], r[1]['m_Height']) if r else (1, 1)
        return self.tex_sizes[key]

    def export_sprite(self, f, d):
        rd = d['m_RD']
        tex = rd['texture']
        rect = rd['textureRect']
        rect_off = rd['textureRectOffset']
        # sprites packed into a SpriteAtlas carry their render data there
        sa = d.get('m_SpriteAtlas')
        if sa and sa.get('m_PathID'):
            atlas = self.deref(f, sa)
            if atlas is not None:
                key = d['m_RenderDataKey']
                for k, v in atlas[1].get('m_RenderDataMap', []):
                    if k == key or list(k) == list(key):
                        tex = v['texture']
                        rect = v['textureRect']
                        rect_off = v['textureRectOffset']
                        tex = dict(m_FileID=tex['m_FileID'], m_PathID=tex['m_PathID'])
                        # atlas pptrs are relative to the atlas' file
                        if atlas[0] is not f:
                            tex = self.rebase_pptr(atlas[0], f, tex)
                        break
        try:
            verts, idx = self.sprite_mesh(d['m_RD'])
        except Exception:
            verts, idx = [], []
        # Unity strips sprite UVs in player builds; rebuild them from positions
        tw, th = self.tex_size(f, tex) if tex.get('m_PathID') else (1, 1)
        ppu = d['m_PixelsToUnits']
        full = d['m_Rect']
        piv = d['m_Pivot']
        bx = rect['x'] + full['width'] * piv['x'] - rect_off['x']
        by = rect['y'] + full['height'] * piv['y'] - rect_off['y']
        for i in range(0, len(verts), 4):
            verts[i + 2] = (bx + verts[i] * ppu) / tw
            verts[i + 3] = (by + verts[i + 1] * ppu) / th
        return {
            'm_Name': d['m_Name'],
            'texture': self.conv(f, tex),
            'rect': self.conv(f, full),
            'texRect': self.conv(f, rect),
            'texRectOffset': self.conv(f, rect_off),
            'pivot': self.conv(f, piv),
            'ppu': ppu,
            'border': self.conv(f, d['m_Border']),
            'verts': F32Array(verts),
            'idx': I32Array(idx),
            'physicsShape': self.conv(f, d.get('m_PhysicsShape', [])),
        }

    def rebase_pptr(self, src_file, dst_file, pptr):
        """Re-express a pptr from src_file's externals in terms of dst_file's."""
        gi = self.global_file(src_file, pptr['m_FileID'])
        if gi == self.file_idx[norm_name(dst_file.name)]:
            return dict(m_FileID=0, m_PathID=pptr['m_PathID'])
        for i, e in enumerate(dst_file.externals):
            if self.file_idx.get(norm_name(e.path)) == gi:
                return dict(m_FileID=i + 1, m_PathID=pptr['m_PathID'])
        return pptr

    def shader_name(self, f, pptr):
        if not pptr or not pptr.get('m_PathID'):
            return ''
        gi = self.global_file(f, pptr['m_FileID'])
        key = (gi, pptr['m_PathID'])
        if key not in self.shader_names:
            nm = ''
            for sf in self.sfiles:
                if norm_name(sf.name) == self.files[gi]:
                    o = sf.objects.get(pptr['m_PathID'])
                    if o is not None:
                        try:
                            nm = o.read().m_ParsedForm.m_Name
                        except Exception:
                            try:
                                nm = o.parse_as_dict()['m_ParsedForm']['m_Name']
                            except Exception:
                                nm = ''
                    break
            self.shader_names[key] = nm
        return self.shader_names[key]

    def deref(self, f, pptr):
        gi = self.global_file(f, pptr['m_FileID'])
        if gi is None:
            return None
        name = self.files[gi]
        for sf in self.sfiles:
            if norm_name(sf.name) == name:
                o = sf.objects.get(pptr['m_PathID'])
                if o is None:
                    return None
                return (sf, o.parse_as_dict())
        return None

    # -------------------------------------------------------------------- run
    def run(self):
        t0 = time.time()
        os.makedirs(os.path.join(self.out, 'objects'), exist_ok=True)
        os.makedirs(os.path.join(self.out, 'tex'), exist_ok=True)
        # existing .ctx files are reused unless they were written by another texture encoder version
        vfile = os.path.join(self.out, 'tex', 'version.txt')
        tag = '%d %d %d' % (textures.ENCODER_VERSION, self.compress, self.mips)
        old = open(vfile).read().strip() if os.path.exists(vfile) else ''
        self.rebuild_textures = old != tag
        if self.rebuild_textures:
            self.log('textures: re-encoding all (encoder version changed)')
        self.collect_files()
        self.scan_scripts()
        with open(os.path.join(self.out, 'files.txt'), 'w') as fp:
            for n in self.files:
                fp.write(n + '\n')
        ntex = 0
        for f in self.sfiles:
            name = norm_name(f.name)
            fidx = self.file_idx[name]
            w = cob.COBWriter(fidx)
            errors = 0
            for obj in f.objects.values():
                tn = obj.type.name
                if tn in SKIP_TYPES:
                    continue
                try:
                    if tn == 'Texture2D':
                        v = self.export_texture(f, obj, fidx)
                        ntex += 1
                        if ntex % 200 == 0:
                            self.log('  textures: %d' % ntex)
                        w.add(obj.path_id, obj.type.value, None, v['m_Name'], v)
                        continue
                    d = unity.parse(obj)
                except Exception as e:
                    errors += 1
                    continue
                script = None
                if tn == 'MonoBehaviour':
                    script, asm = self.script_of(f, d)
                    if script and script.startswith(SKIP_SCRIPT_PREFIX) and script not in KEEP_SCRIPTS:
                        continue
                if tn in TYPE_CONVERTERS:
                    v = TYPE_CONVERTERS[tn](self, f, obj, d)
                elif tn == 'Sprite':
                    v = self.export_sprite(f, d)
                else:
                    v = self.conv(f, d)
                    if tn == 'Material':
                        v['shaderName'] = self.shader_name(f, d.get('m_Shader'))
                    if tn == 'MonoBehaviour':
                        for pp in SCRIPT_POSTPROCESS:
                            pp(self, f, obj, d, v, script)
                nm = d.get('m_Name') if isinstance(d, dict) else None
                w.add(obj.path_id, obj.type.value, script, nm or None, v)
            w.write(os.path.join(self.out, 'objects', name + '.cob'))
            self.log('%-45s %6d objects %4d errors' % (name, len(w.objects), errors))
        for step in POST_STEPS:
            step(self)
        with open(vfile, 'w') as fp:
            fp.write(tag + '\n')
        self.log('done in %.0fs' % (time.time() - t0))
