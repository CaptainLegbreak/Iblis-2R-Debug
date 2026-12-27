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
struct Object_141123440;
struct Object_141123440_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_1418041C0;
struct Object_141837620;
struct Object_141837620_1;
struct Object_14184C5F0;
struct Object_14184C5F0_1;
struct Object_14188B270;
struct Object_14188B2F0;
struct Object_1418ED460;
struct Object_1418ED460_1;
struct Object_1418ED460_2;
struct Object_1418ED460_3;
struct Object_1418ED460_4;
struct Object_1418ED460_5;
struct Object_1418ED460
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0x12];
    unsigned char n72;                  // 0x72
};
struct Object_1418ED460_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418ED460_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    short n38;                          // 0x38
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_1418ED460_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_1418ED460_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0xF];
};
struct Object_1418ED460_5
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0
extern __m128 g_0000000145FFD6D0;   // 0x0000000145FFD6D0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmEQZ(void*);   // 0x0000000141804430
// iblis: differs the types here are placeholders, and the code is the same
bool dmGEZ(void*);   // 0x00000001418045E0
// iblis: differs the types here are placeholders, and the code is the same
bool dmGT(void*, void*);   // 0x0000000141804650
// iblis: differs the object is seen here through a placeholder type of this unit
bool dmGTZ(void*);   // 0x00000001418046C0
// iblis: differs the object is seen here through a placeholder type of this unit
bool dmLE(__m128, __m128);   // 0x0000000141804DA0
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
bool dmLTZ(__m128);   // 0x0000000141804E80
// iblis: differs a struct is passed by value
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void sub_000000014184C5F0(Object_14184C5F0*, void*, int, Object_14184C5F0_1*);   // 0x000000014184C5F0
void* sub_000000014188B270(Object_14188B270*);   // 0x000000014188B270
void* sub_000000014188B2F0(Object_14188B2F0*);   // 0x000000014188B2F0
bool sub_00000001418DC940(void*, void*);   // 0x00000001418DC940
// iblis: differs the object is seen here through a placeholder type of this unit

