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
struct Object_14184C3B0;
struct Object_141946810_5;
struct Object_141946810_7;
struct Object_14194D140;
struct Object_14194D3A0;
struct Object_14194A390;
struct Object_14194A390_1;
struct Object_14194A390_2;
struct Object_14194A390_3;
struct Object_14194A390_4;
struct Object_14194A390_5;
struct Object_14194A390_6;
struct Object_14194A390_7;
struct Object_14194A390_8;
struct Object_14194A390_9;
struct Object_14194A390_10;
struct Object_14194A390_11;
struct Object_14194A390_12;
struct Object_14194A390_13;
struct Object_14194A390
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_14194A390_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    __m128 a80[8];
    void* p100;                         // 0x100
    char _unk0x108[0x8];
    __m128 n110;                        // 0x110
    int n120;                           // 0x120
};
struct Object_14194A390_3
{
    long long _unk0x00[4];
};
struct Object_14194A390_2
{
    Object_14194A390_2() = default; Object_14194A390_2(int);
    Object_14194A390_3 a00[64];
};
struct Object_14194A390_4
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_14194A390_5
{
    long long _unk0x00[256];
};
struct Object_14194A390_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_14194A390_7
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_14194A390_9
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    char _unk0x24[0xC];
};
struct Object_14194A390_8
{
    Object_14194A390_8() = default; Object_14194A390_8(int);
    Object_14194A390_9 a00[32];
};
struct Object_14194A390_10
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    short nF6;                          // 0xF6
};
struct Object_14194A390_11
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};
struct Object_14194A390_12
{
    void* p00;                          // 0x00
};
struct Object_14194A390_13
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
};

struct Object_141830370
{
    void* sub_0000000141830370(void*, int);   // 0x0000000141830370
    void* _unk0x00[1];
};
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(__m128);   // 0x00000001406EA8B0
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
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
int sub_0000000141946810(Object_141946810_5*, Object_141946810_7*, int, __m128, __m128, int);   // 0x0000000141946810
// iblis: differs a struct is passed by value
void sub_000000014194C9E0(void*, void*);   // 0x000000014194C9E0
int sub_000000014194D140(Object_14194D140*, int);   // 0x000000014194D140
void sub_000000014194D3A0(Object_14194D3A0*, void*, int);   // 0x000000014194D3A0

