#!/usr/bin/env python3
"""Marked functions of one name are told apart by their whole signature, and a wrong one is never taken (tools/signature.py)."""
import os, sys, tempfile
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import common, signature

SOURCE = '''typedef unsigned __int64 u64;
struct Unit;
namespace a {
struct X {
    X(int n);   // 0x0000000140000001
    X(unsigned short n);   // 0x0000000140000002
    X(const X& from);   // 0x0000000140000003
    X(X&& from);   // 0x0000000140000004
    X(int* p);   // 0x0000000140000005
    X(const int* p);   // 0x0000000140000006
    int Get() const;   // 0x0000000140000007
    int Get();   // 0x0000000140000008
    void Get(int (*pfn)(Unit*, int), const char (&sz)[8]);   // 0x0000000140000009
};
template <class T> struct Box
{
    void Keep(int n);   // 0x0000000140000018
};
struct Z
{
    void Keep(int n);   // 0x0000000140000019
};
struct Y { template <class T> void Add(T const& v); template <class... A> bool operator()(A const&... v); void Only(int n); };
}
void* operator new(size_t n);   // 0x0000000140000010
void* operator new(size_t n, void* pWhere);   // 0x0000000140000011
void Say(char* dst, u64 n, bool v);   // 0x0000000140000012
void Say(char* dst, u64 n, float v);   // 0x0000000140000013
void Say(char* dst, u64 n, u64 v);   // 0x0000000140000014
void Say(char* dst, u64 n,
         Unit* v);   // 0x0000000140000015
int Get();   // 0x0000000140000016
int Free(int n);   // 0x000000014000001A
int Free(char n);   // 0x000000014000001B
inline void Call(Unit* p) {
    p->Free();   // 0x000000014000001C
}
void Only(int n);   // 0x0000000140000017
// 0x0000000140000020 instance:a::Y::Add<int>
// 0x0000000140000021 instance:a::Y::Add<char [5]>
// 0x0000000140000022 instance:a::Y::operator()<u64,char const[5]>
// 0x0000000140000024 instance:a::Y::operator()<char const*>
extern template bool a::Y::operator()<Unit*>(Unit* const& v);   // 0x0000000140000023
// 0x0000000140000030
int Twice(int n) { return n; }
// 0x0000000140000031
int Twice(char n) { return n; }
'''
RIGHT = (('??0X@a@@QEAA@H@Z', 0x01), ('??0X@a@@QEAA@G@Z', 0x02), ('??0X@a@@QEAA@AEBU01@@Z', 0x03), ('??0X@a@@QEAA@$$QEAU01@@Z', 0x04),
         ('??0X@a@@QEAA@PEAH@Z', 0x05), ('??0X@a@@QEAA@PEBH@Z', 0x06), ('?Get@X@a@@QEBAHXZ', 0x07), ('?Get@X@a@@QEAAHXZ', 0x08),
         ('?Get@X@a@@QEAAXP6AHPEAUUnit@@H@ZAEAY07$$CBD@Z', 0x09), ('??2@YAPEAX_K@Z', 0x10), ('??2@YAPEAX_KPEAX@Z', 0x11),
         ('?Say@@YAXPEAD_K_N@Z', 0x12), ('?Say@@YAXPEAD_KM@Z', 0x13), ('?Say@@YAXPEAD_K1@Z', 0x14), ('?Say@@YAXPEAD_KPEAUUnit@@@Z', 0x15),
         ('?Get@@YAHXZ', 0x16), ('?Free@@YAHH@Z', 0x1A), ('?Free@@YAHD@Z', 0x1B), ('?Keep@Z@a@@QEAAXH@Z', 0x19), ('??$Add@H@Y@a@@QEAAXAEBH@Z', 0x20), ('??$Add@$$BY04D@Y@a@@QEAAXAEAY04$$CBD@Z', 0x21),
         ('??$?R_K$$BY04$$CBD@Y@a@@QEAA_NAEB_KAEAY04$$CBD@Z', 0x22), ('??$?RPEAUUnit@@@Y@a@@QEAA_NAEBQEAUUnit@@@Z', 0x23),
         ('??$?RPEBD@Y@a@@QEAA_NAEBQEBD@Z', 0x24), ('?Twice@@YAHH@Z', 0x30), ('?Twice@@YAHD@Z', 0x31))
