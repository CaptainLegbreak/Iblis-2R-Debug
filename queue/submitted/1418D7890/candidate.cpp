// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418D7890;
struct Object_1418D7890_1;
struct Object_1418D7890_2;
struct Object_1418D7890
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_1418D7890_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418D7890_2
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    char _unk0x14[0xC];
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcSplat(void*, void*);   // 0x00000001418004F0
// iblis: differs the object is seen here through a placeholder type of this unit
bool dmGE(void*, void*);   // 0x0000000141804570
float sub_0000000141848820(void*);   // 0x0000000141848820
bool dmLEZ(void*);   // 0x0000000141893E30
__m128 sub_00000001418D7390(void*, void*, void*, void*);   // 0x00000001418D7390

// 0x00000001418D7890
__m128 sub_00000001418D7890(void* pArg1, void* pArg2, Object_1418D7890* pArg3, Object_1418D7890_1* pArg4)
{
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = pArg3->n10;
    __m128 nLocal4 = pArg4->n00;
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = nLocal3;
    __m128 nLocal7 = sub_0000000141110BB0(&nLocal6, &nLocal5);
    __m128 nLocal8 = nLocal2;
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = sub_0000000141110BB0(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal7;
    __m128 nLocal12 = nLocal10;
    __m128 nLocal13 = bcDot3(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15;
    if (dmLEZ(&nLocal14))
    {
        nLocal15 = nLocal2;
    }
    else
    {
        __m128 nLocal16 = nLocal7;
        __m128 nLocal17 = nLocal7;
        __m128 nLocal18 = bcDot3(&nLocal17, &nLocal16);
        __m128 nLocal19 = nLocal18;
#line 1392 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
        D2_ASSERT_TEXT(bcIsZeroSafe3(&nLocal19), "bcIsZeroSafe3(dd)");
        __m128 nLocal20 = nLocal18;
        __m128 nLocal21 = nLocal13;
        if (dmGE(&nLocal21, &nLocal20))
        {
            nLocal15 = nLocal3;
        }
        else
        {
            __m128 nLocal22 = nLocal18;
            __m128 nLocal23 = nLocal13;
            __m128 nLocal24 = bcSplat(&nLocal23, &nLocal22);
            nLocal13 = nLocal24;
            __m128 nLocal25 = nLocal7;
            __m128 nLocal26 = nLocal13;
            __m128 nLocal27 = sub_00000001414DCC20(&nLocal26, &nLocal25);
            __m128 nLocal28 = nLocal27;
            __m128 nLocal29 = nLocal2;
            __m128 nLocal30 = sub_0000000141110BF0(&nLocal29, &nLocal28);
            nLocal15 = nLocal30;
        }
    }
    Object_1418D7890_2 tLocal31;
    sub_0000000141848820(&tLocal31);
    tLocal31.n00 = nLocal15;
    tLocal31.f10 = pArg3->f20;
    __m128 nLocal1 = sub_00000001418D7390(pArg1, pArg2, &tLocal31, pArg4);
    return nLocal1;
}
