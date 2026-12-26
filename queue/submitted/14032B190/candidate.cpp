// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B7BBA0();   // 0x0000000145B7BBA0

struct Kind_1451A5970;
struct Kind_1451A5B10;
struct Text2;
struct Element_1451A5A40
{
    Element_1451A5A40(const Text2*, const char*);   // 0x00000001451A5A40
    Element_1451A5A40(Kind_1451A5970*, const char*);   // 0x00000001451A5970
    Element_1451A5A40(Kind_1451A5B10*, const char*);   // 0x00000001451A5B10
    ~Element_1451A5A40();   // 0x000000014033A980
    void* _unk0x00;
    char _unk0x08[72];
};

extern char g_000000014B89BDD0[];   // 0x000000014B89BDD0
void* sub_0000000140339590(void*);   // 0x0000000140339590
void sub_0000000140339ED0(void*, std::initializer_list<Element_1451A5A40>, void*);   // 0x0000000140339ED0
// iblis: differs a list of elements is passed

// 0x000000014032B190
void sub_000000014032B190()
{
    unsigned char nLocal1;
    sub_0000000140339ED0(g_000000014B89BDD0, std::initializer_list<Element_1451A5A40>{ Element_1451A5A40((const Text2*)"&", "&amp;"), Element_1451A5A40((Kind_1451A5970*)((const Text2*)"<"), "&lt;"), Element_1451A5A40((Kind_1451A5970*)((const Text2*)">"), "&gt;"), Element_1451A5A40((Kind_1451A5B10*)((const Text2*)" "), "&nbsp;"), Element_1451A5A40((Kind_1451A5B10*)((const Text2*)"\""), "&quot;") }, sub_0000000140339590(&nLocal1));
    atexit(sub_0000000145B7BBA0);
}
