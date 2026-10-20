"""Loading the user's Unity game data with UnityPy.

The shipped game is an IL2CPP build without embedded type trees, so
MonoBehaviour layouts are provided by a type tree database
(data/typetrees.json.gz) generated from the game's IL2CPP metadata by
tools/dev/gen_typetrees.py.  Alternatively a DummyDll folder produced by
Il2CppDumper can be supplied (requires the TypeTreeGeneratorAPI package).
"""
import gzip
import json
import os

import UnityPy
from UnityPy.helpers import TypeTreeHelper
from UnityPy.helpers.TypeTreeNode import TypeTreeNode

UNITY_VERSION = "6000.2.15f1"
HEADER = ('m_GameObject', 'm_Enabled', 'm_Script', 'm_Name')
DATA_DIR = os.path.join(os.path.dirname(__file__), 'data')


def _fix(nodes):
    # TypeTreeGenerator omits the alignment flag on m_Enabled
    for n in nodes:
        if n[0] == 1 and n[2] == 'm_Enabled':
            n[3] |= 0x4000
    # ...and emits List<string> as type 'string' (an Array of strings): make it a vector
    for i, n in enumerate(nodes):
        if (n[1] == 'string' and i + 3 < len(nodes) and nodes[i + 1][1] == 'Array'
                and nodes[i + 3][0] == n[0] + 2 and nodes[i + 3][1] == 'string'):
            n[1] = 'vector'
    return nodes


def _strip_header(nodes):
    out, skip = [], False
    for n in nodes:
        if skip:
            if n[0] > 1:
                continue
            skip = False
        if n[0] == 1 and n[2] in HEADER:
            skip = True
            continue
        out.append(n)
    return out


def _mk(nodes):
    return TypeTreeNode.from_list([TypeTreeNode(l, t, nm, 0, 0, m_MetaFlag=f) for l, t, nm, f in nodes])


class BundledGenerator(object):
    """Implements the subset of UnityPy's TypeTreeGenerator interface we need."""

    def __init__(self, table):
        self.table = table          # "asm|fullname" -> [[level,type,name,flags],...]
        self.cache = {}

    @staticmethod
    def load_default():
        fn = os.path.join(DATA_DIR, 'typetrees.json.gz')
        with gzip.open(fn, 'rt', encoding='utf-8') as f:
            return BundledGenerator(json.load(f))

    def raw(self, asm, fullname):
        if not asm.endswith('.dll'):
            asm += '.dll'
        return self.table.get(asm + '|' + fullname)

    def get_nodes_up(self, asm, fullname):
        key = ('mb', asm, fullname)
        if key not in self.cache:
            r = self.raw(asm, fullname)
            self.cache[key] = _mk(_fix([list(x) for x in r])) if r else None
        return self.cache[key]

    def ref_node(self, cls, ns, asm):
        key = ('ref', asm, ns, cls)
        if key not in self.cache:
            r = self.raw(asm, (ns + '.' if ns else '') + cls)
            self.cache[key] = _mk(_fix(_strip_header([list(x) for x in r]))) if r else None
        return self.cache[key]


class DummyDllGenerator(BundledGenerator):
    """Generates type trees on the fly from an Il2CppDumper DummyDll folder."""

    def __init__(self, dll_dir):
        from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator
        BundledGenerator.__init__(self, {})
        self.gen = TypeTreeGenerator(UNITY_VERSION)
        self.gen.load_local_dll_folder(dll_dir)

    def raw(self, asm, fullname):
        if not asm.endswith('.dll'):
            asm += '.dll'
        k = asm + '|' + fullname
        if k not in self.table:
            try:
                self.table[k] = [[n.m_Level, n.m_Type, n.m_Name, n.m_MetaFlag] for n in self.gen.get_nodes(asm, fullname)]
            except Exception:
                self.table[k] = None
        return self.table[k]


_GEN = None


def _get_ref_type_node(ref_object, assetfile):
    typ = ref_object["type"]
    cls, ns, asm = typ["class"], typ["ns"], typ["asm"]
    if cls == "":
        return None
    node = _GEN.ref_node(cls, ns, asm)
    if node is None:
        raise ValueError("Referenced type not found: %s %s %s" % (cls, ns, asm))
    return node


TypeTreeHelper.get_ref_type_node = _get_ref_type_node


def find_data_dir(game_root):
    for d in os.listdir(game_root):
        if d.endswith('_Data') and os.path.isdir(os.path.join(game_root, d)):
            return os.path.join(game_root, d)
    raise IOError("No *_Data folder found in %r - is this the game folder?" % game_root)


def load(game_root, dummy_dll=None, generator=None):
    global _GEN
    data = find_data_dir(game_root)
    env = UnityPy.load(data)
    if generator is None:
        generator = DummyDllGenerator(dummy_dll) if dummy_dll else BundledGenerator.load_default()
    _GEN = generator
    env.typetree_generator = generator
    return env


def parse(obj):
    """Parse an object to a dict.  Falls back to UnityPy's python reader for
    objects with [SerializeReference] data (the C reader can't resolve them)."""
    try:
        return obj.parse_as_dict()
    except Exception as e:
        msg = str(e)
        if 'ref type' not in msg and 'Referenced' not in msg:
            raise
    boost = TypeTreeHelper.read_typetree_boost
    TypeTreeHelper.read_typetree_boost = None
    try:
        return obj.parse_as_dict()
    finally:
        TypeTreeHelper.read_typetree_boost = boost
