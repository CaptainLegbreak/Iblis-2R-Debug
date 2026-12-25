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
struct Object_141946810;
struct Object_141946810_1;
struct Object_141946810_2;
struct Object_141946810_3;
struct Object_141946810_4;
struct Object_141946810_5;
struct Object_141946810_6;
struct Object_141946810_7;
struct Object_141946810_8;
struct Object_141946810
{
    __m128 n00;                         // 0x00
};
struct Object_141946810_1
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    char _unk0x14[0xC];
};
struct Object_141946810_2
{
    __m128 n00;                         // 0x00
};
struct Object_141946810_3
{
    long long _unk0x00[4];
};
struct Object_141946810_4
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_141946810_6
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x1C];
};
struct Object_141946810_5
{
    char _unk0x00[0x18];
    Object_141946810_6 a18[1];
};
struct Object_141946810_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141946810_7
{
    char _unk0x00[0x10];
    Object_141946810_8 a10[1];
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmLTZ(void*);   // 0x0000000141804E80
bool dmLEZ(void*);   // 0x0000000141893E30

// 0x0000000141946810
int sub_0000000141946810(Object_141946810_5* pArg1, Object_141946810_7* pArg2, int nArg3, Object_141946810_2* pArg4, Object_141946810* pArg5, int nArg6)
{
    int nLocal1 = 0;
    if (nArg3 > 2)
    {
        int nLocal2 = nArg3 - 1;
        int nLocal3 = 0;
        for (; nLocal3 < nArg3; nLocal2 = nLocal3, ++nLocal3)
        {
            __m128 nLocal4 = pArg5->n00;
            __m128 nLocal5 = ((Object_141946810_1*)pArg2)[nLocal2].n00;
            __m128 nLocal6 = pArg4->n00;
            __m128 nLocal7 = bcDot3(&nLocal6, &nLocal5);
            __m128 nLocal8 = nLocal7;
            __m128 nLocal9 = nLocal4;
            __m128 nLocal10 = nLocal8;
            __m128 nLocal11 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal10), (Object_141110BB0_1*)(&nLocal9));
            __m128 nLocal12 = pArg5->n00;
            __m128 nLocal13 = ((Object_141946810_1*)pArg2)[nLocal3].n00;
            __m128 nLocal14 = pArg4->n00;
            __m128 nLocal15 = bcDot3(&nLocal14, &nLocal13);
            __m128 nLocal16 = nLocal15;
            __m128 nLocal17 = nLocal12;
            __m128 nLocal18 = nLocal16;
            __m128 nLocal19 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal18), (Object_141110BB0_1*)(&nLocal17));
            __m128 nLocal20 = nLocal11;
            if (dmLEZ(&nLocal20))
            {
                *(Object_141946810_3*)((Object_141946810_4*)pArg1 + nLocal1) = *(Object_141946810_3*)((Object_141946810_1*)pArg2 + nLocal2);
                ++nLocal1;
            }
            __m128 nLocal21 = nLocal19;
            __m128 nLocal22 = nLocal11;
            __m128 nLocal23 = sub_00000001414DCC20(&nLocal22, &nLocal21);
            __m128 nLocal24 = nLocal23;
            if (dmLTZ(&nLocal24))
            {
                __m128 nLocal25 = nLocal19;
                __m128 nLocal26 = nLocal11;
                __m128 nLocal27 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal26), (Object_141110BB0_1*)(&nLocal25));
                __m128 nLocal28 = nLocal27;
                __m128 nLocal29 = nLocal11;
                __m128 nLocal30 = bcSplat((Object_1418004F0*)(&nLocal29), (Object_1418004F0_1*)(&nLocal28));
                __m128 nLocal31 = ((Object_141946810_1*)pArg2)[nLocal2].n00;
                __m128 nLocal32 = ((Object_141946810_1*)pArg2)[nLocal3].n00;
                __m128 nLocal33 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal32), (Object_141110BB0_1*)(&nLocal31));
                __m128 nLocal34 = nLocal33;
                __m128 nLocal35 = nLocal30;
                __m128 nLocal36 = sub_00000001414DCC20(&nLocal35, &nLocal34);
                __m128 nLocal37 = nLocal36;
                __m128 nLocal38 = ((Object_141946810_1*)pArg2)[nLocal2].n00;
                __m128 nLocal39 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal38), (Object_141110BF0_1*)(&nLocal37));
                ((Object_141946810_4*)pArg1)[nLocal1].n00 = nLocal39;
                ((Object_141946810_4*)pArg1)[nLocal1].p18 = 0;
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tp_manifold.cpp"
                D2_ASSERT_TEXT(nArg6 <= 255 && ((Object_141946810_1*)pArg2)[nLocal2].n10 <= 255, "edgeIndex <= 0xFF && src[i1].edgeIndex <= 0xFF");
                pArg1->a18[nLocal1].n00 = *(unsigned char*)&nArg6;
                pArg1->a18[nLocal1].n01 = pArg2->a10[nLocal2].n00;
                pArg1->a18[nLocal1].n02 = 1;
                pArg1->a18[nLocal1].n03 = 1;
                ((Object_141946810_4*)pArg1)[nLocal1].n10 = ((Object_141946810_1*)pArg2)[nLocal2].n10;
                ++nLocal1;
            }
        }
    }
    else
    {
        if (nArg3 == 2)
        {
            __m128 nLocal40 = pArg5->n00;
            __m128 nLocal41 = ((Object_141946810_1*)pArg2)[0].n00;
            __m128 nLocal42 = pArg4->n00;
            __m128 nLocal43 = bcDot3(&nLocal42, &nLocal41);
            __m128 nLocal44 = nLocal43;
            __m128 nLocal45 = nLocal40;
            __m128 nLocal46 = nLocal44;
            __m128 nLocal47 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal46), (Object_141110BB0_1*)(&nLocal45));
            __m128 nLocal48 = pArg5->n00;
            __m128 nLocal49 = ((Object_141946810_1*)pArg2)[1].n00;
            __m128 nLocal50 = pArg4->n00;
            __m128 nLocal51 = bcDot3(&nLocal50, &nLocal49);
            __m128 nLocal52 = nLocal51;
            __m128 nLocal53 = nLocal48;
            __m128 nLocal54 = nLocal52;
            __m128 nLocal55 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal54), (Object_141110BB0_1*)(&nLocal53));
            __m128 nLocal56 = nLocal47;
            if (dmLEZ(&nLocal56))
            {
                *(Object_141946810_3*)((Object_141946810_4*)pArg1 + nLocal1) = *(Object_141946810_3*)(&((Object_141946810_1*)pArg2)[0]);
                ++nLocal1;
            }
            __m128 nLocal57 = nLocal55;
            if (dmLEZ(&nLocal57))
            {
                *(Object_141946810_3*)((Object_141946810_4*)pArg1 + nLocal1) = *(Object_141946810_3*)(&((Object_141946810_1*)pArg2)[1]);
                ++nLocal1;
            }
            __m128 nLocal58 = nLocal55;
            __m128 nLocal59 = nLocal47;
            __m128 nLocal60 = sub_00000001414DCC20(&nLocal59, &nLocal58);
            __m128 nLocal61 = nLocal60;
            if (dmLTZ(&nLocal61))
            {
                __m128 nLocal62 = nLocal55;
                __m128 nLocal63 = nLocal47;
                __m128 nLocal64 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal63), (Object_141110BB0_1*)(&nLocal62));
                __m128 nLocal65 = nLocal64;
                __m128 nLocal66 = nLocal47;
                __m128 nLocal67 = bcSplat((Object_1418004F0*)(&nLocal66), (Object_1418004F0_1*)(&nLocal65));
                __m128 nLocal68 = ((Object_141946810_1*)pArg2)[0].n00;
                __m128 nLocal69 = ((Object_141946810_1*)pArg2)[1].n00;
                __m128 nLocal70 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal69), (Object_141110BB0_1*)(&nLocal68));
                __m128 nLocal71 = nLocal70;
                __m128 nLocal72 = nLocal67;
                __m128 nLocal73 = sub_00000001414DCC20(&nLocal72, &nLocal71);
                __m128 nLocal74 = nLocal73;
                __m128 nLocal75 = ((Object_141946810_1*)pArg2)[0].n00;
                __m128 nLocal76 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal75), (Object_141110BF0_1*)(&nLocal74));
                ((Object_141946810_4*)pArg1)[nLocal1].n00 = nLocal76;
                ((Object_141946810_4*)pArg1)[nLocal1].p18 = 0;
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tp_manifold.cpp"
                D2_ASSERT_TEXT(nArg6 <= 255 && ((Object_141946810_1*)pArg2)[0].n10 < 255, "edgeIndex <= 0xFF && src[0].edgeIndex < 0xFF");
                pArg1->a18[nLocal1].n00 = *(unsigned char*)&nArg6;
                pArg1->a18[nLocal1].n01 = pArg2->a10[0].n00;
                pArg1->a18[nLocal1].n02 = 1;
                pArg1->a18[nLocal1].n03 = 1;
                ++nLocal1;
            }
        }
        else
        {
            if (nArg3 == 1)
            {
                __m128 nLocal77 = pArg5->n00;
                __m128 nLocal78 = ((Object_141946810_1*)pArg2)[0].n00;
                __m128 nLocal79 = pArg4->n00;
                __m128 nLocal80 = bcDot3(&nLocal79, &nLocal78);
                __m128 nLocal81 = nLocal80;
                __m128 nLocal82 = nLocal77;
                __m128 nLocal83 = nLocal81;
                __m128 nLocal84 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal83), (Object_141110BB0_1*)(&nLocal82));
                __m128 nLocal85 = nLocal84;
                if (dmLEZ(&nLocal85))
                {
                    *(Object_141946810_3*)((Object_141946810_4*)pArg1 + nLocal1) = *(Object_141946810_3*)(&((Object_141946810_1*)pArg2)[0]);
                    ++nLocal1;
                }
            }
        }
    }
    return nLocal1;
}
