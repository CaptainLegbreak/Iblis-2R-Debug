#!/usr/bin/env python3
"""contrib/link.py, tried on a processor in software (pip install unicorn): the game isn't started, single functions are called.

A changed bcStrCmp (longer, with a table of pointers, a counter and a new function from a second file) is linked, the program is loaded
at another address the way Windows does it, and both programs are asked the same things, also through a caller nobody touched."""
import os, struct, subprocess, sys, tempfile
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
from unicorn import Uc, UC_ARCH_X86, UC_MODE_64
from unicorn.x86_const import UC_X86_REG_R8, UC_X86_REG_RAX, UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_RSP
from common import BASE, Image, settings

CHANGED = '''// letters of either case are equal
int NewLower(int c);
extern int g_nCompares;
static const char* s_apszSpecial[] = { "first", "second" };

// 0x00000001437763E0
int bcStrCmp(unsigned char* pLeft, unsigned char* pRight)
{
    ++g_nCompares;
    if (*pLeft == '#')
    {
        return s_apszSpecial[g_nCompares & 1][0];
    }
    for (;;)
    {
        int nLeft = NewLower(*pLeft++);
        int nRight = NewLower(*pRight++);
        if (nLeft == 0 || nLeft != nRight)
        {
            return nLeft - nRight;
        }
    }
}
'''
ADDED = '''int g_nCompares;
int NewLower(int c)
{
    switch (c)
    {
    case 'A': case 'B': case 'C': case 'D': case 'E': case 'F': return c + 32;
    }
    return c >= 'G' && c <= 'Z' ? c + 32 : c;
}
'''
COMPARE, CALLER = 0x1437763E0, 0x142D91E10          # the caller: bcStrCmp(pArg2, pArg3) < 0


class Program:
    def __init__(self, path, base):
        self.img, self.base = Image(path), base
        size = max(va + max(vs, rs) for _, va, vs, _, rs in self.img.secs) + 0xFFFF & ~0xFFFF
        m = bytearray(size)
        for _, va, vs, rp, rs in self.img.secs:
            m[va:va + rs] = self.img.d[rp:rp + rs]
        r, n = self.img.dirs[5]
        end = r + n if base != BASE else r
        while r < end:
            page, block = struct.unpack_from('<II', m, r)
            for x in struct.unpack_from('<%dH' % ((block - 8) // 2), m, r + 8):
                if x >> 12 == 10:
                    at = page + (x & 0xFFF)
                    struct.pack_into('<Q', m, at, struct.unpack_from('<Q', m, at)[0] + base - BASE)
            r += block
        self.cpu = Uc(UC_ARCH_X86, UC_MODE_64)
        for at, n in ((base, size), (0x10000, 0x100000), (0x200000, 0x1000)):
            self.cpu.mem_map(at, n)
        self.cpu.mem_write(base, bytes(m))
        self.entry = {f: t for t, f in self.img.thunks.items()}

    def call(self, va, *args):
        self.cpu.mem_write(0x100000, struct.pack('<Q', 0x200000))
        self.cpu.reg_write(UC_X86_REG_RSP, 0x100000)
        at = 0x20000
        for reg, x in zip((UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_R8), args):
            if isinstance(x, bytes):
                self.cpu.mem_write(at, x + b'\0')
                x, at = at, at + 256
            self.cpu.reg_write(reg, x)
        self.cpu.emu_start(va - BASE + self.base, 0x200000, count=100000)
        return struct.unpack('<i', struct.pack('<I', self.cpu.reg_read(UC_X86_REG_RAX) & 0xFFFFFFFF))[0]


def main():
    with tempfile.TemporaryDirectory() as d:
        src, exe = os.path.join(d, 'src'), os.path.join(d, 'out', 'D2R-debug.exe')
        os.makedirs(src)
        open(os.path.join(src, 'changed.cpp'), 'w').write(CHANGED)
        open(os.path.join(src, 'added.cpp'), 'w').write(ADDED)
        subprocess.run([sys.executable, os.path.join(ROOT, 'contrib', 'link.py'), src, '--out', exe], check=True)
        old, new = Program(settings()['image'], BASE), Program(exe, 0x190000000)
    entry = old.entry[COMPARE - BASE] + BASE            # one address in both: the table of jumps doesn't move
    bad = 0
    for a, b, was, now in ((b'Sword', b'sword', -32, 0), (b'abc', b'abd', -1, -1), (b'ZEAL', b'zeal', -32, 0), (b'#x', b'q', -78, None)):
        x, y = old.call(entry, a, b), new.call(entry, a, b)
        ok = x == was and (y == now if now is not None else y in (ord('f'), ord('s')))
        through = (new.call(CALLER, 0, a, b) & 1) == (y < 0)
        bad += not (ok and through)
        print('%-8s %-8s original %4d, changed %4d %s' % (a.decode(), b.decode(), x, y, 'ok' if ok and through else 'WRONG'))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
