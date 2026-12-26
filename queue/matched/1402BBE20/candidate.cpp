// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B5FB90();   // 0x0000000145B5FB90

struct Element_140595EC0
{
    Element_140595EC0(int&&, int&&);   // 0x0000000140595EC0
    void* _unk0x00[1];
};

extern char g_0000000149DCEA88[];   // 0x0000000149DCEA88
void sub_0000000140597130(void*, std::initializer_list<Element_140595EC0>);   // 0x0000000140597130
// iblis: differs a list of elements is passed

// 0x00000001402BBE20
void sub_00000001402BBE20()
{
    sub_0000000140597130(g_0000000149DCEA88, std::initializer_list<Element_140595EC0>{ Element_140595EC0{ 0, 35 }, Element_140595EC0{ 1, 64 }, Element_140595EC0{ 2, 84 }, Element_140595EC0{ 3, 112 }, Element_140595EC0{ 4, 155 }, Element_140595EC0{ 5, 240 }, Element_140595EC0{ 6, 256 }, Element_140595EC0{ 7, 401 } });
    atexit(sub_0000000145B5FB90);
}
