// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text11;
struct Text14;
struct Text16;
struct Text20;
struct Text7;
struct Text8;
struct Text9;
struct Element_141650B40
{
    Element_141650B40(const Text14*, int&&);   // 0x0000000141650B40
    Element_141650B40(const Text8*, int&&);   // 0x000000014164EE90
    Element_141650B40(const Text7*, int&&);   // 0x000000014164E8F0
    Element_141650B40(const Text20*, int&&);   // 0x000000014164FE50
    Element_141650B40(const Text16*, int&&);   // 0x000000014164FA60
    Element_141650B40(const Text9*, int&&);   // 0x000000014164F280
    Element_141650B40(const Text11*, int&&);   // 0x00000001416501B0
    ~Element_141650B40();   // 0x000000014165A250
    void* _unk0x00[6];
};
struct Extra1_141658CD0 {};
struct Extra2_141658CD0 {};
struct Extra3_141658CD0
{
    Extra3_141658CD0();   // 0x0000000141655D60
};
struct Container_141658CD0
{
    Container_141658CD0(std::initializer_list<Element_141650B40>, void*, const Extra1_141658CD0&, const Extra2_141658CD0&, const Extra3_141658CD0&);   // 0x0000000141658CD0
    ~Container_141658CD0();   // 0x000000014165A5A0
    void* _unk0x00[1];
};


// 0x00000001416457D0
void* sub_00000001416457D0()
{
    static Container_141658CD0 s_t14ABD1800({ Element_141650B40((const Text14*)"InvalidLocale", -1), Element_141650B40((const Text8*)"English", 0), Element_141650B40((const Text7*)"German", 1), Element_141650B40((const Text8*)"Spanish", 2), Element_141650B40((const Text7*)"French", 3), Element_141650B40((const Text8*)"Italian", 4), Element_141650B40((const Text7*)"Korean", 5), Element_141650B40((const Text7*)"Polish", 6), Element_141650B40((const Text8*)"Russian", 7), Element_141650B40((const Text8*)"Chinese", 8), Element_141650B40((const Text20*)"Traditional Chinese", 9), Element_141650B40((const Text16*)"Spanish Mexican", 10), Element_141650B40((const Text9*)"Japanese", 11), Element_141650B40((const Text11*)"Portuguese", 12) }, (void*)8, Extra1_141658CD0(), Extra2_141658CD0(), Extra3_141658CD0());
    return &s_t14ABD1800;
}
