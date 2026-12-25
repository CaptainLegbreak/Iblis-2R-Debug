// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141810680;
struct Object_141812230;
struct Object_1418136E0;
struct Object_1418136E0_11;
struct Object_1418230A0;
struct Object_141824B60;
struct Object_14182B6D0;
struct Object_14188C390;
struct Object_1418AFF60_1;
struct sub_000000014188C300_Stamp;
struct Object_141808DA0;
struct Object_141808DA0_1;
struct Object_141808DA0_2;
struct Object_141808DA0_3;
struct Object_141808DA0_4;
struct Object_141808DA0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x97];
    float f120;                         // 0x120
    float f124;                         // 0x124
    float f128;                         // 0x128
    float f12C;                         // 0x12C
    float f130;                         // 0x130
    float f134;                         // 0x134
    float f138;                         // 0x138
    float f13C;                         // 0x13C
    float f140;                         // 0x140
    char _unk0x144[0x4];
    float f148;                         // 0x148
    float f14C;                         // 0x14C
    float f150;                         // 0x150
    float f154;                         // 0x154
    char _unk0x158[0x30];
    int n188;                           // 0x188
    float f18C;                         // 0x18C
    unsigned char n190;                 // 0x190
    char _unk0x191[0x3];
    unsigned char n194;                 // 0x194
    char _unk0x195[0x3];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x3];
    unsigned char n19C;                 // 0x19C
    char _unk0x19D[0x7];
    int n1A4;                           // 0x1A4
    char _unk0x1A8[0xC];
    int n1B4;                           // 0x1B4
    char _unk0x1B8[0x8];
    int n1C0;                           // 0x1C0
    char _unk0x1C4[0x8];
    int n1CC;                           // 0x1CC
    char _unk0x1D0[0x8];
    int n1D8;                           // 0x1D8
    char _unk0x1DC[0x8];
    int n1E4;                           // 0x1E4
    char _unk0x1E8[0x8];
    int n1F0;                           // 0x1F0
    char _unk0x1F4[0x8];
    int n1FC;                           // 0x1FC
    char _unk0x200[0x8];
    int n208;                           // 0x208
    char _unk0x20C[0x8];
    int n214;                           // 0x214
    char _unk0x218[0x8];
    int n220;                           // 0x220
    char _unk0x224[0x8];
    int n22C;                           // 0x22C
    char _unk0x230[0x8];
    int n238;                           // 0x238
    char _unk0x23C[0x8];
    int n244;                           // 0x244
    char _unk0x248[0x2B8];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x1];
    unsigned char n502;                 // 0x502
    char _unk0x503[0x5];
    float f508;                         // 0x508
    char _unk0x50C[0x14];
    unsigned char n520;                 // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x17];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x17];
    unsigned char n628;                 // 0x628
    char _unk0x629[0xA7];
    unsigned char n6D0;                 // 0x6D0
    char _unk0x6D1[0x17];
    unsigned char n6E8;                 // 0x6E8
    char _unk0x6E9[0x2F];
    unsigned char n718;                 // 0x718
    char _unk0x719[0x17];
    unsigned char n730;                 // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                 // 0x748
    char _unk0x749[0x17];
    unsigned char n760;                 // 0x760
    char _unk0x761[0x17];
    unsigned char n778;                 // 0x778
    char _unk0x779[0x17];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                 // 0x7A8
    char _unk0x7A9[0x17];
    unsigned char n7C0;                 // 0x7C0
    char _unk0x7C1[0x17];
    unsigned char n7D8;                 // 0x7D8
    char _unk0x7D9[0x5C];
    unsigned char n835;                 // 0x835
    unsigned char n836;                 // 0x836
};
struct Object_141808DA0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    unsigned char n3A;                  // 0x3A
    char _unk0x3B[0x5];
};
struct Object_141808DA0_2
{
    __m128 n00;                         // 0x00
};
struct Object_141808DA0_3
{
    int n00;                            // 0x00
};
struct Object_141808DA0_4
{
    float f00;                          // 0x00
};

