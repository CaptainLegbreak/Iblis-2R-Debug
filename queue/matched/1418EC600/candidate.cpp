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
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1414E7350;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_1418041C0;
struct Object_141837620;
struct Object_141837620_1;
struct Object_14184BD40;
struct Object_14184C5F0;
struct Object_14184C5F0_1;
struct Object_1418D7060;
struct Object_1418EC600;
struct Object_1418EC600_1;
struct Object_1418EC600_2;
struct Object_1418EC600_3;
struct Object_1418EC600_4;
struct Object_1418EC600_4;
struct Object_1418EC600_4;
struct Object_1418EC600_7;
struct Object_1418EC600_8;
struct Object_1418EC600_9;
struct Object_1418EC600
{
    __m128 n00;                         // 0x00
};
struct Object_1418EC600_1
{
    void* _unk0x00[4];
};
struct Object_1418EC600_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    __m128 n10;                         // 0x10
    char _unk0x20[0x30];
    __m128 n50;                         // 0x50
    char _unk0x60[0x10];
};
struct Object_1418EC600_3
{
    void* _unk0x00[4];
};
struct Object_1418EC600_4
{
    void* _unk0x00[4];
};
struct Object_1418EC600_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
};
struct Object_1418EC600_8
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_1418EC600_9
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x14];
    int n34;                            // 0x34
};

extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0
extern __m128 g_0000000145FFD6C0;   // 0x0000000145FFD6C0
extern __m128 g_0000000145FFD6D0;   // 0x0000000145FFD6D0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmGT(void*, void*);   // 0x0000000141804650
// iblis: differs the types here are placeholders, and the code is the same
bool dmLE(void*, void*);   // 0x0000000141804DA0
// iblis: differs the types here are placeholders, and the code is the same
bool dmLT(void*, void*);   // 0x0000000141804E10
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
void sub_000000014184C5F0(Object_14184C5F0*, void*, int, Object_14184C5F0_1*);   // 0x000000014184C5F0
void sub_00000001418D7060(Object_1418D7060*, void*);   // 0x00000001418D7060
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810
// iblis: differs the types here are placeholders, and the code is the same

extern Object_1418EC600_4 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001418EC600
void sub_00000001418EC600(Object_1418EC600_9* pArg1, Object_1418EC600_7* pArg2, Object_1418EC600_8* pArg3, Object_1418EC600* pArg4)
{
    __m128 nLocal1 = pArg4->n00;
    __m128 nLocal2 = sub_0000000141837620((Object_141837620*)pArg3, (Object_141837620_1*)(&nLocal1));
    Object_1418EC600_1 tLocal3;
    sub_0000000141847F90(&tLocal3);
    Object_1418EC600_2 tLocal4;
    sub_000000014184BD40((Object_14184BD40*)(&tLocal4));
    tLocal4.n0C = 0;
    sub_00000001418D7060((Object_1418D7060*)(&tLocal3), pArg1);
    __m128 nLocal5 = g_0000000145FFD3E0;
    Object_1418EC600_3 tLocal6;
    sub_000000014184C5F0((Object_14184C5F0*)(&tLocal6), &nLocal2, 1, (Object_14184C5F0_1*)(&nLocal5));
    Object_1418EC600_4 tLocal7;
    tLocal7 = g_000000014826EEC0;
    Object_1418EC600_4 tLocal8;
    tLocal8 = g_000000014826EEC0;
    sub_00000001418DB810(&tLocal4.n10, &tLocal3);
    __m128 nLocal9 = sub_0000000141123A60(0.032808397f);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = tLocal4.n50;
    pArg2->n20 = (unsigned char)dmLE(&nLocal11, &nLocal10);
    __m128 nLocal12 = g_0000000145FFD6D0;
    __m128 nLocal13 = tLocal4.n50;
    if (dmGT(&nLocal13, &nLocal12))
    {
        __m128 nLocal14 = tLocal4.n10;
        __m128 nLocal15 = nLocal2;
        __m128 nLocal16 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal15), (Object_141110BB0_1*)(&nLocal14));
        __m128 nLocal17 = nLocal16;
#line 956 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
        D2_ASSERT_TEXT(bcIsZeroSafe3((Object_1414E7350*)(&nLocal17)), "bcIsZeroSafe3(d)");
        __m128 nLocal18 = nLocal16;
        __m128 nLocal19 = bcNormalize3(&nLocal18);
        __m128 nLocal20 = nLocal19;
        __m128 nLocal21 = nLocal9;
        __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
        __m128 nLocal23 = nLocal22;
        __m128 nLocal24 = tLocal4.n10;
        __m128 nLocal25 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal24), (Object_141110BF0_1*)(&nLocal23));
        __m128 nLocal26 = nLocal25;
        __m128 nLocal27 = sub_00000001414E75F0((Object_1414E75F0*)pArg3, (Object_1414E75F0_1*)(&nLocal26));
        pArg2->n00 = nLocal27;
        __m128 nLocal28 = nLocal19;
        __m128 nLocal29 = pArg3->n10;
        __m128 nLocal30 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal29), (Object_1414DD6D0_1*)(&nLocal28));
        pArg2->n10 = nLocal30;
        return;
    }
    __m128 nLocal31 = g_0000000145FFD6C0;
    __m128 nLocal32 = g_0000000145FFD3E0;
    int nLocal33 = 0;
    for (; nLocal33 < pArg1->n34; ++nLocal33)
    {
        __m128 nLocal34 = ((__m128*)pArg1->p18)[nLocal33];
        __m128 nLocal35 = ((__m128*)pArg1->p18)[nLocal33];
        __m128 nLocal36 = sub_00000001418041C0((Object_1418041C0*)(&nLocal35));
        __m128 nLocal37 = bcDot3(nLocal2, nLocal34);
        __m128 nLocal38 = nLocal37;
        __m128 nLocal39 = nLocal36;
        __m128 nLocal40 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal39), (Object_141110BB0_1*)(&nLocal38));
        __m128 nLocal41 = nLocal31;
        __m128 nLocal42 = nLocal40;
        if (dmLT(&nLocal42, &nLocal41))
        {
            nLocal32 = nLocal34;
            nLocal31 = nLocal40;
        }
    }
    __m128 nLocal43 = g_0000000145FFD6C0;
    __m128 nLocal44 = nLocal31;
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(dmLT(&nLocal44, &nLocal43), "dmLT(dMin, dm_vec4_maxFloat)");
    __m128 nLocal45 = nLocal9;
    __m128 nLocal46 = nLocal31;
    __m128 nLocal47 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal46), (Object_141110BF0_1*)(&nLocal45));
    __m128 nLocal48 = nLocal32;
    __m128 nLocal49 = nLocal47;
    __m128 nLocal50 = sub_00000001414DCC20(&nLocal49, &nLocal48);
    __m128 nLocal51 = nLocal50;
    __m128 nLocal52 = nLocal2;
    __m128 nLocal53 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal52), (Object_141110BF0_1*)(&nLocal51));
    __m128 nLocal54 = nLocal53;
    __m128 nLocal55 = sub_00000001414E75F0((Object_1414E75F0*)pArg3, (Object_1414E75F0_1*)(&nLocal54));
    pArg2->n00 = nLocal55;
    __m128 nLocal56 = nLocal32;
    __m128 nLocal57 = pArg3->n10;
    __m128 nLocal58 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal57), (Object_1414DD6D0_1*)(&nLocal56));
    pArg2->n10 = nLocal58;
}
