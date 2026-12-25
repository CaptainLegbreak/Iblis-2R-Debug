// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text5;
struct Text6;
struct Element_140742B10
{
    Element_140742B10(const Text5*, int&&);   // 0x0000000140742B10
    Element_140742B10(const Text6*, int&&);   // 0x0000000140742BA0
    ~Element_140742B10();   // 0x0000000140743E20
    void* _unk0x00[6];
};
struct Extra1_140743CD0 {};
struct Extra2_140743CD0 {};
struct Extra3_140743CD0
{
    Extra3_140743CD0();   // 0x0000000140743AD0
};
struct Container_140743CD0
{
    Container_140743CD0(std::initializer_list<Element_140742B10>, void*, const Extra1_140743CD0&, const Extra2_140743CD0&, const Extra3_140743CD0&);   // 0x0000000140743CD0
    ~Container_140743CD0();   // 0x0000000140743E50
    void* _unk0x00[1];
};


// 0x0000000140741D10
void* sub_0000000140741D10()
{
    static Container_140743CD0 s_t149E8D9C0({ Element_140742B10((const Text5*)"none", 0), Element_140742B10((const Text5*)"left", 1), Element_140742B10((const Text6*)"right", 2), Element_140742B10((const Text5*)"bind", 3) }, (void*)8, Extra1_140743CD0(), Extra2_140743CD0(), Extra3_140743CD0());
    return &s_t149E8D9C0;
}
