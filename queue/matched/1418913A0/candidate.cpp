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
struct Object_1414E7350;
struct Object_141830470;
struct Object_141830470_1;
struct Object_141837620;
struct Object_141837620_1;
struct Object_141893CF0;
struct Object_141893D90;
struct Object_1418913A0;
struct Object_1418913A0_1;
struct Object_1418913A0_2;
struct Object_1418913A0_3;
struct Object_1418913A0_4;
struct Object_1418913A0_5;
struct Object_1418913A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x5F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x5F];
    int nD0;                            // 0xD0
    char _unk0xD4[0xC];
    __m128 nE0;                         // 0xE0
    __m128 nF0;                         // 0xF0
    __m128 n100;                        // 0x100
    __m128 n110;                        // 0x110
};
struct Object_1418913A0_1
{
    long long _unk0x00[12];
};
struct Object_1418913A0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    unsigned char n30;                  // 0x30
};
struct Object_1418913A0_3
{
    __m128 n00;                         // 0x00
};
struct Object_1418913A0_4
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    __m128 n30;                         // 0x30
};
struct Object_1418913A0_5
{
    char _unk0x00[0x4];
    unsigned char a04[4];
    unsigned char a08[1];
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
bool dmLTZ(void*);   // 0x0000000141804E80
void* sub_0000000141830470(Object_141830470*, void*, Object_141830470_1*);   // 0x0000000141830470
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
unsigned char sub_0000000141893CF0(Object_141893CF0*);   // 0x0000000141893CF0
void* sub_0000000141893D90(Object_141893D90*, void*, int);   // 0x0000000141893D90

// 0x00000001418913A0
void sub_00000001418913A0(Object_1418913A0* pArg1, Object_1418913A0_2* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7, Object_1418913A0_3* pArg8)
{
    pArg1->p00 = pArg3;
    pArg1->p08 = pArg5;
    *(Object_1418913A0_1*)(&pArg1->n10) = *(Object_1418913A0_1*)pArg4;
    *(Object_1418913A0_1*)(&pArg1->n70) = *(Object_1418913A0_1*)pArg6;
    Object_1418913A0_5* pLocal1 = (Object_1418913A0_5*)(&pArg2->n30);
    int nLocal2 = sub_0000000141893CF0((Object_141893CF0*)pLocal1);
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\homing_function.cpp"
    D2_ASSERT_TEXT(nLocal2 > 0 && nLocal2 < 4, "0 < count && count < 4");
    __m128 nLocal3 = pArg2->n20;
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\homing_function.cpp"
    D2_ASSERT_TEXT(bcIsZeroSafe3((Object_1414E7350*)(&nLocal3)), "bcIsZeroSafe3(distance->normal)");
    if (nLocal2 == 1)
    {
        pArg1->nD0 = 0;
        pArg1->nF0 = pArg2->n20;
        return;
    }
    void* pLocal4 = &pArg1->n10;
    __m128 nLocal5 = pArg8->n00;
    Object_1418913A0_4 tLocal6;
    sub_0000000141830470((Object_141830470*)pLocal4, &tLocal6, (Object_141830470_1*)(&nLocal5));
    void* pLocal7 = &pArg1->n70;
    __m128 nLocal8 = pArg8->n00;
    sub_0000000141830470((Object_141830470*)pLocal7, &tLocal6.n20, (Object_141830470_1*)(&nLocal8));
    if (nLocal2 == 2)
    {
        if (pLocal1->a08[0] == pLocal1->a08[1])
        {
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\homing_function.cpp"
            D2_ASSERT_TEXT(pLocal1->a04[0] != pLocal1->a04[1], "cache->indexAs[0] != cache->indexAs[1]");
            pArg1->nD0 = 1;
            __m128 nLocal9 = pArg2->n00;
            __m128 nLocal10 = sub_0000000141837620((Object_141837620*)(&tLocal6), (Object_141837620_1*)(&nLocal9));
            pArg1->nE0 = nLocal10;
            __m128 nLocal11 = pArg2->n20;
            __m128 nLocal12 = tLocal6.n10;
            __m128 nLocal13 = sub_0000000141802B10(&nLocal12, &nLocal11);
            pArg1->nF0 = nLocal13;
            return;
        }
        pArg1->nD0 = 2;
        __m128 nLocal14 = pArg2->n10;
        __m128 nLocal15 = sub_0000000141837620((Object_141837620*)(&tLocal6.n20), (Object_141837620_1*)(&nLocal14));
        pArg1->nE0 = nLocal15;
        __m128 nLocal16 = pArg2->n20;
        __m128 nLocal17 = tLocal6.n30;
        __m128 nLocal18 = sub_0000000141802B10(&nLocal17, &nLocal16);
        __m128 nLocal19 = nLocal18;
        __m128 nLocal20 = sub_00000001418004B0(&nLocal19);
        pArg1->nF0 = nLocal20;
        return;
    }
    if (nLocal2 == 3)
    {
        int nLocal21 = pLocal1->a04[0];
        int nLocal22 = pLocal1->a04[1];
        int nLocal23 = pLocal1->a04[2];
        int nLocal24 = pLocal1->a08[0];
        int nLocal25 = pLocal1->a08[1];
        int nLocal26 = pLocal1->a08[2];
        int nLocal27 = 3;
        int nLocal28 = 3;
        if (nLocal21 == nLocal22 || nLocal21 == nLocal23 || nLocal22 == nLocal23)
        {
            if (nLocal21 == nLocal22 && nLocal22 == nLocal23)
            {
                nLocal27 = 1;
            }
            else
            {
                nLocal27 = 2;
                if (nLocal21 == nLocal22)
                {
                    nLocal22 = nLocal23;
                }
            }
        }
        if (nLocal24 == nLocal25 || nLocal24 == nLocal26 || nLocal25 == nLocal26)
        {
            if (nLocal24 == nLocal25 && nLocal25 == nLocal26)
            {
                nLocal28 = 1;
            }
            else
            {
                nLocal28 = 2;
                if (nLocal24 == nLocal25)
                {
                    nLocal25 = nLocal26;
                }
            }
        }
        if (nLocal27 == 2 && nLocal28 == 2 && nArg7)
        {
            pArg1->nD0 = 3;
            __m128 nLocal29;
            sub_0000000141893D90((Object_141893D90*)pArg3, &nLocal29, nLocal21);
            __m128 nLocal30;
            sub_0000000141893D90((Object_141893D90*)pArg3, &nLocal30, nLocal22);
            __m128 nLocal31;
            sub_0000000141893D90((Object_141893D90*)pArg5, &nLocal31, nLocal24);
            __m128 nLocal32;
            sub_0000000141893D90((Object_141893D90*)pArg5, &nLocal32, nLocal25);
            __m128 nLocal33 = nLocal29;
            __m128 nLocal34 = nLocal30;
            __m128 nLocal35 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal34), (Object_141110BB0_1*)(&nLocal33));
            pArg1->n100 = nLocal35;
            __m128 nLocal36 = nLocal31;
            __m128 nLocal37 = nLocal32;
            __m128 nLocal38 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal37), (Object_141110BB0_1*)(&nLocal36));
            pArg1->n110 = nLocal38;
            pArg1->nF0 = pArg2->n20;
            __m128 nLocal39 = pArg1->n110;
            __m128 nLocal40 = tLocal6.n30;
            __m128 nLocal41 = sub_00000001414DD6D0(&nLocal40, &nLocal39);
            __m128 nLocal42 = pArg1->n100;
            __m128 nLocal43 = tLocal6.n10;
            __m128 nLocal44 = sub_00000001414DD6D0(&nLocal43, &nLocal42);
            __m128 nLocal45 = bcCross(nLocal44, nLocal41);
            __m128 nLocal46 = nLocal45;
            if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal46)))
            {
                __m128 nLocal47 = nLocal45;
                __m128 nLocal48 = pArg1->nF0;
                __m128 nLocal49 = bcDot3(&nLocal48, &nLocal47);
                __m128 nLocal50 = nLocal49;
                if (dmLTZ(&nLocal50))
                {
                    __m128 nLocal51 = pArg1->n110;
                    __m128 nLocal52 = sub_00000001418004B0(&nLocal51);
                    pArg1->n110 = nLocal52;
                }
                return;
            }
        }
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\homing_function.cpp"
        D2_ASSERT_TEXT(nLocal27 + nLocal28 > 3, "countA + countB > 3");
        if (nLocal27 >= nLocal28)
        {
            pArg1->nD0 = 1;
            __m128 nLocal53 = pArg2->n00;
            __m128 nLocal54 = sub_0000000141837620((Object_141837620*)(&tLocal6), (Object_141837620_1*)(&nLocal53));
            pArg1->nE0 = nLocal54;
            __m128 nLocal55 = pArg2->n20;
            __m128 nLocal56 = tLocal6.n10;
            __m128 nLocal57 = sub_0000000141802B10(&nLocal56, &nLocal55);
            pArg1->nF0 = nLocal57;
            __m128 nLocal58 = pArg1->nF0;
            __m128 nLocal59 = bcNormalize3(&nLocal58);
            pArg1->nF0 = nLocal59;
            return;
        }
        pArg1->nD0 = 2;
        __m128 nLocal60 = pArg2->n10;
        __m128 nLocal61 = sub_0000000141837620((Object_141837620*)(&tLocal6.n20), (Object_141837620_1*)(&nLocal60));
        pArg1->nE0 = nLocal61;
        __m128 nLocal62 = pArg2->n20;
        __m128 nLocal63 = tLocal6.n30;
        __m128 nLocal64 = sub_0000000141802B10(&nLocal63, &nLocal62);
        __m128 nLocal65 = nLocal64;
        __m128 nLocal66 = sub_00000001418004B0(&nLocal65);
        pArg1->nF0 = nLocal66;
        __m128 nLocal67 = pArg1->nF0;
        __m128 nLocal68 = bcNormalize3(&nLocal67);
        pArg1->nF0 = nLocal68;
    }
}
