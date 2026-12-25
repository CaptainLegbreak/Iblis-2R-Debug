// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text10;
struct Text11;
struct Text15;
struct Text16;
struct Text4;
struct Text5;
struct Text6;
struct Text7;
struct Text8;
struct Text9;
struct Element_14164DC00
{
    Element_14164DC00(const Text4*, int&&);   // 0x000000014164DC00
    Element_14164DC00(const Text10*, int&&);   // 0x000000014164F790
    Element_14164DC00(const Text11*, int&&);   // 0x0000000141650240
    Element_14164DC00(const Text5*, int&&);   // 0x000000014164DED0
    Element_14164DC00(const Text8*, int&&);   // 0x000000014164EF20
    Element_14164DC00(const Text9*, int&&);   // 0x000000014164F310
    Element_14164DC00(const Text16*, int&&);   // 0x000000014164FAF0
    Element_14164DC00(const Text15*, int&&);   // 0x0000000141650CF0
    Element_14164DC00(const Text7*, int&&);   // 0x000000014164E980
    Element_14164DC00(const Text6*, int&&);   // 0x000000014164E2C0
    ~Element_14164DC00();   // 0x000000014165A280
    void* _unk0x00[6];
};
struct Extra1_141658D70 {};
struct Extra2_141658D70 {};
struct Extra3_141658D70
{
    Extra3_141658D70();   // 0x0000000141655D70
};
struct Container_141658D70
{
    Container_141658D70(std::initializer_list<Element_14164DC00>, void*, const Extra1_141658D70&, const Extra2_141658D70&, const Extra3_141658D70&);   // 0x0000000141658D70
    ~Container_141658D70();   // 0x000000014165A5C0
    void* _unk0x00[1];
};


// 0x00000001416463F0
void* sub_00000001416463F0()
{
    static Container_141658D70 s_t14ABD18C0({ Element_14164DC00((const Text4*)"run", 34), Element_14164DC00((const Text10*)"showitems", 37), Element_14164DC00((const Text11*)"standstill", 36), Element_14164DC00((const Text11*)"force_move", 59), Element_14164DC00((const Text5*)"zoom", 57), Element_14164DC00((const Text8*)"automap", 7), Element_14164DC00((const Text5*)"help", 6), Element_14164DC00((const Text9*)"exitmenu", 56), Element_14164DC00((const Text5*)"chat", 5), Element_14164DC00((const Text16*)"toggle_renderer", 58), Element_14164DC00((const Text15*)"hirelingscreen", 54), Element_14164DC00((const Text7*)"skill1", 14), Element_14164DC00((const Text7*)"skill8", 21), Element_14164DC00((const Text6*)"belt1", 23), Element_14164DC00((const Text6*)"belt2", 24), Element_14164DC00((const Text6*)"belt3", 25), Element_14164DC00((const Text6*)"belt4", 26) }, (void*)8, Extra1_141658D70(), Extra2_141658D70(), Extra3_141658D70());
    return &s_t14ABD18C0;
}
