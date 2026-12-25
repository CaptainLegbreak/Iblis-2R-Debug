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
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_141830470;
struct Object_141830470_1;
struct Object_1418913A0;
struct Object_1418913A0_2;
struct Object_1418913A0_3;
struct Object_141891E60;
struct Object_141891E60_1;
struct Object_141891E60_3;
struct Object_141891E60_4;
struct Object_141891E60_5;
struct Object_1418929A0;
struct Object_1418929A0_1;
struct Object_1418929A0_4;
struct Object_141893CF0;
struct Object_14193FA10;
struct Object_14193FA10_1;
struct Object_14193FA10_2;
struct Object_14193FA10_3;
struct Object_14193FA10_4;
struct Object_14193FA10_5;
struct Object_14193FA10_6;
struct Object_14193FA10_7;
struct Object_14193FA10_8;
struct Object_14193FA10_9;
struct Object_14193FA10
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_14193FA10_1
{
    long long _unk0x00[12];
};
struct Object_14193FA10_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x5F];
    unsigned char nB0;                  // 0xB0
};
struct Object_14193FA10_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    __m128 n40;                         // 0x40
    void* _unk0x50[2];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[5];
    __m128 n90;                         // 0x90
    void* _unk0xA0[2];
    __m128 nB0;                         // 0xB0
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[3];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[3];
    unsigned char n100;                 // 0x100
    unsigned char _unk0x101;
    unsigned short _unk0x102;
    int _unk0x104;
    void* _unk0x108[5];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[3];
    __m128 n150;                        // 0x150
    unsigned char n160;                 // 0x160
    unsigned char _unk0x161;
    unsigned short _unk0x162;
    int _unk0x164;
    void* _unk0x168[3];
    unsigned char n180;                 // 0x180
    unsigned char _unk0x181;
    unsigned short _unk0x182;
    int _unk0x184;
    void* _unk0x188[3];
    unsigned char n1A0;                 // 0x1A0
    unsigned char _unk0x1A1;
    unsigned short _unk0x1A2;
    int _unk0x1A4;
    void* _unk0x1A8[3];
    unsigned char n1C0;                 // 0x1C0
    unsigned char _unk0x1C1;
    unsigned short _unk0x1C2;
    int _unk0x1C4;
    void* _unk0x1C8[3];
    unsigned char n1E0;                 // 0x1E0
    unsigned char _unk0x1E1;
    unsigned short _unk0x1E2;
    int _unk0x1E4;
    int _unk0x1E8;
    unsigned char n1EC;                 // 0x1EC
    unsigned char _unk0x1ED;
    unsigned short _unk0x1EE;
};
struct Object_14193FA10_4
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_14193FA10_5
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_14193FA10_6
{
    int _unk0x00[3];
};
struct Object_14193FA10_7
{
    long long _unk0x00[4];
};
struct Object_14193FA10_8
{
    long long _unk0x00[36];
};
struct Object_14193FA10_9
{
    int n00;                            // 0x00
};

