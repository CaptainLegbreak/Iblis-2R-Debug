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
struct Object_14194D3A0;
struct Object_14194D3A0_1;
struct Object_14194D3A0_2;
struct Object_14194D3A0_3;
struct Object_14194D3A0_4;
struct Object_14194D3A0
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};
struct Object_14194D3A0_1
{
    void* _unk0x00[2];
};
struct Object_14194D3A0_2
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x20];
};
struct Object_14194D3A0_3
{
    long long _unk0x00[6];
};
struct Object_14194D3A0_4
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x20];
};

float bcAbs(float);   // 0x000000014041B140
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
void sub_00000001414E7780(void*, void*, void*);   // 0x00000001414E7780
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0
float sub_0000000141900450(float, float, float);   // 0x0000000141900450

// 0x000000014194D3A0
void sub_000000014194D3A0(Object_14194D3A0* pArg1, void* pArg2, int nArg3)
{
#line 13 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\manifold.cpp"
    D2_ASSERT_TEXT(nArg3 >= 1, "1 <= count");
    float fLocal1 = 0.0656167939f;
    float fLocal2 = 0.00430556387f;
    float fLocal3 = 0.99000001f;
    int nLocal4 = -1;
    float fLocal5 = -3.402823466e+38f;
    __m128 nLocal6 = pArg1->nC0;
    __m128 nLocal7;
    Object_14194D3A0_1 tLocal8;
    sub_00000001414E7780(&nLocal7, &tLocal8, &nLocal6);
    int nLocal9 = 0;
    for (; nLocal9 < nArg3; ++nLocal9)
    {
        __m128 nLocal10 = nLocal7;
        __m128 nLocal11 = ((Object_14194D3A0_2*)pArg2)[nLocal9].n00;
        float fLocal12 = sub_00000001418372F0(&nLocal11, &nLocal10);
        if (0.99000001f * fLocal12 > fLocal5)
        {
            nLocal4 = nLocal9;
            fLocal5 = fLocal12;
        }
    }
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\manifold.cpp"
    D2_ASSERT_TEXT(nLocal4 >= 0, "bestIndex >= 0");
    *(Object_14194D3A0_3*)(&((Object_14194D3A0_4*)pArg1)[0]) = *(Object_14194D3A0_3*)((Object_14194D3A0_2*)pArg2 + nLocal4);
    nLocal4 = -1;
    fLocal5 = -3.402823466e+38f;
    int nLocal13 = 0;
    for (; nLocal13 < nArg3; ++nLocal13)
    {
        __m128 nLocal14 = ((Object_14194D3A0_4*)pArg1)[0].n00;
        __m128 nLocal15 = ((Object_14194D3A0_2*)pArg2)[nLocal13].n00;
        __m128 nLocal16 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal15), (Object_141110BB0_1*)(&nLocal14));
        __m128 nLocal17 = nLocal16;
        __m128 nLocal18 = nLocal16;
        float fLocal19 = sub_00000001418372F0(&nLocal18, &nLocal17);
        if (0.99000001f * fLocal19 > fLocal5)
        {
            nLocal4 = nLocal13;
            fLocal5 = fLocal19;
        }
    }
    if (0.00430556387f > fLocal5)
    {
        pArg1->nF6 = 1;
        return;
    }
    *(Object_14194D3A0_3*)(&((Object_14194D3A0_4*)pArg1)[1]) = *(Object_14194D3A0_3*)((Object_14194D3A0_2*)pArg2 + nLocal4);
    __m128 nLocal20 = ((Object_14194D3A0_4*)pArg1)[0].n00;
    __m128 nLocal21 = ((Object_14194D3A0_4*)pArg1)[1].n00;
    __m128 nLocal22 = nLocal20;
    __m128 nLocal23 = nLocal21;
    __m128 nLocal24 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal23), (Object_141110BB0_1*)(&nLocal22));
    nLocal4 = -1;
    fLocal5 = -3.402823466e+38f;
    int nLocal25 = 0;
    for (; nLocal25 < nArg3; ++nLocal25)
    {
        __m128 nLocal26 = nLocal20;
        __m128 nLocal27 = ((Object_14194D3A0_2*)pArg2)[nLocal25].n00;
        __m128 nLocal28 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal27), (Object_141110BB0_1*)(&nLocal26));
        __m128 nLocal29 = bcCross(nLocal24, nLocal28);
        __m128 nLocal30 = nLocal29;
        __m128 nLocal31 = pArg1->nC0;
        float fLocal32 = sub_00000001418372F0(&nLocal31, &nLocal30);
        float fLocal33 = bcAbs(fLocal32);
        if (0.99000001f * fLocal33 > fLocal5)
        {
            fLocal5 = fLocal33;
            nLocal4 = nLocal25;
        }
    }
    if (0.00430556387f > fLocal5)
    {
        pArg1->nF6 = 2;
        return;
    }
    *(Object_14194D3A0_3*)(&((Object_14194D3A0_4*)pArg1)[2]) = *(Object_14194D3A0_3*)((Object_14194D3A0_2*)pArg2 + nLocal4);
    __m128 nLocal34 = ((Object_14194D3A0_4*)pArg1)[2].n00;
    __m128 nLocal35 = nLocal20;
    __m128 nLocal36 = nLocal34;
    __m128 nLocal37 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal36), (Object_141110BB0_1*)(&nLocal35));
    __m128 nLocal38 = nLocal20;
    __m128 nLocal39 = nLocal21;
    __m128 nLocal40 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal39), (Object_141110BB0_1*)(&nLocal38));
    __m128 nLocal41 = bcCross(nLocal40, nLocal37);
    __m128 nLocal42 = nLocal41;
    __m128 nLocal43 = pArg1->nC0;
    float fLocal44 = sub_00000001418372F0(&nLocal43, &nLocal42);
    float fLocal45 = 1.0f / fLocal44;
    nLocal4 = -1;
    fLocal5 = 3.402823466e+38f;
    int nLocal46 = 0;
    for (; nLocal46 < nArg3; ++nLocal46)
    {
        __m128 nLocal47 = ((Object_14194D3A0_2*)pArg2)[nLocal46].n00;
        __m128 nLocal48 = nLocal21;
        __m128 nLocal49 = nLocal47;
        __m128 nLocal50 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal49), (Object_141110BB0_1*)(&nLocal48));
        __m128 nLocal51 = nLocal21;
        __m128 nLocal52 = nLocal34;
        __m128 nLocal53 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal52), (Object_141110BB0_1*)(&nLocal51));
        __m128 nLocal54 = bcCross(nLocal53, nLocal50);
        __m128 nLocal55 = nLocal54;
        __m128 nLocal56 = pArg1->nC0;
        float fLocal57 = fLocal45 * sub_00000001418372F0(&nLocal56, &nLocal55);
        __m128 nLocal58 = nLocal34;
        __m128 nLocal59 = nLocal47;
        __m128 nLocal60 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal59), (Object_141110BB0_1*)(&nLocal58));
        __m128 nLocal61 = nLocal34;
        __m128 nLocal62 = nLocal20;
        __m128 nLocal63 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal62), (Object_141110BB0_1*)(&nLocal61));
        __m128 nLocal64 = bcCross(nLocal63, nLocal60);
        __m128 nLocal65 = nLocal64;
        __m128 nLocal66 = pArg1->nC0;
        float fLocal67 = fLocal45 * sub_00000001418372F0(&nLocal66, &nLocal65);
        __m128 nLocal68 = nLocal20;
        __m128 nLocal69 = nLocal47;
        __m128 nLocal70 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal69), (Object_141110BB0_1*)(&nLocal68));
        __m128 nLocal71 = nLocal20;
        __m128 nLocal72 = nLocal21;
        __m128 nLocal73 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal72), (Object_141110BB0_1*)(&nLocal71));
        __m128 nLocal74 = bcCross(nLocal73, nLocal70);
        __m128 nLocal75 = nLocal74;
        __m128 nLocal76 = pArg1->nC0;
        float fLocal77 = fLocal45 * sub_00000001418372F0(&nLocal76, &nLocal75);
        float fLocal78 = sub_0000000141900450(fLocal57, fLocal67, fLocal77);
        if (fLocal5 > 0.99000001f * fLocal78)
        {
            fLocal5 = fLocal78;
            nLocal4 = nLocal46;
        }
    }
    float fLocal79 = bcAbs(fLocal5 * fLocal44);
    if (fLocal5 > 0.0f || 0.00430556387f > fLocal79)
    {
        pArg1->nF6 = 3;
        return;
    }
    *(Object_14194D3A0_3*)(&((Object_14194D3A0_4*)pArg1)[3]) = *(Object_14194D3A0_3*)((Object_14194D3A0_2*)pArg2 + nLocal4);
    pArg1->nF6 = 4;
}
