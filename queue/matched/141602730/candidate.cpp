// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1408CD260;
struct Object_1415B01F0;
struct Object_141603AD0;
struct Object_141602730;
struct Object_141602730_1;
struct Object_141602730_2;
struct Object_141602730
{
    char _unk0x00[0x588];
    unsigned char n588;                 // 0x588
    char _unk0x589[0xA7];
    unsigned char n630;                 // 0x630
    char _unk0x631[0x2F];
    unsigned char n660;                 // 0x660
    char _unk0x661[0x47];
    unsigned char n6A8;                 // 0x6A8
    char _unk0x6A9[0x4F];
    int n6F8;                           // 0x6F8
    char _unk0x6FC[0x10];
    unsigned char n70C;                 // 0x70C
    char _unk0x70D[0x2F];
    unsigned char n73C;                 // 0x73C
    char _unk0x73D[0xF];
    int n74C;                           // 0x74C
    char _unk0x750[0x8];
    int n758;                           // 0x758
    unsigned char n75C;                 // 0x75C
    char _unk0x75D[0xF];
    int n76C;                           // 0x76C
    unsigned char n770;                 // 0x770
    char _unk0x771[0x17];
    unsigned char n788;                 // 0x788
};
struct Object_141602730_1
{
    long long _unk0x00[2];
};
struct Object_141602730_2
{
    long long _unk0x00[5];
};
struct Interface_141602730
{
    virtual void vf0();
    virtual void vf1();
};

void sub_00000001408CD260(Object_1408CD260*, unsigned char);   // 0x00000001408CD260
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_0000000141603AD0(Object_141603AD0*, unsigned char);   // 0x0000000141603AD0

// 0x0000000141602730
void sub_0000000141602730(Object_141602730* pArg1)
{
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\InputTextBoxWidget.cpp"
    D2_ASSERT_TEXT(pArg1->n6F8 != 14, "m_fontType != FONT_COUNT");
    pArg1->n74C = GetRenderingToHD() ? pArg1->n758 : pArg1->n76C;
    void* pLocal1 = GetRenderingToHD() ? (void*)(&pArg1->n75C) : (void*)(&pArg1->n770);
    *(Object_141602730_1*)(&pArg1->n73C) = *(Object_141602730_1*)pLocal1;
    *(Object_141602730_2*)(&pArg1->n6A8) = *(Object_141602730_2*)(&pArg1->n630);
    void* pLocal2 = &pArg1->n788;
    sub_00000001408CD260((Object_1408CD260*)pLocal2, 1);
    sub_0000000141603AD0((Object_141603AD0*)pArg1, pArg1->n588);
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    ((Interface_141602730*)(&pArg1->n788))->vf1();
    *(Object_141602730_1*)(&pArg1->n70C) = *(Object_141602730_1*)(&pArg1->n660);
}
