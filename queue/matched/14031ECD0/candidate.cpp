// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B785B0();   // 0x0000000145B785B0

struct Object_143F2F820;
struct Text24;
struct Text25;
struct Element_143F2F8B0
{
    Element_143F2F8B0(const Text25*, int&&);   // 0x0000000143F2F8B0
    Element_143F2F8B0(const Text24*, int&&);   // 0x0000000143F2F820
    // iblis: differs a constructor
    ~Element_143F2F8B0();   // 0x0000000143F31590
    void* _unk0x00;
    char _unk0x08[64];
};

extern char g_000000014B8443B8[];   // 0x000000014B8443B8
void* sub_0000000143F30A60(void*);   // 0x0000000143F30A60
void sub_0000000143F31060(void*, std::initializer_list<Element_143F2F8B0>, void*, void*, void*, void*);   // 0x0000000143F31060
// iblis: differs a list of elements is passed

// 0x000000014031ECD0
void sub_000000014031ECD0()
{
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal1;
    sub_0000000143F31060(g_000000014B8443B8, std::initializer_list<Element_143F2F8B0>{ Element_143F2F8B0((const Text25*)"LootFilterEquipmentPanel", 0), Element_143F2F8B0((const Text24*)"LootFilterMiscItemPanel", 1) }, (void*)8, &nLocal1, &nLocal2, sub_0000000143F30A60(&nLocal3));
    atexit(sub_0000000145B785B0);
}