extern __m128 g_00000001460024C0;   // 0x00000001460024C0
extern __m128 g_00000001460024D0;   // 0x00000001460024D0
extern __m128 g_0000000146002550;   // 0x0000000146002550
extern int g_000000014ADD9B5C;   // 0x000000014ADD9B5C
extern int g_000000014ADD9B60;   // 0x000000014ADD9B60
extern char g_000000014ADD9B64[];   // 0x000000014ADD9B64
extern char g_000000014ADD9B6C[];   // 0x000000014ADD9B6C
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
bool dmEQ(void*, void*);   // 0x00000001418043C0
bool dmEQZ(void*);   // 0x0000000141804430
bool dmGT(void*, void*);   // 0x0000000141804650
// iblis: differs the object is seen here through a placeholder type of this unit
bool dmLE(void*, void*);   // 0x0000000141804DA0
bool dmLT(void*, void*);   // 0x0000000141804E10
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141830470(Object_141830470*, void*, Object_141830470_1*);   // 0x0000000141830470
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void sub_00000001418913A0(Object_1418913A0*, Object_1418913A0_2*, void*, void*, void*, void*, unsigned char, Object_1418913A0_3*);   // 0x00000001418913A0
bool sub_0000000141891E60(Object_141891E60*, Object_141891E60_5*, Object_141891E60_3*, Object_141891E60_4*, Object_141891E60_1*);   // 0x0000000141891E60
bool sub_00000001418929A0(Object_1418929A0*, Object_1418929A0_4*, int, int, Object_1418929A0_1*);   // 0x00000001418929A0
unsigned char sub_0000000141893CF0(Object_141893CF0*);   // 0x0000000141893CF0
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014193FA10
void sub_000000014193FA10(Object_14193FA10* pArg1, Object_14193FA10_2* pArg2)
{
    ++g_000000014ADD9B5C;
    pArg1->n44 = 0;
    pArg1->n48 = 0;
    Object_14193FA10_3 tLocal1;
    *(Object_14193FA10_1*)(&tLocal1.n60) = *(Object_14193FA10_1*)(&pArg2->n50);
    *(Object_14193FA10_1*)(&tLocal1.n100) = *(Object_14193FA10_1*)(&pArg2->nB0);
    __m128 nLocal2 = tLocal1.n150;
    __m128 nLocal3 = tLocal1.nB0;
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\time_of_impact.cpp"
    D2_ASSERT_TEXT(dmEQ(&nLocal3, &nLocal2), "dmEQ(sweepA.m_alpha0, sweepB.m_alpha0)");
    __m128 nLocal4 = tLocal1.nB0;
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\time_of_impact.cpp"
    D2_ASSERT_TEXT(1.0f - bcGetX(&nLocal4) > 1.1920929e-07f, "1.0f - bcGetX(sweepA.m_alpha0) > bcEpsilon");
    Object_14193FA10_5* pLocal5 = (Object_14193FA10_5*)(&pArg2->n10);
    Object_14193FA10_4* pLocal6 = (Object_14193FA10_4*)(&pArg2->n30);
    __m128 nLocal7 = tLocal1.n90;
    __m128 nLocal8 = nLocal7;
    sub_0000000141801750((Object_141801750*)(&tLocal1.n90), (Object_141801750_1*)(&nLocal8));
    __m128 nLocal9 = nLocal7;
    sub_0000000141801750((Object_141801750*)(&tLocal1.n60), (Object_141801750_1*)(&nLocal9));
    __m128 nLocal10 = nLocal7;
    sub_0000000141801750((Object_141801750*)(&tLocal1.n130), (Object_141801750_1*)(&nLocal10));
    __m128 nLocal11 = nLocal7;
    sub_0000000141801750((Object_141801750*)(&tLocal1.n100), (Object_141801750_1*)(&nLocal11));
    __m128 nLocal12 = pLocal6->n10;
    __m128 nLocal13 = pLocal5->n10;
    __m128 nLocal14 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal13), (Object_141110BF0_1*)(&nLocal12));
    __m128 nLocal15 = sub_0000000141123A60(0.0492125973f);
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = nLocal14;
    __m128 nLocal18 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal17), (Object_141110BB0_1*)(&nLocal16));
    __m128 nLocal19 = sub_0000000141123A60(0.0164041985f);
    __m128 nLocal20 = nLocal18;
    __m128 nLocal21 = nLocal19;
    __m128 nLocal22 = sub_0000000141123440((Object_141123440*)(&nLocal21), (Object_141123440_1*)(&nLocal20));
    __m128 nLocal23 = sub_0000000141123A60(0.00410104962f);
    __m128 nLocal24 = sub_0000000141123A60(0.100000001f);
    __m128 nLocal25 = nLocal23;
    __m128 nLocal26 = nLocal24;
    __m128 nLocal27 = sub_00000001414DCC20(&nLocal26, &nLocal25);
    __m128 nLocal28 = nLocal23;
    __m128 nLocal29 = nLocal14;
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\time_of_impact.cpp"
    D2_ASSERT_TEXT(dmGT(&nLocal29, &nLocal28), "dmGT(radius, tolerance)");
    __m128 nLocal30 = g_00000001460024C0;
    int nLocal31 = 20;
    int nLocal32 = 0;
    sub_0000000141847F90(&tLocal1.n160);
    *(Object_14193FA10_6*)(&tLocal1.n1E0) = *(Object_14193FA10_6*)pArg2;
    tLocal1.n1EC = 0;
    *(Object_14193FA10_7*)(&tLocal1.n160) = *(Object_14193FA10_7*)pLocal5;
    *(Object_14193FA10_7*)(&tLocal1.n180) = *(Object_14193FA10_7*)pLocal6;
    unsigned char nLocal33 = 1;
    for (;;)
    {
        ++g_000000014ADD9B60;
        ++pArg1->n44;
        __m128 nLocal34 = nLocal30;
        sub_0000000141830470((Object_141830470*)(&tLocal1.n60), &tLocal1.nC0, (Object_141830470_1*)(&nLocal34));
        __m128 nLocal35 = nLocal30;
        sub_0000000141830470((Object_141830470*)(&tLocal1.n100), &tLocal1.nE0, (Object_141830470_1*)(&nLocal35));
        *(Object_14193FA10_7*)(&tLocal1.n1A0) = *(Object_14193FA10_7*)(&tLocal1.nC0);
        *(Object_14193FA10_7*)(&tLocal1.n1C0) = *(Object_14193FA10_7*)(&tLocal1.nE0);
        sub_00000001418DB810(&tLocal1, &tLocal1.n160);
        *(Object_14193FA10_6*)(&tLocal1.n1E0) = *(Object_14193FA10_6*)(&tLocal1.n30);
        *(Object_14193FA10_6*)pArg1 = *(Object_14193FA10_6*)(&tLocal1.n30);
        __m128 nLocal36 = nLocal7;
        __m128 nLocal37 = tLocal1.n00;
        __m128 nLocal38 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal37), (Object_141110BF0_1*)(&nLocal36));
        pArg1->n10 = nLocal38;
        __m128 nLocal39 = nLocal7;
        __m128 nLocal40 = tLocal1.n10;
        __m128 nLocal41 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal40), (Object_141110BF0_1*)(&nLocal39));
        pArg1->n20 = nLocal41;
        __m128 nLocal42 = tLocal1.n40;
        if (dmEQZ(&nLocal42) || sub_0000000141893CF0((Object_141893CF0*)(&tLocal1.n30)) == 4)
        {
            pArg1->n40 = 2;
            pArg1->n30 = nLocal30;
            break;
        }
        __m128 nLocal43 = nLocal23;
        __m128 nLocal44 = nLocal22;
        __m128 nLocal45 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal44), (Object_141110BF0_1*)(&nLocal43));
        __m128 nLocal46 = nLocal45;
        __m128 nLocal47 = tLocal1.n40;
        if (dmLT(&nLocal47, &nLocal46))
        {
            pArg1->n40 = 0;
            pArg1->n30 = nLocal30;
            break;
        }
        __m128 nLocal48 = nLocal30;
        Object_14193FA10_8 tLocal49;
        sub_00000001418913A0((Object_1418913A0*)(&tLocal49), (Object_1418913A0_2*)(&tLocal1), pLocal5, &tLocal1.n60, pLocal6, &tLocal1.n100, nLocal33, (Object_1418913A0_3*)(&nLocal48));
        nLocal33 = 1;
        unsigned char nLocal50 = 0;
        __m128 nLocal51 = g_00000001460024D0;
        int nLocal52 = 0;
        for (;;)
        {
            __m128 nLocal53 = nLocal51;
            int nLocal57;
            int nLocal56;
            __m128 nLocal55;
            unsigned char nLocal54 = (unsigned char)sub_0000000141891E60((Object_141891E60*)(&tLocal49), (Object_141891E60_5*)(&nLocal55), (Object_141891E60_3*)(&nLocal56), (Object_141891E60_4*)(&nLocal57), (Object_141891E60_1*)(&nLocal53));
            if (!nLocal54)
            {
                nLocal33 = 0;
                break;
            }
            __m128 nLocal58 = nLocal23;
            __m128 nLocal59 = nLocal22;
            __m128 nLocal60 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal59), (Object_141110BF0_1*)(&nLocal58));
            __m128 nLocal61 = nLocal60;
            __m128 nLocal62 = nLocal55;
            if (dmGT(&nLocal62, &nLocal61))
            {
                pArg1->n40 = 1;
                pArg1->n30 = g_00000001460024D0;
                nLocal50 = 1;
                break;
            }
            __m128 nLocal63 = nLocal23;
            __m128 nLocal64 = nLocal22;
            __m128 nLocal65 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal64), (Object_141110BB0_1*)(&nLocal63));
            __m128 nLocal66 = nLocal65;
            __m128 nLocal67 = nLocal55;
            if (dmGT(&nLocal67, &nLocal66))
            {
                nLocal30 = nLocal51;
                break;
            }
            __m128 nLocal68 = nLocal30;
            __m128 nLocal69;
            nLocal54 = (unsigned char)sub_00000001418929A0((Object_1418929A0*)(&tLocal49), (Object_1418929A0_4*)(&nLocal69), nLocal56, nLocal57, (Object_1418929A0_1*)(&nLocal68));
            if (!nLocal54)
            {
                nLocal33 = 0;
                break;
            }
            __m128 nLocal70 = nLocal23;
            __m128 nLocal71 = nLocal22;
            __m128 nLocal72 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal71), (Object_141110BB0_1*)(&nLocal70));
            __m128 nLocal73 = nLocal72;
            __m128 nLocal74 = nLocal69;
            if (dmLT(&nLocal74, &nLocal73))
            {
                pArg1->n40 = 2;
                pArg1->n30 = nLocal30;
                nLocal50 = 1;
                break;
            }
            __m128 nLocal75 = nLocal23;
            __m128 nLocal76 = nLocal22;
            __m128 nLocal77 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal76), (Object_141110BF0_1*)(&nLocal75));
            __m128 nLocal78 = nLocal77;
            __m128 nLocal79 = nLocal69;
            if (dmLE(&nLocal79, &nLocal78))
            {
                pArg1->n40 = 0;
                pArg1->n30 = nLocal30;
                nLocal50 = 1;
                break;
            }
            int nLocal80 = 0;
            __m128 nLocal81 = nLocal30;
            __m128 nLocal82 = nLocal51;
            for (;;)
            {
                __m128 nLocal101;
                if (nLocal80 & 1)
                {
                    __m128 nLocal83 = nLocal69;
                    __m128 nLocal84 = nLocal55;
                    __m128 nLocal85 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal84), (Object_141110BB0_1*)(&nLocal83));
                    __m128 nLocal86 = nLocal81;
                    __m128 nLocal87 = nLocal82;
                    __m128 nLocal88 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal87), (Object_141110BB0_1*)(&nLocal86));
                    __m128 nLocal89 = nLocal69;
                    __m128 nLocal90 = nLocal22;
                    __m128 nLocal91 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal90), (Object_141110BB0_1*)(&nLocal89));
                    __m128 nLocal92 = nLocal88;
                    __m128 nLocal93 = nLocal91;
                    __m128 nLocal94 = sub_00000001414DCC20(&nLocal93, &nLocal92);
                    __m128 nLocal95 = nLocal85;
                    __m128 nLocal96 = nLocal94;
                    __m128 nLocal97 = bcSplat((Object_1418004F0*)(&nLocal96), (Object_1418004F0_1*)(&nLocal95));
                    __m128 nLocal98 = nLocal97;
                    __m128 nLocal99 = nLocal81;
                    __m128 nLocal100 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal99), (Object_141110BF0_1*)(&nLocal98));
                    nLocal101 = nLocal100;
                }
                else
                {
                    __m128 nLocal102 = nLocal82;
                    __m128 nLocal103 = nLocal81;
                    __m128 nLocal104 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal103), (Object_141110BF0_1*)(&nLocal102));
                    __m128 nLocal105 = nLocal104;
                    __m128 nLocal106 = g_0000000146002550;
                    __m128 nLocal107 = sub_00000001414DCC20(&nLocal106, &nLocal105);
                    nLocal101 = nLocal107;
                }
                __m128 nLocal108 = nLocal101;
                __m128 nLocal109;
                nLocal54 = (unsigned char)sub_00000001418929A0((Object_1418929A0*)(&tLocal49), (Object_1418929A0_4*)(&nLocal109), nLocal56, nLocal57, (Object_1418929A0_1*)(&nLocal108));
                if (!nLocal54)
                {
                    nLocal33 = 0;
                    break;
                }
                __m128 nLocal110 = nLocal22;
                __m128 nLocal111 = nLocal109;
                __m128 nLocal112 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal111), (Object_141110BB0_1*)(&nLocal110));
                __m128 nLocal113 = nLocal112;
                __m128 nLocal114 = sub_00000001414E70E0(&nLocal113);
                __m128 nLocal115 = nLocal27;
                __m128 nLocal116 = nLocal114;
                if (dmLT(&nLocal116, &nLocal115))
                {
                    nLocal51 = nLocal101;
                    break;
                }
                __m128 nLocal117 = nLocal22;
                __m128 nLocal118 = nLocal109;
                if (dmGT(&nLocal118, &nLocal117))
                {
                    nLocal81 = nLocal101;
                    nLocal69 = nLocal109;
                }
                else
                {
                    nLocal82 = nLocal101;
                    nLocal55 = nLocal109;
                }
                ++nLocal80;
                if (nLocal80 == 50)
                {
                    break;
                }
            }
            pArg1->n48 = ((Object_14193FA10_9*)sub_00000001404AA3B0(&pArg1->n48, &nLocal80))->n00;
            *(int*)g_000000014ADD9B6C = ((Object_14193FA10_9*)sub_00000001404AA3B0((int*)g_000000014ADD9B6C, &nLocal80))->n00;
            if (!nLocal33)
            {
                break;
            }
            ++nLocal52;
            if (nLocal52 == 64)
            {
                break;
            }
        }
        if (!nLocal33)
        {
            continue;
        }
        ++nLocal32;
        if (nLocal50)
        {
            break;
        }
        if (nLocal32 == 20)
        {
            pArg1->n40 = 0;
            pArg1->n30 = nLocal30;
            break;
        }
    }
    *(int*)g_000000014ADD9B64 = ((Object_14193FA10_9*)sub_00000001404AA3B0((int*)g_000000014ADD9B64, &nLocal32))->n00;
}