extern int g_000000014ADD7748;   // 0x000000014ADD7748
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
bool dmGTZ(void*);   // 0x00000001418046C0
void sub_0000000141810680(Object_141810680*);   // 0x0000000141810680
void sub_0000000141812230(Object_141812230*, void*);   // 0x0000000141812230
void sub_00000001418136E0(Object_1418136E0*, Object_1418136E0_11*);   // 0x00000001418136E0
void sub_0000000141816ED0(void*, unsigned short);   // 0x0000000141816ED0
void sub_00000001418230A0(Object_1418230A0*, void*);   // 0x00000001418230A0
void sub_0000000141824B60(Object_141824B60*, float);   // 0x0000000141824B60
float sub_0000000141825530(void*);   // 0x0000000141825530
void sub_000000014182B6D0(Object_14182B6D0*, float);   // 0x000000014182B6D0
int sub_000000014182F8E0(void*);   // 0x000000014182F8E0
int sub_000000014182FD40(void*);   // 0x000000014182FD40
int sub_000000014182FD60(void*);   // 0x000000014182FD60
int sub_000000014182FDA0(void*);   // 0x000000014182FDA0
int sub_000000014182FDC0(void*);   // 0x000000014182FDC0
int sub_000000014182FDE0(void*);   // 0x000000014182FDE0
int sub_000000014182FE00(void*);   // 0x000000014182FE00
int sub_000000014182FE40(void*);   // 0x000000014182FE40
int sub_000000014182FE60(void*);   // 0x000000014182FE60
int sub_000000014182FE80(void*);   // 0x000000014182FE80
int sub_000000014182FEA0(void*);   // 0x000000014182FEA0
int sub_000000014182FEC0(void*);   // 0x000000014182FEC0
int sub_000000014182FEE0(void*);   // 0x000000014182FEE0
int sub_000000014182FF00(void*);   // 0x000000014182FF00
int sub_000000014182FF20(void*);   // 0x000000014182FF20
sub_000000014188C300_Stamp* sub_000000014188C300(sub_000000014188C300_Stamp*);   // 0x000000014188C300
float sub_000000014188C390(Object_14188C390*);   // 0x000000014188C390
// iblis: differs the result is taken as a float
void sub_00000001418AFF60(Object_1418AFF60_1*);   // 0x00000001418AFF60

// 0x0000000141808DA0
void sub_0000000141808DA0(Object_141808DA0* pArg1, Object_141808DA0_2* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (g_000000014ADD7748)
    {
        unsigned short nLocal1 = 0xFFFF;
        sub_0000000141816ED0(pArg1, nLocal1);
        g_000000014ADD7748 = 0;
    }
    sub_0000000141824B60((Object_141824B60*)(&pArg1->n190), 0.0f);
    sub_0000000141824B60((Object_141824B60*)(&pArg1->n194), 0.0f);
    sub_0000000141824B60((Object_141824B60*)(&pArg1->n198), 0.0f);
    sub_0000000141824B60((Object_141824B60*)(&pArg1->n19C), 0.0f);
    void* pLocal2;
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal2));
    if (pArg1->n500)
    {
        void* pLocal3;
        sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal3));
        void* pLocal4 = &pArg1->n520;
        sub_00000001418230A0((Object_1418230A0*)pLocal4, pArg1);
        pArg1->n500 = 0;
        sub_000000014182B6D0((Object_14182B6D0*)(&pArg1->n190), sub_000000014188C390((Object_14188C390*)(&pLocal3)));
    }
    Object_141808DA0_1 tLocal5;
    tLocal5.n00 = pArg2->n00;
    tLocal5.n30 = nArg3;
    tLocal5.n34 = nArg4;
    tLocal5.n3A = nArg5;
    __m128 nLocal6 = pArg2->n00;
    __m128 nLocal7 = sub_0000000141804070(&nLocal6);
    tLocal5.n10 = nLocal7;
    __m128 nLocal8 = pArg2->n00;
    __m128 nLocal9 = sub_0000000141123A60(pArg1->f508);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = nLocal8;
    __m128 nLocal12 = nLocal10;
    __m128 nLocal13 = sub_00000001414DCC20(&nLocal12, &nLocal11);
    tLocal5.n20 = nLocal13;
    tLocal5.n39 = 0;
    tLocal5.n38 = pArg1->n835;
    void* pLocal14;
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal14));
    sub_0000000141810680((Object_141810680*)pArg1);
    pArg1->f12C = sub_000000014188C390((Object_14188C390*)(&pLocal14));
    if (pArg1->n502)
    {
        __m128 nLocal15 = tLocal5.n00;
        if (dmGTZ(&nLocal15))
        {
            void* pLocal16;
            sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal16));
            sub_0000000141812230((Object_141812230*)pArg1, &tLocal5);
            pArg1->f134 = sub_000000014188C390((Object_14188C390*)(&pLocal16));
        }
    }
    if (pArg1->n836)
    {
        __m128 nLocal17 = tLocal5.n00;
        if (dmGTZ(&nLocal17))
        {
            void* pLocal18;
            sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal18));
            sub_00000001418136E0((Object_1418136E0*)pArg1, (Object_1418136E0_11*)(&tLocal5));
            pArg1->f13C = sub_000000014188C390((Object_14188C390*)(&pLocal18));
        }
    }
