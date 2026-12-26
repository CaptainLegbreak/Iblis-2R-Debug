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
struct Object_1418041C0;
struct Object_14182FF80;
struct Object_141830200;
struct Object_14184C3B0;
struct Object_14194D140;
struct Object_141958170;
struct Object_141958170_2;
struct Object_141958170_5;
struct Object_141959920;
struct Object_141959920_1;
struct Object_141959920_2;
struct Object_141959920_3;
struct Object_141959920_4;
struct Object_141959920_5;
struct Object_141959920_6;
struct Object_141959920_7;
struct Object_141959920_8;
struct Object_141959920_9;
struct Object_141959920_10;
struct Object_141959920_11;
struct Object_141959920_12;
struct Object_141959920_13;
struct Object_141959920_14;
struct Object_141959920_15;
struct Object_141959920_16;
struct Object_141959920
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
struct Object_141959920_2
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
};
struct Object_141959920_1
{
    Object_141959920_2 a00[1];
};
struct Object_141959920_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
};
struct Object_141959920_3
{
    Object_141959920_4 a00[1];
};
struct Object_141959920_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141959920_5
{
    Object_141959920_6 a00[1];
};
struct Object_141959920_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141959920_7
{
    Object_141959920_8 a00[1];
};
struct Object_141959920_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141959920_9
{
    Object_141959920_10 a00[1];
    char _unk0x20[0xD];
};
struct Object_141959920_11
{
    long long _unk0x00[8];
};
struct Object_141959920_12
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_141959920_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141959920_14
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
};
struct Object_141959920_15
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};
struct Object_141959920_16
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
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
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
int sub_000000014182FF80(Object_14182FF80*, int);   // 0x000000014182FF80
int sub_0000000141830200(Object_141830200*, int);   // 0x0000000141830200
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
bool dmLEZ(void*);   // 0x0000000141893E30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_000000014194D140(Object_14194D140*, int);   // 0x000000014194D140
int sub_0000000141958170(Object_141958170_5*, void*, Object_141958170_2*, Object_141958170*, int);   // 0x0000000141958170
void sub_000000014195B030(void*, void*);   // 0x000000014195B030

struct Bases_141959920 : Object_141959920_1, Object_141959920_3 {};

