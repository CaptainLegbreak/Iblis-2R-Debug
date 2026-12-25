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
struct Object_1414DDAD0;
struct Object_141847F30;
struct Object_1418D7BE0;
struct Object_1418D7BE0_1;
struct Object_14195A060;
struct Object_14195A060_1;
struct Object_14195A060_2;
struct Object_14195A060_3;
struct Object_14195A060_4;
struct Object_14195A060_5;
struct Object_14195A060_6;
struct Object_14195A060_7;
struct Object_14195A060_8;
struct Object_14195A060_9;
struct Object_14195A060
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0x10];
    int n70;                            // 0x70
};
struct Object_14195A060_1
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
struct Object_14195A060_2
{
    __m128 n00;                         // 0x00
};
struct Object_14195A060_3
{
    void* _unk0x00[2];
};
struct Object_14195A060_4
{
    void* _unk0x00[2];
};
struct Object_14195A060_5
{
    __m128 n00;                         // 0x00
};
struct Object_14195A060_6
{
    void* _unk0x00[2];
};
struct Object_14195A060_9
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x2C];
};
struct Object_14195A060_7
{
    char _unk0x00[0x10];
    Object_14195A060_9 a10[3];
    char _unk0xA0[0x20];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};
struct Object_14195A060_8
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
extern __m128 g_00000001460046C0;   // 0x00000001460046C0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
float sub_00000001414DDAD0(Object_1414DDAD0*);   // 0x00000001414DDAD0
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmLTZ(void*);   // 0x0000000141804E80
void sub_0000000141847EB0(void*);   // 0x0000000141847EB0
void* sub_0000000141847F30(Object_141847F30*);   // 0x0000000141847F30
void* sub_000000014184C380(void*, void*);   // 0x000000014184C380
__m128 sub_00000001418D7BE0(void*, void*, Object_1418D7BE0*, Object_1418D7BE0_1*);   // 0x00000001418D7BE0
int sub_000000014194D250(void*, int);   // 0x000000014194D250

// 0x000000014195A060
void sub_000000014195A060(Object_14195A060* pArg1, Object_14195A060_7* pArg2)
{
    int nLocal1 = pArg1->n70;
    void* pLocal2 = pArg1->p00;
    int nLocal3 = sub_000000014194D250(pLocal2, nLocal1);
    Object_14195A060_1 tLocal4;
    sub_0000000141847F30((Object_141847F30*)(&tLocal4));
    sub_0000000141847F30((Object_141847F30*)(&tLocal4.n30));
    tLocal4.f20 = 0.0f;
    void* pLocal5 = pArg1->p00;
    Object_14195A060_3 tLocal6;
    tLocal4.n00 = ((Object_14195A060_2*)((Object_141830370*)pLocal5)->sub_0000000141830370(&tLocal6, nLocal1))->n00;
    void* pLocal7 = pArg1->p00;
    Object_14195A060_4 tLocal8;
    tLocal4.n10 = ((Object_14195A060_2*)((Object_141830370*)pLocal7)->sub_0000000141830370(&tLocal8, nLocal3))->n00;
    tLocal4.f50 = 0.0f;
    tLocal4.n30 = pArg1->n10;
    tLocal4.n40 = pArg1->n20;
    __m128 nLocal11;
    __m128 nLocal10;
    __m128 nLocal9 = sub_00000001418D7BE0(&nLocal10, &nLocal11, (Object_1418D7BE0*)(&tLocal4), (Object_1418D7BE0_1*)(&tLocal4.n30));
    if (false)
    {
        sub_0000000141847EB0(&nLocal9);
    }
    __m128 nLocal12 = tLocal4.n00;
    __m128 nLocal13 = tLocal4.n10;
    __m128 nLocal14 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal13), (Object_141110BB0_1*)(&nLocal12));
    __m128 nLocal15 = tLocal4.n30;
    __m128 nLocal16 = tLocal4.n40;
    __m128 nLocal17 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal16), (Object_141110BB0_1*)(&nLocal15));
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = nLocal14;
    __m128 nLocal20 = bcCross(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    if (1.1920929e-07f > sub_00000001414DDAD0((Object_1414DDAD0*)(&nLocal21)))
    {
        return;
    }
    __m128 nLocal22 = nLocal20;
    __m128 nLocal23 = bcNormalize3(&nLocal22);
    nLocal20 = nLocal23;
    void* pLocal24 = pArg1->p00;
    Object_14195A060_6 tLocal26;
    __m128 nLocal25 = ((Object_14195A060_5*)sub_000000014184C380(pLocal24, &tLocal26))->n00;
    __m128 nLocal27 = tLocal4.n00;
    __m128 nLocal28 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal27), (Object_141110BB0_1*)(&nLocal25));
    __m128 nLocal29 = nLocal20;
    __m128 nLocal30 = nLocal28;
    __m128 nLocal31 = bcDot3(&nLocal30, &nLocal29);
    __m128 nLocal32 = nLocal31;
    __m128 nLocal35;
    if (dmLTZ(&nLocal32))
    {
        __m128 nLocal33 = nLocal20;
        __m128 nLocal34 = sub_00000001418004B0(&nLocal33);
        nLocal35 = nLocal34;
    }
    else
    {
        nLocal35 = nLocal20;
    }
    __m128 nLocal36 = pArg1->n50;
    __m128 nLocal37 = pArg1->n40;
    __m128 nLocal38 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal37), (Object_141110BF0_1*)(&nLocal36));
    __m128 nLocal39 = nLocal10;
    __m128 nLocal40 = nLocal11;
    __m128 nLocal41 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal40), (Object_141110BB0_1*)(&nLocal39));
    __m128 nLocal42 = nLocal35;
    __m128 nLocal43 = nLocal41;
    __m128 nLocal44 = bcDot3(&nLocal43, &nLocal42);
    __m128 nLocal45 = nLocal38;
    __m128 nLocal46 = nLocal44;
    __m128 nLocal47 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal46), (Object_141110BB0_1*)(&nLocal45));
    __m128 nLocal48 = nLocal47;
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pc_manifold.cpp"
    D2_ASSERT_TEXT(1.1920929e-05f > bcGetX(&nLocal48), "bcGetX(separation) < 100.0f * bcEpsilon");
    pArg2->nF6 = 1;
    pArg2->nC0 = nLocal35;
    __m128 nLocal49 = nLocal11;
    __m128 nLocal50 = nLocal10;
    __m128 nLocal51 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal50), (Object_141110BF0_1*)(&nLocal49));
    __m128 nLocal52 = nLocal51;
    __m128 nLocal53 = g_00000001460046C0;
    __m128 nLocal54 = sub_00000001414DCC20(&nLocal53, &nLocal52);
    ((Object_14195A060_8*)pArg2)[0].n00 = nLocal54;
    __m128 nLocal55 = nLocal47;
    ((Object_14195A060_8*)pArg2)[0].f18 = bcGetX(&nLocal55);
    ((Object_14195A060_8*)pArg2)[0].p10 = 0;
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pc_manifold.cpp"
    D2_ASSERT_TEXT(nLocal1 <= 255, "edgeA <= 0xFF");
    pArg2->a10[0].n00 = *(unsigned char*)((char*)&nLocal1 + 0);
    pArg2->a10[0].n01 = 0;
    pArg2->a10[0].n02 = 1;
    pArg2->a10[0].n03 = 1;
}
