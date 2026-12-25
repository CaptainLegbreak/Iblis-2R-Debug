// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1418F0B90;
struct Object_1418F0B90_1;
struct Object_1418F0B90_2;
struct Object_1418F0B90_3;
struct Object_1418F0B90_4;
struct Object_1418F0B90_5;
struct Object_1418F0B90
{
    __m128 n00;                         // 0x00
};
struct Object_1418F0B90_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418F0B90_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418F0B90_3
{
    __m128 n00;                         // 0x00
};
struct Object_1418F0B90_4
{
    __m128 n00;                         // 0x00
};
struct Object_1418F0B90_5
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
bool dmLTZ(void*);   // 0x0000000141804E80
__m128 sub_00000001418F0810(void*, void*, void*, void*, void*);   // 0x00000001418F0810

// 0x00000001418F0B90
__m128 sub_00000001418F0B90(void* pArg1, void* pArg2, Object_1418F0B90_2* pArg3, Object_1418F0B90_3* pArg4, Object_1418F0B90_5* pArg5, Object_1418F0B90_1* pArg6, Object_1418F0B90* pArg7, Object_1418F0B90_4* pArg8)
{
    __m128 nLocal2 = pArg7->n00;
    __m128 nLocal3 = pArg6->n00;
    __m128 nLocal4 = sub_00000001414DCC20(&nLocal3, &nLocal2);
    __m128 nLocal5 = nLocal4;
#line 771 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(dmLTZ(&nLocal5), "dmLTZ(d1 * d2)");
    __m128 nLocal6 = pArg3->n00;
    __m128 nLocal7 = pArg4->n00;
    __m128 nLocal8 = sub_0000000141110BB0(&nLocal7, &nLocal6);
    __m128 nLocal9 = pArg7->n00;
    __m128 nLocal10 = pArg6->n00;
    __m128 nLocal11 = sub_0000000141110BB0(&nLocal10, &nLocal9);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = pArg6->n00;
    __m128 nLocal14 = bcSplat((Object_1418004F0*)(&nLocal13), (Object_1418004F0_1*)(&nLocal12));
    __m128 nLocal15 = nLocal8;
    __m128 nLocal16 = nLocal14;
    __m128 nLocal17 = sub_00000001414DCC20(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = pArg3->n00;
    __m128 nLocal20 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal19), (Object_141110BF0_1*)(&nLocal18));
    __m128 nLocal1 = g_0000000145FFD3E0;
    __m128 nLocal21 = pArg6->n00;
    if (dmLTZ(&nLocal21))
    {
        __m128 nLocal22 = pArg8->n00;
        if (dmLTZ(&nLocal22))
        {
            __m128 nLocal23 = pArg4->n00;
            __m128 nLocal24 = pArg5->n00;
            __m128 nLocal25 = sub_0000000141110BB0(&nLocal24, &nLocal23);
            __m128 nLocal26 = pArg8->n00;
            __m128 nLocal27 = pArg7->n00;
            __m128 nLocal28 = sub_0000000141110BB0(&nLocal27, &nLocal26);
            __m128 nLocal29 = nLocal28;
            __m128 nLocal30 = pArg7->n00;
            __m128 nLocal31 = bcSplat((Object_1418004F0*)(&nLocal30), (Object_1418004F0_1*)(&nLocal29));
            __m128 nLocal32 = nLocal25;
            __m128 nLocal33 = nLocal31;
            __m128 nLocal34 = sub_00000001414DCC20(&nLocal33, &nLocal32);
            __m128 nLocal35 = nLocal34;
            __m128 nLocal36 = pArg4->n00;
            __m128 nLocal37 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal36), (Object_141110BF0_1*)(&nLocal35));
            __m128 nLocal38 = sub_00000001418F0810(pArg1, pArg2, &nLocal20, &nLocal37, pArg3);
            __m128 nLocal39 = nLocal38;
            sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal39));
            __m128 nLocal40 = sub_00000001418F0810(pArg1, pArg2, &nLocal37, pArg5, pArg3);
            __m128 nLocal41 = nLocal40;
            sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal41));
        }
        else
        {
            __m128 nLocal42 = pArg3->n00;
            __m128 nLocal43 = pArg5->n00;
            __m128 nLocal44 = sub_0000000141110BB0(&nLocal43, &nLocal42);
            __m128 nLocal45 = pArg8->n00;
            __m128 nLocal46 = pArg6->n00;
            __m128 nLocal47 = sub_0000000141110BB0(&nLocal46, &nLocal45);
            __m128 nLocal48 = nLocal47;
            __m128 nLocal49 = pArg6->n00;
            __m128 nLocal50 = bcSplat((Object_1418004F0*)(&nLocal49), (Object_1418004F0_1*)(&nLocal48));
            __m128 nLocal51 = nLocal44;
            __m128 nLocal52 = nLocal50;
            __m128 nLocal53 = sub_00000001414DCC20(&nLocal52, &nLocal51);
            __m128 nLocal54 = nLocal53;
            __m128 nLocal55 = pArg3->n00;
            __m128 nLocal56 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal55), (Object_141110BF0_1*)(&nLocal54));
            __m128 nLocal57 = sub_00000001418F0810(pArg1, pArg2, &nLocal20, &nLocal56, pArg3);
            __m128 nLocal58 = nLocal57;
            sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal58));
        }
    }
    else
    {
        __m128 nLocal59 = pArg8->n00;
        if (dmLTZ(&nLocal59))
        {
            __m128 nLocal60 = pArg3->n00;
            __m128 nLocal61 = pArg5->n00;
            __m128 nLocal62 = sub_0000000141110BB0(&nLocal61, &nLocal60);
            __m128 nLocal63 = pArg8->n00;
            __m128 nLocal64 = pArg6->n00;
            __m128 nLocal65 = sub_0000000141110BB0(&nLocal64, &nLocal63);
            __m128 nLocal66 = nLocal65;
            __m128 nLocal67 = pArg6->n00;
            __m128 nLocal68 = bcSplat((Object_1418004F0*)(&nLocal67), (Object_1418004F0_1*)(&nLocal66));
            __m128 nLocal69 = nLocal62;
            __m128 nLocal70 = nLocal68;
            __m128 nLocal71 = sub_00000001414DCC20(&nLocal70, &nLocal69);
            __m128 nLocal72 = nLocal71;
            __m128 nLocal73 = pArg3->n00;
            __m128 nLocal74 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal73), (Object_141110BF0_1*)(&nLocal72));
            __m128 nLocal75 = sub_00000001418F0810(pArg1, pArg2, &nLocal20, pArg4, pArg5);
            __m128 nLocal76 = nLocal75;
            sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal76));
            __m128 nLocal77 = sub_00000001418F0810(pArg1, pArg2, &nLocal20, pArg5, &nLocal74);
            __m128 nLocal78 = nLocal77;
            sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal78));
        }
        else
        {
            __m128 nLocal79 = pArg4->n00;
            __m128 nLocal80 = pArg5->n00;
            __m128 nLocal81 = sub_0000000141110BB0(&nLocal80, &nLocal79);
            __m128 nLocal82 = pArg8->n00;
            __m128 nLocal83 = pArg7->n00;
            __m128 nLocal84 = sub_0000000141110BB0(&nLocal83, &nLocal82);
            __m128 nLocal85 = nLocal84;
            __m128 nLocal86 = pArg7->n00;
            __m128 nLocal87 = bcSplat((Object_1418004F0*)(&nLocal86), (Object_1418004F0_1*)(&nLocal85));
            __m128 nLocal88 = nLocal81;
            __m128 nLocal89 = nLocal87;
            __m128 nLocal90 = sub_00000001414DCC20(&nLocal89, &nLocal88);
            __m128 nLocal91 = nLocal90;
            __m128 nLocal92 = pArg4->n00;
            __m128 nLocal93 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal92), (Object_141110BF0_1*)(&nLocal91));
            __m128 nLocal94 = sub_00000001418F0810(pArg1, pArg2, &nLocal20, pArg4, &nLocal93);
            __m128 nLocal95 = nLocal94;
            sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal95));
        }
    }
    return nLocal1;
}
