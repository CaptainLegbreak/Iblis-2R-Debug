// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14195FFC0;
struct Object_14195FFC0_1;
struct Object_14195FFC0_2;
struct Object_14195FFC0_3;
struct Object_14195FFC0_4;
struct Object_14195FFC0_5;
struct Object_14195FFC0_6;
struct Object_14195FFC0_7;
struct Object_14195FFC0_8;
struct Object_14195FFC0_9;
struct Object_14195FFC0_10;
struct Object_14195FFC0_11;
struct Object_14195FFC0_12;
struct Object_14195FFC0_12
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x2C];
};
struct Object_14195FFC0
{
    char _unk0x00[0x10];
    Object_14195FFC0_12 a10[3];
    char _unk0xA0[0x20];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};
struct Object_14195FFC0_1
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14195FFC0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    __m128 n90;                         // 0x90
};
struct Object_14195FFC0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0xC];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    float f50;                          // 0x50
    char _unk0x54[0xC];
};
struct Object_14195FFC0_4
{
    __m128 n00;                         // 0x00
};
struct Object_14195FFC0_5
{
    void* _unk0x00[2];
};
struct Object_14195FFC0_6
{
    void* _unk0x00[2];
};
struct Object_14195FFC0_7
{
    void* _unk0x00[2];
};
struct Object_14195FFC0_8
{
    void* _unk0x00[2];
};
struct Object_14195FFC0_9
{
    __m128 n00;                         // 0x00
};
struct Object_14195FFC0_10
{
    void* _unk0x00[2];
};
struct Object_14195FFC0_11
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
extern __m128 g_0000000146004980;   // 0x0000000146004980
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLTZ(void*);   // 0x0000000141804E80
float sub_0000000141847F30(void*);   // 0x0000000141847F30
void* sub_000000014184C380(void*, void*);   // 0x000000014184C380
__m128 sub_00000001418D7BE0(void*, void*, void*, void*);   // 0x00000001418D7BE0
int sub_000000014194D250(void*, int);   // 0x000000014194D250

