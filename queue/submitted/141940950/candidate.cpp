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
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_14184BD40;
struct Object_141940950;
struct Object_141940950_1;
struct Object_141940950_2;
struct Object_141940950_3;
struct Object_141940950_4;
struct Object_141940950_4;
struct Object_141940950_4;
struct Object_141940950_7;
struct Object_141940950_8;
struct Object_141940950
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_141940950_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    __m128 n30;                         // 0x30
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    __m128 n60;                         // 0x60
    char _unk0x70[0x10];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    unsigned char nA0;                  // 0xA0
    unsigned char nA1;                  // 0xA1
};
struct Object_141940950_2
{
    void* _unk0x00[4];
};
struct Object_141940950_3
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                  // 0x2C
};
struct Object_141940950_4
{
    void* _unk0x00[4];
};
struct Object_141940950_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    __m128 n40;                         // 0x40
    int n50;                            // 0x50
    char _unk0x54[0xC];
};
struct Object_141940950_8
{
    int _unk0x00[3];
};

extern __m128 g_00000001460024C0;   // 0x00000001460024C0
extern __m128 g_00000001460024D0;   // 0x00000001460024D0
extern __m128 g_0000000146002560;   // 0x0000000146002560
extern __m128 g_0000000146002570;   // 0x0000000146002570
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
bool dmLTZ(void*);   // 0x0000000141804E80
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810

// 0x0000000141940950
bool sub_0000000141940950(Object_141940950* pArg1, Object_141940950_1* pArg2)
{
    pArg1->n30 = 0;
    __m128 nLocal1 = pArg2->n10;
    __m128 nLocal2 = pArg2->n30;
    __m128 nLocal3 = sub_0000000141110BF0(nLocal1, nLocal2);
    __m128 nLocal4 = nLocal3;
    if (0.0639763772f > bcGetX(&nLocal4))
    {
#line 292 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\time_of_impact.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    __m128 nLocal5 = pArg2->n80;
    __m128 nLocal6 = pArg2->n90;
    __m128 nLocal7 = sub_00000001414DCC20(&nLocal6, &nLocal5);
    __m128 nLocal8 = g_00000001460024C0;
    unsigned char nLocal9 = pArg2->nA1;
    unsigned char nLocal10 = pArg2->nA0;
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\time_of_impact.cpp"
    D2_ASSERT_TEXT((!nLocal9 || !nLocal10), "progressive == false || testOverlap == false");
    Object_141940950_2 tLocal11;
    sub_0000000141847F90(&tLocal11);
    Object_141940950_3 tLocal12;
    sub_000000014184BD40((Object_14184BD40*)(&tLocal12.n20));
    *(Object_141940950_4*)(&tLocal11) = *(Object_141940950_4*)pArg2;
    Object_141940950_4 tLocal13;
    tLocal13 = *(Object_141940950_4*)(&pArg2->n20);
    Object_141940950_4 tLocal14;
    tLocal14 = *(Object_141940950_4*)(&pArg2->n40);
    *(Object_141940950_4*)(&tLocal12) = *(Object_141940950_4*)(&pArg2->n60);
    tLocal12.n2C = 0;
    __m128 nLocal15 = sub_0000000141123A60(0.032808397f);
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = nLocal3;
    __m128 nLocal18 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal17), (Object_141110BB0_1*)(&nLocal16));
    __m128 nLocal19 = sub_0000000141123A60(0.00410104962f);
    int nLocal20 = 10;
    __m128 nLocal21 = g_00000001460024C0;
    __m128 nLocal22 = g_00000001460024C0;
    __m128 nLocal23 = g_00000001460024C0;
    __m128 nLocal24 = g_00000001460024C0;
    int nLocal25 = 0;
    for (; nLocal25 < 10; ++nLocal25)
    {
        ++pArg1->n30;
        __m128 nLocal26 = nLocal7;
        __m128 nLocal27 = nLocal8;
        __m128 nLocal28 = sub_00000001414DCC20(&nLocal27, &nLocal26);
        __m128 nLocal29 = sub_0000000141110BF0(pArg2->n60, nLocal28);
        tLocal12.n00 = nLocal29;
        Object_141940950_7 tLocal30;
        sub_00000001418DB810(&tLocal30, &tLocal11);
        *(Object_141940950_8*)(&tLocal12.n20) = *(Object_141940950_8*)(&tLocal30.n30);
        nLocal21 = tLocal30.n40;
        nLocal22 = tLocal30.n00;
        nLocal23 = tLocal30.n10;
        pArg1->n34 += tLocal30.n50;
        __m128 nLocal31 = nLocal22;
        __m128 nLocal32 = nLocal23;
        __m128 nLocal33 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal32), (Object_141110BB0_1*)(&nLocal31));
        if (dmLT(nLocal21, sub_0000000141110BF0(nLocal18, nLocal19)))
        {
            if (!nLocal25)
            {
                if (nLocal10)
                {
                    if (bcIsZeroSafe3(nLocal33))
                    {
                        __m128 nLocal34 = nLocal33;
                        __m128 nLocal35 = bcNormalize3(&nLocal34);
                        pArg1->n10 = nLocal35;
                    }
                    else
                    {
                        if (bcIsZeroSafe3(pArg2->n80))
                        {
                            __m128 nLocal36 = pArg2->n80;
                            __m128 nLocal37 = sub_00000001418004B0(&nLocal36);
                            __m128 nLocal38 = nLocal37;
                            __m128 nLocal39 = bcNormalize3(&nLocal38);
                            pArg1->n10 = nLocal39;
                        }
                        else
                        {
                            pArg1->n10 = g_00000001460024C0;
                        }
                    }
                    pArg1->n00 = nLocal22;
                    pArg1->n20 = g_00000001460024C0;
                    return true;
                }
                else
                {
                    if (nLocal9 && dmGT(nLocal21, sub_0000000141123A60(0.032808397f)))
                    {
                        __m128 nLocal40 = g_0000000146002570;
                        __m128 nLocal41 = nLocal21;
                        __m128 nLocal42 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal41), (Object_141110BB0_1*)(&nLocal40));
                        nLocal18 = nLocal42;
                    }
                    else
                    {
                        return false;
                    }
                }
            }
            else
            {
                if (bcIsZeroSafe3(nLocal33))
                {
                    __m128 nLocal43 = nLocal33;
                    __m128 nLocal44 = bcNormalize3(&nLocal43);
                    nLocal24 = nLocal44;
                }
                break;
            }
        }
