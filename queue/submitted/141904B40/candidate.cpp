// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141801750;
struct Object_1419034A0_1;
struct Object_141904B40;
struct Object_141904B40
{
    char _unk0x00[0x100];
    __m128 a100[16];
    int n200;                           // 0x200
};

extern __m128 g_0000000145FFF490;   // 0x0000000145FFF490
extern __m128 g_0000000145FFF520;   // 0x0000000145FFF520
extern __m128 g_0000000145FFF540;   // 0x0000000145FFF540
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 __vectorcall sub_00000001414E76C0(__m128, __m128, __m128);   // 0x00000001414E76C0
__m128 bcSplat(__m128, __m128);   // 0x00000001418004F0
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
bool sub_00000001419034A0(Object_1419034A0_1*, void*, int, float);   // 0x00000001419034A0

// 0x0000000141904B40
bool sub_0000000141904B40(Object_141904B40* pArg1, void* pArg2)
{
    if (pArg1->n200 < 3)
    {
        pArg1->n200 = 0;
        return false;
    }
    __m128 nLocal1 = g_0000000145FFF490;
    __m128 nLocal2 = g_0000000145FFF490;
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n200; ++nLocal3)
    {
        int nLocal4 = nLocal3;
        int nLocal5 = nLocal3 + 1 < pArg1->n200 ? nLocal3 + 1 : 0;
        __m128 nLocal6 = ((__m128*)pArg1)[nLocal4];
        __m128 nLocal7 = ((__m128*)pArg1)[nLocal5];
        __m128 nLocal8 = sub_0000000141110BB0(nLocal7, nLocal6);
        __m128 nLocal9 = sub_00000001414E7560(nLocal6);
        __m128 nLocal10 = sub_00000001414E7590(nLocal6);
        __m128 nLocal11 = sub_00000001414E7590(nLocal7);
        __m128 nLocal12 = sub_00000001414E7560(nLocal8);
        __m128 nLocal13 = sub_00000001414E7590(nLocal8);
        __m128 nLocal14 = g_0000000145FFF520;
        __m128 nLocal15 = sub_0000000141110BF0(nLocal10, nLocal11);
        __m128 nLocal16 = nLocal15;
        __m128 nLocal17 = sub_00000001414DCC20(nLocal16, nLocal14);
        __m128 nLocal18 = sub_00000001414DCC20(nLocal17, nLocal12);
        __m128 nLocal19 = sub_00000001414DCC20(nLocal9, nLocal18);
        __m128 nLocal20 = sub_00000001414DCC20(nLocal12, nLocal12);
        __m128 nLocal21 = sub_0000000141123A60(0.333333343f);
        __m128 nLocal22 = sub_00000001414DCC20(nLocal21, nLocal13);
        __m128 nLocal23 = sub_00000001414DCC20(g_0000000145FFF520, nLocal10);
        __m128 nLocal24 = sub_0000000141110BF0(nLocal23, nLocal22);
        __m128 nLocal25 = sub_00000001414DCC20(nLocal24, nLocal20);
        __m128 nLocal26 = sub_0000000141110BF0(nLocal25, nLocal19);
        __m128 nLocal27 = sub_00000001414DCC20(nLocal10, nLocal12);
        __m128 nLocal28 = sub_00000001414DCC20(nLocal12, nLocal13);
        __m128 nLocal29 = sub_0000000141110BF0(nLocal28, nLocal27);
        __m128 nLocal30 = sub_00000001414DCC20(g_0000000145FFF520, nLocal29);
        __m128 nLocal31 = sub_00000001414DCC20(nLocal30, nLocal10);
        __m128 nLocal32 = sub_0000000141123A60(0.166666672f);
        __m128 nLocal33 = sub_00000001414DCC20(nLocal32, nLocal12);
        __m128 nLocal34 = sub_00000001414DCC20(nLocal33, nLocal13);
        __m128 nLocal35 = sub_00000001414DCC20(nLocal34, nLocal13);
        __m128 nLocal36 = sub_0000000141110BF0(nLocal35, nLocal31);
        __m128 nLocal37 = sub_00000001414E76C0(nLocal26, nLocal36, g_0000000145FFF490);
        sub_0000000141801750((Object_141801750*)(&nLocal1), nLocal37);
        sub_0000000141801750((Object_141801750*)(&nLocal2), nLocal18);
    }
    __m128 nLocal38 = sub_00000001414DCC20(g_0000000145FFF540, g_0000000145FFF540);
    if (dmLT(nLocal2, nLocal38))
    {
        pArg1->n200 = 0;
        return false;
    }
    __m128 nLocal39 = bcSplat(nLocal1, nLocal2);
    nLocal1 = nLocal39;
    int nLocal40 = 0;
    __m128 aLocal48[16];
    for (; nLocal40 < pArg1->n200; ++nLocal40)
    {
        __m128 nLocal41 = sub_0000000141123A60(((float*)pArg2)[nLocal40]);
        __m128 nLocal42 = pArg1->a100[nLocal40];
        __m128 nLocal43 = sub_0000000141110BB0(((__m128*)pArg1)[nLocal40], nLocal1);
        __m128 nLocal44 = nLocal43;
        __m128 nLocal45 = bcDot3(nLocal44, nLocal42);
        __m128 nLocal46 = sub_0000000141110BF0(nLocal45, nLocal41);
        if (dmLT(nLocal46, g_0000000145FFF540))
        {
            pArg1->n200 = 0;
            return false;
        }
        __m128 nLocal47 = bcSplat(pArg1->a100[nLocal40], nLocal46);
        aLocal48[nLocal40] = nLocal47;
    }
    unsigned char nLocal49 = (unsigned char)sub_00000001419034A0((Object_1419034A0_1*)pArg1, aLocal48, pArg1->n200, 0.0f);
    if (!nLocal49)
    {
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\convex_polygon.cpp"
        D2_ASSERT_TEXT(!pArg1->n200, "m_count == 0");
        return false;
    }
    int nLocal50 = 0;
    for (; nLocal50 < pArg1->n200; ++nLocal50)
    {
        __m128 nLocal51 = bcDot3(((__m128*)pArg1)[nLocal50], pArg1->a100[nLocal50]);
        __m128 nLocal52 = nLocal1;
        __m128 nLocal53 = bcSplat(pArg1->a100[nLocal50], nLocal51);
        __m128 nLocal54 = nLocal53;
        __m128 nLocal55 = sub_0000000141110BF0(nLocal54, nLocal52);
        aLocal48[nLocal50] = nLocal55;
    }
    return sub_00000001419034A0((Object_1419034A0_1*)pArg1, aLocal48, pArg1->n200, 0.0f);
}