// 0x000000014195FFC0
void sub_000000014195FFC0(Object_14195FFC0_2* pArg1, Object_14195FFC0* pArg2, Object_14195FFC0_1* pArg3, unsigned char nArg4)
{
    pArg2->nF6 = 0;
    int nLocal1 = pArg3->n10;
    void* pLocal2 = pArg1->p80;
    int nLocal3 = sub_000000014194D250(pLocal2, nLocal1);
    int nLocal4 = pArg3->n14;
    void* pLocal5 = pArg1->p88;
    int nLocal6 = sub_000000014194D250(pLocal5, nLocal4);
    Object_14195FFC0_3 tLocal7;
    sub_0000000141847F30(&tLocal7.n30);
    sub_0000000141847F30(&tLocal7);
    tLocal7.f50 = 0.0f;
    void* pLocal8 = pArg1->p80;
    Object_14195FFC0_5 tLocal9;
    tLocal7.n30 = ((Object_14195FFC0_4*)((Object_141830370*)pLocal8)->sub_0000000141830370(&tLocal9, nLocal1))->n00;
    void* pLocal10 = pArg1->p80;
    Object_14195FFC0_6 tLocal11;
    tLocal7.n40 = ((Object_14195FFC0_4*)((Object_141830370*)pLocal10)->sub_0000000141830370(&tLocal11, nLocal3))->n00;
    tLocal7.f20 = 0.0f;
    void* pLocal12 = pArg1->p88;
    Object_14195FFC0_7 tLocal13;
    tLocal7.n00 = ((Object_14195FFC0_4*)((Object_141830370*)pLocal12)->sub_0000000141830370(&tLocal13, nLocal4))->n00;
    void* pLocal14 = pArg1->p88;
    Object_14195FFC0_8 tLocal15;
    tLocal7.n10 = ((Object_14195FFC0_4*)((Object_141830370*)pLocal14)->sub_0000000141830370(&tLocal15, nLocal6))->n00;
    __m128 nLocal16 = tLocal7.n00;
    __m128 nLocal17 = sub_0000000141123AD0(&pArg1->n00, &nLocal16);
    tLocal7.n00 = nLocal17;
    __m128 nLocal18 = tLocal7.n10;
    __m128 nLocal19 = sub_0000000141123AD0(&pArg1->n00, &nLocal18);
    tLocal7.n10 = nLocal19;
    __m128 nLocal21;
    __m128 nLocal22;
    __m128 nLocal20 = sub_00000001418D7BE0(&nLocal21, &nLocal22, &tLocal7.n30, &tLocal7);
    if (nArg4)
    {
        __m128 nLocal23 = pArg1->n90;
        __m128 nLocal24 = pArg3->n00;
        __m128 nLocal25 = sub_0000000141110BF0(&nLocal24, &nLocal23);
        __m128 nLocal26 = nLocal25;
        __m128 nLocal27 = sub_00000001414E70E0(&nLocal26);
        __m128 nLocal28 = nLocal20;
        __m128 nLocal29 = g_0000000146004980;
        __m128 nLocal30 = sub_00000001414DCC20(&nLocal29, &nLocal28);
        __m128 nLocal31 = nLocal27;
        __m128 nLocal32 = nLocal30;
        if (dmGT(&nLocal32, &nLocal31))
        {
            return;
        }
    }
    __m128 nLocal33 = tLocal7.n30;
    __m128 nLocal34 = tLocal7.n40;
    __m128 nLocal35 = sub_0000000141110BB0(&nLocal34, &nLocal33);
    __m128 nLocal36 = tLocal7.n00;
    __m128 nLocal37 = tLocal7.n10;
    __m128 nLocal38 = sub_0000000141110BB0(&nLocal37, &nLocal36);
    __m128 nLocal39 = nLocal38;
    __m128 nLocal40 = nLocal35;
    __m128 nLocal41 = bcCross(&nLocal40, &nLocal39);
    __m128 nLocal42 = nLocal41;
    if (!bcIsZeroSafe3(&nLocal42))
    {
        return;
    }
    __m128 nLocal43 = nLocal41;
    __m128 nLocal44 = bcNormalize3(&nLocal43);
    nLocal41 = nLocal44;
    void* pLocal45 = pArg1->p80;
    Object_14195FFC0_10 tLocal47;
    __m128 nLocal46 = ((Object_14195FFC0_9*)sub_000000014184C380(pLocal45, &tLocal47))->n00;
    __m128 nLocal48 = tLocal7.n30;
    __m128 nLocal49 = sub_0000000141110BB0(&nLocal48, &nLocal46);
    __m128 nLocal50 = nLocal41;
    __m128 nLocal51 = nLocal49;
    __m128 nLocal52 = bcDot3(&nLocal51, &nLocal50);
    __m128 nLocal53 = nLocal52;
    if (dmLTZ(&nLocal53))
    {
        __m128 nLocal54 = nLocal41;
        __m128 nLocal55 = sub_00000001418004B0(&nLocal54);
        nLocal41 = nLocal55;
    }
    __m128 nLocal56 = pArg1->n90;
    __m128 nLocal57 = nLocal21;
    __m128 nLocal58 = nLocal22;
    __m128 nLocal59 = sub_0000000141110BB0(&nLocal58, &nLocal57);
    __m128 nLocal60 = nLocal41;
    __m128 nLocal61 = nLocal59;
    __m128 nLocal62 = bcDot3(&nLocal61, &nLocal60);
    __m128 nLocal63 = nLocal62;
    __m128 nLocal64 = nLocal56;
    __m128 nLocal65 = nLocal63;
    __m128 nLocal66 = sub_0000000141110BB0(&nLocal65, &nLocal64);
    pArg2->nF6 = 1;
    pArg2->nC0 = nLocal41;
    __m128 nLocal67 = nLocal22;
    __m128 nLocal68 = nLocal21;
    __m128 nLocal69 = sub_0000000141110BF0(&nLocal68, &nLocal67);
    __m128 nLocal70 = nLocal69;
    __m128 nLocal71 = g_0000000146004980;
    __m128 nLocal72 = sub_00000001414DCC20(&nLocal71, &nLocal70);
    ((Object_14195FFC0_11*)pArg2)[0].n00 = nLocal72;
    __m128 nLocal73 = nLocal66;
    ((Object_14195FFC0_11*)pArg2)[0].f18 = bcGetX(&nLocal73);
    ((Object_14195FFC0_11*)pArg2)[0].p10 = 0;
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
    D2_ASSERT_TEXT(nLocal1 <= 255 && nLocal4 <= 255, "edgeA <= 0xFF && edgeB <= 0xFF");
    pArg2->a10[0].n00 = *(unsigned char*)((char*)&nLocal1 + 0);
    pArg2->a10[0].n01 = *(unsigned char*)((char*)&nLocal4 + 0);
    pArg2->a10[0].n02 = 1;
    pArg2->a10[0].n03 = 1;
}
