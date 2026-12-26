// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B66DB0();   // 0x0000000145B66DB0

struct Element_1416DA7D0
{
    Element_1416DA7D0(int&&, int&&);   // 0x00000001416DA7D0
    void* _unk0x00[1];
};
struct Extra3_1416DEBF0 {};
struct Extra4_1416DEBF0 {};
struct Extra5_1416DEBF0
{
    Extra5_1416DEBF0();   // 0x00000001416DDE80
};

extern char g_000000014AC59B08[];   // 0x000000014AC59B08
void sub_00000001416DEBF0(void*, std::initializer_list<Element_1416DA7D0>, void*, const Extra3_1416DEBF0&, const Extra4_1416DEBF0&, const Extra5_1416DEBF0&);   // 0x00000001416DEBF0
// iblis: differs a list of elements is passed

// 0x00000001402CC3E0
void sub_00000001402CC3E0()
{
    sub_00000001416DEBF0(g_000000014AC59B08, std::initializer_list<Element_1416DA7D0>{ Element_1416DA7D0{ 0xE013, 0 }, Element_1416DA7D0{ 0xE014, 23 }, Element_1416DA7D0{ 0xE015, 1 }, Element_1416DA7D0{ 0xE016, 2 }, Element_1416DA7D0{ 0xE017, 3 }, Element_1416DA7D0{ 0xE018, 4 }, Element_1416DA7D0{ 0xE019, 5 }, Element_1416DA7D0{ 0xE01A, 6 }, Element_1416DA7D0{ 0xE01B, 7 }, Element_1416DA7D0{ 0xE01C, 8 }, Element_1416DA7D0{ 0xE01D, 9 }, Element_1416DA7D0{ 0xE01E, 10 }, Element_1416DA7D0{ 0xE01F, 11 }, Element_1416DA7D0{ 0xE020, 12 }, Element_1416DA7D0{ 0xE021, 13 }, Element_1416DA7D0{ 0xE022, 14 }, Element_1416DA7D0{ 0xE023, 15 }, Element_1416DA7D0{ 0xE024, 16 }, Element_1416DA7D0{ 0xE025, 17 }, Element_1416DA7D0{ 0xE026, 18 }, Element_1416DA7D0{ 0xE027, 19 }, Element_1416DA7D0{ 0xE028, 20 }, Element_1416DA7D0{ 0xE029, 21 }, Element_1416DA7D0{ 0xE02A, 22 } }, (void*)8, Extra3_1416DEBF0(), Extra4_1416DEBF0(), Extra5_1416DEBF0());
    atexit(sub_0000000145B66DB0);
}
