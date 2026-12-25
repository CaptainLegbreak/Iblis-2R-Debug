#!/usr/bin/env python3
"""An agreed member name (build/member_names.csv) is accepted at its offset whatever earlier units called it, and only there."""
import os, sys, tempfile
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import consistency

consistency.member_names = lambda: {'UNIT': {0: 'eType', 0x124: 'dwFlags'}}
consistency.members = lambda: {'UNIT': {'dwUnitType': [0, 4, 'int dwUnitType;', '0x1'], 'dwFlags': [0x128, 4, 'int dwFlags;', '0x2'],
                                        'nAct': [0x18, 1, 'char nAct;', '0x3']}}
with tempfile.TemporaryDirectory() as d:
    p = os.path.join(d, 'x.cpp')
    open(p, 'w').write('int f();\n')
    check = lambda *m: consistency.check(p, reg=dict(functions={}, data={}), probed=[m])
    assert not check('UNIT', 'eType', 0, 4, 'int eType;')
    assert not check('UNIT', 'dwFlags', 0x124, 4, 'int dwFlags;')
    assert not check('UNIT', 'dwUnitType', 0, 4, 'int dwUnitType;')      # the older name stays allowed until it is replaced
    assert check('UNIT', 'nKind', 0, 4, 'int nKind;')
    assert check('UNIT', 'nWhich', 0x18, 1, 'char nWhich;')
print('ok: agreed member names are accepted at their offsets, other new names still are not')