// 0x000000014194A390
bool sub_000000014194A390(Object_14194A390_1* pArg1, Object_14194A390_10* pArg2, Object_14194A390* pArg3)
{
    int nLocal1 = pArg3->n24;
    void* pLocal2 = pArg1->p100;
    __m128 nLocal3;
    sub_000000014184C3B0((Object_14184C3B0*)pLocal2, &nLocal3, nLocal1);
    __m128 nLocal4 = nLocal3;
    int nLocal5 = 32;
    int nLocal6 = 3;
    int nLocal7 = 0;
    Object_14194A390_2 tLocal9;
    for (; nLocal7 < 3; ++nLocal7)
    {
        Object_14194A390_4* pLocal8 = (Object_14194A390_4*)(&tLocal9.a00[nLocal7]);
        __m128 nLocal10 = pArg1->a80[nLocal7];
        __m128 nLocal11 = sub_0000000141123AD0((Object_141123AD0_1*)(&pArg1->n40), nLocal10);
        pLocal8->n00 = nLocal11;
        pLocal8->n10 = nLocal7;
        pLocal8->p18 = 0;
#line 583 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tp_manifold.cpp"
        D2_ASSERT_TEXT(nLocal1 <= 255, "faceB <= 0xFF");
        *(unsigned char*)((char*)pLocal8 + 24) = *(unsigned char*)((char*)&nLocal1 + 0);
        *(unsigned char*)((char*)pLocal8 + 25) = *(unsigned char*)((char*)&nLocal7 + 0);
        *(unsigned char*)((char*)pLocal8 + 26) = 0;
        *(unsigned char*)((char*)pLocal8 + 27) = 2;
        *(int*)((char*)pLocal8 + 28) = pArg1->n120;
    }
    void* pLocal12 = &tLocal9;
    Object_14194A390_5 tLocal14;
    void* pLocal13 = &tLocal14;
    __m128 nLocal15 = sub_00000001418041C0(nLocal3);
    void* pLocal16 = pArg1->p100;
    int nLocal17 = sub_000000014182FF80((Object_14182FF80*)pLocal16, nLocal1);
    void* pLocal18 = pArg1->p100;
    __m128 nLocal19;
    ((Object_141830370*)pLocal18)->sub_0000000141830370(&nLocal19, nLocal17);
    int nLocal20 = nLocal17;
    do
    {
        void* pLocal21 = pArg1->p100;
        int nLocal22 = sub_0000000141830200((Object_141830200*)pLocal21, nLocal17);
        void* pLocal23 = pArg1->p100;
        __m128 nLocal24;
        ((Object_141830370*)pLocal23)->sub_0000000141830370(&nLocal24, nLocal22);
        __m128 nLocal25 = sub_0000000141110BB0(nLocal24, nLocal19);
        __m128 nLocal26 = bcCross(nLocal25, nLocal4);
        __m128 nLocal27 = bcNormalize3(nLocal26);
        nLocal26 = nLocal27;
        __m128 nLocal28 = pArg1->n110;
        __m128 nLocal29 = bcDot3(nLocal26, nLocal19);
        __m128 nLocal30 = nLocal29;
        __m128 nLocal31 = sub_0000000141110BF0(nLocal30, nLocal28);
        void* pLocal32 = pArg1->p100;
        int nLocal33 = sub_000000014194D140((Object_14194D140*)pLocal32, nLocal17);
        void* pLocal34 = pLocal12;
        void* pLocal35 = pLocal13;
        nLocal6 = sub_0000000141946810((Object_141946810_5*)pLocal35, (Object_141946810_7*)pLocal34, nLocal6, nLocal26, nLocal31, nLocal33);
#line 620 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tp_manifold.cpp"
        D2_ASSERT_TEXT(nLocal6 <= 32, "count <= k_maxPoints");
        sub_000000014194C9E0(&pLocal12, &pLocal13);
        nLocal17 = nLocal22;
        nLocal19 = nLocal24;
    } while (nLocal17 != nLocal20);
    int nLocal36 = 0;
    int nLocal37 = 0;
    Object_14194A390_8 tLocal43;
    for (; nLocal37 < nLocal6; ++nLocal37)
    {
        Object_14194A390_7* pLocal38 = (Object_14194A390_7*)(&((Object_14194A390_6*)pLocal12)[nLocal37].n00);
        __m128 nLocal39 = bcDot3(nLocal4, pLocal38->n00);
        __m128 nLocal40 = sub_0000000141110BB0(nLocal39, nLocal15);
        if (dmLE(nLocal40, pArg1->n110) && nLocal36 < 32)
        {
            __m128 nLocal41 = sub_00000001414DCC20(nLocal40, nLocal4);
            __m128 nLocal42 = sub_0000000141110BB0(pLocal38->n00, nLocal41);
            tLocal43.a00[nLocal36].n00 = nLocal42;
            __m128 nLocal44 = sub_0000000141110BB0(nLocal40, pArg1->n110);
            tLocal43.a00[nLocal36].f18 = bcGetX(nLocal44);
            tLocal43.a00[nLocal36].p10 = pLocal38->p18;
            tLocal43.a00[nLocal36].f1C = 0.0f;
            tLocal43.a00[nLocal36].n20 = 0;
            tLocal43.a00[nLocal36].n22 = 1;
            ++nLocal36;
        }
    }
    pArg2->nC0 = nLocal4;
    if (nLocal36 > 4)
    {
        sub_000000014194D3A0((Object_14194D3A0*)pArg2, &tLocal43, nLocal36);
    }
    else
    {
        int nLocal45 = 0;
        for (; nLocal45 < nLocal36; ++nLocal45)
        {
            ((Object_14194A390_11*)pArg2)[nLocal45].f18 = tLocal43.a00[nLocal45].f18;
            ((Object_14194A390_11*)pArg2)[nLocal45].n00 = tLocal43.a00[nLocal45].n00;
            ((Object_14194A390_11*)pArg2)[nLocal45].p10 = tLocal43.a00[nLocal45].p10;
        }
        pArg2->nF6 = (short)((unsigned short)nLocal36);
    }
    __m128 nLocal46 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n00), pArg2->nC0);
    __m128 nLocal47 = sub_00000001418004B0(nLocal46);
    pArg2->nC0 = nLocal47;
    int nLocal48 = 0;
    for (; nLocal48 < pArg2->nF6; ++nLocal48)
    {
        Object_14194A390_12 tLocal49;
        tLocal49.p00 = ((Object_14194A390_11*)pArg2)[nLocal48].p10;
        Object_14194A390_13 tLocal50;
        tLocal50.n04 = 0;
        tLocal50.n00 = *(unsigned char*)((char*)&tLocal49 + 1);
        tLocal50.n01 = *(unsigned char*)((char*)&tLocal49 + 0);
        tLocal50.n02 = *(unsigned char*)((char*)&tLocal49 + 3);
        tLocal50.n03 = *(unsigned char*)((char*)&tLocal49 + 2);
        ((Object_14194A390_11*)pArg2)[nLocal48].p10 = (void*)(*(long long*)((char*)&tLocal50 + 0));
        __m128 nLocal51 = sub_0000000141123AD0((Object_141123AD0_1*)(&pArg1->n00), ((Object_14194A390_11*)pArg2)[nLocal48].n00);
        ((Object_14194A390_11*)pArg2)[nLocal48].n00 = nLocal51;
    }
    return true;
}
