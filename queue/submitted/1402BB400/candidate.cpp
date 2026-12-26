// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B5FA50();   // 0x0000000145B5FA50

struct Element_14058E730
{
    Element_14058E730(int&&, unsigned char&&);   // 0x000000014058E730
    void* _unk0x00[1];
};

extern char g_0000000149DCE840[];   // 0x0000000149DCE840
void* sub_0000000140590B40(void*, std::initializer_list<Element_14058E730>);   // 0x0000000140590B40
// iblis: differs a list of elements is passed

// 0x00000001402BB400
void sub_00000001402BB400()
{
    sub_0000000140590B40(g_0000000149DCE840, std::initializer_list<Element_14058E730>{ Element_14058E730{ 0, (unsigned char)97 }, Element_14058E730{ 1, (unsigned char)115 }, Element_14058E730{ 2, (unsigned char)110 }, Element_14058E730{ 3, (unsigned char)112 }, Element_14058E730{ 4, (unsigned char)98 }, Element_14058E730{ 5, (unsigned char)100 }, Element_14058E730{ 6, (unsigned char)105 }, Element_14058E730{ 7, (unsigned char)119 } });
    atexit(sub_0000000145B5FA50);
}
