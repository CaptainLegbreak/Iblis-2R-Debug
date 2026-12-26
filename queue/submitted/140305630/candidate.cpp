// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B6DF70();   // 0x0000000145B6DF70

struct Element_143C5EA90
{
    Element_143C5EA90(void*&&, int&&);   // 0x0000000143C5EA90
    void* _unk0x00;
    char _unk0x08[8];
};
struct Extra3_143C5F900 {};
struct Extra4_143C5F900 {};
struct Extra5_143C5F900
{
    Extra5_143C5F900();   // 0x0000000143C5F380
};

extern char g_000000014B12B7C8[];   // 0x000000014B12B7C8
void sub_0000000143C5F900(void*, std::initializer_list<Element_143C5EA90>, void*, const Extra3_143C5F900&, const Extra4_143C5F900&, const Extra5_143C5F900&);   // 0x0000000143C5F900
// iblis: differs a list of elements is passed
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060

// 0x0000000140305630
void sub_0000000140305630()
{
    sub_0000000143C5F900(g_000000014B12B7C8, std::initializer_list<Element_143C5EA90>{ Element_143C5EA90{ sub_0000000143C60060(3, 33), 0 }, Element_143C5EA90{ sub_0000000143C60060(5, 9), 1 }, Element_143C5EA90{ sub_0000000143C60060(4, 1), 2 }, Element_143C5EA90{ sub_0000000143C60060(3, 13), 3 } }, (void*)8, Extra3_143C5F900(), Extra4_143C5F900(), Extra5_143C5F900());
    atexit(sub_0000000145B6DF70);
}
