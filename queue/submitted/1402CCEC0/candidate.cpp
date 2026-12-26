// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B66E10();   // 0x0000000145B66E10

struct Object_1416DAC20;
struct Key_1416DAC20 { int n; };
struct Key_1416DAC80 { int n; };
struct Key_1416DACE0 { int n; };
struct Key_1416DAD40 { int n; };
struct Key_1416DADA0 { int n; };
struct Key_1416DAE00 { int n; };
struct Element_1416DAC80
{
    Element_1416DAC80(const Key_1416DAC80&, const char*);   // 0x00000001416DAC80
    Element_1416DAC80(const Key_1416DAC20&, const char*);   // 0x00000001416DAC20
    // iblis: differs a constructor
    Element_1416DAC80(const Key_1416DAE00&, const char*);   // 0x00000001416DAE00
    Element_1416DAC80(const Key_1416DAD40&, const char*);   // 0x00000001416DAD40
    Element_1416DAC80(const Key_1416DADA0&, const char*);   // 0x00000001416DADA0
    Element_1416DAC80(const Key_1416DACE0&, const char*);   // 0x00000001416DACE0
    void* _unk0x00;
    char _unk0x08[8];
};
struct Extra3_1416DED30 {};
struct Extra4_1416DED30 {};
struct Extra5_1416DED30
{
    Extra5_1416DED30();   // 0x00000001416DDEA0
};

extern char g_000000014AC59990[];   // 0x000000014AC59990
void sub_00000001416DED30(void*, std::initializer_list<Element_1416DAC80>, void*, const Extra3_1416DED30&, const Extra4_1416DED30&, const Extra5_1416DED30&);   // 0x00000001416DED30
// iblis: differs a list of elements is passed

// 0x00000001402CCEC0
void sub_00000001402CCEC0()
{
    sub_00000001416DED30(g_000000014AC59990, std::initializer_list<Element_1416DAC80>{ Element_1416DAC80(Key_1416DAC80{ 0xE031 }, "Controller/HUD/EffectIcons/Immune_Fire"), Element_1416DAC80(Key_1416DAC20{ 0xE032 }, "Controller/HUD/EffectIcons/Immune_Ice"), Element_1416DAC80(Key_1416DAE00{ 0xE033 }, "Controller/HUD/EffectIcons/Immune_Lightning"), Element_1416DAC80(Key_1416DAD40{ 0xE034 }, "Controller/HUD/EffectIcons/Immune_Poison"), Element_1416DAC80(Key_1416DADA0{ 0xE035 }, "Controller/HUD/EffectIcons/Immune_Physical"), Element_1416DAC80(Key_1416DACE0{ 0xE036 }, "Controller/HUD/EffectIcons/Immune_Magic"), Element_1416DAC80(Key_1416DADA0{ 0xE037 }, "Controller/HUD/EffectIcons/Icon_Desecrated") }, (void*)8, Extra3_1416DED30(), Extra4_1416DED30(), Extra5_1416DED30());
    atexit(sub_0000000145B66E10);
}
