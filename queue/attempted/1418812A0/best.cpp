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
struct Object_141123480;
struct Object_141123480_1;
struct Object_1414E7350;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_141837620;
struct Object_141837620_1;
struct Object_1418812A0;
struct Object_1418812A0_1;
struct Object_1418812A0_2;
struct Object_1418812A0_3;
struct Object_1418812A0_4;
struct Object_1418812A0_5;
struct Object_1418812A0_6;
struct Object_1418812A0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x8];
    int n38;                            // 0x38
    char _unk0x3C[0x14];
    __m128 n50;                         // 0x50
    char _unk0x60[0x12];
    unsigned char n72;                  // 0x72
};
struct Object_1418812A0_1
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_1418812A0_2
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_1418812A0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1418812A0_4
{
    __m128 n00;                         // 0x00
};
struct Object_1418812A0_5
{
    __m128 n00;                         // 0x00
};
struct Object_1418812A0_6
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF5B20;   // 0x0000000145FF5B20
extern __m128 g_0000000145FF5B30;   // 0x0000000145FF5B30
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
// iblis: differs this caller does not show the class behind the pointer
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmGTZ(void*);   // 0x00000001418046C0
bool dmLE(void*, void*);   // 0x0000000141804DA0
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
bool dmLTZ(void*);   // 0x0000000141804E80
__m128 sub_00000001418371E0(void*);   // 0x00000001418371E0
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620

