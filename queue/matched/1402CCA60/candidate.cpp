// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B66DD0();   // 0x0000000145B66DD0

struct Key_1416DA830 { int n; };
struct Key_1416DA8A0 { int n; };
struct Key_1416DA910 { int n; };
struct Key_1416DA980 { int n; };
struct Key_1416DA9F0 { int n; };
struct Key_1416DAA60 { int n; };
struct Key_1416DAAD0 { int n; };
struct Key_1416DAB40 { int n; };
struct Key_1416DABB0 { int n; };
struct Element_1416DA830
{
    Element_1416DA830(const Key_1416DA830&, const char*);   // 0x00000001416DA830
    Element_1416DA830(const Key_1416DA8A0&, const char*);   // 0x00000001416DA8A0
    Element_1416DA830(const Key_1416DA910&, const char*);   // 0x00000001416DA910
    Element_1416DA830(const Key_1416DA980&, const char*);   // 0x00000001416DA980
    Element_1416DA830(const Key_1416DAB40&, const char*);   // 0x00000001416DAB40
    Element_1416DA830(const Key_1416DABB0&, const char*);   // 0x00000001416DABB0
    Element_1416DA830(const Key_1416DA9F0&, const char*);   // 0x00000001416DA9F0
    Element_1416DA830(const Key_1416DAAD0&, const char*);   // 0x00000001416DAAD0
    Element_1416DA830(const Key_1416DAA60&, const char*);   // 0x00000001416DAA60
    void* _unk0x00;
    char _unk0x08[16];
};
struct Extra3_1416DEC90 {};
struct Extra4_1416DEC90 {};
struct Extra5_1416DEC90
{
    Extra5_1416DEC90();   // 0x00000001416DDE90
};

extern char g_000000014AC59910[];   // 0x000000014AC59910
void sub_00000001416DEC90(void*, std::initializer_list<Element_1416DA830>, void*, const Extra3_1416DEC90&, const Extra4_1416DEC90&, const Extra5_1416DEC90&);   // 0x00000001416DEC90
// iblis: differs a list of elements is passed

// 0x00000001402CCA60
void sub_00000001402CCA60()
{
    sub_00000001416DEC90(g_000000014AC59910, std::initializer_list<Element_1416DA830>{ Element_1416DA830(Key_1416DA830{ 0xE000 }, "Dpad"), Element_1416DA830(Key_1416DA8A0{ 0xE001 }, "DpadUp"), Element_1416DA830(Key_1416DA910{ 0xE002 }, "DpadDown"), Element_1416DA830(Key_1416DA910{ 0xE003 }, "DpadLeft"), Element_1416DA830(Key_1416DA980{ 0xE004 }, "DpadRight"), Element_1416DA830(Key_1416DAB40{ 0xE005 }, "ButtonStart"), Element_1416DA830(Key_1416DABB0{ 0xE006 }, "ButtonSelect"), Element_1416DA830(Key_1416DA980{ 0xE007 }, "StickLeft"), Element_1416DA830(Key_1416DA9F0{ 0xE008 }, "StickLeftButton"), Element_1416DA830(Key_1416DAAD0{ 0xE009 }, "StickRight"), Element_1416DA830(Key_1416DAA60{ 0xE00A }, "StickRightButton"), Element_1416DA830(Key_1416DAAD0{ 0xE00B }, "BumperLeft"), Element_1416DA830(Key_1416DAB40{ 0xE00C }, "BumperRight"), Element_1416DA830(Key_1416DAB40{ 0xE00D }, "TriggerLeft"), Element_1416DA830(Key_1416DABB0{ 0xE00E }, "TriggerRight"), Element_1416DA830(Key_1416DABB0{ 0xE00F }, "ButtonBottom"), Element_1416DA830(Key_1416DAB40{ 0xE010 }, "ButtonRight"), Element_1416DA830(Key_1416DAAD0{ 0xE011 }, "ButtonLeft"), Element_1416DA830(Key_1416DA980{ 0xE012 }, "ButtonTop") }, (void*)8, Extra3_1416DEC90(), Extra4_1416DEC90(), Extra5_1416DEC90());
    atexit(sub_0000000145B66DD0);
}
