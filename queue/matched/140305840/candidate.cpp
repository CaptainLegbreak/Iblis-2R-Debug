// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B6DF90();   // 0x0000000145B6DF90

struct Element_143C5E7D0
{
    Element_143C5E7D0(const char*, int&&);   // 0x0000000143C5E7D0
    ~Element_143C5E7D0();   // 0x0000000143C5FAF0
    void* _unk0x00;
    char _unk0x08[152];
};

extern char g_00000001484CDD78[];   // 0x00000001484CDD78
extern char g_00000001484CDD88[];   // 0x00000001484CDD88
extern char g_00000001484CDDA0[];   // 0x00000001484CDDA0
extern char g_000000014B12B6E8[];   // 0x000000014B12B6E8
void* sub_0000000143C5F370(void*);   // 0x0000000143C5F370
void sub_0000000143C5F860(void*, std::initializer_list<Element_143C5E7D0>, void*, void*, void*, void*);   // 0x0000000143C5F860
// iblis: differs a list of elements is passed

// 0x0000000140305840
void sub_0000000140305840()
{
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal1;
    sub_0000000143C5F860(g_000000014B12B6E8, std::initializer_list<Element_143C5E7D0>{ Element_143C5E7D0((const char*)g_00000001484CDD78, 4), Element_143C5E7D0((const char*)g_00000001484CDD88, 0x800), Element_143C5E7D0((const char*)g_00000001484CDDA0, 0x200000) }, (void*)8, &nLocal1, &nLocal2, sub_0000000143C5F370(&nLocal3));
    atexit(sub_0000000145B6DF90);
}
