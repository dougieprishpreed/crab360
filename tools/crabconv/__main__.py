"""crabconv - convert your copy of Everything is Crab for the Xbox 360 port.

usage: python -m crabconv --game "F:\\Program Files (x86)\\Everything is Crab" --out out\\GameData
"""
import argparse
import os
import sys


def main():
    ap = argparse.ArgumentParser(prog='crabconv')
    ap.add_argument('--game', required=True, help='folder containing "Everything is Crab.exe"')
    ap.add_argument('--out', required=True, help='output GameData folder')
    ap.add_argument('--dummy-dll', help='optional Il2CppDumper DummyDll folder (for other game versions)')
    ap.add_argument('--no-compress', action='store_true', help='keep textures uncompressed (uses ~4x the memory)')
    ap.add_argument('--no-mips', action='store_true', help='do not generate texture mipmaps')
    ap.add_argument('--only', choices=['objects', 'audio', 'loc', 'video'], help='run one step only')
    a = ap.parse_args()
    from . import unity, export
    from . import plugins  # noqa: F401  (registers specialised converters)
    os.makedirs(a.out, exist_ok=True)
    if a.only in (None, 'objects'):
        env = unity.load(a.game, dummy_dll=a.dummy_dll)
        export.Exporter(env, a.out, compress=not a.no_compress, mips=not a.no_mips).run()
    if a.only in (None, 'audio'):
        from . import audio
        audio.convert(a.game, a.out)
    if a.only in (None, 'video'):
        from . import video
        video.convert(a.game, a.out)
    if a.only == 'loc':
        from . import loc
        loc.run_only(unity.load(a.game, dummy_dll=a.dummy_dll), a.out)


if __name__ == '__main__':
    main()
