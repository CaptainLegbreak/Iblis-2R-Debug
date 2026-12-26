// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_1415E6490;
struct Type_143EF2D90;
struct Element_143EF2680
{
    Element_143EF2680(int&&, unsigned char&&);   // 0x0000000143EF2680
    void* _unk0x00[1];
};
struct Extra2_143EF2C40 {};
struct Extra3_143EF2C40
{
    Extra3_143EF2C40();   // 0x0000000143EF2B50
};
struct Type_143EF2D90
{
    void* p00;                          // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x7];
    void* p560;                         // 0x560
    void* p568;                         // 0x568
    void* p570;                         // 0x570
    void* p578;                         // 0x578
    void* p580;                         // 0x580
    void* p588;                         // 0x588
    unsigned char n590;                 // 0x590
    char _unk0x591[0x27];
    unsigned char n5B8;                 // 0x5B8
    char _unk0x5B9[0x27];
    unsigned char n5E0;                 // 0x5E0
    char _unk0x5E1[0x27];
    unsigned char n608;                 // 0x608
    char _unk0x609[0x327];
    unsigned char n930;                 // 0x930
};

extern char g_00000001489B6FE8[];   // 0x00000001489B6FE8
void* InlineString16(void*);   // 0x0000000140339830
void* Object_1415E8B70(Object_1415E6490*, void*, void*);   // 0x00000001415E6490
void* sub_000000014199B5A0(void*);   // 0x000000014199B5A0
void sub_0000000143EF2C40(void*, std::initializer_list<Element_143EF2680>, const Extra2_143EF2C40&, const Extra3_143EF2C40&);   // 0x0000000143EF2C40
// iblis: differs a list of elements is passed

// 0x0000000143EF2D90
void* Object_143EF36F0(Type_143EF2D90* pArg1, void* pArg2, void* pArg3)
{
    Object_1415E8B70((Object_1415E6490*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B6FE8;
    pArg1->n558 = 3;
    pArg1->p560 = 0;
    pArg1->p568 = 0;
    pArg1->p570 = 0;
    pArg1->p578 = 0;
    pArg1->p580 = 0;
    pArg1->p588 = 0;
    InlineString16(&pArg1->n590);
    InlineString16(&pArg1->n5B8);
    InlineString16(&pArg1->n5E0);
    sub_000000014199B5A0(&pArg1->n608);
    void* pLocal1 = &pArg1->n930;
    sub_0000000143EF2C40(pLocal1, std::initializer_list<Element_143EF2680>{ Element_143EF2680{ 0, (unsigned char)97 }, Element_143EF2680{ 1, (unsigned char)115 }, Element_143EF2680{ 2, (unsigned char)110 }, Element_143EF2680{ 3, (unsigned char)112 }, Element_143EF2680{ 4, (unsigned char)98 }, Element_143EF2680{ 5, (unsigned char)100 }, Element_143EF2680{ 6, (unsigned char)105 }, Element_143EF2680{ 7, (unsigned char)119 } }, Extra2_143EF2C40(), Extra3_143EF2C40());
    return pArg1;
}
