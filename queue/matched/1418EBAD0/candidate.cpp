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
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_14182FF80;
struct Object_141830200;
struct Object_1418F0810;
struct Object_1418F0810_1;
struct Object_1418F0810_2;
struct Object_1418F0810_3;
struct Object_1418F0B90;
struct Object_1418F0B90_1;
struct Object_1418F0B90_2;
struct Object_1418F0B90_3;
struct Object_1418F0B90_4;
struct Object_1418F0B90_5;
struct Object_1418EBAD0;
struct Object_1418EBAD0_1;
struct Object_1418EBAD0_2;
struct Object_1418EBAD0_3;
struct Object_1418EBAD0_4;
struct Object_1418EBAD0
{
    __m128 n00;                         // 0x00
};
struct Object_1418EBAD0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418EBAD0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418EBAD0_3
{
    __m128 n00;                         // 0x00
};
struct Object_1418EBAD0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
};

extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0
extern __m128 g_0000000145FFD6B0;   // 0x0000000145FFD6B0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
bool dmLTZ(__m128);   // 0x0000000141804E80
// iblis: differs a struct is passed by value
int sub_000000014182FF80(Object_14182FF80*, int);   // 0x000000014182FF80
int sub_0000000141830200(Object_141830200*, int);   // 0x0000000141830200
__m128 sub_00000001418F0810(void*, Object_1418F0810_3*, Object_1418F0810*, Object_1418F0810_1*, Object_1418F0810_2*);   // 0x00000001418F0810
__m128 sub_00000001418F0B90(void*, void*, Object_1418F0B90_2*, Object_1418F0B90_3*, Object_1418F0B90_5*, Object_1418F0B90_1*, Object_1418F0B90*, Object_1418F0B90_4*);   // 0x00000001418F0B90

// 0x00000001418EBAD0
float sub_00000001418EBAD0(Object_1418EBAD0_2* pArg1, Object_1418EBAD0_3* pArg2, Object_1418EBAD0_1* pArg3, Object_1418EBAD0* pArg4, float fArg5)
{
    __m128 nLocal1 = pArg4->n00;
    __m128 nLocal2 = pArg3->n10;
    __m128 nLocal3 = sub_0000000141802B10(&nLocal2, &nLocal1);
    __m128 nLocal4 = bcDot3(pArg4->n00, pArg3->n00);
    __m128 nLocal5 = sub_0000000141123A60(fArg5);
    __m128 nLocal6 = nLocal4;
    __m128 nLocal7 = nLocal5;
    __m128 nLocal8 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal7), (Object_141110BB0_1*)(&nLocal6));
