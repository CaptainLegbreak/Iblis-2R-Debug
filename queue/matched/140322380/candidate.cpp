// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B7A180();   // 0x0000000145B7A180

struct Element_144057660
{
    Element_144057660(int&&, int&&);   // 0x0000000144057660
    void* _unk0x00[1];
};
struct Extra3_14405BE90 {};
struct Extra4_14405BE90 {};
struct Extra5_14405BE90
{
    Extra5_14405BE90();   // 0x000000014405B3F0
};

extern char g_000000014B854E58[];   // 0x000000014B854E58
void sub_000000014405BE90(void*, std::initializer_list<Element_144057660>, void*, const Extra3_14405BE90&, const Extra4_14405BE90&, const Extra5_14405BE90&);   // 0x000000014405BE90
// iblis: differs a list of elements is passed

// 0x0000000140322380
void sub_0000000140322380()
{
    sub_000000014405BE90(g_000000014B854E58, std::initializer_list<Element_144057660>{ Element_144057660{ 0, 18 }, Element_144057660{ 1, 22 }, Element_144057660{ 2, 7 }, Element_144057660{ 3, 9 }, Element_144057660{ 4, 10 }, Element_144057660{ 5, 16 }, Element_144057660{ 6, 17 } }, (void*)8, Extra3_14405BE90(), Extra4_14405BE90(), Extra5_14405BE90());
    atexit(sub_0000000145B7A180);
}
