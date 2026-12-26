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
struct Object_1414E7350;
struct Object_1419421B0;
struct Object_1419421B0_2;
struct Object_1419421B0_5;
struct Object_141946300;
struct Object_141943F60;
struct Object_141943F60_1;
struct Object_141943F60_2;
struct Object_141943F60_3;
struct Object_141943F60_4;
struct Object_141943F60_5;
struct Object_141943F60_6;
struct Object_141943F60_7;
struct Object_141943F60_8;
struct Object_141943F60_9;
struct Object_141943F60_10;
struct Object_141943F60_11;
struct Object_141943F60_12;
struct Object_141943F60_13;
struct Object_141943F60_14;
struct Object_141943F60_15;
struct Object_141943F60_16;
struct Object_141943F60_17;
struct Object_141943F60_18;
struct Object_141943F60_19;
struct Object_141943F60_20;
struct Object_141943F60_1
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
};
struct Object_141943F60
{
    Object_141943F60_1 a00[1];
};
struct Object_141943F60_2
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
    char _unk0x80[0x10];
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    char _unk0xB0[0x10];
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    char _unk0xF0[0x40];
    int n130;                           // 0x130
};
struct Object_141943F60_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
};
struct Object_141943F60_3
{
    Object_141943F60_4 a00[1];
};
struct Object_141943F60_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141943F60_5
{
    Object_141943F60_6 a00[1];
};
struct Object_141943F60_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141943F60_7
{
    Object_141943F60_8 a00[1];
};
struct Object_141943F60_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141943F60_9
{
    Object_141943F60_10 a00[1];
};
struct Object_141943F60_12
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_141943F60_11
{
    Object_141943F60_12 a00[1];
    char _unk0x20[0xC];
};
struct Object_141943F60_13
{
    union
    {
        struct
        {
    void* p00;                          // 0x00
    Object_141943F60_17* p08;           // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    Object_141943F60_19* p18;           // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    Object_141943F60_15* p70;           // 0x70
        };
        void* _p;
    };
};
struct Object_141943F60_14
{
    long long _unk0x00[8];
};
struct Object_141943F60_15
{
    __m128 n00;                         // 0x00
};
struct Object_141943F60_16
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141943F60_17
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
};
struct Object_141943F60_18
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
};
struct Object_141943F60_19
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_141943F60_20
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};

__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool dmLE(__m128, __m128);   // 0x0000000141804DA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_00000001419421B0(Object_1419421B0_5*, void*, __m128, __m128, int);   // 0x00000001419421B0
// iblis: differs the caller passes 4 bytes
void sub_0000000141945EE0(void*, void*);   // 0x0000000141945EE0
void sub_0000000141946300(Object_141946300*, void*);   // 0x0000000141946300

struct Id_141943F60 { unsigned char n00, n01, n02, n03; };
struct Clip_141943F60
{
    __m128 n00;
    union
    {
        void* p10;
        struct
        {
            Id_141943F60 t10;
            int n14;
        };
    };
};
union IdKey_141943F60
{
    void* p10;
    Id_141943F60 t10;
};

