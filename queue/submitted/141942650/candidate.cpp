// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Arg_1418D7000;
struct Arg_1418D70C0;
struct Object_14188B730;
struct Object_141893CF0;
struct Object_1418D7000;
struct Object_1418D70C0;
struct Object_1418DB810_15;
struct Object_1418DB810_2;
struct Object_141943C10;
struct Object_141943C10_1;
struct Object_141944C00;
struct Object_141944C00_3;
struct Object_141946300;
struct Object_141942650;
struct Object_141942650_1;
struct Object_141942650_2;
struct Object_141942650_3;
struct Object_141942650_4;
struct Object_141942650_5;
struct Object_141942650_6;
struct Object_141942650_7;
struct Object_141942650_8;
struct Object_141942650_9;
struct Object_141942650_10;
struct Object_141942650_11;
struct Object_141942650_12;
struct Object_141942650_13;
struct Object_141942650
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141942650_1
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    short nF6;                          // 0xF6
};
struct Object_141942650_2
{
    char _unk0x00[0x6C];
    int a6C[9];
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    float fB0;                          // 0xB0
    char _unk0xB4[0xC];
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    __m128 aF0[3];
    __m128 n120;                        // 0x120
    int n130;                           // 0x130
    int n134;                           // 0x134
};
struct Object_141942650_3
{
    __m128 n00;                         // 0x00
};
struct Object_141942650_4
{
    void* _unk0x00[2];
};
struct Object_141942650_5
{
    long long _unk0x00[4];
};
struct Object_141942650_6
{
    int _unk0x00[3];
};
struct Object_141942650_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xB];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
};
struct Object_141942650_8
{
    long long _unk0x00[4];
};
struct Object_141942650_9
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned char a34[4];
    unsigned char a38[8];
    __m128 n40;                         // 0x40
    char _unk0x50[0x10];
};
struct Object_141942650_10
{
    long long _unk0x00[18];
};
struct Object_141942650_11
{
    long long _unk0x00[6];
};
struct Object_141942650_12
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
};
struct Object_141942650_13
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};

extern __m128 g_0000000146002920;   // 0x0000000146002920
extern __m128 g_0000000146002950;   // 0x0000000146002950
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001417ADDD0(__m128, __m128, __m128);   // 0x00000001417ADDD0
// iblis: differs a struct is passed by value
bool dmGEZ(__m128);   // 0x00000001418045E0
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
bool dmLTZ(__m128);   // 0x0000000141804E80
// iblis: differs a struct is passed by value
float sub_00000001418372F0(__m128, __m128);   // 0x00000001418372F0
// iblis: differs a struct is passed by value
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void* sub_000000014188B730(void*, Object_14188B730*);   // 0x000000014188B730
unsigned char sub_0000000141893CF0(Object_141893CF0*);   // 0x0000000141893CF0
float sub_00000001418A1D40(float, float);   // 0x00000001418A1D40
void sub_00000001418D7000(Object_1418D7000*, Arg_1418D7000*);   // 0x00000001418D7000
void sub_00000001418D70C0(Object_1418D70C0*, Arg_1418D70C0*);   // 0x00000001418D70C0
void sub_00000001418DB810(Object_1418DB810_15*, Object_1418DB810_2*);   // 0x00000001418DB810
void* sub_0000000141943C10(Object_141943C10*, Object_141943C10_1*, int);   // 0x0000000141943C10
void sub_0000000141943F60(void*, void*);   // 0x0000000141943F60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141944C00(Object_141944C00*, Object_141944C00_3*);   // 0x0000000141944C00
void sub_0000000141946300(Object_141946300*, void*);   // 0x0000000141946300

