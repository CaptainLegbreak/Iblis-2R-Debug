// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B73B10();   // 0x0000000145B73B10

struct Element_143DE8000
{
    Element_143DE8000(int&&, const char*);   // 0x0000000143DE8000
    void* _unk0x00;
    char _unk0x08[8];
};

extern char g_0000000149C7F398[];   // 0x0000000149C7F398
extern char g_0000000149C7F3C0[];   // 0x0000000149C7F3C0
extern char g_000000014B7A3768[];   // 0x000000014B7A3768
void* sub_0000000143DE8200(void*);   // 0x0000000143DE8200
void sub_0000000143DE83A0(void*, std::initializer_list<Element_143DE8000>, void*, void*, void*, void*);   // 0x0000000143DE83A0
// iblis: differs a list of elements is passed

// 0x0000000140313820
void sub_0000000140313820()
{
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal1;
    sub_0000000143DE83A0(g_000000014B7A3768, std::initializer_list<Element_143DE8000>{ Element_143DE8000(0, (const char*)g_0000000149C7F398), Element_143DE8000(1, (const char*)g_0000000149C7F398), Element_143DE8000(2, (const char*)g_0000000149C7F398), Element_143DE8000(3, (const char*)g_0000000149C7F398), Element_143DE8000(5, (const char*)g_0000000149C7F3C0) }, (void*)8, &nLocal1, &nLocal2, sub_0000000143DE8200(&nLocal3));
    atexit(sub_0000000145B73B10);
}