#line 1826 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(!sub_000000014182F8E0(&pArg1->n88), "m_stackAllocator.GetAllocation() == 0");
    __m128 nLocal19 = tLocal5.n00;
    if (dmGTZ(&nLocal19))
    {
        __m128 nLocal20 = tLocal5.n10;
        pArg1->f508 = bcGetX(&nLocal20);
    }
    sub_00000001418AFF60((Object_1418AFF60_1*)(&pArg1->n520));
    int nLocal21 = sub_000000014182FD40(&pArg1->n5F8);
    pArg1->n1A4 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n1A4, &nLocal21))->n00;
    int nLocal22 = sub_000000014182FE80(&pArg1->n610);
    pArg1->n1B4 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n1B4, &nLocal22))->n00;
    int nLocal23 = sub_000000014182FE00(&pArg1->n628);
    pArg1->n1C0 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n1C0, &nLocal23))->n00;
    int nLocal24 = sub_000000014182FDA0(&pArg1->n6D0);
    pArg1->n1CC = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n1CC, &nLocal24))->n00;
    int nLocal25 = sub_000000014182FE40(&pArg1->n6E8);
    pArg1->n1D8 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n1D8, &nLocal25))->n00;
    int nLocal26 = sub_000000014182FD60(&pArg1->n718);
    pArg1->n1E4 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n1E4, &nLocal26))->n00;
    int nLocal27 = sub_000000014182FDC0(&pArg1->n730);
    pArg1->n1F0 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n1F0, &nLocal27))->n00;
    int nLocal28 = sub_000000014182FDE0(&pArg1->n748);
    pArg1->n1FC = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n1FC, &nLocal28))->n00;
    int nLocal29 = sub_000000014182FE60(&pArg1->n760);
    pArg1->n208 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n208, &nLocal29))->n00;
    int nLocal30 = sub_000000014182FEA0(&pArg1->n778);
    pArg1->n214 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n214, &nLocal30))->n00;
    int nLocal31 = sub_000000014182FEC0(&pArg1->n790);
    pArg1->n220 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n220, &nLocal31))->n00;
    int nLocal32 = sub_000000014182FEE0(&pArg1->n7A8);
    pArg1->n22C = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n22C, &nLocal32))->n00;
    int nLocal33 = sub_000000014182FF00(&pArg1->n7C0);
    pArg1->n238 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n238, &nLocal33))->n00;
    int nLocal34 = sub_000000014182FF20(&pArg1->n7D8);
    pArg1->n244 = ((Object_141808DA0_3*)sub_00000001404AA3B0(&pArg1->n244, &nLocal34))->n00;
    float fLocal35 = sub_000000014188C390((Object_14188C390*)(&pLocal2));
    ++pArg1->n188;
    pArg1->f18C += fLocal35;
    pArg1->f120 = fLocal35;
    pArg1->f124 = pArg1->f18C / (float)pArg1->n188;
    pArg1->f128 = ((Object_141808DA0_4*)sub_0000000140547790(&pArg1->f128, &pArg1->f120))->f00;
    pArg1->f130 = ((Object_141808DA0_4*)sub_0000000140547790(&pArg1->f130, &pArg1->f12C))->f00;
    pArg1->f138 = ((Object_141808DA0_4*)sub_0000000140547790(&pArg1->f138, &pArg1->f134))->f00;
    pArg1->f140 = ((Object_141808DA0_4*)sub_0000000140547790(&pArg1->f140, &pArg1->f13C))->f00;
    pArg1->f148 = sub_0000000141825530(&pArg1->n190);
    pArg1->f14C = sub_0000000141825530(&pArg1->n194);
    pArg1->f150 = sub_0000000141825530(&pArg1->n198);
    pArg1->f154 = sub_0000000141825530(&pArg1->n19C);
}
