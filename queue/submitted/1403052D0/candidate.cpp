// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B6DF30();   // 0x0000000145B6DF30

struct Object_143C5E740;
struct Element_143C5E740
{
    Element_143C5E740(const char*, int&&);   // 0x0000000143C5E740
    // iblis: differs a constructor
    ~Element_143C5E740();   // 0x0000000143C5FAF0
    void* _unk0x00;
    char _unk0x08[152];
};

extern char g_00000001484CDE18[];   // 0x00000001484CDE18
extern char g_00000001484CDE28[];   // 0x00000001484CDE28
extern char g_00000001484CDE40[];   // 0x00000001484CDE40
extern char g_000000014B12B780[];   // 0x000000014B12B780
void* sub_0000000143C5F370(void*);   // 0x0000000143C5F370
void sub_0000000143C5F860(void*, std::initializer_list<Element_143C5E740>, void*, void*, void*, void*);   // 0x0000000143C5F860
// iblis: differs a list of elements is passed

// 0x00000001403052D0
void sub_00000001403052D0()
{
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal1;
    sub_0000000143C5F860(g_000000014B12B780, std::initializer_list<Element_143C5E740>{ Element_143C5E740((const char*)g_00000001484CDE18, 0), Element_143C5E740((const char*)g_00000001484CDE28, 1), Element_143C5E740((const char*)g_00000001484CDE40, 2) }, (void*)8, &nLocal1, &nLocal2, sub_0000000143C5F370(&nLocal3));
    atexit(sub_0000000145B6DF30);
}
