"""Type tree fixes for the unlockable info holders (meta progression).

For classes deriving from a base that uses [SerializeReference] (e.g.
AUnlockableInfoHolder<TType, TEntry>), the type tree generator emits a
ManagedReferencesRegistry after each class in the hierarchy, so fields declared
in the subclass (GeneticsUnlockableInfoHolder._hiddenInfoEntry,
ChallengesUnlockableInfoHolder._futureContentChallenge, ...) end up after a
bogus registry and the object can't be parsed.
"""
from . import unity

def _subtree_len(nodes, i):
    lvl = nodes[i][0]
    j = i + 1
    while j < len(nodes) and nodes[j][0] > lvl:
        j += 1
    return j - i


def _fix(nodes):
    """Keep only the last level-1 ManagedReferencesRegistry (the generator emits
    one after every class in the hierarchy, Unity writes a single one at the end)."""
    regs = [i for i, n in enumerate(nodes) if n[0] == 1 and n[1] == 'ManagedReferencesRegistry']
    if len(regs) < 2:
        return nodes
    out = list(nodes)
    for i in reversed(regs[:-1]):
        del out[i:i + _subtree_len(out, i)]
    return out


def _wrap(cls):
    orig = cls.raw

    def raw(self, asm, fullname):
        r = orig(self, asm, fullname)
        if r:
            r = _fix(r)
        return r
    cls.raw = raw


_wrap(unity.BundledGenerator)
_wrap(unity.DummyDllGenerator)
