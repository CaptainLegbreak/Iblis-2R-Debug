// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B5FA30();   // 0x0000000145B5FA30

struct Key_14058E610 { int n; };
struct Key_14058E670 { int n; };
struct Key_14058E6D0 { int n; };
struct Element_14058E610
{
    Element_14058E610(const Key_14058E610&, const char*);   // 0x000000014058E610
    Element_14058E610(const Key_14058E670&, const char*);   // 0x000000014058E670
    Element_14058E610(const Key_14058E6D0&, const char*);   // 0x000000014058E6D0
    void* _unk0x00;
    char _unk0x08[8];
};
struct Extra2_140590AB0 {};
struct Extra3_140590AB0
{
    Extra3_140590AB0();   // 0x00000001405909B0
};

extern char g_0000000145C38133[];   // 0x0000000145C38133
extern char g_0000000145C38136[];   // 0x0000000145C38136
extern char g_0000000149DCE8A0[];   // 0x0000000149DCE8A0
void sub_0000000140590AB0(void*, std::initializer_list<Element_14058E610>, const Extra2_140590AB0&, const Extra3_140590AB0&);   // 0x0000000140590AB0
// iblis: differs a list of elements is passed

// 0x00000001402BAFA0
void sub_00000001402BAFA0()
{
    sub_0000000140590AB0(g_0000000149DCE8A0, std::initializer_list<Element_14058E610>{ Element_14058E610(Key_14058E610{ 1 }, (const char*)g_0000000145C38133), Element_14058E610(Key_14058E610{ -1 }, (const char*)g_0000000145C38136), Element_14058E610(Key_14058E670{ 2 }, "buc"), Element_14058E610(Key_14058E670{ 24 }, "scp"), Element_14058E610(Key_14058E670{ 25 }, "wnd"), Element_14058E610(Key_14058E670{ 26 }, "sst"), Element_14058E610(Key_14058E6D0{ 27 }, "sbw,aqv"), Element_14058E610(Key_14058E670{ 28 }, "axe"), Element_14058E610(Key_14058E670{ 29 }, "clb"), Element_14058E610(Key_14058E670{ 30 }, "ssd"), Element_14058E610(Key_14058E670{ 31 }, "whm"), Element_14058E610(Key_14058E670{ 32 }, "dgr"), Element_14058E610(Key_14058E670{ 33 }, "spr"), Element_14058E610(Key_14058E670{ 34 }, "bar"), Element_14058E610(Key_14058E6D0{ 35 }, "lxb,cqv"), Element_14058E610(Key_14058E670{ 36 }, "mac"), Element_14058E610(Key_14058E670{ 38 }, "tkf"), Element_14058E610(Key_14058E670{ 42 }, "tkf"), Element_14058E610(Key_14058E670{ 43 }, "tax"), Element_14058E610(Key_14058E670{ 44 }, "jav"), Element_14058E610(Key_14058E670{ 68 }, "clw") }, Extra2_140590AB0(), Extra3_140590AB0());
    atexit(sub_0000000145B5FA30);
}
