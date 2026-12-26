// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140618580;
struct Object_140618580_1;
struct Object_141801750;
struct Object_1419034A0;
struct Object_1419034A0_1;
struct Object_1419034A0
{
    int n00;                            // 0x00
};
struct Object_1419034A0_1
{
    char _unk0x00[0x100];
    __m128 a100[16];
    int n200;                           // 0x200
};

extern __m128 g_0000000145FFF490;   // 0x0000000145FFF490
extern __m128 g_0000000145FFF520;   // 0x0000000145FFF520
extern __m128 g_0000000145FFF540;   // 0x0000000145FFF540
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
__m128 __vectorcall sub_00000001414E76C0(__m128, __m128, __m128);   // 0x00000001414E76C0
__m128 bcSplat(__m128, __m128);   // 0x00000001418004F0
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
unsigned char dmEQ(__m128, __m128);   // 0x00000001418043C0
// iblis: differs a struct is passed by value
unsigned char dmEQZ(__m128);   // 0x0000000141804430
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
bool dmLTZ(__m128);   // 0x0000000141804E80
// iblis: differs a struct is passed by value
void sub_0000000141904880(void*);   // 0x0000000141904880

// 0x00000001419034A0
bool sub_00000001419034A0(Object_1419034A0_1* pArg1, void* pArg2, int nArg3, float fArg4)
{
    __m128 nLocal1 = sub_0000000141123A60(6.72744354e-05f);
#line 12 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\convex_polygon.cpp"
    D2_ASSERT_TEXT(nArg3 >= 3 && nArg3 <= 16, "3 <= count_ && count_ <= dm_maxConvexPolygonVertices");
    int nLocal2 = 16;
    int nLocal3 = ((Object_1419034A0*)sub_0000000140618580((Object_140618580*)(&nArg3), (Object_140618580_1*)(&nLocal2)))->n00;
    int nLocal4 = 16;
    int nLocal5 = ((Object_1419034A0*)sub_0000000140618580((Object_140618580*)(&nLocal3), (Object_140618580_1*)(&nLocal4)))->n00;
    int nLocal6 = 0;
    int nLocal7 = 0;
    __m128 aLocal11[16];
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        __m128 nLocal8 = ((__m128*)pArg2)[nLocal7];
        unsigned char nLocal9 = 1;
        int nLocal10 = 0;
        for (; nLocal10 < nLocal6; ++nLocal10)
        {
            if (dmLT(bcLenSquared3(sub_0000000141110BB0(nLocal8, aLocal11[nLocal10])), nLocal1))
            {
                nLocal9 = 0;
                break;
            }
        }
        if (nLocal9)
        {
            aLocal11[nLocal6] = nLocal8;
            ++nLocal6;
        }
    }
    nLocal5 = nLocal6;
    if (nLocal5 < 3)
    {
        return false;
    }
    int nLocal12 = 0;
    __m128 nLocal13 = sub_00000001414E7560(aLocal11[0]);
    int nLocal14 = 1;
    for (; nLocal14 < nLocal5; ++nLocal14)
    {
        __m128 nLocal15 = sub_00000001414E7560(aLocal11[nLocal14]);
        if (dmGT(nLocal15, nLocal13) || (dmEQ(nLocal15, nLocal13) && dmLT(sub_00000001414E7590(aLocal11[nLocal14]), sub_00000001414E7590(aLocal11[nLocal12]))))
        {
            nLocal12 = nLocal14;
            nLocal13 = nLocal15;
        }
    }
    int nLocal16 = 0;
    int nLocal17 = nLocal12;
    unsigned char boundaryClosed = 0;
    int nLocal19 = 0;
    int aLocal20[16];
    for (; nLocal19 < nLocal5; ++nLocal19)
    {
        aLocal20[nLocal16] = nLocal17;
        __m128 nLocal21 = sub_0000000141110BB0(aLocal11[nLocal17], aLocal11[nLocal12]);
        int nLocal22 = 0;
        int nLocal23 = 1;
        for (; nLocal23 < nLocal5; ++nLocal23)
        {
            if (nLocal22 == nLocal17)
            {
                nLocal22 = nLocal23;
                continue;
            }
            __m128 nLocal24 = sub_0000000141110BB0(aLocal11[nLocal23], aLocal11[aLocal20[nLocal16]]);
            __m128 nLocal25 = bcCross(nLocal21, nLocal24);
            __m128 nLocal26 = sub_00000001414E75C0(nLocal25);
            if (dmLTZ(nLocal26))
            {
                continue;
            }
            __m128 nLocal27 = sub_0000000141110BB0(aLocal11[nLocal22], aLocal11[aLocal20[nLocal16]]);
            __m128 nLocal28 = bcCross(nLocal27, nLocal24);
            __m128 nLocal29 = sub_00000001414E75C0(nLocal28);
            if (dmLTZ(nLocal29))
            {
                nLocal22 = nLocal23;
            }
            if (dmEQZ(nLocal29) && dmGT(bcLenSquared3(nLocal24), bcLenSquared3(nLocal27)))
            {
                nLocal22 = nLocal23;
            }
        }
        ++nLocal16;
        nLocal17 = nLocal22;
        if (nLocal22 == nLocal12)
        {
            boundaryClosed = 1;
            break;
        }
    }
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\convex_polygon.cpp"
    D2_ASSERT_TEXT(boundaryClosed, "boundaryClosed");
    if (false)
    {
        sub_0000000140BBFFF0(&boundaryClosed);
    }
    if (nLocal16 < 3)
    {
        return false;
    }
    pArg1->n200 = nLocal16;
    int nLocal30 = 0;
    for (; nLocal30 < nLocal16; ++nLocal30)
    {
        ((__m128*)pArg1)[nLocal30] = aLocal11[aLocal20[nLocal30]];
    }
    sub_0000000141904880(pArg1);
    if (fArg4 == 0.0f)
    {
        return true;
    }
    __m128 nLocal31 = g_0000000145FFF490;
    __m128 nLocal32 = g_0000000145FFF490;
    int nLocal33 = 0;
    for (; nLocal33 < nLocal16; ++nLocal33)
    {
        int nLocal34 = nLocal33;
        int nLocal35 = nLocal33 + 1 < nLocal16 ? nLocal33 + 1 : 0;
        __m128 nLocal36 = ((__m128*)pArg1)[nLocal34];
        __m128 nLocal37 = ((__m128*)pArg1)[nLocal35];
        __m128 nLocal38 = sub_0000000141110BB0(nLocal37, nLocal36);
        __m128 nLocal39 = sub_00000001414E7560(nLocal36);
        __m128 nLocal40 = sub_00000001414E7590(nLocal36);
        __m128 nLocal41 = sub_00000001414E7590(nLocal37);
        __m128 nLocal42 = sub_00000001414E7560(nLocal38);
        __m128 nLocal43 = sub_00000001414E7590(nLocal38);
        __m128 nLocal44 = g_0000000145FFF520;
        __m128 nLocal45 = sub_0000000141110BF0(nLocal40, nLocal41);
        __m128 nLocal46 = nLocal45;
        __m128 nLocal47 = sub_00000001414DCC20(nLocal46, nLocal44);
        __m128 nLocal48 = sub_00000001414DCC20(nLocal47, nLocal42);
        __m128 nLocal49 = sub_00000001414DCC20(nLocal39, nLocal48);
        __m128 nLocal50 = sub_00000001414DCC20(nLocal42, nLocal42);
        __m128 nLocal51 = sub_0000000141123A60(0.333333343f);
        __m128 nLocal52 = sub_00000001414DCC20(nLocal51, nLocal43);
        __m128 nLocal53 = sub_00000001414DCC20(g_0000000145FFF520, nLocal40);
        __m128 nLocal54 = sub_0000000141110BF0(nLocal53, nLocal52);
        __m128 nLocal55 = sub_00000001414DCC20(nLocal54, nLocal50);
        __m128 nLocal56 = sub_0000000141110BF0(nLocal55, nLocal49);
        __m128 nLocal57 = sub_00000001414DCC20(nLocal40, nLocal42);
        __m128 nLocal58 = sub_00000001414DCC20(nLocal42, nLocal43);
        __m128 nLocal59 = sub_0000000141110BF0(nLocal58, nLocal57);
        __m128 nLocal60 = sub_00000001414DCC20(g_0000000145FFF520, nLocal59);
        __m128 nLocal61 = sub_00000001414DCC20(nLocal60, nLocal40);
        __m128 nLocal62 = sub_0000000141123A60(0.166666672f);
        __m128 nLocal63 = sub_00000001414DCC20(nLocal62, nLocal42);
        __m128 nLocal64 = sub_00000001414DCC20(nLocal63, nLocal43);
        __m128 nLocal65 = sub_00000001414DCC20(nLocal64, nLocal43);
        __m128 nLocal66 = sub_0000000141110BF0(nLocal65, nLocal61);
        __m128 nLocal67 = sub_00000001414E76C0(nLocal56, nLocal66, g_0000000145FFF490);
        sub_0000000141801750((Object_141801750*)(&nLocal31), nLocal67);
        sub_0000000141801750((Object_141801750*)(&nLocal32), nLocal48);
    }
    __m128 nLocal68 = sub_00000001414DCC20(g_0000000145FFF540, g_0000000145FFF540);
    if (dmLT(nLocal32, nLocal68))
    {
        pArg1->n200 = 0;
        return false;
    }
    __m128 nLocal69 = bcSplat(nLocal31, nLocal32);
    nLocal31 = nLocal69;
    int nLocal70 = 0;
    for (; nLocal70 < nLocal16; ++nLocal70)
    {
        __m128 nLocal71 = sub_0000000141123A60(fArg4);
        __m128 nLocal72 = pArg1->a100[nLocal70];
        __m128 nLocal73 = sub_0000000141110BB0(((__m128*)pArg1)[nLocal70], nLocal31);
        __m128 nLocal74 = nLocal73;
        __m128 nLocal75 = bcDot3(nLocal74, nLocal72);
        __m128 nLocal76 = sub_0000000141110BF0(nLocal75, nLocal71);
        if (dmLT(nLocal76, g_0000000145FFF540))
        {
            pArg1->n200 = 0;
            return false;
        }
        __m128 nLocal77 = bcSplat(pArg1->a100[nLocal70], nLocal76);
        aLocal11[nLocal70] = nLocal77;
    }
    unsigned char nLocal78 = (unsigned char)sub_00000001419034A0(pArg1, aLocal11, nLocal16, 0.0f);
    if (!nLocal78)
    {
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\convex_polygon.cpp"
        D2_ASSERT_TEXT(!pArg1->n200, "m_count == 0");
        return false;
    }
    int nLocal79 = 0;
    for (; nLocal79 < pArg1->n200; ++nLocal79)
    {
        __m128 nLocal80 = bcDot3(((__m128*)pArg1)[nLocal79], pArg1->a100[nLocal79]);
        __m128 nLocal81 = nLocal31;
        __m128 nLocal82 = bcSplat(pArg1->a100[nLocal79], nLocal80);
        __m128 nLocal83 = nLocal82;
        __m128 nLocal84 = sub_0000000141110BF0(nLocal83, nLocal81);
        aLocal11[nLocal79] = nLocal84;
    }
    return sub_00000001419034A0(pArg1, aLocal11, pArg1->n200, 0.0f);
}