# close to a marked one, but none of them
WRONG = ('??0X@a@@QEAA@F@Z', '??0X@a@@QEAA@I@Z', '??0X@b@@QEAA@H@Z', '??0X@a@@QEAA@PEAI@Z', '??0X@a@@QEAA@HH@Z', '?Get@X@a@@QEAAHH@Z',
         '?Get@X@a@@QEAAXP6AHPEAUUnit@@I@ZAEAY07$$CBD@Z', '?Get@X@a@@QEAAXP6AHPEAUUnit@@H@ZAEAY08$$CBD@Z', '??2@YAPEAX_KH@Z',
         '?Say@@YAXPEAD_KN@Z', '?Say@@YAXPEAD_K_J@Z', '?Say@@YAXPEAD_KPEBUUnit@@@Z', '?Say@@YAXPEADI_N@Z', '?Say@@YAXPEAD_K_NZZ',
         '??$Add@I@Y@a@@QEAAXAEBI@Z', '??$Add@H@Z@a@@QEAAXAEBH@Z', '??$Add@$$BY05D@Y@a@@QEAAXAEAY05$$CBD@Z', '??$?R_K@Y@a@@QEAA_NAEB_K@Z',
         '??$?RH@Y@a@@QEAA_NAEBH@Z', '??$?R_K$$BY04$$CBD@X@a@@QEAA_NAEB_KAEAY04$$CBD@Z', '??$Say@H@@YAXPEAD_K_N@Z', '?Twice@@YAHI@Z', '?Free@Unit@@QEAAHH@Z', '?Free@@YAHXZ', '?Free@Unit@@QEAAHXZ', '?Keep@?$Box@H@a@@QEAAXH@Z')
with tempfile.TemporaryDirectory() as d:
    p = os.path.join(d, 'x.cpp')
    open(p, 'w').write(SOURCE)
    defs, refs = common.markers(p)
    table = common.SIGNATURES[0]
    for name, want in RIGHT:
        got = table.marker(name)
        assert got == 0x140000000 + want, (name, got and hex(got))
    for name in WRONG:
        assert table.marker(name) is None, (name, hex(table.marker(name)))
    # one address: the name is enough, as before
    assert table.marker('?Only@@YAXH@Z') is None and refs['Only'] == 0x140000017
    # two definitions of one name are both there, and each is its own symbol
    assert {0x140000030, 0x140000031} <= set(defs.values()), defs
    both = ['?Twice@@YAHH@Z', '?Twice@@YAHD@Z']
    assert table.defined(0x140000030, both) == both[:1] and table.defined(0x140000031, both) == both[1:]
    # a definition's own mark comes before a declaration's
    open(p, 'w').write('void F(char c);   // 0x0000000140000001\nvoid F(int a);   // 0x0000000140000002\n// 0x0000000140000003\nvoid F(int a) {}\n')
    common.markers(p)
    assert common.SIGNATURES[0].marker('?F@@YAXH@Z') == 0x140000003
    # one signature with two addresses says nothing
    open(p, 'w').write('void F(int a);   // 0x0000000140000001\nvoid F(int b);   // 0x0000000140000002\nvoid F(char c);   // 0x0000000140000003\n')
    common.markers(p)
    assert common.SIGNATURES[0].marker('?F@@YAXH@Z') is None and common.SIGNATURES[0].marker('?F@@YAXD@Z') == 0x140000003

import consistency
assert consistency.free_overload('void(int)', 'void(char)') and not consistency.free_overload('void(int)', 'int(int)')
assert not consistency.free_overload('void(int)', None)
print('ok: overloads, operators and template instances each keep their own marker, and nothing near them passes')
