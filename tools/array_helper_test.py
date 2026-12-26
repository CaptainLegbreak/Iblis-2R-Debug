#!/usr/bin/env python3
"""The array constructor helper (`new T[n]`) is accepted in either standard's form at its own address, and nowhere else.
Needs the compiler and the image."""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import match
from common import *

KEPT = 0x14033B950          # the program's copy: the C++17 one
img = Image(settings()['image'])


def judge(std, va):
    obj = match.array_helper_unit(std)
    c = match.Comparer(img, obj, {}, {})
    try:
        c.function(next(f for f in obj.functions() if f['name'] == match.ARRAY_HELPER), va)
        return True
    except match.Mismatch:
        return False


assert judge('c++17', KEPT) and judge('c++14', KEPT)
for wrong in (KEPT + 1, KEPT + 16, 0x14033B430, 0x1437D56A0):
    assert not judge('c++14', wrong) and not judge('c++17', wrong), hex(wrong)
# any other body still has to be the unit's own: the C++14 helper itself doesn't pass as an ordinary function
obj = match.array_helper_unit('c++14')
try:
    match.Comparer(img, obj, {}, {}).body(next(f for f in obj.functions() if f['name'] == match.ARRAY_HELPER), KEPT)
    raise SystemExit('the C++14 body passed on its own')
except match.Mismatch as e:
    print('ok: the helper passes in either form at %#x only (%s)' % (KEPT, e))
