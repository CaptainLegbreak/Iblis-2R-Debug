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
struct Object_141801700;
struct Object_141801750;
struct Object_141837540_1;
struct Object_14184BD40;
struct Object_141893CF0;
struct Object_1418DF030_1;
struct Object_1418DF030_2;
struct Object_1418DF4F0_1;
struct Object_1418DF4F0_2;
struct Object_1418E0780_1;
struct Object_1418E0780_2;
struct Object_1418E84E0;
struct Object_1418E84E0_2;
struct Object_1418E84E0_3;
struct Object_1418E91E0;
struct Object_1418E91E0_2;
struct Object_1418DB810;
struct Object_1418DB810;
struct Object_1418DB810_2;
struct Object_1418DB810;
struct Object_1418DB810_4;
struct Object_1418DB810_4;
struct Object_1418DB810_4;
struct Object_1418DB810_7;
struct Object_1418DB810_8;
struct Object_1418DB810_9;
struct Object_1418DB810_10;
struct Object_1418DB810_11;
struct Object_1418DB810_12;
struct Object_1418DB810_13;
struct Object_1418DB810_14;
struct Object_1418DB810_15;
struct Object_1418DB810_16;
struct Object_1418DB810_16;
struct Object_1418DB810_18;
struct Object_1418DB810_19;
struct Object_1418DB810_20;
struct Object_1418DB810
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    __m128 n10;                         // 0x10
};
struct Object_1418DB810_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB];
    unsigned char n8C;                  // 0x8C
};
struct Object_1418DB810_4
{
    long long _unk0x00[8];
};
struct Object_1418DB810_8
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x40];
};
struct Object_1418DB810_7
{
    Object_1418DB810_8 a00[4];
    int n140;                           // 0x140
    char _unk0x144[0xC];
};
struct Object_1418DB810_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x8];
};
struct Object_1418DB810_10
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1418DB810_11
{
    float f00;                          // 0x00
    unsigned char a04[4];
    unsigned char a08[1];
};
struct Object_1418DB810_12
{
    __m128 n00;                         // 0x00
};
struct Object_1418DB810_13
{
    void* _unk0x00[2];
};
struct Object_1418DB810_14
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1418DB810_15
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    unsigned char a34[4];
    unsigned char a38[8];
    __m128 n40;                         // 0x40
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1418DB810_16
{
    long long _unk0x00[42];
};
struct Object_1418DB810_18
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1418DB810_19
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1418DB810_20
{
    void* _unk0x00[2];
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
extern __m128 g_0000000145FFCE90;   // 0x0000000145FFCE90
extern __m128 g_0000000145FFCEA0;   // 0x0000000145FFCEA0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
__m128 sub_00000001413D5490(__m128);   // 0x00000001413D5490
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmLE(__m128, __m128);   // 0x0000000141804DA0
// iblis: differs a struct is passed by value
Object_1418DB810_4 sub_0000000141837540(Object_141837540_1*);   // 0x0000000141837540
// iblis: differs it hands back a struct
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
unsigned char sub_0000000141893CF0(Object_141893CF0*);   // 0x0000000141893CF0
int sub_00000001418DEE80(void*, int, __m128);   // 0x00000001418DEE80
// iblis: differs a struct is passed by value
bool sub_00000001418DF030(Object_1418DF030_2*, Object_1418DF030_1*);   // 0x00000001418DF030
bool sub_00000001418DF4F0(Object_1418DF4F0_2*, Object_1418DF4F0_1*);   // 0x00000001418DF4F0
bool sub_00000001418E0780(Object_1418E0780_2*, Object_1418E0780_1*);   // 0x00000001418E0780
void sub_00000001418E7E20(void*, void*);   // 0x00000001418E7E20
void sub_00000001418E84E0(Object_1418E84E0*, Object_1418E84E0_2*, Object_1418E84E0_3*);   // 0x00000001418E84E0
void* sub_00000001418E91E0(Object_1418E91E0*, Object_1418E91E0_2*);   // 0x00000001418E91E0

// 0x00000001418DB810
void sub_00000001418DB810(Object_1418DB810_15* pArg1, Object_1418DB810_2* pArg2)
{
    Object_1418DB810 tLocal1;
    tLocal1 = *(Object_1418DB810*)pArg2;
    Object_1418DB810 tLocal2;
    tLocal2 = *(Object_1418DB810*)(&pArg2->n20);
    Object_1418DB810_4 tLocal3 = sub_0000000141837540((Object_141837540_1*)(&pArg2->n40));
    Object_1418DB810_4 tLocal4 = sub_0000000141837540((Object_141837540_1*)(&pArg2->n60));
#line 1040 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(tLocal1.n08 <= 64, "proxyA.m_count <= dm_maxPolytopeVertices");
#line 1041 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(tLocal2.n08 <= 64, "proxyB.m_count <= dm_maxPolytopeVertices");
    __m128 nLocal5 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal4), ((__m128*)tLocal2.p00)[0]);
    int nLocal6 = 0;
    __m128 aLocal9[64];
    for (; nLocal6 < tLocal1.n08; ++nLocal6)
    {
        __m128 nLocal7 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal3), ((__m128*)tLocal1.p00)[nLocal6]);
        __m128 nLocal8 = sub_0000000141110BB0(nLocal7, nLocal5);
        aLocal9[nLocal6] = nLocal8;
    }
    __m128 aLocal10[64];
    aLocal10[0] = g_0000000145FFCDE0;
    int nLocal11 = 1;
    for (; nLocal11 < tLocal2.n08; ++nLocal11)
    {
        __m128 nLocal12 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal4), ((__m128*)tLocal2.p00)[nLocal11]);
        __m128 nLocal13 = sub_0000000141110BB0(nLocal12, nLocal5);
        aLocal10[nLocal11] = nLocal13;
    }
    Object_1418DB810_11* pLocal14 = (Object_1418DB810_11*)(&pArg2->n80);
    Object_1418DB810_7 tLocal15;
    tLocal15.n140 = sub_0000000141893CF0((Object_141893CF0*)pLocal14);
    void* pLocal16 = &tLocal15.a00[0];
    int nLocal17 = 0;
    for (; nLocal17 < tLocal15.n140; ++nLocal17)
    {
        Object_1418DB810_10* pLocal18 = (Object_1418DB810_10*)(&((Object_1418DB810_9*)pLocal16)[nLocal17].n00);
        pLocal18->n40 = pLocal14->a04[nLocal17];
        pLocal18->n44 = pLocal14->a08[nLocal17];
#line 1069 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
        D2_ASSERT_TEXT(pLocal18->n40 < tLocal1.n08, "vertex->indexA < proxyA.m_count");
#line 1070 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
        D2_ASSERT_TEXT(pLocal18->n44 < tLocal2.n08, "vertex->indexB < proxyB.m_count");
        pLocal18->n10 = aLocal9[pLocal18->n40];
        pLocal18->n20 = aLocal10[pLocal18->n44];
        __m128 nLocal19 = sub_0000000141110BB0(pLocal18->n20, pLocal18->n10);
        pLocal18->n00 = nLocal19;
    }
    if (tLocal15.n140 > 1)
    {
        float fLocal20 = pLocal14->f00;
        Object_1418DB810_13 tLocal22;
        float fLocal21 = bcGetX(((Object_1418DB810_12*)sub_00000001418E91E0((Object_1418E91E0*)(&tLocal15), (Object_1418E91E0_2*)(&tLocal22)))->n00);
        if (0.25f * fLocal20 > fLocal21 || fLocal21 > 4.0f * fLocal20 || 1.1920929e-07f > fLocal21)
        {
            tLocal15.n140 = 0;
        }
    }
    if (!tLocal15.n140)
    {
        Object_1418DB810_14* pLocal23 = (Object_1418DB810_14*)pLocal16;
        pLocal23->n40 = 0;
        pLocal23->n44 = 0;
        pLocal23->n10 = aLocal9[0];
        pLocal23->n20 = aLocal10[0];
        __m128 nLocal24 = sub_0000000141110BB0(pLocal23->n20, pLocal23->n10);
        pLocal23->n00 = nLocal24;
        tLocal15.n140 = 1;
    }
    int nLocal25 = 4;
    int nLocal26 = 0;
    pArg1->n54 = 0;
    pArg1->n20 = g_0000000145FFCDE0;
    Object_1418DB810_16 tLocal27;
    tLocal27 = *(Object_1418DB810_16*)(&tLocal15);
    __m128 nLocal28 = g_0000000145FFCEA0;
    __m128 nLocal29 = g_0000000145FFCDE0;
    int nLocal30 = 0;
    for (;;)
    {
        int nLocal31 = 0;
        int aLocal32[4];
        int aLocal33[4];
        for (; nLocal31 < tLocal15.n140; ++nLocal31)
        {
            aLocal32[nLocal31] = ((Object_1418DB810_9*)pLocal16)[nLocal31].n40;
            aLocal33[nLocal31] = ((Object_1418DB810_9*)pLocal16)[nLocal31].n44;
        }
        nLocal26 = tLocal15.n140;
        unsigned char nLocal34 = 1;
        __m128 nLocal36;
        switch (tLocal15.n140)
        {
        case 1:
        {
            __m128 nLocal35 = sub_00000001418004B0(tLocal15.a00[0].n00);
            nLocal36 = nLocal35;
            break;
        }
        case 2:
        {
            nLocal34 = (unsigned char)sub_00000001418DF030((Object_1418DF030_2*)(&nLocal36), (Object_1418DF030_1*)(&tLocal15));
            break;
        }
        case 3:
        {
            nLocal34 = (unsigned char)sub_00000001418DF4F0((Object_1418DF4F0_2*)(&nLocal36), (Object_1418DF4F0_1*)(&tLocal15));
            break;
        }
        case 4:
        {
            nLocal34 = (unsigned char)sub_00000001418E0780((Object_1418E0780_2*)(&nLocal36), (Object_1418E0780_1*)(&tLocal15));
            break;
        }
        default:
        {
            nLocal36 = g_0000000145FFCDE0;
#line 1156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        }
        if (!nLocal34)
        {
            pArg1->n54 = 6;
            *(Object_1418DB810_16*)(&tLocal15) = tLocal27;
            break;
        }
        __m128 nLocal37;
        sub_00000001418E7E20(&tLocal15, &nLocal37);
        __m128 nLocal38 = bcLenSquared3(nLocal37);
        nLocal29 = nLocal38;
        if (dmLE(nLocal28, nLocal29))
        {
            pArg1->n54 = 5;
            *(Object_1418DB810_16*)(&tLocal15) = tLocal27;
            break;
        }
        if (tLocal15.n140 == 4)
        {
            pArg1->n20 = g_0000000145FFCDE0;
            pArg1->n54 = 4;
            break;
        }
        if (!bcIsZeroSafe3(nLocal36))
        {
            pArg1->n54 = 3;
            *(Object_1418DB810_16*)(&tLocal15) = tLocal27;
            break;
        }
        __m128 nLocal39 = sub_00000001418004B0(nLocal36);
        pArg1->n20 = nLocal39;
        Object_1418DB810_18* pLocal40 = (Object_1418DB810_18*)(&((Object_1418DB810_9*)pLocal16)[tLocal15.n140].n00);
        __m128 nLocal41 = sub_00000001418004B0(nLocal36);
        pLocal40->n40 = sub_00000001418DEE80(aLocal9, tLocal1.n08, nLocal41);
        pLocal40->n44 = sub_00000001418DEE80(aLocal10, tLocal2.n08, nLocal36);
        pLocal40->n10 = aLocal9[pLocal40->n40];
        pLocal40->n20 = aLocal10[pLocal40->n44];
        __m128 nLocal42 = sub_0000000141110BB0(pLocal40->n20, pLocal40->n10);
        pLocal40->n00 = nLocal42;
        ++nLocal30;
        unsigned char nLocal43 = 0;
        int nLocal44 = 0;
        for (; nLocal44 < nLocal26; ++nLocal44)
        {
            if (pLocal40->n40 == aLocal32[nLocal44] && pLocal40->n44 == aLocal33[nLocal44])
            {
                nLocal43 = 1;
                break;
            }
        }
        if (nLocal43)
        {
            pArg1->n54 = 2;
            break;
        }
        if (nLocal30 == 20)
        {
            pArg1->n54 = 0;
            __m128 nLocal45 = sub_00000001418004B0(nLocal36);
            pArg1->n20 = nLocal45;
            break;
        }
        tLocal27 = *(Object_1418DB810_16*)(&tLocal15);
        ++tLocal15.n140;
        nLocal28 = nLocal29;
    }
    sub_00000001418E84E0((Object_1418E84E0*)(&tLocal15), (Object_1418E84E0_2*)(&pArg1->n00), (Object_1418E84E0_3*)(&pArg1->n10));
    __m128 nLocal46 = sub_0000000141110BB0(pArg1->n10, pArg1->n00);
    __m128 nLocal47 = sub_00000001413D5490(nLocal46);
    pArg1->n40 = nLocal47;
    sub_0000000141801700((Object_141801700*)(&pArg1->n00), nLocal5);
    sub_0000000141801700((Object_141801700*)(&pArg1->n10), nLocal5);
    pArg1->n50 = nLocal30;
    sub_000000014184BD40((Object_14184BD40*)(&pArg1->f30));
    int nLocal48 = 0;
    for (; nLocal48 < tLocal15.n140; ++nLocal48)
    {
        Object_1418DB810_19* pLocal49 = (Object_1418DB810_19*)(&((Object_1418DB810_9*)pLocal16)[nLocal48].n00);
#line 1294 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
        D2_ASSERT_TEXT(pLocal49->n40 >= 0 && pLocal49->n40 < tLocal1.n08, "0 <= vertex->indexA && vertex->indexA < proxyA.m_count");
#line 1295 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
        D2_ASSERT_TEXT(pLocal49->n44 >= 0 && pLocal49->n44 < tLocal2.n08, "0 <= vertex->indexB && vertex->indexB < proxyB.m_count");
        pArg1->a34[nLocal48] = *(unsigned char*)((char*)pLocal49 + 64);
        pArg1->a38[nLocal48] = *(unsigned char*)((char*)pLocal49 + 68);
    }
    Object_1418DB810_20 tLocal50;
    pArg1->f30 = bcGetX(((Object_1418DB810_12*)sub_00000001418E91E0((Object_1418E91E0*)(&tLocal15), (Object_1418E91E0_2*)(&tLocal50)))->n00);
    if (bcIsZeroSafe3(pArg1->n20))
    {
        __m128 nLocal51 = bcNormalize3(pArg1->n20);
        pArg1->n20 = nLocal51;
    }
    else
    {
        pArg1->n20 = g_0000000145FFCDE0;
    }
    if (pArg2->n8C)
    {
        __m128 nLocal52 = tLocal1.n10;
        __m128 nLocal53 = tLocal2.n10;
        __m128 nLocal54 = sub_0000000141110BF0(nLocal52, nLocal53);
        if (dmGT(pArg1->n40, nLocal54) && dmGT(pArg1->n40, g_0000000145FFCE90))
        {
            __m128 nLocal55 = sub_0000000141110BF0(nLocal52, nLocal53);
            sub_0000000141801750((Object_141801750*)(&pArg1->n40), nLocal55);
            __m128 nLocal56 = sub_00000001414DCC20(nLocal52, pArg1->n20);
            sub_0000000141801700((Object_141801700*)(&pArg1->n00), nLocal56);
            __m128 nLocal57 = sub_00000001414DCC20(nLocal53, pArg1->n20);
            sub_0000000141801750((Object_141801750*)(&pArg1->n10), nLocal57);
            return;
        }
        pArg1->n40 = g_0000000145FFCDE0;
        pArg1->n00 = pArg1->n10;
    }
}
