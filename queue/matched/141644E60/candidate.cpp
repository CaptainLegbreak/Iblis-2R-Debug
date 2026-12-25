// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text10;
struct Text11;
struct Text13;
struct Text16;
struct Text3;
struct Text6;
struct Element_14164DAE0
{
    Element_14164DAE0(const Text3*, int&&);   // 0x000000014164DAE0
    Element_14164DAE0(const Text13*, int&&);   // 0x0000000141650990
    Element_14164DAE0(const Text10*, int&&);   // 0x000000014164F940
    Element_14164DAE0(const Text11*, int&&);   // 0x0000000141650480
    Element_14164DAE0(const Text6*, int&&);   // 0x000000014164E590
    Element_14164DAE0(const Text16*, int&&);   // 0x000000014164FC10
    ~Element_14164DAE0();   // 0x000000014165A3D0
    void* _unk0x00[6];
};
struct Extra1_1416591D0 {};
struct Extra2_1416591D0 {};
struct Extra3_1416591D0
{
    Extra3_1416591D0();   // 0x0000000141655DE0
};
struct Container_1416591D0
{
    Container_1416591D0(std::initializer_list<Element_14164DAE0>, void*, const Extra1_1416591D0&, const Extra2_1416591D0&, const Extra3_1416591D0&);   // 0x00000001416591D0
    ~Container_1416591D0();   // 0x000000014165A6A0
    void* _unk0x00[1];
};


// 0x0000000141644E60
void* sub_0000000141644E60()
{
    static Container_1416591D0 s_t14ABD1770({ Element_14164DAE0((const Text3*)"SD", 1), Element_14164DAE0((const Text3*)"HD", 3), Element_14164DAE0((const Text3*)"LV", 4), Element_14164DAE0((const Text13*)"ControllerHD", 5), Element_14164DAE0((const Text13*)"ControllerLV", 6), Element_14164DAE0((const Text10*)"ConsoleHD", 7), Element_14164DAE0((const Text10*)"ConsoleLV", 8), Element_14164DAE0((const Text11*)"HandheldHD", 9), Element_14164DAE0((const Text11*)"HandheldLV", 10), Element_14164DAE0((const Text6*)"Asian", 11), Element_14164DAE0((const Text16*)"ControllerAsian", 12) }, (void*)8, Extra1_1416591D0(), Extra2_1416591D0(), Extra3_1416591D0());
    return &s_t14ABD1770;
}
