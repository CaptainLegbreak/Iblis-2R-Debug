// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B64B10();   // 0x0000000145B64B10

struct Element_1403353E0
{
    Element_1403353E0(const char*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Element_1403353E0();   // 0x0000000140335510
    void* _unk0x00;
    char _unk0x08[32];
};

extern char g_000000014ABD04D0[];   // 0x000000014ABD04D0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335380(void*);   // 0x0000000140335380
void sub_00000001415D63C0(void*, std::initializer_list<Element_1403353E0>, void*, void*, void*, void*);   // 0x00000001415D63C0
// iblis: differs a list of elements is passed

// 0x00000001402CAE20
void sub_00000001402CAE20()
{
    unsigned char nLocal4;
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal1;
    sub_00000001415D63C0(g_000000014ABD04D0, std::initializer_list<Element_1403353E0>{ Element_1403353E0("InGameMoviePlayerPanel", Allocator_143E5C680(&nLocal1)) }, (void*)8, &nLocal2, &nLocal3, sub_0000000140335380(&nLocal4));
    atexit(sub_0000000145B64B10);
}
