// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141944C00;
struct Object_141944C00_1;
struct Object_141944C00_2;
struct Object_141944C00_3;
struct Object_141944C00_4;
struct Object_141944C00_5;
struct Object_141944C00
{
    char _unk0x00[0x90];
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    char _unk0xB0[0x10];
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    char _unk0xE0[0x50];
    int n130;                           // 0x130
};
struct Object_141944C00_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0xC];
};
struct Object_141944C00_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0xC];
};
struct Object_141944C00_5
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x2C];
};
struct Object_141944C00_3
{
    char _unk0x00[0x10];
    Object_141944C00_5 a10[3];
    char _unk0xA0[0x20];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};
struct Object_141944C00_4
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmGTZ(void*);   // 0x00000001418046C0
bool dmLT(void*, void*);   // 0x0000000141804E10
bool dmLTZ(void*);   // 0x0000000141804E80
void sub_0000000141847EB0(void*);   // 0x0000000141847EB0
float sub_0000000141847F30(void*);   // 0x0000000141847F30
__m128 sub_00000001418D7BE0(void*, void*, void*, void*);   // 0x00000001418D7BE0

// 0x0000000141944C00
void sub_0000000141944C00(Object_141944C00* pArg1, Object_141944C00_3* pArg2)
{
    int nLocal1 = pArg1->n130;
    int nLocal2 = nLocal1 + 1 > 2 ? 0 : nLocal1 + 1;
    int nLocal3 = nLocal2 + 1 > 2 ? 0 : nLocal2 + 1;
    Object_141944C00_1 tLocal4;
    sub_0000000141847F30(&tLocal4);
    Object_141944C00_2 tLocal5;
    sub_0000000141847F30(&tLocal5);
    tLocal4.f20 = 0.0f;
    tLocal4.n00 = ((__m128*)pArg1)[nLocal1];
    tLocal4.n10 = ((__m128*)pArg1)[nLocal2];
    tLocal5.f20 = 0.0f;
    tLocal5.n00 = pArg1->n90;
    tLocal5.n10 = pArg1->nA0;
    __m128 nLocal7;
    __m128 nLocal8;
    __m128 nLocal6 = sub_00000001418D7BE0(&nLocal7, &nLocal8, &tLocal4, &tLocal5);
    if (false)
    {
        sub_0000000141847EB0(&nLocal6);
    }
    __m128 nLocal9 = tLocal4.n00;
    __m128 nLocal10 = tLocal4.n10;
    __m128 nLocal11 = sub_0000000141110BB0(&nLocal10, &nLocal9);
    __m128 nLocal12 = tLocal5.n00;
    __m128 nLocal13 = tLocal5.n10;
    __m128 nLocal14 = sub_0000000141110BB0(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = nLocal11;
    __m128 nLocal17 = bcCross(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal17;
    if (!bcIsZeroSafe3(&nLocal18))
    {
        return;
    }
    __m128 nLocal19 = nLocal17;
    __m128 nLocal20 = bcNormalize3(&nLocal19);
    nLocal17 = nLocal20;
    __m128 nLocal21 = ((__m128*)pArg1)[nLocal3];
    __m128 nLocal22 = tLocal4.n00;
    __m128 nLocal23 = sub_0000000141110BB0(&nLocal22, &nLocal21);
    __m128 nLocal24 = nLocal17;
    __m128 nLocal25 = nLocal23;
    __m128 nLocal26 = bcDot3(&nLocal25, &nLocal24);
    __m128 nLocal27 = nLocal26;
    __m128 nLocal30;
    if (dmLTZ(&nLocal27))
    {
        __m128 nLocal28 = nLocal17;
        __m128 nLocal29 = sub_00000001418004B0(&nLocal28);
        nLocal30 = nLocal29;
    }
    else
    {
        nLocal30 = nLocal17;
    }
    __m128 nLocal31 = pArg1->nD0;
    __m128 nLocal32 = pArg1->nC0;
    __m128 nLocal33 = sub_0000000141110BF0(&nLocal32, &nLocal31);
    __m128 nLocal34 = nLocal7;
    __m128 nLocal35 = nLocal8;
    __m128 nLocal36 = sub_0000000141110BB0(&nLocal35, &nLocal34);
    __m128 nLocal37 = nLocal30;
    __m128 nLocal38 = nLocal36;
    __m128 nLocal39 = bcDot3(&nLocal38, &nLocal37);
    __m128 nLocal40 = nLocal33;
    __m128 nLocal41 = nLocal39;
    __m128 nLocal42 = sub_0000000141110BB0(&nLocal41, &nLocal40);
    __m128 nLocal43 = sub_0000000141123A60(1.1920929e-05f);
    __m128 nLocal44 = nLocal43;
    __m128 nLocal45 = nLocal42;
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
    D2_ASSERT_TEXT(dmLT(&nLocal45, &nLocal44), "dmLT(separation, bcSplat(100.0f * bcEpsilon))");
    __m128 nLocal46 = nLocal42;
    if (dmGTZ(&nLocal46))
    {
        return;
    }
    pArg2->nF6 = 1;
    pArg2->nC0 = nLocal30;
    __m128 nLocal47 = nLocal30;
    __m128 nLocal48 = pArg1->nD0;
    __m128 nLocal49 = sub_00000001414DCC20(&nLocal48, &nLocal47);
    __m128 nLocal50 = nLocal49;
    __m128 nLocal51 = nLocal8;
    __m128 nLocal52 = sub_0000000141110BB0(&nLocal51, &nLocal50);
    ((Object_141944C00_4*)pArg2)[0].n00 = nLocal52;
    __m128 nLocal53 = nLocal42;
    ((Object_141944C00_4*)pArg2)[0].f18 = bcGetX(&nLocal53);
    ((Object_141944C00_4*)pArg2)[0].p10 = 0;
    pArg2->a10[0].n00 = *(unsigned char*)((char*)pArg1 + 304);
    pArg2->a10[0].n01 = 0;
    pArg2->a10[0].n02 = 1;
    pArg2->a10[0].n03 = 1;
}
