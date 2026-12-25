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
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_1414E7350;
struct Object_141847F30;
struct Object_1418D7BE0;
struct Object_1418D7BE0_1;
struct Object_14194ADB0;
struct Object_14194ADB0_1;
struct Object_14194ADB0_2;
struct Object_14194ADB0_3;
struct Object_14194ADB0_4;
struct Object_14194ADB0_5;
struct Object_14194ADB0_6;
struct Object_14194ADB0_7;
struct Object_14194ADB0_7
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    char _unk0x08[0x28];
};
struct Object_14194ADB0
{
    char _unk0x00[0x10];
    Object_14194ADB0_7 a10[3];
    char _unk0xA0[0x20];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};
struct Object_14194ADB0_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14194ADB0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    __m128 a80[7];
    __m128 nF0;                         // 0xF0
    void* p100;                         // 0x100
    char _unk0x108[0x8];
    __m128 n110;                        // 0x110
    int n120;                           // 0x120
};
struct Object_14194ADB0_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    char _unk0x34[0xC];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    float f60;                          // 0x60
    char _unk0x64[0xC];
};
struct Object_14194ADB0_4
{
    __m128 n00;                         // 0x00
};
struct Object_14194ADB0_5
{
    void* _unk0x00[2];
};
struct Object_14194ADB0_6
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
extern __m128 g_0000000146002C50;   // 0x0000000146002C50
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLTZ(void*);   // 0x0000000141804E80
void* sub_0000000141847F30(Object_141847F30*);   // 0x0000000141847F30
__m128 sub_00000001418D7BE0(void*, void*, Object_1418D7BE0*, Object_1418D7BE0_1*);   // 0x00000001418D7BE0
int sub_000000014194D250(void*, int);   // 0x000000014194D250