// 0x00000001418812A0
bool sub_00000001418812A0(Object_1418812A0_1* pArg1, Object_1418812A0_3* pArg2, Object_1418812A0* pArg3, Object_1418812A0_2* pArg4)
{
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\shapes.cpp"
    D2_ASSERT_TEXT(!pArg3->n38, "input->vertexCount == 0");
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = sub_0000000141837620((Object_141837620*)pArg4, (Object_141837620_1*)(&nLocal2));
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = nLocal1;
    __m128 nLocal6 = nLocal4;
    __m128 nLocal7 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal6), (Object_141110BB0_1*)(&nLocal5));
    __m128 nLocal8 = sub_0000000141123A60(pArg1->f10);
    __m128 nLocal9 = pArg3->n50;
    __m128 nLocal10 = nLocal8;
    __m128 nLocal11 = nLocal7;
    __m128 nLocal12 = sub_00000001413D5490(&nLocal11);
    __m128 nLocal13 = nLocal9;
    __m128 nLocal14 = nLocal8;
    __m128 nLocal15 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal14), (Object_141110BF0_1*)(&nLocal13));
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = nLocal12;
    unsigned char nLocal18 = (unsigned char)dmLE(&nLocal17, &nLocal16);
    __m128 nLocal19 = nLocal9;
    __m128 nLocal20 = nLocal8;
    __m128 nLocal21 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal20), (Object_141110BB0_1*)(&nLocal19));
    unsigned char nLocal22 = (unsigned char)dmLT(nLocal12, nLocal21);
    __m128 nLocal23 = nLocal9;
    if (dmGTZ(&nLocal23))
    {
        if (nLocal18 == 1 && !nLocal22)
        {
            if (pArg3->n72)
            {
                __m128 nLocal29;
                __m128 nLocal32;
                if (dmLT(nLocal12, nLocal8))
                {
                    __m128 nLocal24 = nLocal7;
                    __m128 nLocal25 = sub_00000001418004B0(&nLocal24);
                    __m128 nLocal26 = nLocal25;
                    __m128 nLocal27 = pArg4->n10;
                    __m128 nLocal28 = sub_00000001414DD6D0(&nLocal27, &nLocal26);
                    nLocal29 = nLocal28;
                    __m128 nLocal30 = g_0000000145FF5B30;
                    __m128 nLocal31 = sub_00000001418004B0(&nLocal30);
                    nLocal32 = nLocal31;
                }
                else
                {
                    __m128 nLocal33 = nLocal7;
                    __m128 nLocal34 = pArg4->n10;
                    __m128 nLocal35 = sub_00000001414DD6D0(&nLocal34, &nLocal33);
                    nLocal29 = nLocal35;
                    nLocal32 = g_0000000145FF5B30;
                }
                __m128 nLocal36 = nLocal29;
                if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal36)))
                {
                    __m128 nLocal37 = nLocal29;
                    __m128 nLocal38 = bcNormalize3(&nLocal37);
                    nLocal29 = nLocal38;
                }
                __m128 nLocal39 = sub_00000001414DCC20(nLocal32, nLocal8);
                __m128 nLocal40 = sub_00000001414DCC20(nLocal39, nLocal29);
                __m128 nLocal41 = pArg1->n00;
                __m128 nLocal42 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, (Object_1414E75F0_1*)(&nLocal41));
                __m128 nLocal43 = nLocal40;
                __m128 nLocal44 = nLocal42;
                __m128 nLocal45 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal44), (Object_141110BF0_1*)(&nLocal43));
                pArg2->n00 = nLocal45;
                pArg2->n10 = nLocal29;
                pArg2->n20 = g_0000000145FF5B20;
                return true;
            }
            else
            {
                return false;
            }
        }
        if (nLocal22)
        {
            __m128 nLocal46 = nLocal9;
            __m128 nLocal47 = nLocal8;
#line 268 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\shapes.cpp"
            D2_ASSERT_TEXT(dmGT(&nLocal47, &nLocal46), "dmGT(r1, r2)");
            __m128 nLocal48 = nLocal9;
            __m128 nLocal49 = nLocal8;
            __m128 nLocal50 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal49), (Object_141110BB0_1*)(&nLocal48));
            nLocal10 = nLocal50;
        }
        else
        {
            __m128 nLocal51 = nLocal9;
            __m128 nLocal52 = nLocal8;
            __m128 nLocal53 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal52), (Object_141110BF0_1*)(&nLocal51));
            nLocal10 = nLocal53;
        }
    }
    __m128 nLocal54 = pArg3->n00;
    __m128 nLocal55 = pArg3->n10;
    __m128 nLocal56 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal55), (Object_141110BB0_1*)(&nLocal54));
    __m128 nLocal57 = nLocal56;
    __m128 nLocal58 = pArg4->n10;
    __m128 nLocal59 = sub_0000000141802B10(&nLocal58, &nLocal57);
    __m128 nLocal60 = nLocal59;
    if (!bcIsZeroSafe3((Object_1414E7350*)(&nLocal60)))
    {
        return false;
    }
    __m128 nLocal61 = sub_00000001414DCC20(nLocal10, nLocal10);
    __m128 nLocal62 = nLocal59;
    __m128 nLocal63 = bcNormalize3(&nLocal62);
    __m128 nLocal64 = nLocal59;
    __m128 nLocal65 = sub_00000001413D5490(&nLocal64);
    __m128 nLocal66 = nLocal63;
    __m128 nLocal67 = nLocal7;
    __m128 nLocal68 = bcDot3(&nLocal67, &nLocal66);
    __m128 nLocal69 = nLocal68;
    __m128 nLocal70 = sub_00000001418004B0(&nLocal69);
    __m128 nLocal71 = sub_00000001414DCC20(nLocal70, nLocal63);
    __m128 nLocal72 = nLocal71;
    __m128 nLocal73 = nLocal7;
    __m128 nLocal74 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal73), (Object_141110BF0_1*)(&nLocal72));
    __m128 nLocal75 = nLocal74;
    __m128 nLocal76 = nLocal74;
    __m128 nLocal77 = bcDot3(&nLocal76, &nLocal75);
    __m128 nLocal78 = nLocal61;
    __m128 nLocal79 = nLocal77;
    if (dmGT(&nLocal79, &nLocal78))
    {
        return false;
    }
    __m128 nLocal80 = nLocal77;
    __m128 nLocal81 = nLocal61;
    __m128 nLocal82 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal81), (Object_141110BB0_1*)(&nLocal80));
    __m128 nLocal83 = nLocal82;
    __m128 nLocal84 = sub_00000001418371E0(&nLocal83);
    void* pLocal88;
    if (nLocal22)
    {
        __m128 nLocal85 = nLocal84;
        __m128 nLocal86 = nLocal70;
        __m128 nLocal87 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal86), (Object_141110BF0_1*)(&nLocal85));
        pLocal88 = &nLocal87;
    }
    else
    {
        __m128 nLocal89 = nLocal84;
        __m128 nLocal90 = nLocal70;
        __m128 nLocal91 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal90), (Object_141110BB0_1*)(&nLocal89));
        pLocal88 = &nLocal91;
    }
    Object_1418812A0_4* pLocal92 = (Object_1418812A0_4*)pLocal88;
    __m128 nLocal93 = pLocal92->n00;
    __m128 nLocal94 = nLocal93;
    if (dmLTZ(&nLocal94) || dmLT(sub_00000001414DCC20(pArg3->n20, nLocal65), nLocal93))
    {
        return false;
    }
    __m128 nLocal95 = sub_00000001414DCC20(nLocal93, nLocal63);
    __m128 nLocal96 = nLocal95;
    __m128 nLocal97 = nLocal7;
    __m128 nLocal98 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal97), (Object_141110BF0_1*)(&nLocal96));
    __m128 nLocal99 = nLocal98;
    if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal99)))
    {
        __m128 nLocal100 = nLocal98;
        __m128 nLocal101 = bcNormalize3(&nLocal100);
        nLocal98 = nLocal101;
        void* pLocal104;
        if (nLocal22)
        {
            __m128 nLocal102 = nLocal98;
            __m128 nLocal103 = sub_00000001418004B0(&nLocal102);
            pLocal104 = &nLocal103;
        }
        else
        {
            __m128 nLocal105 = nLocal98;
            pLocal104 = &nLocal105;
        }
        Object_1418812A0_5* pLocal106 = (Object_1418812A0_5*)pLocal104;
        nLocal98 = pLocal106->n00;
    }
    else
    {
        __m128 nLocal107 = nLocal63;
        __m128 nLocal108 = sub_00000001418004B0(&nLocal107);
        nLocal98 = nLocal108;
    }
    __m128 nLocal109 = pArg3->n20;
    __m128 nLocal110 = nLocal65;
    __m128 nLocal111 = sub_0000000141804070(&nLocal110);
    __m128 nLocal112 = sub_00000001414DCC20(nLocal93, nLocal111);
    __m128 nLocal113 = nLocal112;
    __m128 nLocal114 = nLocal109;
    __m128 nLocal115 = nLocal113;
    __m128 nLocal116 = sub_0000000141123480((Object_141123480*)(&nLocal115), (Object_141123480_1*)(&nLocal114));
    pArg2->n20 = nLocal116;
    __m128 nLocal117 = nLocal98;
    __m128 nLocal118 = pArg4->n10;
    __m128 nLocal119 = sub_00000001414DD6D0(&nLocal118, &nLocal117);
    pArg2->n10 = nLocal119;
    void* pLocal125;
    if (nLocal22)
    {
        __m128 nLocal120 = pArg2->n10;
        __m128 nLocal121 = nLocal8;
        __m128 nLocal122 = sub_00000001418004B0(&nLocal121);
        __m128 nLocal123 = nLocal122;
        __m128 nLocal124 = sub_00000001414DCC20(nLocal123, nLocal120);
        pLocal125 = &nLocal124;
    }
    else
    {
        __m128 nLocal126 = sub_00000001414DCC20(nLocal8, pArg2->n10);
        pLocal125 = &nLocal126;
    }
    Object_1418812A0_6* pLocal127 = (Object_1418812A0_6*)pLocal125;
    __m128 nLocal128 = pLocal127->n00;
    __m128 nLocal129 = pArg1->n00;
    __m128 nLocal130 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, (Object_1414E75F0_1*)(&nLocal129));
    __m128 nLocal131 = nLocal128;
    __m128 nLocal132 = nLocal130;
    __m128 nLocal133 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal132), (Object_141110BF0_1*)(&nLocal131));
    pArg2->n00 = nLocal133;
    return true;
}
