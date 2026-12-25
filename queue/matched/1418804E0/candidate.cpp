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
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_141837620;
struct Object_141837620_1;
struct Object_14184C5F0;
struct Object_14184C5F0_1;
struct Object_14188B270;
struct Object_14188B2F0;
struct Object_1418804E0;
struct Object_1418804E0_1;
struct Object_1418804E0_2;
struct Object_1418804E0_3;
struct Object_1418804E0_4;
struct Object_1418804E0_5;
struct Object_1418804E0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0x12];
    unsigned char n72;                  // 0x72
};
struct Object_1418804E0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    unsigned char nE0;                  // 0xE0
    unsigned char nE1;                  // 0xE1
    char _unk0xE2[0xE];
};
struct Object_1418804E0_2
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_1418804E0_3
{
    long long _unk0x00[4];
};
struct Object_1418804E0_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    short n38;                          // 0x38
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_1418804E0_5
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};

extern __m128 g_0000000145FF5B20;   // 0x0000000145FF5B20
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLE(void*, void*);   // 0x0000000141804DA0
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
bool dmLTZ(void*);   // 0x0000000141804E80
__m128 sub_00000001418371E0(void*);   // 0x00000001418371E0
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void sub_000000014184C5F0(Object_14184C5F0*, void*, int, Object_14184C5F0_1*);   // 0x000000014184C5F0
void* sub_000000014188B270(Object_14188B270*);   // 0x000000014188B270
void* sub_000000014188B2F0(Object_14188B2F0*);   // 0x000000014188B2F0
bool sub_00000001418DC940(void*, void*);   // 0x00000001418DC940

