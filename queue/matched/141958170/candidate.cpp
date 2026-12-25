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
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141958170;
struct Object_141958170_1;
struct Object_141958170_2;
struct Object_141958170_3;
struct Object_141958170_4;
struct Object_141958170_5;
struct Object_141958170_6;
struct Object_141958170
{
    __m128 n00;                         // 0x00
};
struct Object_141958170_1
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
};
struct Object_141958170_2
{
    __m128 n00;                         // 0x00
};
struct Object_141958170_3
{
    long long _unk0x00[4];
};
struct Object_141958170_4
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    char _unk0x18[0x8];
};
struct Object_141958170_6
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x1C];
};
struct Object_141958170_5
{
    char _unk0x00[0x10];
    Object_141958170_6 a10[1];
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmLTZ(void*);   // 0x0000000141804E80
bool dmLEZ(void*);   // 0x0000000141893E30

// 0x0000000141958170
int sub_0000000141958170(Object_141958170_5* pArg1, void* pArg2, Object_141958170_2* pArg3, Object_141958170* pArg4, int nArg5)
{
    int nLocal1 = 0;
    __m128 nLocal2 = pArg4->n00;
    __m128 nLocal3 = ((Object_141958170_1*)pArg2)[0].n00;
    __m128 nLocal4 = pArg3->n00;
    __m128 nLocal5 = bcDot3(&nLocal4, &nLocal3);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = nLocal2;
    __m128 nLocal8 = nLocal6;
    __m128 nLocal9 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal8), (Object_141110BB0_1*)(&nLocal7));
    __m128 nLocal10 = pArg4->n00;
    __m128 nLocal11 = ((Object_141958170_1*)pArg2)[1].n00;
    __m128 nLocal12 = pArg3->n00;
    __m128 nLocal13 = bcDot3(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = nLocal10;
    __m128 nLocal16 = nLocal14;
    __m128 nLocal17 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal16), (Object_141110BB0_1*)(&nLocal15));
    __m128 nLocal18 = nLocal9;
    if (dmLEZ(&nLocal18))
    {
        *(Object_141958170_3*)((Object_141958170_4*)pArg1 + nLocal1) = *(Object_141958170_3*)(&((Object_141958170_1*)pArg2)[0]);
        ++nLocal1;
    }
    __m128 nLocal19 = nLocal17;
    if (dmLEZ(&nLocal19))
    {
        *(Object_141958170_3*)((Object_141958170_4*)pArg1 + nLocal1) = *(Object_141958170_3*)(&((Object_141958170_1*)pArg2)[1]);
        ++nLocal1;
    }
    __m128 nLocal20 = nLocal17;
    __m128 nLocal21 = nLocal9;
    __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
    __m128 nLocal23 = nLocal22;
    if (dmLTZ(&nLocal23))
    {
        __m128 nLocal24 = nLocal17;
        __m128 nLocal25 = nLocal9;
        __m128 nLocal26 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal25), (Object_141110BB0_1*)(&nLocal24));
        __m128 nLocal27 = nLocal26;
        __m128 nLocal28 = nLocal9;
        __m128 nLocal29 = bcSplat((Object_1418004F0*)(&nLocal28), (Object_1418004F0_1*)(&nLocal27));
        __m128 nLocal30 = ((Object_141958170_1*)pArg2)[0].n00;
        __m128 nLocal31 = ((Object_141958170_1*)pArg2)[1].n00;
        __m128 nLocal32 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal31), (Object_141110BB0_1*)(&nLocal30));
        __m128 nLocal33 = nLocal32;
        __m128 nLocal34 = nLocal29;
        __m128 nLocal35 = sub_00000001414DCC20(&nLocal34, &nLocal33);
        __m128 nLocal36 = nLocal35;
        __m128 nLocal37 = ((Object_141958170_1*)pArg2)[0].n00;
        __m128 nLocal38 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal37), (Object_141110BF0_1*)(&nLocal36));
        ((Object_141958170_4*)pArg1)[nLocal1].n00 = nLocal38;
        ((Object_141958170_4*)pArg1)[nLocal1].p10 = 0;
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pc_manifold.cpp"
        D2_ASSERT_TEXT(nArg5 <= 255, "edgeIndex <= 0xFF");
        pArg1->a10[nLocal1].n00 = *(unsigned char*)&nArg5;
        pArg1->a10[nLocal1].n01 = 0;
        pArg1->a10[nLocal1].n02 = 1;
        pArg1->a10[nLocal1].n03 = 1;
        ++nLocal1;
    }
    return nLocal1;
}
