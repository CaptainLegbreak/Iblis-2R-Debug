// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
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
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_1418041C0;
struct Object_14182FF80;
struct Object_141830200;
struct Object_141830790;
struct Object_14184C3B0;
struct Object_14194D140;
struct Object_14194D1B0;
struct Object_14194D3A0;
struct Object_14195F350;
struct Object_14195F350_1;
struct Object_14195F350_2;
struct Object_14195F350_3;
struct Object_14195F350_4;
struct Object_14195F350_5;
struct Object_14195F350_6;
struct Object_14195F350_7;
struct Object_14195F350_8;
struct Object_14195F350_9;
struct Object_14195F350_10;
struct Object_14195F350_11;
struct Object_14195F350_1
{
    long long _unk0x00[4];
};
struct Object_14195F350
{
    Object_14195F350() = default; Object_14195F350(int);
    Object_14195F350_1 a00[64];
};
struct Object_14195F350_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14195F350_3
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_14195F350_4
{
    long long _unk0x00[256];
};
struct Object_14195F350_5
{
    char _unk0x00[0x90];
    __m128 n90;                         // 0x90
};
struct Object_14195F350_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_14195F350_7
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_14195F350_9
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    char _unk0x24[0xC];
};
struct Object_14195F350_8
{
    Object_14195F350_8() = default; Object_14195F350_8(int);
    Object_14195F350_9 a00[32];
};
struct Object_14195F350_10
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};
struct Object_14195F350_11
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};

struct Object_141830370
{
    void* sub_0000000141830370(void*, int);   // 0x0000000141830370
    void* _unk0x00[1];
};
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmLE(void*, void*);   // 0x0000000141804DA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Left_14195F350_14182FF80 { void* p; };
struct Right_14195F350_14182FF80 { void* p; };
int operator<<(Left_14195F350_14182FF80&, int);   // 0x000000014182FF80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000141830200(Object_141830200*, int);   // 0x0000000141830200
void* sub_0000000141830790(Object_141830790*, void*, int);   // 0x0000000141830790
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
int sub_000000014194D140(Object_14194D140*, int);   // 0x000000014194D140
void* sub_000000014194D1B0(Object_14194D1B0*, int);   // 0x000000014194D1B0
void sub_000000014194D3A0(Object_14194D3A0*, void*, int);   // 0x000000014194D3A0
int sub_000000014195B880(void*, void*, int, void*, void*, int);   // 0x000000014195B880
void sub_00000001419620A0(void*, void*);   // 0x00000001419620A0

// 0x000000014195F350
void sub_000000014195F350(Object_14195F350_5* pArg1, Object_14195F350_10* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7)
{
    int nLocal1 = 32;
    int nLocal2 = (*(Left_14195F350_14182FF80*)((Object_14182FF80*)pArg6) << nArg5);
    int nLocal3 = sub_0000000141830200((Object_141830200*)pArg6, nLocal2);
    int nLocal4 = nLocal3;
    int nLocal5 = 0;
    Object_14195F350 tLocal7;
    do
    {
        Object_14195F350_3* pLocal6 = (Object_14195F350_3*)(&tLocal7.a00[nLocal5]);
        Object_14195F350_2* pLocal8 = (Object_14195F350_2*)sub_000000014194D1B0((Object_14194D1B0*)pArg6, nLocal2);
        __m128 nLocal9;
        sub_0000000141830790((Object_141830790*)pArg6, &nLocal9, pLocal8->n01);
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = sub_0000000141123AD0((Object_141123AD0_1*)pArg7, (Object_141123AD0*)(&nLocal10));
        pLocal6->n00 = nLocal11;
        pLocal6->n10 = sub_000000014194D140((Object_14194D140*)pArg6, nLocal2);
        pLocal6->p18 = 0;
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
        D2_ASSERT_TEXT(nArg3 <= 255, "faceR <= 0xFF");
        *(unsigned char*)((char*)pLocal6 + 24) = (unsigned char)(long long)nArg3;
        *(unsigned char*)((char*)pLocal6 + 25) = pLocal8->n01;
        *(unsigned char*)((char*)pLocal6 + 26) = 0;
        *(unsigned char*)((char*)pLocal6 + 27) = 2;
        nLocal2 = nLocal3;
        nLocal3 = sub_0000000141830200((Object_141830200*)pArg6, nLocal3);
        ++nLocal5;
    } while (nLocal3 != nLocal4 && nLocal5 < 32);
    void* pLocal12 = &tLocal7;
    Object_14195F350_4 tLocal14;
    void* pLocal13 = &tLocal14;
    __m128 nLocal15;
    sub_000000014184C3B0((Object_14184C3B0*)pArg4, &nLocal15, nArg3);
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = nLocal15;
    __m128 nLocal18 = sub_00000001418041C0((Object_1418041C0*)(&nLocal17));
    nLocal2 = (*(Left_14195F350_14182FF80*)((Object_14182FF80*)pArg4) << nArg3);
    __m128 nLocal19;
    ((Object_141830370*)pArg4)->sub_0000000141830370(&nLocal19, nLocal2);
    nLocal4 = nLocal2;
    do
    {
        nLocal3 = sub_0000000141830200((Object_141830200*)pArg4, nLocal2);
        __m128 nLocal20;
        ((Object_141830370*)pArg4)->sub_0000000141830370(&nLocal20, nLocal3);
        __m128 nLocal21 = nLocal19;
        __m128 nLocal22 = nLocal20;
        __m128 nLocal23 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal22), (Object_141110BB0_1*)(&nLocal21));
        __m128 nLocal24 = bcCross(nLocal23, nLocal16);
        __m128 nLocal25 = nLocal24;
        __m128 nLocal26 = bcNormalize3(&nLocal25);
        nLocal24 = nLocal26;
        __m128 nLocal27 = pArg1->n90;
        __m128 nLocal28 = bcDot3(nLocal24, nLocal19);
        __m128 nLocal29 = nLocal28;
        __m128 nLocal30 = nLocal27;
        __m128 nLocal31 = nLocal29;
        __m128 nLocal32 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal31), (Object_141110BF0_1*)(&nLocal30));
        int nLocal33 = sub_000000014194D140((Object_14194D140*)pArg4, nLocal2);
        void* pLocal34 = pLocal12;
        void* pLocal35 = pLocal13;
        __m128 nLocal36 = nLocal32;
        __m128 nLocal37 = nLocal24;
        nLocal5 = sub_000000014195B880(pLocal35, pLocal34, nLocal5, &nLocal37, &nLocal36, nLocal33);
