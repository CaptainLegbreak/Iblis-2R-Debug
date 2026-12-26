// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141123AD0_1;
struct Object_141450650_1;
struct Object_14182FF80;
struct Object_141830200;
struct Object_141830790;
struct Object_1418EE9B0;
struct Object_141946810_5;
struct Object_141946810_7;
struct Object_14194D140;
struct Object_14194D1B0;
struct Object_14194D3A0;
struct Object_141949A10;
struct Object_141949A10_1;
struct Object_141949A10_2;
struct Object_141949A10_3;
struct Object_141949A10_4;
struct Object_141949A10_5;
struct Object_141949A10_6;
struct Object_141949A10_7;
struct Object_141949A10_8;
struct Object_141949A10_9;
struct Object_141949A10_10;
struct Object_141949A10_11;
struct Object_141949A10_12;
struct Object_141949A10
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_141949A10_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    __m128 a80[3];
    __m128 aB0[5];
    void* p100;                         // 0x100
    char _unk0x108[0x8];
    __m128 n110;                        // 0x110
    int n120;                           // 0x120
};
struct Object_141949A10_3
{
    long long _unk0x00[4];
};
struct Object_141949A10_2
{
    Object_141949A10_2() = default; Object_141949A10_2(int);
    Object_141949A10_3 a00[64];
};
struct Object_141949A10_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_141949A10_5
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_141949A10_6
{
    long long _unk0x00[256];
};
struct Object_141949A10_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141949A10_8
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_141949A10_10
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    char _unk0x24[0xC];
};
struct Object_141949A10_9
{
    Object_141949A10_9() = default; Object_141949A10_9(int);
    Object_141949A10_10 a00[32];
};
struct Object_141949A10_11
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};
struct Object_141949A10_12
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};

__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs the whole register
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
__m128 sub_0000000141450650(Object_141450650_1*, __m128);   // 0x0000000141450650
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
__m128 sub_00000001418041C0(__m128);   // 0x00000001418041C0
// iblis: differs a struct is passed by value
bool dmLE(__m128, __m128);   // 0x0000000141804DA0
// iblis: differs a struct is passed by value
int sub_000000014182FF80(Object_14182FF80*, int);   // 0x000000014182FF80
int sub_0000000141830200(Object_141830200*, int);   // 0x0000000141830200
void* sub_0000000141830790(Object_141830790*, void*, int);   // 0x0000000141830790
int sub_00000001418EE9B0(Object_1418EE9B0*, __m128, int);   // 0x00000001418EE9B0
// iblis: differs a struct is passed by value
int sub_0000000141946810(Object_141946810_5*, Object_141946810_7*, int, __m128, __m128, int);   // 0x0000000141946810
// iblis: differs a struct is passed by value
void sub_000000014194C9E0(void*, void*);   // 0x000000014194C9E0
int sub_000000014194D140(Object_14194D140*, int);   // 0x000000014194D140
void* sub_000000014194D1B0(Object_14194D1B0*, int);   // 0x000000014194D1B0
void sub_000000014194D3A0(Object_14194D3A0*, void*, int);   // 0x000000014194D3A0

