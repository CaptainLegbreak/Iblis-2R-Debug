// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141450650;
struct Object_141450650_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_1419211D0;
struct Object_1419211D0_1;
struct Object_14191A940;
struct Object_14191A940_1;
struct Object_14191A940_2;
struct Object_14191A940_3;
struct Object_14191A940_4;
struct Object_14191A940_3;
struct Object_14191A940_3;
struct Object_14191A940_7;
struct Object_14191A940_8;
struct Object_14191A940_9;
struct Object_14191A940_10;
struct Object_14191A940
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_14191A940_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14191A940_2
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x38];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_14191A940_3
{
    long long _unk0x00[8];
};
struct Object_14191A940_4
{
    long long _unk0x00[8];
};
struct Object_14191A940_7
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x3F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x3F];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x3F];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x3F];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x3F];
    float f260;                         // 0x260
    char _unk0x264[0xC];
    __m128 n270;                        // 0x270
    unsigned char n280;                 // 0x280
    char _unk0x281[0xF];
    float f290;                         // 0x290
    float f294;                         // 0x294
    float f298;                         // 0x298
    float f29C;                         // 0x29C
    char _unk0x2A0[0x18];
    float f2B8;                         // 0x2B8
    char n2BC;                          // 0x2BC
    char _unk0x2BD[0x13];
    float f2D0;                         // 0x2D0
};
struct Object_14191A940_8
{
    float f00;                          // 0x00
};
struct Object_14191A940_9
{
    float f00;                          // 0x00
};
struct Object_14191A940_10
{
    float f00;                          // 0x00
};