// 0x000000014194ADB0
bool sub_000000014194ADB0(Object_14194ADB0_2* pArg1, Object_14194ADB0* pArg2, Object_14194ADB0_1* pArg3, unsigned char nArg4)
{
    pArg2->nF6 = 0;
    int nLocal1 = pArg3->n24;
    void* pLocal2 = pArg1->p100;
    int nLocal3 = sub_000000014194D250(pLocal2, nLocal1);
    Object_14194ADB0_3 tLocal4;
    sub_0000000141847F30((Object_141847F30*)(&tLocal4.n40));
    sub_0000000141847F30((Object_141847F30*)(&tLocal4.n10));
    tLocal4.f60 = 0.0f;
    tLocal4.n40 = pArg1->a80[pArg3->n20];
    tLocal4.n50 = pArg1->a80[(pArg3->n20 + 1) % 3];
    tLocal4.f30 = 0.0f;
    void* pLocal5 = pArg1->p100;
    Object_14194ADB0_5 tLocal6;
    tLocal4.n10 = ((Object_14194ADB0_4*)((Object_141830370*)pLocal5)->sub_0000000141830370(&tLocal6, nLocal1))->n00;
    void* pLocal7 = pArg1->p100;
    tLocal4.n20 = ((Object_14194ADB0_4*)((Object_141830370*)pLocal7)->sub_0000000141830370(&tLocal4, nLocal3))->n00;
    __m128 nLocal8 = tLocal4.n10;
    __m128 nLocal9 = sub_0000000141123AD0((Object_141123AD0_1*)(&pArg1->n00), (Object_141123AD0*)(&nLocal8));
    tLocal4.n10 = nLocal9;
    __m128 nLocal10 = tLocal4.n20;
    __m128 nLocal11 = sub_0000000141123AD0((Object_141123AD0_1*)(&pArg1->n00), (Object_141123AD0*)(&nLocal10));
    tLocal4.n20 = nLocal11;
    __m128 nLocal12 = tLocal4.n40;
    __m128 nLocal13 = tLocal4.n50;
    __m128 nLocal14 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal13), (Object_141110BB0_1*)(&nLocal12));
    __m128 nLocal15 = tLocal4.n10;
    __m128 nLocal16 = tLocal4.n20;
    __m128 nLocal17 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal16), (Object_141110BB0_1*)(&nLocal15));
    __m128 nLocal18 = bcCross(nLocal14, nLocal17);
    __m128 nLocal19 = nLocal18;
    if (!bcIsZeroSafe3((Object_1414E7350*)(&nLocal19)))
    {
        return false;
    }
    __m128 nLocal20 = nLocal18;
    __m128 nLocal21 = bcNormalize3(&nLocal20);
    nLocal18 = nLocal21;
    __m128 nLocal22 = pArg1->nF0;
    __m128 nLocal23 = tLocal4.n40;
    __m128 nLocal24 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal23), (Object_141110BB0_1*)(&nLocal22));
    __m128 nLocal25 = bcDot3(nLocal24, nLocal18);
    __m128 nLocal26 = nLocal25;
    if (dmLTZ(&nLocal26))
    {
        __m128 nLocal27 = nLocal18;
        __m128 nLocal28 = sub_00000001418004B0(&nLocal27);
        nLocal18 = nLocal28;
    }
    __m128 nLocal30;
    __m128 nLocal31;
    __m128 nLocal29 = sub_00000001418D7BE0(&nLocal30, &nLocal31, (Object_1418D7BE0*)(&tLocal4.n40), (Object_1418D7BE0_1*)(&tLocal4.n10));
    if (nArg4)
    {
        __m128 nLocal32 = pArg1->n110;
        __m128 nLocal33 = pArg3->n10;
        __m128 nLocal34 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal33), (Object_141110BF0_1*)(&nLocal32));
        __m128 nLocal35 = nLocal34;
        __m128 nLocal36 = sub_00000001414E70E0(&nLocal35);
        __m128 nLocal37 = nLocal29;
        __m128 nLocal38 = g_0000000146002C50;
        __m128 nLocal39 = sub_00000001414DCC20(&nLocal38, &nLocal37);
        __m128 nLocal40 = nLocal36;
        __m128 nLocal41 = nLocal39;
        if (dmGT(&nLocal41, &nLocal40))
        {
            return true;
        }
    }
    __m128 nLocal42 = pArg1->n110;
    __m128 nLocal43 = nLocal30;
    __m128 nLocal44 = nLocal31;
    __m128 nLocal45 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal44), (Object_141110BB0_1*)(&nLocal43));
    __m128 nLocal46 = bcDot3(nLocal45, nLocal18);
    __m128 nLocal47 = nLocal46;
    __m128 nLocal48 = nLocal42;
    __m128 nLocal49 = nLocal47;
    __m128 nLocal50 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal49), (Object_141110BB0_1*)(&nLocal48));
    pArg2->nF6 = 1;
    pArg2->nC0 = nLocal18;
    __m128 nLocal51 = nLocal31;
    __m128 nLocal52 = nLocal30;
    __m128 nLocal53 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal52), (Object_141110BF0_1*)(&nLocal51));
    __m128 nLocal54 = nLocal53;
    __m128 nLocal55 = g_0000000146002C50;
    __m128 nLocal56 = sub_00000001414DCC20(&nLocal55, &nLocal54);
    ((Object_14194ADB0_6*)pArg2)[0].n00 = nLocal56;
    __m128 nLocal57 = nLocal50;
    ((Object_14194ADB0_6*)pArg2)[0].f18 = bcGetX(&nLocal57);
    ((Object_14194ADB0_6*)pArg2)[0].p10 = 0;
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tp_manifold.cpp"
    D2_ASSERT_TEXT(pArg3->n24 <= 255, "axis.indexB <= 0xFF");
    pArg2->a10[0].n00 = *(unsigned char*)((char*)pArg3 + 32);
    pArg2->a10[0].n01 = *(unsigned char*)((char*)pArg3 + 36);
    pArg2->a10[0].n02 = 1;
    pArg2->a10[0].n03 = 1;
    pArg2->a10[0].n04 = pArg1->n120;
    return true;
}
