// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Element_14164EC50
{
    Element_14164EC50(const char*, int&&);   // 0x000000014164EC50
    ~Element_14164EC50();   // 0x000000014165A3A0
    void* _unk0x00;
    char _unk0x08[40];
};
struct Extra1_141659130 {};
struct Extra2_141659130 {};
struct Extra3_141659130
{
    Extra3_141659130();   // 0x0000000141655DD0
};
struct Container_141659130
{
    Container_141659130(std::initializer_list<Element_14164EC50>, void*, const Extra1_141659130&, const Extra2_141659130&, const Extra3_141659130&);   // 0x0000000141659130
    ~Container_141659130();   // 0x000000014165A680
    void* _unk0x00[1];
};


// 0x00000001416472D0
void* sub_00000001416472D0()
{
    static Container_141659130 s_t14ABD1A10({ Element_14164EC50("ignore", 0), Element_14164EC50("handle", 1) }, (void*)8, Extra1_141659130(), Extra2_141659130(), Extra3_141659130());
    return &s_t14ABD1A10;
}
