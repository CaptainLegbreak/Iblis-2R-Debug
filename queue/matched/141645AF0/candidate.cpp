// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text10;
struct Text11;
struct Text12;
struct Text13;
struct Text14;
struct Text2;
struct Text6;
struct Text7;
struct Text8;
struct Element_14164DA50
{
    Element_14164DA50(const Text2*, int&&);   // 0x000000014164DA50
    Element_14164DA50(const Text12*, int&&);   // 0x0000000141650510
    Element_14164DA50(const Text13*, int&&);   // 0x0000000141650870
    Element_14164DA50(const Text11*, int&&);   // 0x0000000141650120
    Element_14164DA50(const Text14*, int&&);   // 0x0000000141650AB0
    Element_14164DA50(const Text8*, int&&);   // 0x000000014164ED70
    Element_14164DA50(const Text10*, int&&);   // 0x000000014164F670
    Element_14164DA50(const Text6*, int&&);   // 0x000000014164E110
    Element_14164DA50(const Text7*, int&&);   // 0x000000014164E6B0
    ~Element_14164DA50();   // 0x000000014165A130
    void* _unk0x00[6];
};
struct Extra1_141658910 {};
struct Extra2_141658910 {};
struct Extra3_141658910
{
    Extra3_141658910();   // 0x0000000141655D00
};
struct Container_141658910
{
    Container_141658910(std::initializer_list<Element_14164DA50>, void*, const Extra1_141658910&, const Extra2_141658910&, const Extra3_141658910&);   // 0x0000000141658910
    ~Container_141658910();   // 0x000000014165A4E0
    void* _unk0x00[1];
};


// 0x0000000141645AF0
void* sub_0000000141645AF0()
{
    static Container_141658910 s_t14ABD1830({ Element_14164DA50((const Text2*)"a", 0x1000), Element_14164DA50((const Text2*)"b", 0x2000), Element_14164DA50((const Text2*)"x", 0x4000), Element_14164DA50((const Text2*)"y", 0x8000), Element_14164DA50((const Text12*)"left bumper", 256), Element_14164DA50((const Text13*)"left trigger", 0x400), Element_14164DA50((const Text11*)"left stick", 64), Element_14164DA50((const Text13*)"right bumper", 512), Element_14164DA50((const Text14*)"right trigger", 0x800), Element_14164DA50((const Text12*)"right stick", 128), Element_14164DA50((const Text8*)"dpad up", 1), Element_14164DA50((const Text10*)"dpad down", 2), Element_14164DA50((const Text10*)"dpad left", 4), Element_14164DA50((const Text11*)"dpad right", 8), Element_14164DA50((const Text6*)"start", 16), Element_14164DA50((const Text7*)"select", 32) }, (void*)8, Extra1_141658910(), Extra2_141658910(), Extra3_141658910());
    return &s_t14ABD1830;
}