extern Object_1418ED460_5 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001418ED460
unsigned char sub_00000001418ED460(Object_1418ED460_1* pArg1, Object_1418ED460_2* pArg2, Object_1418ED460* pArg3, Object_1418ED460_3* pArg4)
{
    if (dmLE(pArg3->n50, g_0000000145FFD6D0) && !pArg3->n38)
    {
        __m128 nLocal1 = pArg3->n00;
        __m128 nLocal2 = sub_0000000141837620((Object_141837620*)pArg4, (Object_141837620_1*)(&nLocal1));
        __m128 nLocal3 = pArg3->n10;
        __m128 nLocal4 = sub_0000000141837620((Object_141837620*)pArg4, (Object_141837620_1*)(&nLocal3));
        __m128 nLocal5 = g_0000000145FFD3E0;
        __m128 nLocal6 = pArg3->n20;
        __m128 nLocal7 = nLocal2;
        __m128 nLocal8 = nLocal2;
        __m128 nLocal9 = nLocal4;
        __m128 nLocal10 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal9), (Object_141110BB0_1*)(&nLocal8));
        int nLocal11 = -1;
        int nLocal12 = pArg1->n34;
        int nLocal13 = 0;
        for (; nLocal13 < nLocal12; ++nLocal13)
        {
            __m128 nLocal14 = *((__m128*)pArg1->p18 + nLocal13);
            __m128 nLocal15 = sub_00000001418041C0((Object_1418041C0*)(&nLocal14));
            __m128 nLocal16 = bcDot3(*((__m128*)pArg1->p18 + nLocal13), nLocal7);
            __m128 nLocal17 = nLocal16;
            __m128 nLocal18 = nLocal15;
            __m128 nLocal19 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal18), (Object_141110BB0_1*)(&nLocal17));
            __m128 nLocal20 = bcDot3(*((__m128*)pArg1->p18 + nLocal13), nLocal10);
            if (!bcIsZeroSafe3(nLocal20))
            {
                if (dmLTZ(nLocal19))
                {
                    return 0;
                }
            }
            else
            {
                if (dmLTZ(nLocal20) && dmLT(nLocal19, sub_00000001414DCC20(nLocal5, nLocal20)))
                {
                    __m128 nLocal21 = nLocal20;
                    __m128 nLocal22 = nLocal19;
                    __m128 nLocal23 = bcSplat((Object_1418004F0*)(&nLocal22), (Object_1418004F0_1*)(&nLocal21));
                    nLocal5 = nLocal23;
                    nLocal11 = nLocal13;
                }
                else
                {
                    __m128 nLocal24 = nLocal20;
                    if (dmGTZ(&nLocal24) && dmLT(nLocal19, sub_00000001414DCC20(nLocal6, nLocal20)))
                    {
                        __m128 nLocal25 = nLocal20;
                        __m128 nLocal26 = nLocal19;
                        __m128 nLocal27 = bcSplat((Object_1418004F0*)(&nLocal26), (Object_1418004F0_1*)(&nLocal25));
                        nLocal6 = nLocal27;
                    }
                }
            }
            __m128 nLocal28 = nLocal6;
            __m128 nLocal29 = nLocal5;
            if (dmGT(&nLocal29, &nLocal28))
            {
                return 0;
            }
        }
        __m128 nLocal30 = nLocal5;
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
        D2_ASSERT_TEXT(dmGEZ(&nLocal30) && dmLE(nLocal5, pArg3->n20), "dmGEZ(lower) && dmLE(lower, input->maxLambda)");
        if (nLocal11 >= 0)
        {
            __m128 nLocal31 = pArg3->n00;
            __m128 nLocal32 = pArg3->n10;
            __m128 nLocal33 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal32), (Object_141110BB0_1*)(&nLocal31));
            __m128 nLocal34 = sub_00000001414DCC20(nLocal5, nLocal33);
            __m128 nLocal35 = nLocal34;
            __m128 nLocal36 = pArg3->n00;
            __m128 nLocal37 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal36), (Object_141110BF0_1*)(&nLocal35));
            pArg2->n00 = nLocal37;
            pArg2->n20 = nLocal5;
            __m128 nLocal38 = *((__m128*)pArg1->p18 + nLocal11);
            __m128 nLocal39 = pArg4->n10;
            __m128 nLocal40 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal39), (Object_1414DD6D0_1*)(&nLocal38));
            pArg2->n10 = nLocal40;
            pArg2->n36 = 0;
            pArg2->n34 = 0;
            pArg2->n30 = -1;
            pArg2->n38 = -1;
            pArg2->n40 = 0;
            pArg2->n3C = 0;
            return 1;
        }
        else
        {
            if (pArg3->n72)
            {
                __m128 nLocal41 = nLocal5;
#line 497 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
                D2_ASSERT_TEXT(dmEQZ(&nLocal41), "dmEQZ(lower)");
                __m128 nLocal42 = pArg3->n10;
                __m128 nLocal43 = pArg3->n00;
                __m128 nLocal44 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal43), (Object_141110BB0_1*)(&nLocal42));
                if (bcIsZeroSafe3(nLocal44))
                {
                    __m128 nLocal45 = nLocal44;
                    __m128 nLocal46 = bcNormalize3(&nLocal45);
                    nLocal44 = nLocal46;
                }
                pArg2->n00 = pArg3->n00;
                pArg2->n10 = nLocal44;
                pArg2->n20 = g_0000000145FFD3E0;
                pArg2->n36 = 0;
                pArg2->n34 = 0;
                pArg2->n30 = -1;
                pArg2->n38 = -1;
                pArg2->n40 = 0;
                pArg2->n3C = 0;
                return 1;
            }
        }
        return 0;
    }
    else
    {
        Object_1418ED460_4 tLocal47;
        sub_000000014188B270((Object_14188B270*)(&tLocal47.n40));
        __m128 nLocal48 = sub_0000000141123A60(0.032808397f);
        __m128 nLocal49 = nLocal48;
        sub_000000014184C5F0((Object_14184C5F0*)(&tLocal47.n40), pArg1->p10, pArg1->n30, (Object_14184C5F0_1*)(&nLocal49));
        *(Object_1418ED460_5*)(&tLocal47.n80) = *(Object_1418ED460_5*)pArg4;
        __m128 nLocal50 = pArg3->n50;
        __m128 nLocal51 = sub_0000000141123A60(0.032808397f);
        __m128 nLocal52 = nLocal51;
        __m128 nLocal53 = nLocal50;
        __m128 nLocal54 = nLocal52;
        __m128 nLocal55 = sub_0000000141123440((Object_141123440*)(&nLocal54), (Object_141123440_1*)(&nLocal53));
        if (!pArg3->n38)
        {
            __m128 nLocal56 = nLocal55;
            sub_000000014184C5F0((Object_14184C5F0*)(&tLocal47.n60), &pArg3->n00, 1, (Object_14184C5F0_1*)(&nLocal56));
            *(Object_1418ED460_5*)(&tLocal47.nA0) = g_000000014826EEC0;
        }
        else
        {
            __m128 nLocal57 = nLocal55;
            sub_000000014184C5F0((Object_14184C5F0*)(&tLocal47.n60), pArg3->p30, pArg3->n38, (Object_14184C5F0_1*)(&nLocal57));
            tLocal47.nA0 = pArg3->n00;
            tLocal47.nB0 = pArg3->n40;
        }
        __m128 nLocal58 = pArg3->n00;
        __m128 nLocal59 = pArg3->n10;
        __m128 nLocal60 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal59), (Object_141110BB0_1*)(&nLocal58));
        tLocal47.nC0 = nLocal60;
        tLocal47.nD0 = pArg3->n20;
        tLocal47.nE0 = pArg3->n72;
        sub_000000014188B2F0((Object_14188B2F0*)(&tLocal47));
        unsigned char nLocal61 = (unsigned char)sub_00000001418DC940(&tLocal47, &tLocal47.n40);
        if (nLocal61)
        {
            pArg2->n00 = tLocal47.n00;
            pArg2->n10 = tLocal47.n10;
            pArg2->n20 = tLocal47.n20;
            pArg2->n36 = 0;
            pArg2->n34 = 0;
            pArg2->n30 = -1;
            pArg2->n38 = -1;
            pArg2->n40 = 0;
            pArg2->n3C = 0;
        }
        return (unsigned char)nLocal61;
    }
}
