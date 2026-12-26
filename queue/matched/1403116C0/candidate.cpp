// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B72E30();   // 0x0000000145B72E30

struct Key_143DD8AD0 { int n; };
struct Key_143DD8B30 { int n; };
struct Key_143DD8B90 { int n; };
struct Key_143DD8BF0 { int n; };
struct Key_143DD8C50 { int n; };
struct Key_143DD8CB0 { int n; };
struct Key_143DD8D10 { int n; };
struct Element_143DD8AD0
{
    Element_143DD8AD0(const Key_143DD8AD0&, const char*);   // 0x0000000143DD8AD0
    Element_143DD8AD0(const Key_143DD8C50&, const char*);   // 0x0000000143DD8C50
    Element_143DD8AD0(const Key_143DD8B90&, const char*);   // 0x0000000143DD8B90
    Element_143DD8AD0(const Key_143DD8BF0&, const char*);   // 0x0000000143DD8BF0
    Element_143DD8AD0(const Key_143DD8CB0&, const char*);   // 0x0000000143DD8CB0
    Element_143DD8AD0(const Key_143DD8D10&, const char*);   // 0x0000000143DD8D10
    Element_143DD8AD0(const Key_143DD8B30&, const char*);   // 0x0000000143DD8B30
    void* _unk0x00;
    char _unk0x08[8];
};
struct Extra3_143DDA9F0 {};
struct Extra4_143DDA9F0 {};
struct Extra5_143DDA9F0
{
    Extra5_143DDA9F0();   // 0x0000000143DDA6A0
};

extern char g_000000014B7A2260[];   // 0x000000014B7A2260
void sub_0000000143DDA9F0(void*, std::initializer_list<Element_143DD8AD0>, void*, const Extra3_143DDA9F0&, const Extra4_143DDA9F0&, const Extra5_143DDA9F0&);   // 0x0000000143DDA9F0
// iblis: differs a list of elements is passed

// 0x00000001403116C0
void sub_00000001403116C0()
{
    sub_0000000143DDA9F0(g_000000014B7A2260, std::initializer_list<Element_143DD8AD0>{ Element_143DD8AD0(Key_143DD8AD0{ 1 }, "Timeout"), Element_143DD8AD0(Key_143DD8C50{ 5 }, "Account Create Failed"), Element_143DD8AD0(Key_143DD8C50{ 6 }, "Character Invalidated"), Element_143DD8AD0(Key_143DD8B90{ 2 }, "Connection Failed"), Element_143DD8AD0(Key_143DD8BF0{ 9 }, "Create Game Failed"), Element_143DD8AD0(Key_143DD8CB0{ 3 }, "Disconnected"), Element_143DD8AD0(Key_143DD8C50{ 11 }, "Get Games List Failed"), Element_143DD8AD0(Key_143DD8D10{ 8 }, "Invalid State"), Element_143DD8AD0(Key_143DD8B30{ 10 }, "Join Game Failed"), Element_143DD8AD0(Key_143DD8CB0{ 4 }, "Login Failed") }, (void*)8, Extra3_143DDA9F0(), Extra4_143DDA9F0(), Extra5_143DDA9F0());
    atexit(sub_0000000145B72E30);
}