#line 391 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\time_of_impact.cpp"
        D2_ASSERT_TEXT(bcIsZeroSafe3(nLocal33), "bcIsZeroSafe3(d)");
        __m128 nLocal45 = nLocal33;
        __m128 nLocal46 = bcNormalize3(&nLocal45);
        nLocal24 = nLocal46;
        __m128 nLocal47 = nLocal7;
        __m128 nLocal48 = nLocal24;
        __m128 nLocal49 = bcDot3(&nLocal48, &nLocal47);
        __m128 nLocal50 = nLocal49;
        __m128 nLocal51 = sub_00000001418004B0(&nLocal50);
        if (dmLT(nLocal51, g_0000000146002560))
        {
            return false;
        }
        __m128 nLocal52 = nLocal18;
        __m128 nLocal53 = nLocal21;
        __m128 nLocal54 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal53), (Object_141110BB0_1*)(&nLocal52));
        __m128 nLocal55 = nLocal51;
        __m128 nLocal56 = nLocal54;
        __m128 nLocal57 = bcSplat((Object_1418004F0*)(&nLocal56), (Object_1418004F0_1*)(&nLocal55));
        __m128 nLocal58 = sub_0000000141110BF0(nLocal8, nLocal57);
        __m128 nLocal59 = nLocal58;
        if (dmLTZ(&nLocal59) || dmLT(g_00000001460024D0, nLocal58))
        {
            return false;
        }
        __m128 nLocal60 = sub_0000000141123A60(1.1920929e-05f);
        __m128 nLocal61 = nLocal57;
        __m128 nLocal62 = sub_00000001414E70E0(&nLocal61);
        if (dmLT(nLocal62, nLocal60))
        {
            break;
        }
        nLocal8 = nLocal58;
    }
    if (nLocal25 == 10)
    {
#line 432 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\time_of_impact.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    __m128 nLocal63 = nLocal19;
    __m128 nLocal64 = nLocal18;
    __m128 nLocal65 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal64), (Object_141110BB0_1*)(&nLocal63));
    if (dmLT(nLocal21, nLocal65))
    {
#line 439 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\time_of_impact.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    __m128 nLocal66 = nLocal24;
    __m128 nLocal67 = nLocal1;
    __m128 nLocal68 = sub_00000001414DCC20(&nLocal67, &nLocal66);
    __m128 nLocal69 = sub_0000000141110BF0(nLocal22, nLocal68);
    pArg1->n00 = nLocal69;
    pArg1->n10 = nLocal24;
    __m128 nLocal70 = pArg2->n90;
    __m128 nLocal71 = nLocal8;
    __m128 nLocal72 = sub_00000001414DCC20(&nLocal71, &nLocal70);
    pArg1->n20 = nLocal72;
    return true;
}
