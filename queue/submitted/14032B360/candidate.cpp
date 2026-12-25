// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B7BBE0();   // 0x0000000145B7BBE0

struct Text4;
struct Text5;
struct Element_1451E3590
{
    Element_1451E3590(const Text4*, const char*);   // 0x00000001451E3590
    Element_1451E3590(const Text5*, const char*);   // 0x00000001451E3660
    ~Element_1451E3590();   // 0x0000000140477330
    void* _unk0x00;
    char _unk0x08[72];
};

extern char g_000000014B89BE38[];   // 0x000000014B89BE38
void* sub_0000000140474AA0(void*);   // 0x0000000140474AA0
void* sub_0000000145191E00(void*, std::initializer_list<Element_1451E3590>, void*, void*, void*, void*);   // 0x0000000145191E00
// iblis: differs a list of elements is passed

// 0x000000014032B360
void sub_000000014032B360()
{
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal1;
    sub_0000000145191E00(g_000000014B89BE38, std::initializer_list<Element_1451E3590>{ Element_1451E3590((const Text4*)"st1", "us"), Element_1451E3590((const Text5*)"st21", "us"), Element_1451E3590((const Text4*)"st2", "eu"), Element_1451E3590((const Text5*)"st22", "eu"), Element_1451E3590((const Text4*)"st3", "kr"), Element_1451E3590((const Text5*)"st23", "kr"), Element_1451E3590((const Text4*)"st5", "cn"), Element_1451E3590((const Text5*)"st25", "cn") }, (void*)8, &nLocal1, &nLocal2, sub_0000000140474AA0(&nLocal3));
    atexit(sub_0000000145B7BBE0);
}