#line 583 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
        D2_ASSERT_TEXT(nLocal5 <= 32, "count <= k_maxPoints");
        sub_00000001419620A0(&pLocal12, &pLocal13);
        nLocal2 = nLocal3;
        nLocal19 = nLocal20;
    } while (nLocal2 != nLocal4);
    int nLocal38 = 0;
    int nLocal39 = 0;
    Object_14195F350_8 tLocal53;
    for (; nLocal39 < nLocal5; ++nLocal39)
    {
        Object_14195F350_7* pLocal40 = (Object_14195F350_7*)(&((Object_14195F350_6*)pLocal12)[nLocal39].n00);
        __m128 nLocal41 = bcDot3(nLocal16, pLocal40->n00);
        __m128 nLocal42 = nLocal18;
        __m128 nLocal43 = nLocal41;
        __m128 nLocal44 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal43), (Object_141110BB0_1*)(&nLocal42));
        __m128 nLocal45 = pArg1->n90;
        __m128 nLocal46 = nLocal44;
        if (dmLE(&nLocal46, &nLocal45) && nLocal38 < 32)
        {
            __m128 nLocal47 = nLocal16;
            __m128 nLocal48 = nLocal44;
            __m128 nLocal49 = sub_00000001414DCC20(&nLocal48, &nLocal47);
            __m128 nLocal50 = nLocal49;
            __m128 nLocal51 = pLocal40->n00;
            __m128 nLocal52 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal51), (Object_141110BB0_1*)(&nLocal50));
            tLocal53.a00[nLocal38].n00 = nLocal52;
            __m128 nLocal54 = pArg1->n90;
            __m128 nLocal55 = nLocal44;
            __m128 nLocal56 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal55), (Object_141110BB0_1*)(&nLocal54));
            __m128 nLocal57 = nLocal56;
            tLocal53.a00[nLocal38].f18 = bcGetX(&nLocal57);
            tLocal53.a00[nLocal38].p10 = pLocal40->p18;
            tLocal53.a00[nLocal38].f1C = 0.0f;
            tLocal53.a00[nLocal38].n20 = 0;
            tLocal53.a00[nLocal38].n22 = 1;
            ++nLocal38;
        }
    }
    pArg2->nC0 = nLocal16;
    if (nLocal38 > 4)
    {
        sub_000000014194D3A0((Object_14194D3A0*)pArg2, &tLocal53, nLocal38);
        return;
    }
    int nLocal58 = 0;
    for (; nLocal58 < nLocal38; ++nLocal58)
    {
        ((Object_14195F350_11*)pArg2)[nLocal58].f18 = tLocal53.a00[nLocal58].f18;
        ((Object_14195F350_11*)pArg2)[nLocal58].n00 = tLocal53.a00[nLocal58].n00;
        ((Object_14195F350_11*)pArg2)[nLocal58].p10 = tLocal53.a00[nLocal58].p10;
    }
    pArg2->nF6 = (unsigned short)(long long)nLocal38;
}
