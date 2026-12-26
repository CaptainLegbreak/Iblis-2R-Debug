// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E75F0;
struct Object_141837620;
struct Object_141837620_1;
struct Object_141848820;
struct Object_14184C5F0;
struct Object_1418804E0;
struct Object_1418804E0_2;
struct Object_1418804E0_4;
struct Object_1418804E0_5;
struct Object_14188B270;
struct Object_14188B2F0;
struct Object_1418DC940_14;
struct Object_1418DC940_2;
struct Object_141883950;
struct Object_141883950_1;
struct Object_141883950_2;
struct Object_141883950_3;
struct Object_141883950_4;
struct Object_141883950_5;
struct Object_141883950_6;
struct Object_141883950_7;
struct Object_141883950_8;
struct Object_141883950_9;
struct Object_141883950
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
struct Object_141883950_1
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
struct Object_141883950_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141883950_3
{
    long long _unk0x00[4];
};
struct Object_141883950_4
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
struct Object_141883950_5
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_141883950_6
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_141883950_7
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141883950_8
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_141883950_9
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};

extern __m128 g_0000000145FF5B20;   // 0x0000000145FF5B20
extern __m128 g_0000000145FF5B30;   // 0x0000000145FF5B30
extern __m128 g_0000000145FF5BC0;   // 0x0000000145FF5BC0
extern __m128 g_0000000145FF5BD0;   // 0x0000000145FF5BD0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(__m128);   // 0x00000001413D5490
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
__m128 bcSplat(__m128, __m128);   // 0x00000001418004F0
// iblis: differs a struct is passed by value
__m128 sub_0000000141802A30(__m128, __m128, __m128);   // 0x0000000141802A30
// iblis: differs a struct is passed by value
__m128 sub_0000000141802B10(__m128, __m128);   // 0x0000000141802B10
// iblis: differs a struct is passed by value
__m128 sub_0000000141804070(__m128);   // 0x0000000141804070
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmLE(__m128, __m128);   // 0x0000000141804DA0
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
bool dmLTZ(__m128);   // 0x0000000141804E80
// iblis: differs a struct is passed by value
__m128 sub_00000001418371E0(__m128);   // 0x00000001418371E0
// iblis: differs a struct is passed by value
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void* sub_0000000141848820(Object_141848820*);   // 0x0000000141848820
void sub_000000014184C5F0(Object_14184C5F0*, void*, int, __m128);   // 0x000000014184C5F0
// iblis: differs a struct is passed by value
bool sub_00000001418804E0(Object_1418804E0_2*, Object_1418804E0_4*, Object_1418804E0*, Object_1418804E0_5*);   // 0x00000001418804E0
void* sub_000000014188B270(Object_14188B270*);   // 0x000000014188B270
void* sub_000000014188B2F0(Object_14188B2F0*);   // 0x000000014188B2F0
bool sub_00000001418DC940(Object_1418DC940_14*, Object_1418DC940_2*);   // 0x00000001418DC940