void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(Object_141450650_1*, Object_141450650*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0
__m128 sub_00000001419211D0(Object_1419211D0_1*, Object_1419211D0*);   // 0x00000001419211D0

// 0x000000014191A940
void sub_000000014191A940(Object_14191A940_7* pArg1, Object_14191A940_2* pArg2, Object_14191A940* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = ((Object_14191A940_1*)pArg2->p48)[nLocal1].n00;
    __m128 nLocal4 = ((Object_14191A940_1*)pArg2->p48)[nLocal1].n10;
    __m128 nLocal5 = ((Object_14191A940_1*)pArg2->p48)[nLocal2].n00;
    __m128 nLocal6 = ((Object_14191A940_1*)pArg2->p48)[nLocal2].n10;
    __m128 nLocal7 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal8 = sub_0000000141123A60(pArg3->f94);
    Object_14191A940_3 tLocal9;
    tLocal9 = *(Object_14191A940_3*)((Object_14191A940_4*)pArg2->p50 + nLocal1);
    Object_14191A940_3 tLocal10;
    tLocal10 = *(Object_14191A940_3*)((Object_14191A940_4*)pArg2->p50 + nLocal2);
    __m128 nLocal11 = nLocal4;
    __m128 nLocal12 = nLocal6;
    __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = pArg1->nB0;
    float fLocal16 = sub_00000001418372F0(&nLocal15, &nLocal14);
    float fLocal17 = -pArg1->f260 * (fLocal16 + pArg1->f298 + pArg1->f29C * pArg1->f290);
    __m128 nLocal18 = pArg2->n00;
    float fLocal19 = bcGetX(&nLocal18) * pArg1->f2D0;
    float fLocal20 = -fLocal19;
    float fLocal21 = pArg1->f290 + fLocal17;
    float fLocal22 = ((Object_14191A940_8*)sub_00000001404ED230(&fLocal21, &fLocal20, &fLocal19))->f00;
    fLocal17 = fLocal22 - pArg1->f290;
    pArg1->f290 = fLocal22;
    __m128 nLocal23 = pArg1->nC0;
    __m128 nLocal24 = sub_0000000141123A60(fLocal17);
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = nLocal23;
    __m128 nLocal27 = nLocal25;
    __m128 nLocal28 = sub_00000001414DCC20(&nLocal27, &nLocal26);
    __m128 nLocal29 = nLocal28;
    sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal29));
    __m128 nLocal30 = pArg1->nD0;
    __m128 nLocal31 = sub_0000000141123A60(fLocal17);
    __m128 nLocal32 = nLocal31;
    __m128 nLocal33 = nLocal30;
    __m128 nLocal34 = nLocal32;
    __m128 nLocal35 = sub_00000001414DCC20(&nLocal34, &nLocal33);
    __m128 nLocal36 = nLocal35;
    sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal36));
    if (pArg1->n2BC && pArg1->n2BC != 1)
    {
        __m128 nLocal37 = nLocal4;
        __m128 nLocal38 = nLocal6;
        __m128 nLocal39 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal38), (Object_141110BB0_1*)(&nLocal37));
        __m128 nLocal40 = nLocal39;
        __m128 nLocal41 = pArg1->nB0;
        float fLocal42 = sub_00000001418372F0(&nLocal41, &nLocal40);
        float fLocal43 = -pArg1->f2B8 * fLocal42;
        if (pArg1->n2BC == 4)
        {
            pArg1->f294 += fLocal43;
        }
        else
        {
            if (pArg1->n2BC == 2)
            {
                float fLocal44 = 0.0f;
                float fLocal45 = pArg1->f294 + fLocal43;
                float fLocal46 = ((Object_14191A940_9*)sub_0000000140547790(&fLocal45, &fLocal44))->f00;
                fLocal43 = fLocal46 - pArg1->f294;
                pArg1->f294 = fLocal46;
            }
            else
            {
                if (pArg1->n2BC == 3)
                {
                    float fLocal47 = 0.0f;
                    float fLocal48 = pArg1->f294 + fLocal43;
                    float fLocal49 = ((Object_14191A940_10*)sub_00000001405EDAB0(&fLocal48, &fLocal47))->f00;
                    fLocal43 = fLocal49 - pArg1->f294;
                    pArg1->f294 = fLocal49;
                }
            }
        }
        __m128 nLocal50 = pArg1->nC0;
        __m128 nLocal51 = sub_0000000141123A60(fLocal43);
        __m128 nLocal52 = nLocal51;
        __m128 nLocal53 = nLocal50;
        __m128 nLocal54 = nLocal52;
        __m128 nLocal55 = sub_00000001414DCC20(&nLocal54, &nLocal53);
        __m128 nLocal56 = nLocal55;
        sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal56));
        __m128 nLocal57 = pArg1->nD0;
        __m128 nLocal58 = sub_0000000141123A60(fLocal43);
        __m128 nLocal59 = nLocal58;
        __m128 nLocal60 = nLocal57;
        __m128 nLocal61 = nLocal59;
        __m128 nLocal62 = sub_00000001414DCC20(&nLocal61, &nLocal60);
        __m128 nLocal63 = nLocal62;
        sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal63));
    }
    __m128 nLocal64 = nLocal4;
    __m128 nLocal65 = nLocal6;
    __m128 nLocal66 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal65), (Object_141110BB0_1*)(&nLocal64));
    __m128 nLocal67 = nLocal66;
    __m128 nLocal68 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n1E0), (Object_141450650*)(&nLocal67));
    __m128 nLocal69 = nLocal68;
    __m128 nLocal70 = sub_00000001418004B0(&nLocal69);
    __m128 nLocal71 = nLocal70;
    __m128 nLocal72 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n220), (Object_141450650*)(&nLocal71));
    __m128 nLocal73 = nLocal72;
    sub_0000000141801700((Object_141801700*)(&pArg1->n270), (Object_141801700_1*)(&nLocal73));
    __m128 nLocal74 = pArg1->n270;
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
    D2_ASSERT_TEXT(bcGetZ(&nLocal74) == 0.0f, "bcGetZ(m_perpImpulse) == 0.0f");
    __m128 nLocal75 = nLocal72;
    __m128 nLocal76 = sub_00000001419211D0((Object_1419211D0_1*)(&pArg1->n1E0), (Object_1419211D0*)(&nLocal75));
    __m128 nLocal77 = nLocal76;
    __m128 nLocal78 = sub_0000000141450650((Object_141450650_1*)(&tLocal9), (Object_141450650*)(&nLocal77));
    __m128 nLocal79 = nLocal78;
    sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal79));
    __m128 nLocal80 = nLocal76;
    __m128 nLocal81 = sub_0000000141450650((Object_141450650_1*)(&tLocal10), (Object_141450650*)(&nLocal80));
    __m128 nLocal82 = nLocal81;
    sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal82));
    __m128 nLocal83 = nLocal4;
    __m128 nLocal84 = sub_0000000141450650((Object_141450650_1*)(&pArg1->nE0), (Object_141450650*)(&nLocal83));
    __m128 nLocal85 = nLocal6;
    __m128 nLocal86 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n120), (Object_141450650*)(&nLocal85));
    __m128 nLocal87 = nLocal3;
    __m128 nLocal88 = nLocal5;
    __m128 nLocal89 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal88), (Object_141110BB0_1*)(&nLocal87));
    __m128 nLocal90 = nLocal86;
    __m128 nLocal91 = nLocal89;
    __m128 nLocal92 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal91), (Object_141110BF0_1*)(&nLocal90));
    __m128 nLocal93 = nLocal84;
    __m128 nLocal94 = nLocal92;
    __m128 nLocal95 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal94), (Object_141110BB0_1*)(&nLocal93));
    __m128 nLocal96 = nLocal95;
    __m128 nLocal97 = sub_00000001418004B0(&nLocal96);
    __m128 nLocal98 = nLocal97;
    __m128 nLocal99 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n70), (Object_141450650*)(&nLocal98));
    __m128 nLocal100 = nLocal99;
    sub_0000000141801700((Object_141801700*)(&pArg1->n280), (Object_141801700_1*)(&nLocal100));
    __m128 nLocal101 = nLocal99;
    __m128 nLocal102 = nLocal7;
    __m128 nLocal103 = sub_00000001414DCC20(&nLocal102, &nLocal101);
    __m128 nLocal104 = nLocal103;
    sub_0000000141801750((Object_141801750*)(&nLocal3), (Object_141801750_1*)(&nLocal104));
    __m128 nLocal105 = nLocal99;
    __m128 nLocal106 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n160), (Object_141450650*)(&nLocal105));
    __m128 nLocal107 = nLocal106;
    sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal107));
    __m128 nLocal108 = nLocal99;
    __m128 nLocal109 = nLocal8;
    __m128 nLocal110 = sub_00000001414DCC20(&nLocal109, &nLocal108);
    __m128 nLocal111 = nLocal110;
    sub_0000000141801700((Object_141801700*)(&nLocal5), (Object_141801700_1*)(&nLocal111));
    __m128 nLocal112 = nLocal99;
    __m128 nLocal113 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n1A0), (Object_141450650*)(&nLocal112));
    __m128 nLocal114 = nLocal113;
    sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal114));
    ((Object_14191A940_1*)pArg2->p48)[nLocal1].n00 = nLocal3;
    ((Object_14191A940_1*)pArg2->p48)[nLocal1].n10 = nLocal4;
    ((Object_14191A940_1*)pArg2->p48)[nLocal2].n00 = nLocal5;
    ((Object_14191A940_1*)pArg2->p48)[nLocal2].n10 = nLocal6;
}