// 0x0000000141949A10
bool sub_0000000141949A10(Object_141949A10_1* pArg1, Object_141949A10_11* pArg2, Object_141949A10* pArg3)
{
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tp_manifold.cpp"
    D2_ASSERT_TEXT(!pArg3->n20, "axis.indexA == 0");
    __m128 nLocal1 = pArg1->aB0[0];
    __m128 nLocal2 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n40), nLocal1);
    __m128 nLocal3 = sub_00000001418004B0(nLocal2);
    void* pLocal4 = pArg1->p100;
    int nLocal5 = sub_00000001418EE9B0((Object_1418EE9B0*)pLocal4, nLocal3, pArg3->n24);
    int nLocal6 = 32;
    void* pLocal7 = pArg1->p100;
    int nLocal8 = sub_000000014182FF80((Object_14182FF80*)pLocal7, nLocal5);
    void* pLocal9 = pArg1->p100;
    int nLocal10 = sub_0000000141830200((Object_141830200*)pLocal9, nLocal8);
    int nLocal11 = nLocal10;
    int nLocal12 = 0;
    Object_141949A10_2 tLocal14;
    do
    {
        Object_141949A10_5* pLocal13 = (Object_141949A10_5*)(&tLocal14.a00[nLocal12]);
        void* pLocal15 = pArg1->p100;
        Object_141949A10_4* pLocal16 = (Object_141949A10_4*)sub_000000014194D1B0((Object_14194D1B0*)pLocal15, nLocal8);
        void* pLocal17 = pArg1->p100;
        __m128 nLocal18;
        sub_0000000141830790((Object_141830790*)pLocal17, &nLocal18, pLocal16->n01);
        __m128 nLocal19 = sub_0000000141123AD0((Object_141123AD0_1*)(&pArg1->n00), nLocal18);
        pLocal13->n00 = nLocal19;
        void* pLocal20 = pArg1->p100;
        pLocal13->n10 = sub_000000014194D140((Object_14194D140*)pLocal20, nLocal8);
        pLocal13->p18 = 0;
        *(unsigned char*)((char*)pLocal13 + 24) = 0;
        *(unsigned char*)((char*)pLocal13 + 25) = pLocal16->n01;
        *(unsigned char*)((char*)pLocal13 + 26) = 0;
        *(unsigned char*)((char*)pLocal13 + 27) = 2;
        *(int*)((char*)pLocal13 + 28) = pArg1->n120;
        nLocal8 = nLocal10;
        void* pLocal21 = pArg1->p100;
        nLocal10 = sub_0000000141830200((Object_141830200*)pLocal21, nLocal10);
        ++nLocal12;
    } while (nLocal10 != nLocal11 && nLocal12 < 32);
    void* pLocal22 = &tLocal14;
    Object_141949A10_6 tLocal24;
    void* pLocal23 = &tLocal24;
    __m128 nLocal25 = pArg1->aB0[0];
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = sub_00000001418041C0(nLocal25);
    __m128 nLocal28 = pArg1->a80[2];
    int nLocal29 = 0;
    for (; nLocal29 < 3; ++nLocal29)
    {
        __m128 nLocal30 = pArg1->a80[nLocal29];
        __m128 nLocal31 = sub_0000000141110BB0(nLocal30, nLocal28);
        __m128 nLocal32 = bcCross(nLocal31, nLocal26);
        __m128 nLocal33 = bcNormalize3(nLocal32);
        nLocal32 = nLocal33;
        __m128 nLocal34 = pArg1->n110;
        __m128 nLocal35 = bcDot3(nLocal32, nLocal28);
        __m128 nLocal36 = nLocal35;
        __m128 nLocal37 = sub_0000000141110BF0(nLocal36, nLocal34);
        nLocal12 = sub_0000000141946810((Object_141946810_5*)pLocal23, (Object_141946810_7*)pLocal22, nLocal12, nLocal32, nLocal37, nLocal29);
#line 511 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tp_manifold.cpp"
        D2_ASSERT_TEXT(nLocal12 <= 32, "count <= k_maxPoints");
        sub_000000014194C9E0(&pLocal22, &pLocal23);
        nLocal28 = nLocal30;
    }
    int nLocal38 = 0;
    int nLocal39 = 0;
    Object_141949A10_9 tLocal45;
    for (; nLocal39 < nLocal12; ++nLocal39)
    {
        Object_141949A10_8* pLocal40 = (Object_141949A10_8*)(&((Object_141949A10_7*)pLocal22)[nLocal39].n00);
        __m128 nLocal41 = bcDot3(nLocal26, pLocal40->n00);
        __m128 nLocal42 = sub_0000000141110BB0(nLocal41, nLocal27);
        if (dmLE(nLocal42, pArg1->n110) && nLocal38 < 32)
        {
            __m128 nLocal43 = sub_00000001414DCC20(nLocal42, nLocal26);
            __m128 nLocal44 = sub_0000000141110BB0(pLocal40->n00, nLocal43);
            tLocal45.a00[nLocal38].n00 = nLocal44;
            __m128 nLocal46 = sub_0000000141110BB0(nLocal42, pArg1->n110);
            _mm_store_ss(&tLocal45.a00[nLocal38].f18, bcGetX(nLocal46));
            tLocal45.a00[nLocal38].p10 = pLocal40->p18;
            tLocal45.a00[nLocal38].f1C = 0.0f;
            tLocal45.a00[nLocal38].n20 = 0;
            tLocal45.a00[nLocal38].n22 = 1;
            ++nLocal38;
        }
    }
    pArg2->nC0 = nLocal26;
    if (nLocal38 > 4)
    {
        sub_000000014194D3A0((Object_14194D3A0*)pArg2, &tLocal45, nLocal38);
    }
    else
    {
        int nLocal47 = 0;
        for (; nLocal47 < nLocal38; ++nLocal47)
        {
            ((Object_141949A10_12*)pArg2)[nLocal47].f18 = tLocal45.a00[nLocal47].f18;
            ((Object_141949A10_12*)pArg2)[nLocal47].n00 = tLocal45.a00[nLocal47].n00;
            ((Object_141949A10_12*)pArg2)[nLocal47].p10 = tLocal45.a00[nLocal47].p10;
        }
        pArg2->nF6 = *(unsigned short*)((char*)&nLocal38 + 0);
    }
    return true;
}
