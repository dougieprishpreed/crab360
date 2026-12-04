"""Stages the console folder: default.xex plus the converted data as packs (engine/core/file.cpp).

    py -3 tools/dev/stage_console.py [--data out/GameData] [--to out/console/crab360] [--xex <default.xex>]

The folder that results goes on the console's drive as it is (for example E:\\Games\\crab360) and is started from
the dashboard. Its GameData\\ holds pack0.pak... instead of the converter's ~3,800 loose files: on the console's
USB drive every file opened costs about 110 ms, whatever its size. Each pack stays under 2,000 MiB (xsdk's file
offsets are 32-bit). The packs are rebuilt only when the converted data changed (manifest.txt).

Everything staged is made from the user's own copy of the game: never commit or share it.
"""
import argparse
import os
import shutil
import struct
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
PACK_LIMIT = 2000 << 20
COPY_CHUNK = 4 << 20


def fnv64(key):
    h = 14695981039346656037
    for c in key.replace('\\', '/').encode('utf-8'):
        h ^= c
        h = (h * 1099511628211) & 0xFFFFFFFFFFFFFFFF
    return h


def list_files(data):
    out = []
    for dirpath, _, files in os.walk(data):
        for f in files:
            full = os.path.join(dirpath, f)
            rel = os.path.relpath(full, data).replace('\\', '/')
            out.append((rel, full, os.path.getsize(full), int(os.path.getmtime(full))))
    out.sort()
    return out


def write_pack(path, entries):
    """entries: (rel, full, size); written sorted by key hash."""
    entries = sorted(entries, key=lambda e: fnv64(e[0]))
    head = 16 + 16 * len(entries)
    offset = (head + 15) & ~15
    table = []
    for rel, full, size in entries:
        table.append((fnv64(rel), offset, size))
        offset = (offset + size + 15) & ~15
    assert offset < (1 << 31), 'pack past 2 GB'
    with open(path + '.part', 'wb') as out:
        out.write(b'CRPK' + struct.pack('<III', 1, len(entries), 0))
        for h, off, size in table:
            out.write(struct.pack('<IIII', h >> 32, h & 0xFFFFFFFF, off, size))
        for (rel, full, size), (h, off, _) in zip(entries, table):
            out.write(b'\0' * (off - out.tell()))
            with open(full, 'rb') as f:
                shutil.copyfileobj(f, out, COPY_CHUNK)
    os.replace(path + '.part', path)


README = (
    'crab360 - test build for the Xbox 360 (xSDK + vulkan4xenon)\r\n\r\n'
    'The whole game is ported (runs, every evolution and boss, mushrooms, burrows, genetics, the\r\n'
    'codex, challenges and the menus) and playable, but barely tested on a console so far: expect\r\n'
    'bugs, crashes and slow moments.\r\n\r\n'
    'Copy this whole folder to the console\'s drive (for example USB:\\Games\\crab360) and start default.xex\r\n'
    'from the dashboard of a console that runs homebrew. GameData\\ holds your own converted game data:\r\n'
    'don\'t share it.\r\n\r\n'
    'Hold Back + Start for two seconds to go back to the dashboard.\r\n'
    'crab360.log beside default.xex is the log of the last session (copy it off before the next run).\r\n'
    'It is written while the game loads or stalls and when you quit with Back + Start; if the console\r\n'
    'freezes, its last moments may be missing. A crash adds "fault:" lines at its end.\r\n'
    'Saves go to save\\.\r\n')

FATX_NAME_MAX = 42       # the Xbox 360's own drive keeps names up to 42 characters


def fatx_long_names(folder):
    """Paths under folder with a name too long for the console's hard drive."""
    out = []
    for dirpath, dirs, files in os.walk(folder):
        for n in dirs + files:
            if len(n) > FATX_NAME_MAX:
                out.append(os.path.relpath(os.path.join(dirpath, n), folder))
    return out


def build_packs(data, to):
    """The converted data folder `data` as packs in <to>/GameData, rebuilt only when the data changed."""
    files = list_files(data)
    if not files:
        sys.exit('no converted data in ' + data)
    hashes = {}
    for rel, _, _, _ in files:
        h = fnv64(rel)
        if h in hashes:
            sys.exit('key hash collision: %s and %s' % (rel, hashes[h]))
        hashes[h] = rel

    gd = os.path.join(to, 'GameData')
    os.makedirs(gd, exist_ok=True)
    manifest = ''.join('%s %d %d\n' % (rel, size, mtime) for rel, _, size, mtime in files)
    man_path = os.path.join(gd, 'manifest.txt')
    old = open(man_path, encoding='utf-8').read() if os.path.exists(man_path) else ''
    if old != manifest or not os.path.exists(os.path.join(gd, 'pack0.pak')):
        for f in os.listdir(gd):
            if f.endswith('.pak'):
                os.remove(os.path.join(gd, f))
        packs, cur, cur_size = [], [], 0
        for rel, full, size, _ in files:
            if cur and cur_size + size + 16 * (len(cur) + 2) + 16 > PACK_LIMIT:
                packs.append(cur)
                cur, cur_size = [], 0
            cur.append((rel, full, size))
            cur_size += (size + 15) & ~15
        packs.append(cur)
        for i, entries in enumerate(packs):
            p = os.path.join(gd, 'pack%d.pak' % i)
            write_pack(p, entries)
            print('pack%d.pak: %d entries, %.1f MB' % (i, len(entries), os.path.getsize(p) / 1048576.0))
        open(man_path, 'w', encoding='utf-8', newline='\n').write(manifest)
    else:
        print('packs up to date (%d files)' % len(files))
    open(os.path.join(to, 'README.txt'), 'w', encoding='ascii', newline='').write(README)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--data', default=os.path.join(ROOT, 'out', 'GameData'))
    ap.add_argument('--to', default=os.path.join(ROOT, 'out', 'console', 'crab360'))
    ap.add_argument('--xex', help='default.xex to stage')
    args = ap.parse_args()
    build_packs(args.data, args.to)
    if args.xex:
        shutil.copy2(args.xex, os.path.join(args.to, 'default.xex'))
        print('default.xex: %.1f MB' % (os.path.getsize(args.xex) / 1048576.0))
    lic = os.path.join(ROOT, 'out', 'console', 'licenses')
    if os.path.isdir(lic):
        shutil.copytree(lic, os.path.join(args.to, 'licenses'), dirs_exist_ok=True)
    print('staged', args.to)


if __name__ == '__main__':
    main()