struct Id_141959920 { unsigned char n00, n01, n02, n03; };
struct Clip_141959920
{
    __m128 n00;
    union
    {
        void* p10;
        Id_141959920 t10;
    };
};
// 0x0000000141959920
void sub_0000000141959920(Object_141959920* pArg1, Object_141959920_16* pArg2)
{
    int nLocal1 = pArg1->n70;
    Clip_141959920 aClip[2];
    aClip[0].n00 = pArg1->n10;
    aClip[0].p10 = 0;
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pc_manifold.cpp"
    D2_ASSERT_TEXT(nLocal1 <= 255, "faceA <= 0xFF");
    aClip[0].t10.n00 = (unsigned char)(long long)nLocal1;
    aClip[0].t10.n01 = 0;
    aClip[0].t10.n02 = 0;
    aClip[0].t10.n03 = 2;
    aClip[1].n00 = pArg1->n20;
    aClip[1].p10 = 0;
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pc_manifold.cpp"
    D2_ASSERT_TEXT(nLocal1 <= 255, "faceA <= 0xFF");
    aClip[1].t10.n00 = (unsigned char)(long long)nLocal1;
    aClip[1].t10.n01 = 1;
    aClip[1].t10.n02 = 0;
    aClip[1].t10.n03 = 2;
    void* pLocal7 = aClip;
    Clip_141959920 tLocal9[2];
    void* pLocal8 = tLocal9;
    __m128 tLocal10_n00;
    void* tLocal10_p10;
    void* tLocal10_p18;
    void* tLocal10_p20;
    void* tLocal10_p28;
    void* tLocal10_p30;
    void* tLocal10_p38;
    tLocal10_p10 = pArg1->p00;
    sub_000000014184C3B0((Object_14184C3B0*)tLocal10_p10, &tLocal10_n00, nLocal1);
    tLocal10_p18 = pArg1->p00;
    int nLocal11 = sub_000000014182FF80((Object_14182FF80*)tLocal10_p18, nLocal1);
    tLocal10_p20 = pArg1->p00;
    __m128 nLocal12;
    ((Object_141830370*)tLocal10_p20)->sub_0000000141830370(&nLocal12, nLocal11);
    int nLocal13 = nLocal11;
    int nLocal14 = 0;
    do
    {
        tLocal10_p28 = pArg1->p00;
        int nLocal15 = sub_0000000141830200((Object_141830200*)tLocal10_p28, nLocal11);
        tLocal10_p30 = pArg1->p00;
        __m128 nLocal16;
        ((Object_141830370*)tLocal10_p30)->sub_0000000141830370(&nLocal16, nLocal15);
        __m128 nLocal17 = nLocal12;
        __m128 nLocal18 = nLocal16;
        __m128 nLocal19 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal18), (Object_141110BB0_1*)(&nLocal17));
        __m128 nLocal20 = bcCross(nLocal19, tLocal10_n00);
        __m128 nLocal21 = nLocal20;
        if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal21)))
        {
            __m128 nLocal22 = nLocal20;
            __m128 nLocal23 = bcNormalize3(&nLocal22);
            nLocal20 = nLocal23;
            __m128 nLocal24 = bcDot3(nLocal20, nLocal12);
            tLocal10_p38 = pArg1->p00;
            int nLocal25 = sub_000000014194D140((Object_14194D140*)tLocal10_p38, nLocal11);
            __m128 nLocal26 = nLocal24;
            __m128 nLocal27 = nLocal20;
            nLocal14 = sub_0000000141958170((Object_141958170_5*)pLocal8, pLocal7, (Object_141958170_2*)(&nLocal27), (Object_141958170*)(&nLocal26), nLocal25);
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pc_manifold.cpp"
            D2_ASSERT_TEXT(nLocal14 <= 2, "count <= 2");
            sub_000000014195B030(&pLocal7, &pLocal8);
        }
        nLocal11 = nLocal15;
        nLocal12 = nLocal16;
    } while (nLocal11 != nLocal13 && nLocal14 == 2);
    if (nLocal14 != 2)
    {
        return;
    }
    __m128 nLocal28 = pArg1->n50;
    __m128 nLocal29 = pArg1->n40;
    __m128 nLocal30 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal29), (Object_141110BF0_1*)(&nLocal28));
    int nLocal31 = 0;
    int nLocal32 = 0;
    for (; nLocal32 < 2; ++nLocal32)
    {
        Object_141959920_14* pLocal33 = (Object_141959920_14*)(&((Object_141959920_13*)pLocal7)[nLocal32].n00);
        __m128 nLocal34 = tLocal10_n00;
        __m128 nLocal35 = sub_00000001418041C0((Object_1418041C0*)(&nLocal34));
        __m128 nLocal36 = bcDot3(tLocal10_n00, pLocal33->n00);
        __m128 nLocal37 = nLocal35;
        __m128 nLocal38 = nLocal36;
        __m128 nLocal39 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal38), (Object_141110BB0_1*)(&nLocal37));
        __m128 nLocal40 = nLocal30;
        __m128 nLocal41 = nLocal39;
        __m128 nLocal42 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal41), (Object_141110BB0_1*)(&nLocal40));
        __m128 nLocal43 = nLocal42;
        if (dmLEZ(&nLocal43))
        {
            __m128 nLocal44 = tLocal10_n00;
            __m128 nLocal45 = pArg1->n50;
            __m128 nLocal46 = sub_00000001414DCC20(&nLocal45, &nLocal44);
            __m128 nLocal47 = nLocal46;
            __m128 nLocal48 = pLocal33->n00;
            __m128 nLocal49 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal48), (Object_141110BB0_1*)(&nLocal47));
            ((Object_141959920_15*)pArg2)[nLocal31].n00 = nLocal49;
            __m128 nLocal50 = nLocal42;
            ((Object_141959920_15*)pArg2)[nLocal31].f18 = bcGetX(&nLocal50);
            ((Object_141959920_15*)pArg2)[nLocal31].p10 = pLocal33->p10;
            ++nLocal31;
        }
    }
    pArg2->nC0 = tLocal10_n00;
    pArg2->nF6 = (unsigned short)(long long)nLocal31;
}
