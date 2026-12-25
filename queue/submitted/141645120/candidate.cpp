// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text4;
struct Text5;
struct Text6;
struct Element_14164DC90
{
    Element_14164DC90(const Text4*, int&&);   // 0x000000014164DC90
    Element_14164DC90(const Text5*, int&&);   // 0x000000014164DF60
    Element_14164DC90(const Text6*, int&&);   // 0x000000014164E350
    ~Element_14164DC90();   // 0x000000014165A2B0
    void* _unk0x00[6];
};
struct Extra1_141658E10 {};
struct Extra2_141658E10 {};
struct Extra3_141658E10
{
    Extra3_141658E10();   // 0x0000000141655D80
};
struct Container_141658E10
{
    Container_141658E10(std::initializer_list<Element_14164DC90>, void*, const Extra1_141658E10&, const Extra2_141658E10&, const Extra3_141658E10&);   // 0x0000000141658E10
    ~Container_141658E10();   // 0x000000014165A5E0
    void* _unk0x00[1];
};


// 0x0000000141645120
void* sub_0000000141645120()
{
    static Container_141658E10 s_t14ABD17A0({ Element_14164DC90((const Text4*)"6pt", 6), Element_14164DC90((const Text4*)"8pt", 0), Element_14164DC90((const Text5*)"16pt", 1), Element_14164DC90((const Text5*)"24pt", 7), Element_14164DC90((const Text5*)"30pt", 2), Element_14164DC90((const Text5*)"42pt", 3), Element_14164DC90((const Text6*)"10ptF", 4), Element_14164DC90((const Text6*)"11ptF", 8), Element_14164DC90((const Text6*)"12ptF", 5), Element_14164DC90((const Text5*)"8ptE", 10), Element_14164DC90((const Text5*)"8ptE", 11), Element_14164DC90((const Text6*)"10ptE", 9), Element_14164DC90((const Text5*)"BNet", 12), Element_14164DC90((const Text5*)"Chat", 13) }, (void*)8, Extra1_141658E10(), Extra2_141658E10(), Extra3_141658E10());
    return &s_t14ABD17A0;
}
