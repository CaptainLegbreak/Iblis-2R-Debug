// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B66E30();   // 0x0000000145B66E30

struct Element_1416DAE60
{
    Element_1416DAE60(int&&, const char*);   // 0x00000001416DAE60
    void* _unk0x00[2];
};

extern char g_000000014AC598F0[];   // 0x000000014AC598F0
void* sub_00000001416DDEB0(void*);   // 0x00000001416DDEB0
void sub_00000001416DEDD0(void*, std::initializer_list<Element_1416DAE60>, void*, void*, void*, void*);   // 0x00000001416DEDD0
// iblis: differs a list of elements is passed

// 0x00000001402CD0E0
void sub_00000001402CD0E0()
{
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal1;
    sub_00000001416DEDD0(g_000000014AC598F0, std::initializer_list<Element_1416DAE60>{ Element_1416DAE60(0xE080, "Handheld/Icon_Battery") }, (void*)8, &nLocal1, &nLocal2, sub_00000001416DDEB0(&nLocal3));
    atexit(sub_0000000145B66E30);
}