extern Object_141942650_8 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141942650
void sub_0000000141942650(Object_141942650_2* pArg1, Object_141942650_1* pArg2, void* pArg3, void* pArg4, Object_141942650* pArg5)
{
    __m128 nLocal1 = sub_0000000141110BB0(pArg5->n10, pArg5->n00);
    if (!bcIsZeroSafe3(nLocal1))
    {
#line 334 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    pArg2->nF6 = 0;
    Object_141942650_4 tLocal2;
    pArg1->nE0 = ((Object_141942650_3*)sub_000000014188B730(pArg4, (Object_14188B730*)(&tLocal2)))->n00;
    __m128 nLocal3 = ((__m128*)pArg4)[0];
    __m128 nLocal4 = sub_0000000141110BF0(pArg5->n00, pArg5->n10);
    __m128 nLocal5 = sub_00000001414DCC20(g_0000000146002920, nLocal4);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = sub_0000000141110BB0(nLocal6, nLocal3);
    __m128 nLocal8 = bcDot3(pArg1->nE0, nLocal7);
    if (dmLTZ(nLocal8))
    {
        return;
    }
    Object_141942650_5 tLocal9;
    sub_0000000141847F90(&tLocal9);
    Object_141942650_7 tLocal10;
    *(Object_141942650_6*)(&tLocal10.n60) = *(Object_141942650_6*)pArg3;
    sub_00000001418D70C0((Object_1418D70C0*)(&tLocal9), (Arg_1418D70C0*)pArg4);
    sub_00000001418D7000((Object_1418D7000*)(&tLocal10), (Arg_1418D7000*)pArg5);
    *(Object_141942650_8*)(&tLocal10.n20) = g_000000014826EEC0;
    *(Object_141942650_8*)(&tLocal10.n40) = g_000000014826EEC0;
    tLocal10.n6C = 0;
    Object_141942650_9 tLocal11;
    sub_00000001418DB810((Object_1418DB810_15*)(&tLocal11), (Object_1418DB810_2*)(&tLocal9));
    *(Object_141942650_6*)pArg3 = *(Object_141942650_6*)(&tLocal11.n30);
    *(Object_141942650_10*)pArg1 = *(Object_141942650_10*)pArg4;
    *(Object_141942650_11*)(&pArg1->n90) = *(Object_141942650_11*)pArg5;
    __m128 nLocal12 = sub_0000000141123A60(0.032808397f);
    pArg1->nC0 = nLocal12;
    __m128 nLocal13 = sub_0000000141123A60(pArg1->fB0);
    pArg1->nD0 = nLocal13;
    __m128 nLocal14 = sub_0000000141110BF0(pArg1->nC0, pArg1->nD0);
    if (dmGT(tLocal11.n40, nLocal14))
    {
        return;
    }
    void* pLocal15 = pArg1;
    sub_0000000141946300((Object_141946300*)pLocal15, pArg1->aF0);
    __m128 nLocal16 = sub_0000000141123A60(0.899999976f);
    __m128 nLocal17 = sub_0000000141123A60(0.00820209924f);
    __m128 nLocal18 = tLocal11.n20;
    if (!bcIsZeroSafe3(nLocal18) || dmLT(tLocal11.n40, g_0000000146002950) || sub_0000000141893CF0((Object_141893CF0*)(&tLocal11.n30)) == 4)
    {
        __m128 nLocal19 = sub_0000000141110BB0(pArg1->n90, ((__m128*)pArg1)[0]);
        __m128 nLocal20 = bcDot3(pArg1->nE0, nLocal19);
        __m128 nLocal21 = sub_0000000141110BB0(pArg1->nA0, ((__m128*)pArg1)[0]);
        __m128 nLocal22 = bcDot3(pArg1->nE0, nLocal21);
        __m128 nLocal23 = sub_0000000141123480(nLocal20, nLocal22);
#line 398 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
        D2_ASSERT_TEXT(dmLT(nLocal23, pArg1->nC0), "dmLT(s, m_radiusA)");
        if (dmGT(nLocal23, pArg1->n120))
        {
            pArg1->n134 = 0;
            pArg1->n120 = nLocal23;
            pArg1->n130 = 0;
        }
        __m128 nLocal24 = sub_0000000141110BB0(((__m128*)pArg1)[1], ((__m128*)pArg1)[0]);
        __m128 nLocal25 = bcNormalize3(nLocal24);
        __m128 aLocal26[3];
        aLocal26[0] = nLocal25;
        __m128 nLocal27 = sub_0000000141110BB0(((__m128*)pArg1)[2], ((__m128*)pArg1)[1]);
        __m128 nLocal28 = bcNormalize3(nLocal27);
        aLocal26[1] = nLocal28;
        __m128 nLocal29 = sub_0000000141110BB0(((__m128*)pArg1)[0], ((__m128*)pArg1)[2]);
        __m128 nLocal30 = bcNormalize3(nLocal29);
        aLocal26[2] = nLocal30;
        int nLocal31 = 0;
        for (; nLocal31 < 3; ++nLocal31)
        {
            __m128 nLocal32;
            sub_0000000141943C10((Object_141943C10*)pArg1, (Object_141943C10_1*)(&nLocal32), nLocal31);
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
            D2_ASSERT_TEXT(dmLT(nLocal32, pArg1->nC0), "dmLT(s, m_radiusA)");
            __m128 nLocal33 = sub_00000001414DCC20(nLocal16, pArg1->n120);
            __m128 nLocal34 = sub_0000000141110BF0(nLocal33, nLocal17);
            if (dmGT(nLocal32, nLocal34))
            {
                float fLocal35 = sub_00000001418372F0(pArg1->aF0[nLocal31], pArg1->nE0);
                __m128 nLocal36 = sub_00000001417ADDD0(aLocal26[nLocal31], pArg1->aF0[nLocal31], pArg1->nE0);
                float fLocal37 = bcGetX(nLocal36);
                float fLocal38 = sub_00000001418A1D40(fLocal37, fLocal35);
                if (pArg1->a6C[nLocal31] != -1 && fLocal38 >= -0.0349065885f)
                {
                    continue;
                }
                if (pArg1->a6C[nLocal31] != -1 && 0.0349065885f > fLocal38)
                {
                    __m128 nLocal39 = nLocal1;
                    __m128 nLocal40 = pArg1->nE0;
                    __m128 nLocal41 = pArg1->aF0[nLocal31];
                    __m128 nLocal42 = bcDot3(nLocal40, nLocal39);
                    __m128 nLocal43 = bcDot3(nLocal41, nLocal39);
                    __m128 nLocal44 = sub_00000001414DCC20(nLocal42, nLocal43);
                    if (dmGEZ(nLocal44))
                    {
                        continue;
                    }
                }
                pArg1->n134 = 1;
                pArg1->n120 = nLocal32;
                pArg1->n130 = nLocal31;
            }
        }
        if (!pArg1->n134)
        {
            sub_0000000141943F60(pArg1, pArg2);
        }
        else
        {
            if (pArg1->n134 == 1)
            {
                sub_0000000141944C00((Object_141944C00*)pArg1, (Object_141944C00_3*)pArg2);
            }
        }
        return;
    }
    __m128 nLocal45 = bcNormalize3(nLocal18);
    nLocal18 = nLocal45;
    float fLocal46 = sub_00000001418372F0(nLocal18, pArg1->nE0);
    float fLocal47 = 0.99619472f;
    if (fLocal46 > 0.99619472f)
    {
        pArg1->n134 = 0;
        pArg1->n130 = 0;
        sub_0000000141943F60(pArg1, pArg2);
        if (pArg2->nF6 > 0)
        {
            return;
        }
    }
    int aLocal50[] = { 0, 0, 0 };
    int aLocal51[] = { 0, 0 };
    unsigned char nLocal48 = sub_0000000141893CF0((Object_141893CF0*)(&tLocal11.n30));
    int nLocal49 = 0;
    for (; nLocal49 < nLocal48; ++nLocal49)
    {
        aLocal50[(unsigned int)tLocal11.a34[nLocal49]] = 1;
        aLocal51[(unsigned int)tLocal11.a38[nLocal49]] = 1;
    }
    int nLocal52 = aLocal50[0] + aLocal50[1] + aLocal50[2];
    int nLocal53 = aLocal51[0] + aLocal51[1];
    Object_141942650_12 tLocal54;
    tLocal54.n04 = 0;
    if (nLocal52 == 1)
    {
        int nLocal55 = tLocal11.a34[0];
        int nLocal56 = nLocal55 > 0 ? nLocal55 - 1 : 2;
        int nLocal57 = nLocal55;
        int nLocal58 = nLocal55 == 2 ? 0 : nLocal55 + 1;
        if (pArg1->a6C[nLocal56] != -1)
        {
            __m128 nLocal59 = sub_0000000141110BB0(((__m128*)pArg1)[nLocal57], ((__m128*)pArg1)[nLocal56]);
            __m128 nLocal60 = sub_00000001417ADDD0(nLocal59, nLocal18, pArg1->aF0[nLocal56]);
            if (dmLTZ(nLocal60))
            {
                return;
            }
        }
        if (pArg1->a6C[nLocal57] != -1)
        {
            __m128 nLocal61 = sub_0000000141110BB0(((__m128*)pArg1)[nLocal58], ((__m128*)pArg1)[nLocal57]);
            __m128 nLocal62 = sub_00000001417ADDD0(nLocal61, nLocal18, pArg1->aF0[nLocal57]);
            if (dmLTZ(nLocal62))
            {
                return;
            }
        }
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
        D2_ASSERT_TEXT(nLocal55 >= 0 && nLocal55 <= 255, "0 <= indexA && indexA <= 0xFF");
        tLocal54.n00 = *(unsigned char*)((char*)&nLocal55 + 0);
        tLocal54.n02 = 2;
        if (nLocal53 == 1)
        {
            tLocal54.n01 = tLocal11.a38[0];
            tLocal54.n03 = 2;
        }
        else
        {
            tLocal54.n01 = 0;
            tLocal54.n03 = 1;
        }
    }
    else
    {
        if (nLocal52 == 2)
        {
            int nLocal63;
            int nLocal64;
            if (aLocal50[0] && aLocal50[1])
            {
                nLocal63 = 0;
                nLocal64 = 1;
            }
            else
            {
                if (aLocal50[1] && aLocal50[2])
                {
                    nLocal63 = 1;
                    nLocal64 = 2;
                }
                else
                {
                    nLocal63 = 2;
                    nLocal64 = 0;
                }
            }
            if (pArg1->a6C[nLocal63] != -1)
            {
                __m128 nLocal65 = sub_0000000141110BB0(((__m128*)pArg1)[nLocal64], ((__m128*)pArg1)[nLocal63]);
                __m128 nLocal66 = sub_00000001417ADDD0(nLocal65, nLocal18, pArg1->aF0[nLocal63]);
                if (dmLTZ(nLocal66))
                {
                    return;
                }
            }
            tLocal54.n00 = *(unsigned char*)((char*)&nLocal63 + 0);
            tLocal54.n02 = 1;
            if (nLocal53 == 1)
            {
                tLocal54.n01 = tLocal11.a38[0];
                tLocal54.n03 = 2;
            }
            else
            {
                tLocal54.n01 = 0;
                tLocal54.n03 = 1;
            }
        }
        else
        {
            tLocal54.n00 = 0;
            tLocal54.n02 = 0;
            if (nLocal53 == 1)
            {
                tLocal54.n01 = tLocal11.a38[0];
                tLocal54.n03 = 2;
            }
            else
            {
                tLocal54.n01 = 0;
                tLocal54.n03 = 1;
            }
        }
    }
    __m128 nLocal67 = sub_00000001414DCC20(pArg1->nD0, nLocal18);
    __m128 nLocal68 = sub_0000000141110BB0(tLocal11.n10, nLocal67);
    pArg2->nF6 = 1;
    pArg2->nC0 = nLocal18;
    ((Object_141942650_13*)pArg2)[0].p10 = (void*)(*(long long*)((char*)&tLocal54 + 0));
    ((Object_141942650_13*)pArg2)[0].n00 = nLocal68;
    __m128 nLocal69 = sub_0000000141110BB0(tLocal11.n40, nLocal14);
    ((Object_141942650_13*)pArg2)[0].f18 = bcGetX(nLocal69);
}