// 0x0000000141943F60
void sub_0000000141943F60(Object_141943F60_2* pArg1, Object_141943F60_20* pArg2)
{
    Clip_141943F60 aClip[2];
    aClip[0].n00 = pArg1->n90;
    aClip[0].p10 = 0;
    aClip[0].t10.n00 = 0;
    aClip[0].t10.n01 = 0;
    aClip[0].t10.n02 = 0;
    aClip[0].t10.n03 = 2;
    aClip[0].n14 = pArg1->n7C;
    aClip[1].n00 = pArg1->nA0;
    aClip[1].p10 = 0;
    aClip[1].t10.n00 = 0;
    aClip[1].t10.n01 = 1;
    aClip[1].t10.n02 = 0;
    aClip[1].t10.n03 = 2;
    aClip[1].n14 = pArg1->n7C;
    void* pLocal7 = aClip;
    Clip_141943F60 aClip2[2];
    void* tLocal8_p00 = aClip2;
    __m128 tLocal8_n60 = ((__m128*)pArg1)[0];
    __m128 nLocal10 = ((__m128*)pArg1)[1];
    __m128 nLocal11 = ((__m128*)pArg1)[2];
    __m128 nLocal14 = sub_0000000141110BB0(nLocal10, tLocal8_n60);
    __m128 tLocal8_n30 = bcCross(nLocal14, pArg1->nE0);
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
    D2_ASSERT_TEXT(bcIsZeroSafe3(tLocal8_n30), "bcIsZeroSafe3(sideNormal1)");
    __m128 nLocal17 = bcNormalize3(tLocal8_n30);
    tLocal8_n30 = nLocal17;
    __m128 nLocal18 = pArg1->nC0;
    __m128 nLocal19 = bcDot3(tLocal8_n30, tLocal8_n60);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal23 = sub_0000000141110BF0(nLocal20, nLocal18);
    int nLocal26 = sub_00000001419421B0((Object_1419421B0_5*)tLocal8_p00, pLocal7, tLocal8_n30, nLocal23, 0);
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
    D2_ASSERT_TEXT(nLocal26 <= 2, "count <= 2");
    if (nLocal26 < 2)
    {
        return;
    }
    sub_0000000141945EE0(&pLocal7, &tLocal8_p00);
    __m128 nLocal29 = sub_0000000141110BB0(nLocal11, nLocal10);
    __m128 tLocal8_n40 = bcCross(nLocal29, pArg1->nE0);
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
    D2_ASSERT_TEXT(bcIsZeroSafe3(tLocal8_n40), "bcIsZeroSafe3(sideNormal2)");
    __m128 nLocal32 = bcNormalize3(tLocal8_n40);
    tLocal8_n40 = nLocal32;
    __m128 nLocal33 = pArg1->nC0;
    __m128 nLocal34 = bcDot3(tLocal8_n40, nLocal10);
    __m128 nLocal35 = nLocal34;
    __m128 nLocal38 = sub_0000000141110BF0(nLocal35, nLocal33);
    nLocal26 = sub_00000001419421B0((Object_1419421B0_5*)tLocal8_p00, pLocal7, tLocal8_n40, nLocal38, 1);
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
    D2_ASSERT_TEXT(nLocal26 <= 2, "count <= 2");
    if (nLocal26 < 2)
    {
        return;
    }
    sub_0000000141945EE0(&pLocal7, &tLocal8_p00);
    __m128 nLocal43 = sub_0000000141110BB0(tLocal8_n60, nLocal11);
    __m128 tLocal8_n50 = bcCross(nLocal43, pArg1->nE0);
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
    D2_ASSERT_TEXT(bcIsZeroSafe3(tLocal8_n50), "bcIsZeroSafe3(sideNormal3)");
    __m128 nLocal46 = bcNormalize3(tLocal8_n50);
    tLocal8_n50 = nLocal46;
    __m128 nLocal47 = pArg1->nC0;
    __m128 nLocal48 = bcDot3(tLocal8_n50, nLocal11);
    __m128 nLocal49 = nLocal48;
    __m128 nLocal52 = sub_0000000141110BF0(nLocal49, nLocal47);
    nLocal26 = sub_00000001419421B0((Object_1419421B0_5*)tLocal8_p00, pLocal7, tLocal8_n50, nLocal52, 2);
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tc_manifold.cpp"
    D2_ASSERT_TEXT(nLocal26 <= 2, "count <= 2");
    if (nLocal26 < 2)
    {
        return;
    }
    sub_0000000141945EE0(&pLocal7, &tLocal8_p00);
    void* tLocal8_p20;
    if (!pArg1->n130)
    {
        __m128 nLocal55 = pArg1->nE0;
        tLocal8_p20 = &nLocal55;
    }
    else
    {
        __m128 nLocal57 = sub_00000001418004B0(pArg1->nE0);
        tLocal8_p20 = &nLocal57;
    }
    Object_141943F60_15* tLocal8_p70 = (Object_141943F60_15*)tLocal8_p20;
    __m128 nLocal58 = tLocal8_p70->n00;
    void* pLocal59 = pArg1;
    __m128 aLocal60[3];
    sub_0000000141946300((Object_141946300*)pLocal59, aLocal60);
    __m128 nLocal63 = sub_0000000141110BF0(pArg1->nC0, pArg1->nD0);
    int nLocal64 = 0;
    int nLocal65 = 0;
    for (; nLocal65 < 2; ++nLocal65)
    {
        Object_141943F60_17* tLocal8_p08 = (Object_141943F60_17*)(&((Object_141943F60_16*)pLocal7)[nLocal65].n00);
        IdKey_141943F60 tId;
        tId.p10 = tLocal8_p08->p10;
        if (tId.t10.n02 == 1)
        {
            int tLocal8_n10 = tId.t10.n00;
            __m128 nLocal66 = bcDot3(aLocal60[tLocal8_n10], pArg1->nE0);
            if (dmGT(nLocal66, sub_0000000141123A60(0.999390841f)))
            {
                continue;
            }
        }
        __m128 nLocal73 = bcDot3(nLocal58, sub_0000000141110BB0(tLocal8_p08->n00, tLocal8_n60));
        if (dmLE(nLocal73, nLocal63))
        {
            Object_141943F60_19* tLocal8_p18 = (Object_141943F60_19*)(&((Object_141943F60_18*)pArg2)[nLocal64].n00);
            __m128 nLocal81 = sub_0000000141110BB0(tLocal8_p08->n00, sub_00000001414DCC20(pArg1->nD0, nLocal58));
            tLocal8_p18->n00 = nLocal81;
            tLocal8_p18->f18 = bcGetX(sub_0000000141110BB0(nLocal73, nLocal63));
            tLocal8_p18->p10 = tLocal8_p08->p10;
            ++nLocal64;
        }
    }
    pArg2->nC0 = nLocal58;
    pArg2->nF6 = *(unsigned short*)((char*)&nLocal64 + 0);
}