// 0x0000000141883950
bool sub_0000000141883950(Object_141883950_2* pArg1, Object_141883950_4* pArg2, Object_141883950* pArg3, Object_141883950_7* pArg4)
{
    if (pArg3->n38 > 0)
    {
        __m128 nLocal1 = pArg3->n50;
        __m128 nLocal2 = sub_0000000141123A60(0.032808397f);
        __m128 nLocal3 = nLocal2;
        __m128 nLocal4 = sub_0000000141123440(nLocal3, nLocal1);
        Object_141883950_1 tLocal5;
        sub_000000014188B270((Object_14188B270*)(&tLocal5.n40));
        __m128 nLocal6 = sub_0000000141123A60(pArg1->f20);
        sub_000000014184C5F0((Object_14184C5F0*)(&tLocal5.n40), &pArg1->n00, 2, nLocal6);
        *(Object_141883950_3*)(&tLocal5.n80) = *(Object_141883950_3*)pArg4;
        sub_000000014184C5F0((Object_14184C5F0*)(&tLocal5.n60), pArg3->p30, pArg3->n38, nLocal4);
        tLocal5.nA0 = pArg3->n00;
        tLocal5.nB0 = pArg3->n40;
        __m128 nLocal7 = sub_0000000141110BB0(pArg3->n10, pArg3->n00);
        tLocal5.nC0 = nLocal7;
        tLocal5.nD0 = pArg3->n20;
        tLocal5.nE0 = pArg3->n72;
        tLocal5.nE1 = 0;
        sub_000000014188B2F0((Object_14188B2F0*)(&tLocal5));
        unsigned char nLocal8 = (unsigned char)sub_00000001418DC940((Object_1418DC940_14*)(&tLocal5), (Object_1418DC940_2*)(&tLocal5.n40));
        if (nLocal8)
        {
            pArg2->n00 = tLocal5.n00;
            pArg2->n10 = tLocal5.n10;
            pArg2->n20 = tLocal5.n20;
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
    __m128 nLocal9 = sub_0000000141110BB0(pArg1->n10, pArg1->n00);
    if (!bcIsZeroSafe3(nLocal9))
    {
        Object_141883950_5 tLocal10;
        sub_0000000141848820((Object_141848820*)(&tLocal10));
        __m128 nLocal11 = sub_0000000141110BF0(pArg1->n00, pArg1->n10);
        __m128 nLocal12 = sub_00000001414DCC20(g_0000000145FF5BC0, nLocal11);
        tLocal10.n00 = nLocal12;
        tLocal10.f10 = pArg1->f20;
        return sub_00000001418804E0((Object_1418804E0_2*)(&tLocal10), (Object_1418804E0_4*)pArg2, (Object_1418804E0*)pArg3, (Object_1418804E0_5*)pArg4);
    }
    __m128 nLocal13 = pArg1->n00;
    __m128 nLocal14 = pArg3->n00;
    __m128 nLocal15 = sub_0000000141837620((Object_141837620*)pArg4, (Object_141837620_1*)(&nLocal14));
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = sub_0000000141110BB0(nLocal16, nLocal13);
    __m128 nLocal18 = bcNormalize3(nLocal9);
    __m128 nLocal19 = sub_00000001413D5490(nLocal9);
    __m128 nLocal20 = bcDot3(nLocal17, nLocal18);
    __m128 nLocal21 = sub_0000000141123A60(pArg1->f20);
    __m128 nLocal22 = sub_0000000141110BF0(nLocal21, pArg3->n50);
    __m128 nLocal23 = sub_00000001414DCC20(nLocal20, nLocal18);
    __m128 nLocal24 = sub_0000000141110BB0(nLocal17, nLocal23);
    __m128 nLocal25 = sub_00000001414DCC20(nLocal22, nLocal22);
    __m128 nLocal26 = bcDot3(nLocal24, nLocal24);
    if (dmLT(nLocal26, nLocal25))
    {
        __m128 nLocal27 = sub_0000000141802A30(nLocal20, g_0000000145FF5B20, nLocal19);
        __m128 nLocal28 = sub_00000001414DCC20(nLocal27, nLocal18);
        __m128 nLocal29 = sub_0000000141110BB0(nLocal17, nLocal28);
        if (dmLT(bcDot3(nLocal29, nLocal29), nLocal25))
        {
            if (pArg3->n72)
            {
                __m128 nLocal30 = sub_0000000141110BB0(pArg3->n10, pArg3->n00);
                if (bcIsZeroSafe3(nLocal30))
                {
                    __m128 nLocal31 = bcNormalize3(nLocal30);
                    nLocal30 = nLocal31;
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
        Object_141883950_6 tLocal32;
        sub_0000000141848820((Object_141848820*)(&tLocal32));
        __m128 nLocal33 = sub_0000000141110BF0(pArg1->n00, nLocal28);
        tLocal32.n00 = nLocal33;
        tLocal32.f10 = pArg1->f20;
        return sub_00000001418804E0((Object_1418804E0_2*)(&tLocal32), (Object_1418804E0_4*)pArg2, (Object_1418804E0*)pArg3, (Object_1418804E0_5*)pArg4);
    }
    __m128 nLocal34 = sub_0000000141110BB0(pArg3->n10, pArg3->n00);
    __m128 nLocal35 = sub_0000000141802B10(pArg4->n10, nLocal34);
    if (!bcIsZeroSafe3(nLocal35))
    {
        return false;
    }
    __m128 nLocal36 = bcNormalize3(nLocal35);
    __m128 nLocal37 = sub_00000001413D5490(nLocal35);
    __m128 nLocal38 = sub_00000001414DCC20(pArg3->n20, nLocal35);
    __m128 nLocal39 = sub_0000000141110BF0(nLocal17, nLocal38);
    __m128 nLocal40 = bcDot3(nLocal39, nLocal18);
    __m128 nLocal41 = sub_00000001418004B0(nLocal22);
    if (dmLT(nLocal20, nLocal41) && dmLT(nLocal40, sub_00000001418004B0(nLocal22)))
    {
        return false;
    }
    __m128 nLocal42 = sub_0000000141110BF0(nLocal19, nLocal22);
    if (dmGT(nLocal20, nLocal42) && dmGT(nLocal40, sub_0000000141110BF0(nLocal19, nLocal22)))
    {
        return false;
    }
    __m128 nLocal43 = bcDot3(nLocal18, nLocal36);
    __m128 nLocal44 = sub_00000001414DCC20(nLocal43, nLocal43);
    __m128 nLocal45 = sub_0000000141110BB0(g_0000000145FF5B30, nLocal44);
    if (dmLT(nLocal45, g_0000000145FF5BD0))
    {
        return false;
    }
    __m128 nLocal46 = bcDot3(nLocal17, nLocal36);
    __m128 nLocal47 = sub_0000000141804070(nLocal45);
    __m128 nLocal48 = sub_00000001414DCC20(nLocal43, nLocal46);
    __m128 nLocal49 = sub_0000000141110BB0(nLocal20, nLocal48);
    __m128 nLocal50 = sub_00000001414DCC20(nLocal49, nLocal47);
    __m128 nLocal51 = sub_00000001414DCC20(nLocal43, nLocal20);
    __m128 nLocal52 = sub_0000000141110BB0(nLocal51, nLocal46);
    __m128 nLocal53 = sub_00000001414DCC20(nLocal52, nLocal47);
    __m128 nLocal54 = sub_00000001414DCC20(nLocal50, nLocal18);
    __m128 nLocal55 = sub_00000001414DCC20(nLocal53, nLocal36);
    __m128 nLocal56 = sub_0000000141110BF0(nLocal17, nLocal55);
    __m128 nLocal57 = sub_0000000141110BB0(nLocal56, nLocal54);
    __m128 nLocal58 = bcDot3(nLocal57, nLocal57);
    if (dmGT(nLocal58, nLocal25))
    {
        return false;
    }
    __m128 nLocal59 = sub_0000000141110BB0(nLocal25, nLocal58);
    __m128 nLocal60 = sub_00000001414DCC20(nLocal59, nLocal47);
    __m128 nLocal61 = sub_00000001418371E0(nLocal60);
    __m128 nLocal62 = sub_0000000141110BB0(nLocal53, nLocal61);
    __m128 nLocal63 = sub_00000001414DCC20(nLocal62, nLocal43);
    __m128 nLocal64 = sub_0000000141110BF0(nLocal20, nLocal63);
    if (dmLTZ(nLocal64))
    {
        Object_141883950_8 tLocal65;
        sub_0000000141848820((Object_141848820*)(&tLocal65));
        tLocal65.n00 = pArg1->n00;
        tLocal65.f10 = pArg1->f20;
        return sub_00000001418804E0((Object_1418804E0_2*)(&tLocal65), (Object_1418804E0_4*)pArg2, (Object_1418804E0*)pArg3, (Object_1418804E0_5*)pArg4);
    }
    if (dmGT(nLocal64, nLocal19))
    {
        Object_141883950_9 tLocal66;
        sub_0000000141848820((Object_141848820*)(&tLocal66));
        tLocal66.n00 = pArg1->n10;
        tLocal66.f10 = pArg1->f20;
        return sub_00000001418804E0((Object_1418804E0_2*)(&tLocal66), (Object_1418804E0_4*)pArg2, (Object_1418804E0*)pArg3, (Object_1418804E0_5*)pArg4);
    }
    if (dmLTZ(nLocal62) || dmLT(sub_00000001414DCC20(pArg3->n20, nLocal37), nLocal62))
    {
        return false;
    }
    __m128 nLocal67 = sub_00000001414DCC20(nLocal62, nLocal36);
    __m128 nLocal68 = sub_0000000141110BF0(nLocal17, nLocal67);
    __m128 nLocal69 = sub_00000001414DCC20(nLocal62, nLocal43);
    __m128 nLocal70 = sub_0000000141110BF0(nLocal20, nLocal69);
    __m128 nLocal71 = sub_00000001414DCC20(nLocal70, nLocal18);
    __m128 nLocal72 = sub_0000000141110BB0(nLocal68, nLocal71);
    if (bcIsZeroSafe3(nLocal72))
    {
        __m128 nLocal73 = bcNormalize3(nLocal72);
        nLocal72 = nLocal73;
    }
    else
    {
        __m128 nLocal74 = sub_00000001418004B0(nLocal36);
        nLocal72 = nLocal74;
    }
    __m128 nLocal75 = sub_00000001414DCC20(pArg3->n50, nLocal72);
    __m128 nLocal76 = sub_0000000141110BF0(nLocal68, pArg1->n00);
    __m128 nLocal77 = sub_0000000141110BB0(nLocal76, nLocal75);
    __m128 nLocal78 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, nLocal77);
    pArg2->n00 = nLocal78;
    __m128 nLocal79 = sub_0000000141123A60(1.00100005f);
    __m128 nLocal80 = sub_00000001414DCC20(pArg3->n20, nLocal79);
    __m128 nLocal81 = bcSplat(nLocal62, nLocal37);
#line 789 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\shapes.cpp"
    D2_ASSERT_TEXT(dmLE(nLocal81, nLocal80), "dmLE(t / rayLength, input->maxLambda * bcSplat(1.001f))");
    __m128 nLocal82 = pArg3->n20;
    __m128 nLocal83 = bcSplat(nLocal62, nLocal37);
    __m128 nLocal84 = nLocal83;
    __m128 nLocal85 = sub_0000000141123480(nLocal84, nLocal82);
    pArg2->n20 = nLocal85;
    __m128 nLocal86 = sub_00000001414DD6D0(pArg4->n10, nLocal72);
    pArg2->n10 = nLocal86;
    pArg2->n36 = 0;
    pArg2->n34 = 0;
    pArg2->n30 = -1;
    pArg2->n38 = -1;
    pArg2->n40 = 0;
    pArg2->n3C = 0;
    return true;
}