#line 827 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(pArg1->n30 <= 255, "m_vertexCount <= dmPolytopeData::e_maxVertices");
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    __m128 aLocal16[255];
    for (; nLocal11 < pArg1->n30; ++nLocal11)
    {
        __m128 nLocal12 = bcDot3(nLocal3, ((__m128*)pArg1->p10)[nLocal11]);
        __m128 nLocal13 = nLocal8;
        __m128 nLocal14 = nLocal12;
        __m128 nLocal15 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal14), (Object_141110BB0_1*)(&nLocal13));
        aLocal16[nLocal11] = nLocal15;
        if (dmLT(aLocal16[nLocal11], sub_00000001418004B0(g_0000000145FFD6B0)))
        {
            ++nLocal9;
            nLocal10 = nLocal11;
        }
    }
    if (!nLocal9)
    {
        pArg2->n00 = g_0000000145FFD3E0;
        return 0.0f;
    }
    __m128 nLocal17 = nLocal3;
    __m128 nLocal18 = aLocal16[nLocal10];
    __m128 nLocal19 = sub_00000001414DCC20(&nLocal18, &nLocal17);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = ((__m128*)pArg1->p10)[nLocal10];
    __m128 nLocal22 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal21), (Object_141110BB0_1*)(&nLocal20));
    __m128 nLocal23 = g_0000000145FFD3E0;
    __m128 nLocal24 = g_0000000145FFD3E0;
    int nLocal25 = 0;
    for (; nLocal25 < pArg1->n34; ++nLocal25)
    {
        int nLocal26 = sub_000000014182FF80((Object_14182FF80*)pArg1, nLocal25);
        int nLocal27 = nLocal26;
        int nLocal28 = ((Object_1418EBAD0_4*)pArg1->p28)[nLocal27].n01;
        __m128 nLocal29 = ((__m128*)pArg1->p10)[nLocal28];
        __m128 nLocal30 = aLocal16[nLocal28];
        nLocal27 = sub_0000000141830200((Object_141830200*)pArg1, nLocal27);
        int nLocal31 = ((Object_1418EBAD0_4*)pArg1->p28)[nLocal27].n01;
        __m128 nLocal32 = ((__m128*)pArg1->p10)[nLocal31];
        __m128 nLocal33 = aLocal16[nLocal31];
        nLocal27 = sub_0000000141830200((Object_141830200*)pArg1, nLocal27);
        do
        {
            int nLocal34 = ((Object_1418EBAD0_4*)pArg1->p28)[nLocal27].n01;
            __m128 nLocal35 = ((__m128*)pArg1->p10)[nLocal34];
            __m128 nLocal36 = aLocal16[nLocal34];
            __m128 nLocal37 = nLocal33;
            __m128 nLocal38 = nLocal30;
            __m128 nLocal39 = sub_00000001414DCC20(&nLocal38, &nLocal37);
            if (dmLTZ(nLocal39))
            {
                __m128 nLocal40 = nLocal36;
                __m128 nLocal41 = nLocal33;
                __m128 nLocal42 = nLocal30;
                __m128 nLocal43 = nLocal35;
                __m128 nLocal44 = nLocal32;
                __m128 nLocal45 = nLocal29;
                __m128 nLocal46 = nLocal22;
                __m128 nLocal47 = sub_00000001418F0B90(&nLocal24, &nLocal46, (Object_1418F0B90_2*)(&nLocal45), (Object_1418F0B90_3*)(&nLocal44), (Object_1418F0B90_5*)(&nLocal43), (Object_1418F0B90_1*)(&nLocal42), (Object_1418F0B90*)(&nLocal41), (Object_1418F0B90_4*)(&nLocal40));
                __m128 nLocal48 = nLocal47;
                sub_0000000141801700((Object_141801700*)(&nLocal23), (Object_141801700_1*)(&nLocal48));
            }
            else
            {
                __m128 nLocal49 = nLocal36;
                __m128 nLocal50 = nLocal30;
                __m128 nLocal51 = sub_00000001414DCC20(&nLocal50, &nLocal49);
                if (dmLTZ(nLocal51))
                {
                    __m128 nLocal52 = nLocal33;
                    __m128 nLocal53 = nLocal30;
                    __m128 nLocal54 = nLocal36;
                    __m128 nLocal55 = nLocal32;
                    __m128 nLocal56 = nLocal29;
                    __m128 nLocal57 = nLocal35;
                    __m128 nLocal58 = nLocal22;
                    __m128 nLocal59 = sub_00000001418F0B90(&nLocal24, &nLocal58, (Object_1418F0B90_2*)(&nLocal57), (Object_1418F0B90_3*)(&nLocal56), (Object_1418F0B90_5*)(&nLocal55), (Object_1418F0B90_1*)(&nLocal54), (Object_1418F0B90*)(&nLocal53), (Object_1418F0B90_4*)(&nLocal52));
                    __m128 nLocal60 = nLocal59;
                    sub_0000000141801700((Object_141801700*)(&nLocal23), (Object_141801700_1*)(&nLocal60));
                }
                else
                {
                    __m128 nLocal61 = nLocal36;
                    __m128 nLocal62 = nLocal33;
                    __m128 nLocal63 = sub_00000001414DCC20(&nLocal62, &nLocal61);
                    if (dmLTZ(nLocal63))
                    {
                        __m128 nLocal64 = nLocal30;
                        __m128 nLocal65 = nLocal36;
                        __m128 nLocal66 = nLocal33;
                        __m128 nLocal67 = nLocal29;
                        __m128 nLocal68 = nLocal35;
                        __m128 nLocal69 = nLocal32;
                        __m128 nLocal70 = nLocal22;
                        __m128 nLocal71 = sub_00000001418F0B90(&nLocal24, &nLocal70, (Object_1418F0B90_2*)(&nLocal69), (Object_1418F0B90_3*)(&nLocal68), (Object_1418F0B90_5*)(&nLocal67), (Object_1418F0B90_1*)(&nLocal66), (Object_1418F0B90*)(&nLocal65), (Object_1418F0B90_4*)(&nLocal64));
                        __m128 nLocal72 = nLocal71;
                        sub_0000000141801700((Object_141801700*)(&nLocal23), (Object_141801700_1*)(&nLocal72));
                    }
                    else
                    {
                        if (dmLTZ(nLocal30) || dmLTZ(nLocal33) || dmLTZ(nLocal36))
                        {
                            __m128 nLocal73 = sub_00000001418F0810(&nLocal24, (Object_1418F0810_3*)(&nLocal22), (Object_1418F0810*)(&nLocal29), (Object_1418F0810_1*)(&nLocal32), (Object_1418F0810_2*)(&nLocal35));
                            __m128 nLocal74 = nLocal73;
                            sub_0000000141801700((Object_141801700*)(&nLocal23), (Object_141801700_1*)(&nLocal74));
                        }
                    }
                }
            }
            nLocal31 = nLocal34;
            nLocal32 = nLocal35;
            nLocal33 = nLocal36;
            nLocal27 = sub_0000000141830200((Object_141830200*)pArg1, nLocal27);
        } while (nLocal27 != nLocal26);
    }
    if (dmLT(nLocal23, g_0000000145FFD6B0))
    {
        pArg2->n00 = g_0000000145FFD3E0;
        return 0.0f;
    }
    __m128 nLocal75 = nLocal23;
    __m128 nLocal76 = nLocal24;
    __m128 nLocal77 = bcSplat((Object_1418004F0*)(&nLocal76), (Object_1418004F0_1*)(&nLocal75));
    nLocal24 = nLocal77;
    __m128 nLocal78 = nLocal24;
    __m128 nLocal79 = sub_00000001414E75F0((Object_1414E75F0*)pArg3, (Object_1414E75F0_1*)(&nLocal78));
    pArg2->n00 = nLocal79;
    __m128 nLocal80 = nLocal23;
    return bcGetX(&nLocal80);
}