// 0x00000001418804E0
bool sub_00000001418804E0(Object_1418804E0_2* pArg1, Object_1418804E0_4* pArg2, Object_1418804E0* pArg3, Object_1418804E0_5* pArg4)
{
    if (pArg3->n38 > 0)
    {
        __m128 nLocal1 = pArg3->n50;
        __m128 nLocal2 = sub_0000000141123A60(0.032808397f);
        __m128 nLocal3 = nLocal2;
        __m128 nLocal4 = nLocal1;
        __m128 nLocal5 = nLocal3;
        __m128 nLocal6 = sub_0000000141123440((Object_141123440*)(&nLocal5), (Object_141123440_1*)(&nLocal4));
        Object_1418804E0_1 tLocal7;
        sub_000000014188B270((Object_14188B270*)(&tLocal7.n40));
        __m128 nLocal8 = sub_0000000141123A60(pArg1->f10);
        __m128 nLocal9 = nLocal8;
        sub_000000014184C5F0((Object_14184C5F0*)(&tLocal7.n40), &pArg1->n00, 1, (Object_14184C5F0_1*)(&nLocal9));
        *(Object_1418804E0_3*)(&tLocal7.n80) = *(Object_1418804E0_3*)pArg4;
        __m128 nLocal10 = nLocal6;
        sub_000000014184C5F0((Object_14184C5F0*)(&tLocal7.n60), pArg3->p30, pArg3->n38, (Object_14184C5F0_1*)(&nLocal10));
        tLocal7.nA0 = pArg3->n00;
        tLocal7.nB0 = pArg3->n40;
        __m128 nLocal11 = pArg3->n00;
        __m128 nLocal12 = pArg3->n10;
        __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
        tLocal7.nC0 = nLocal13;
        tLocal7.nD0 = pArg3->n20;
        tLocal7.nE0 = pArg3->n72;
        tLocal7.nE1 = 0;
        sub_000000014188B2F0((Object_14188B2F0*)(&tLocal7));
        unsigned char nLocal14 = (unsigned char)sub_00000001418DC940(&tLocal7, &tLocal7.n40);
        if (nLocal14)
        {
            pArg2->n00 = tLocal7.n00;
            pArg2->n10 = tLocal7.n10;
            pArg2->n20 = tLocal7.n20;
            pArg2->n36 = 0;
            pArg2->n34 = 0;
            pArg2->n30 = -1;
            pArg2->n38 = -1;
            pArg2->n40 = 0;
            pArg2->n3C = 0;
            return true;
        }
        return false;
    }
    __m128 nLocal15 = pArg1->n00;
    __m128 nLocal16 = pArg3->n00;
    __m128 nLocal17 = sub_0000000141837620((Object_141837620*)pArg4, (Object_141837620_1*)(&nLocal16));
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = nLocal15;
    __m128 nLocal20 = nLocal18;
    __m128 nLocal21 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal20), (Object_141110BB0_1*)(&nLocal19));
    __m128 nLocal22 = sub_0000000141123A60(pArg1->f10);
    __m128 nLocal23 = pArg3->n50;
    __m128 nLocal24 = nLocal22;
    __m128 nLocal25 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal24), (Object_141110BF0_1*)(&nLocal23));
    __m128 nLocal26 = sub_00000001414DCC20(nLocal25, nLocal25);
    __m128 nLocal27 = bcDot3(nLocal21, nLocal21);
    if (dmLT(nLocal27, nLocal26))
    {
        if (pArg3->n72)
        {
            __m128 nLocal28 = pArg3->n00;
            __m128 nLocal29 = pArg3->n10;
            __m128 nLocal30 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal29), (Object_141110BB0_1*)(&nLocal28));
            if (bcIsZeroSafe3(nLocal30))
            {
                __m128 nLocal31 = nLocal30;
                __m128 nLocal32 = bcNormalize3(&nLocal31);
                nLocal30 = nLocal32;
            }
            pArg2->n00 = pArg3->n00;
            pArg2->n10 = nLocal30;
            pArg2->n20 = g_0000000145FF5B20;
            pArg2->n36 = 0;
            pArg2->n34 = 0;
            pArg2->n30 = -1;
            pArg2->n38 = -1;
            pArg2->n40 = 0;
            pArg2->n3C = 0;
            return true;
        }
        else
        {
            return false;
        }
    }
    __m128 nLocal33 = pArg3->n00;
    __m128 nLocal34 = pArg3->n10;
    __m128 nLocal35 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal34), (Object_141110BB0_1*)(&nLocal33));
    __m128 nLocal36 = nLocal35;
    __m128 nLocal37 = pArg4->n10;
    __m128 nLocal38 = sub_0000000141802B10(&nLocal37, &nLocal36);
    if (!bcIsZeroSafe3(nLocal38))
    {
        return false;
    }
    __m128 nLocal39 = nLocal38;
    __m128 nLocal40 = bcNormalize3(&nLocal39);
    __m128 nLocal41 = nLocal38;
    __m128 nLocal42 = sub_00000001413D5490(&nLocal41);
    __m128 nLocal43 = bcDot3(nLocal21, nLocal40);
    __m128 nLocal44 = nLocal43;
    __m128 nLocal45 = sub_00000001418004B0(&nLocal44);
    __m128 nLocal46 = sub_00000001414DCC20(nLocal45, nLocal40);
    __m128 nLocal47 = nLocal46;
    __m128 nLocal48 = nLocal21;
    __m128 nLocal49 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal48), (Object_141110BF0_1*)(&nLocal47));
    __m128 nLocal50 = bcDot3(nLocal49, nLocal49);
    __m128 nLocal51 = nLocal26;
    __m128 nLocal52 = nLocal50;
    if (dmGT(&nLocal52, &nLocal51))
    {
        return false;
    }
    __m128 nLocal53 = nLocal50;
    __m128 nLocal54 = nLocal26;
    __m128 nLocal55 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal54), (Object_141110BB0_1*)(&nLocal53));
    __m128 nLocal56 = nLocal55;
    __m128 nLocal57 = sub_00000001418371E0(&nLocal56);
    __m128 nLocal58 = nLocal57;
    __m128 nLocal59 = nLocal45;
    __m128 nLocal60 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal59), (Object_141110BB0_1*)(&nLocal58));
    __m128 nLocal61 = nLocal60;
    if (dmLTZ(&nLocal61) || dmLT(sub_00000001414DCC20(pArg3->n20, nLocal42), nLocal60))
    {
        return false;
    }
    __m128 nLocal62 = sub_00000001414DCC20(nLocal60, nLocal40);
    __m128 nLocal63 = nLocal62;
    __m128 nLocal64 = nLocal21;
    __m128 nLocal65 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal64), (Object_141110BF0_1*)(&nLocal63));
    if (bcIsZeroSafe3(nLocal65))
    {
        __m128 nLocal66 = nLocal65;
        __m128 nLocal67 = bcNormalize3(&nLocal66);
        nLocal65 = nLocal67;
    }
    else
    {
        __m128 nLocal68 = nLocal40;
        __m128 nLocal69 = sub_00000001418004B0(&nLocal68);
        nLocal65 = nLocal69;
    }
    __m128 nLocal70 = sub_00000001414DCC20(nLocal22, nLocal65);
    __m128 nLocal71 = nLocal70;
    __m128 nLocal72 = pArg1->n00;
    __m128 nLocal73 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal72), (Object_141110BF0_1*)(&nLocal71));
    __m128 nLocal74 = nLocal73;
    __m128 nLocal75 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, (Object_1414E75F0_1*)(&nLocal74));
    pArg2->n00 = nLocal75;
    __m128 nLocal76 = nLocal65;
    __m128 nLocal77 = pArg4->n10;
    __m128 nLocal78 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal77), (Object_1414DD6D0_1*)(&nLocal76));
    pArg2->n10 = nLocal78;
    __m128 nLocal79 = sub_0000000141123A60(1.00100005f);
    __m128 nLocal80 = sub_00000001414DCC20(pArg3->n20, nLocal79);
    __m128 nLocal81 = nLocal42;
    __m128 nLocal82 = sub_0000000141804070(&nLocal81);
    __m128 nLocal83 = sub_00000001414DCC20(nLocal60, nLocal82);
    __m128 nLocal84 = nLocal80;
    __m128 nLocal85 = nLocal83;
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\shapes.cpp"
    D2_ASSERT_TEXT(dmLE(&nLocal85, &nLocal84), "dmLE(lambda * bcRcpSafe(length), input->maxLambda * bcSplat(1.001f))");
    __m128 nLocal86 = pArg3->n20;
    __m128 nLocal87 = nLocal42;
    __m128 nLocal88 = sub_0000000141804070(&nLocal87);
    __m128 nLocal89 = sub_00000001414DCC20(nLocal60, nLocal88);
    __m128 nLocal90 = nLocal89;
    __m128 nLocal91 = nLocal86;
    __m128 nLocal92 = nLocal90;
    __m128 nLocal93 = sub_0000000141123480((Object_141123480*)(&nLocal92), (Object_141123480_1*)(&nLocal91));
    pArg2->n20 = nLocal93;
    pArg2->n36 = 0;
    pArg2->n34 = 0;
    pArg2->n30 = -1;
    pArg2->n38 = -1;
    pArg2->n40 = 0;
    pArg2->n3C = 0;
    return true;
}
