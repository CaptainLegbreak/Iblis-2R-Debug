// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1406EA990;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_1414E7350;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141837540_1;
struct Object_1418DEE80;
struct Object_1418DF030_1;
struct Object_1418DF030_2;
struct Object_1418DF4F0_1;
struct Object_1418DF4F0_2;
struct Object_1418E0780_1;
struct Object_1418E0780_2;
struct Object_1418E84E0;
struct Object_1418E84E0_2;
struct Object_1418E84E0_3;
struct Object_1418DC940;
struct Object_1418DC940;
struct Object_1418DC940_2;
struct Object_1418DC940;
struct Object_1418DC940_4;
struct Object_1418DC940_4;
struct Object_1418DC940_4;
struct Object_1418DC940_7;
struct Object_1418DC940_8;
struct Object_1418DC940_9;
struct Object_1418DC940_10;
struct Object_1418DC940_11;
struct Object_1418DC940_12;
struct Object_1418DC940_13;
struct Object_1418DC940_14;
struct Object_1418DC940
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    __m128 n10;                         // 0x10
};
struct Object_1418DC940_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    unsigned char nA0;                  // 0xA0
    unsigned char nA1;                  // 0xA1
};
struct Object_1418DC940_4
{
    long long _unk0x00[8];
};
struct Object_1418DC940_8
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x40];
};
#pragma pack(push, 1)
struct Object_1418DC940_7
{
    Object_1418DC940_8 a00[4];
    int n140;                           // 0x140
    char _unk0x144[0x5];
};
#pragma pack(pop)
struct Object_1418DC940_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
};
struct Object_1418DC940_10
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1418DC940_11
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1418DC940_12
{
    __m128 n00;                         // 0x00
};
struct Object_1418DC940_13
{
    void* _unk0x00[2];
};
struct Object_1418DC940_14
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
extern __m128 g_0000000145FFCDF0;   // 0x0000000145FFCDF0
extern __m128 g_0000000145FFCE90;   // 0x0000000145FFCE90
extern __m128 g_0000000145FFCEA0;   // 0x0000000145FFCEA0
extern __m128 g_0000000145FFCEB0;   // 0x0000000145FFCEB0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmEQZ(void*);   // 0x0000000141804430
bool dmGE(void*, void*);   // 0x0000000141804570
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLT(void*, void*);   // 0x0000000141804E10
__m128 sub_00000001418371E0(void*);   // 0x00000001418371E0
Object_1418DC940_4 sub_0000000141837540(Object_141837540_1*);   // 0x0000000141837540
// iblis: differs it hands back a struct
int sub_00000001418DEE80(void*, int, Object_1418DEE80*);   // 0x00000001418DEE80
bool sub_00000001418DF030(Object_1418DF030_2*, Object_1418DF030_1*);   // 0x00000001418DF030
bool sub_00000001418DF4F0(Object_1418DF4F0_2*, Object_1418DF4F0_1*);   // 0x00000001418DF4F0
bool sub_00000001418E0780(Object_1418E0780_2*, Object_1418E0780_1*);   // 0x00000001418E0780
void* sub_00000001418E7E20(void*, void*);   // 0x00000001418E7E20
// iblis: differs the result is used here
void sub_00000001418E84E0(Object_1418E84E0*, Object_1418E84E0_2*, Object_1418E84E0_3*);   // 0x00000001418E84E0

// 0x00000001418DC940
bool sub_00000001418DC940(Object_1418DC940_14* pArg1, Object_1418DC940_2* pArg2)
{
    Object_1418DC940 tLocal1;
    tLocal1 = *(Object_1418DC940*)pArg2;
    Object_1418DC940 tLocal2;
    tLocal2 = *(Object_1418DC940*)(&pArg2->n20);
    __m128 nLocal3 = sub_0000000141123A60(0.032808397f);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = tLocal1.n10;
    __m128 nLocal6 = sub_0000000141123440((Object_141123440*)(&nLocal5), (Object_141123440_1*)(&nLocal4));
    __m128 nLocal7 = nLocal3;
    __m128 nLocal8 = tLocal2.n10;
    __m128 nLocal9 = sub_0000000141123440((Object_141123440*)(&nLocal8), (Object_141123440_1*)(&nLocal7));
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = nLocal6;
    __m128 nLocal12 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal11), (Object_141110BF0_1*)(&nLocal10));
    Object_1418DC940_4 tLocal13 = sub_0000000141837540((Object_141837540_1*)(&pArg2->n40));
    Object_1418DC940_4 tLocal14 = sub_0000000141837540((Object_141837540_1*)(&pArg2->n60));
#line 1790 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(tLocal1.n08 <= 64, "proxyA.m_count <= dm_maxPolytopeVertices");
#line 1791 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(tLocal2.n08 <= 64, "proxyB.m_count <= dm_maxPolytopeVertices");
    __m128 nLocal15 = ((__m128*)tLocal2.p00)[0];
    __m128 nLocal16 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal14), (Object_141123AD0*)(&nLocal15));
    int nLocal17 = 0;
    __m128 aLocal23[64];
    for (; nLocal17 < tLocal1.n08; ++nLocal17)
    {
        __m128 nLocal18 = ((__m128*)tLocal1.p00)[nLocal17];
        __m128 nLocal19 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal13), (Object_141123AD0*)(&nLocal18));
        __m128 nLocal20 = nLocal16;
        __m128 nLocal21 = nLocal19;
        __m128 nLocal22 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal21), (Object_141110BB0_1*)(&nLocal20));
        aLocal23[nLocal17] = nLocal22;
    }
    __m128 aLocal24[64];
    aLocal24[0] = g_0000000145FFCDE0;
    int nLocal25 = 1;
    for (; nLocal25 < tLocal2.n08; ++nLocal25)
    {
        __m128 nLocal26 = ((__m128*)tLocal2.p00)[nLocal25];
        __m128 nLocal27 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal14), (Object_141123AD0*)(&nLocal26));
        __m128 nLocal28 = nLocal16;
        __m128 nLocal29 = nLocal27;
        __m128 nLocal30 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal29), (Object_141110BB0_1*)(&nLocal28));
        aLocal24[nLocal25] = nLocal30;
    }
    __m128 nLocal31 = pArg2->n80;
    __m128 nLocal32 = g_0000000145FFCDE0;
    __m128 nLocal33 = g_0000000145FFCDE0;
    __m128 nLocal34 = pArg2->n90;
    Object_1418DC940_7 tLocal35;
    tLocal35.n140 = 0;
    void* pLocal36 = &tLocal35.a00[0];
    int nLocal37 = 0;
    int nLocal38 = 0;
    __m128 nLocal39 = aLocal23[0];
    __m128 nLocal40 = aLocal24[0];
    __m128 nLocal41 = nLocal39;
    __m128 nLocal42 = nLocal40;
    __m128 nLocal43 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal42), (Object_141110BB0_1*)(&nLocal41));
    __m128 nLocal44 = nLocal43;
    __m128 nLocal45 = sub_0000000141123A60(0.032808397f);
    __m128 nLocal46 = nLocal45;
    __m128 nLocal47 = nLocal12;
    __m128 nLocal48 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal47), (Object_141110BB0_1*)(&nLocal46));
    __m128 nLocal49 = sub_0000000141123A60(0.00410104962f);
    __m128 nLocal50 = nLocal49;
    __m128 nLocal51 = nLocal48;
    __m128 nLocal52 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal51), (Object_141110BF0_1*)(&nLocal50));
    __m128 nLocal53 = nLocal52;
    __m128 nLocal54 = nLocal52;
    __m128 nLocal55 = sub_00000001414DCC20(&nLocal54, &nLocal53);
    __m128 nLocal56 = g_0000000145FFCEA0;
    __m128 nLocal57 = g_0000000145FFCDE0;
    unsigned char nLocal58 = 0;
    int nLocal59 = 0;
    nLocal59 = 0;
    for (; nLocal59 < 20; ++nLocal59)
    {
        __m128 nLocal60 = nLocal43;
        __m128 nLocal61 = bcLenSquared3((Object_1406EA990*)(&nLocal60));
        nLocal57 = nLocal61;
        __m128 nLocal62 = nLocal55;
        __m128 nLocal63 = nLocal57;
        if (dmLT(&nLocal63, &nLocal62))
        {
            __m128 nLocal64 = nLocal33;
            if (dmEQZ(&nLocal64))
            {
                if (pArg2->nA1)
                {
                    __m128 nLocal65 = nLocal56;
                    __m128 nLocal66 = nLocal57;
                    if (dmGE(&nLocal66, &nLocal65))
                    {
                        __m128 nLocal67 = sub_0000000141123A60(0.00107639097f);
                        __m128 nLocal68 = nLocal67;
                        __m128 nLocal69 = nLocal57;
                        if (dmGT(&nLocal69, &nLocal68))
                        {
                            __m128 nLocal70 = nLocal57;
                            __m128 nLocal71 = sub_00000001418371E0(&nLocal70);
                            __m128 nLocal72 = g_0000000145FFCEB0;
                            __m128 nLocal73 = nLocal71;
                            __m128 nLocal74 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal73), (Object_141110BB0_1*)(&nLocal72));
                            nLocal48 = nLocal74;
                            __m128 nLocal75 = nLocal49;
                            __m128 nLocal76 = nLocal48;
                            __m128 nLocal77 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal76), (Object_141110BF0_1*)(&nLocal75));
                            nLocal52 = nLocal77;
                            __m128 nLocal78 = nLocal52;
                            __m128 nLocal79 = nLocal52;
                            __m128 nLocal80 = sub_00000001414DCC20(&nLocal79, &nLocal78);
                            nLocal55 = nLocal80;
                            nLocal58 = 0;
                        }
                        else
                        {
                            return false;
                        }
                    }
                    else
                    {
                        nLocal58 = 1;
                        nLocal56 = nLocal57;
                    }
                }
                else
                {
                    if (pArg2->nA0)
                    {
                        break;
                    }
                    else
                    {
                        return false;
                    }
                }
            }
            else
            {
                break;
            }
        }
        __m128 nLocal81 = nLocal44;
        nLocal37 = sub_00000001418DEE80(aLocal23, tLocal1.n08, (Object_1418DEE80*)(&nLocal81));
        __m128 nLocal82 = nLocal44;
        __m128 nLocal83 = sub_00000001418004B0(&nLocal82);
        __m128 nLocal84 = nLocal83;
        nLocal38 = sub_00000001418DEE80(aLocal24, tLocal2.n08, (Object_1418DEE80*)(&nLocal84));
        nLocal39 = aLocal23[nLocal37];
        nLocal40 = aLocal24[nLocal38];
        __m128 nLocal85 = nLocal31;
        __m128 nLocal86 = nLocal33;
        __m128 nLocal87 = sub_00000001414DCC20(&nLocal86, &nLocal85);
        __m128 nLocal88 = nLocal87;
        __m128 nLocal89 = nLocal40;
        __m128 nLocal90 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal89), (Object_141110BF0_1*)(&nLocal88));
        __m128 nLocal91 = nLocal90;
        __m128 nLocal92 = nLocal39;
        __m128 nLocal93 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal92), (Object_141110BB0_1*)(&nLocal91));
        __m128 nLocal94 = nLocal44;
        __m128 nLocal95 = bcNormalize3(&nLocal94);
        nLocal32 = nLocal95;
        __m128 nLocal96 = bcDot3(nLocal32, nLocal93);
        __m128 nLocal97 = nLocal96;
        __m128 nLocal98 = sub_00000001418004B0(&nLocal97);
        __m128 nLocal99 = bcDot3(nLocal32, nLocal31);
        __m128 nLocal100 = nLocal99;
        __m128 nLocal101 = sub_00000001418004B0(&nLocal100);
        __m128 nLocal102 = nLocal48;
        __m128 nLocal103 = nLocal98;
        if (dmGT(&nLocal103, &nLocal102) && !nLocal58)
        {
            __m128 nLocal104 = g_0000000145FFCE90;
            __m128 nLocal105 = nLocal101;
            if (dmLT(&nLocal105, &nLocal104))
            {
                return false;
            }
            __m128 nLocal106 = nLocal48;
            __m128 nLocal107 = nLocal98;
            __m128 nLocal108 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal107), (Object_141110BB0_1*)(&nLocal106));
            __m128 nLocal109 = nLocal101;
            __m128 nLocal110 = nLocal108;
            __m128 nLocal111 = bcSplat((Object_1418004F0*)(&nLocal110), (Object_1418004F0_1*)(&nLocal109));
            __m128 nLocal112 = nLocal111;
            __m128 nLocal113 = nLocal33;
            __m128 nLocal114 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal113), (Object_141110BF0_1*)(&nLocal112));
            __m128 nLocal115 = nLocal34;
            __m128 nLocal116 = nLocal114;
            if (dmGE(&nLocal116, &nLocal115))
            {
                return false;
            }
            nLocal33 = nLocal114;
        }
        unsigned char nLocal117 = 0;
        __m128 nLocal118 = nLocal31;
        __m128 nLocal119 = nLocal33;
        __m128 nLocal120 = sub_00000001414DCC20(&nLocal119, &nLocal118);
        int nLocal121 = 0;
        for (; nLocal121 < tLocal35.n140; ++nLocal121)
        {
            Object_1418DC940_10* pLocal122 = (Object_1418DC940_10*)(&((Object_1418DC940_9*)pLocal36)[nLocal121].n00);
            int nLocal123 = pLocal122->n40;
            int nLocal124 = pLocal122->n44;
            __m128 nLocal125 = nLocal120;
            __m128 nLocal126 = aLocal24[nLocal124];
            __m128 nLocal127 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal126), (Object_141110BF0_1*)(&nLocal125));
            pLocal122->n20 = nLocal127;
            __m128 nLocal128 = pLocal122->n10;
            __m128 nLocal129 = pLocal122->n20;
            __m128 nLocal130 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal129), (Object_141110BB0_1*)(&nLocal128));
            pLocal122->n00 = nLocal130;
            if (nLocal123 == nLocal37 && nLocal124 == nLocal38)
            {
                nLocal117 = 1;
            }
        }
        if (!nLocal117)
        {
            Object_1418DC940_11* pLocal131 = (Object_1418DC940_11*)(&((Object_1418DC940_9*)pLocal36)[tLocal35.n140].n00);
            pLocal131->n40 = nLocal37;
            pLocal131->n10 = nLocal39;
            pLocal131->n44 = nLocal38;
            __m128 nLocal132 = nLocal120;
            __m128 nLocal133 = nLocal40;
            __m128 nLocal134 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal133), (Object_141110BF0_1*)(&nLocal132));
            pLocal131->n20 = nLocal134;
            __m128 nLocal135 = pLocal131->n10;
            __m128 nLocal136 = pLocal131->n20;
            __m128 nLocal137 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal136), (Object_141110BB0_1*)(&nLocal135));
            pLocal131->n00 = nLocal137;
            pLocal131->n30 = g_0000000145FFCDF0;
            ++tLocal35.n140;
        }
        unsigned char nLocal138 = 1;
        switch (tLocal35.n140)
        {
        case 1:
        {
            nLocal44 = tLocal35.a00[0].n00;
            break;
        }
        case 2:
        {
            nLocal138 = (unsigned char)sub_00000001418DF030((Object_1418DF030_2*)(&nLocal44), (Object_1418DF030_1*)(&tLocal35));
            __m128 nLocal139 = nLocal44;
            __m128 nLocal140 = sub_00000001418004B0(&nLocal139);
            nLocal44 = nLocal140;
            break;
        }
        case 3:
        {
            nLocal138 = (unsigned char)sub_00000001418DF4F0((Object_1418DF4F0_2*)(&nLocal44), (Object_1418DF4F0_1*)(&tLocal35));
            __m128 nLocal141 = nLocal44;
            __m128 nLocal142 = sub_00000001418004B0(&nLocal141);
            nLocal44 = nLocal142;
            break;
        }
        case 4:
        {
            nLocal138 = (unsigned char)sub_00000001418E0780((Object_1418E0780_2*)(&nLocal44), (Object_1418E0780_1*)(&tLocal35));
            __m128 nLocal143 = nLocal44;
            __m128 nLocal144 = sub_00000001418004B0(&nLocal143);
            nLocal44 = nLocal144;
            break;
        }
        default:
#line 1990 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        if (!nLocal138)
        {
            return false;
        }
        if (tLocal35.n140 == 4)
        {
            if (pArg2->nA0)
            {
                __m128 nLocal145 = nLocal33;
#line 2005 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
                D2_ASSERT_TEXT(dmEQZ(&nLocal145), "dmEQZ(lambda)");
                break;
            }
            else
            {
                return false;
            }
        }
        Object_1418DC940_13 tLocal146;
        nLocal43 = ((Object_1418DC940_12*)sub_00000001418E7E20(&tLocal35, &tLocal146))->n00;
        pArg1->n30 = nLocal59 + 1;
    }
    if (nLocal59 == 40)
    {
#line 2052 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    if (tLocal35.n140 > 0)
    {
        sub_00000001418E84E0((Object_1418E84E0*)(&tLocal35), (Object_1418E84E0_2*)(&nLocal39), (Object_1418E84E0_3*)(&nLocal40));
    }
    __m128 nLocal147 = nLocal44;
    if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal147)))
    {
        __m128 nLocal148 = nLocal44;
        __m128 nLocal149 = bcNormalize3(&nLocal148);
        nLocal32 = nLocal149;
    }
    else
    {
        __m128 nLocal150 = pArg2->n80;
        if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal150)))
        {
            __m128 nLocal151 = pArg2->n80;
            __m128 nLocal152 = bcNormalize3(&nLocal151);
            __m128 nLocal153 = nLocal152;
            __m128 nLocal154 = sub_00000001418004B0(&nLocal153);
            nLocal32 = nLocal154;
        }
    }
    __m128 nLocal155 = nLocal32;
    __m128 nLocal156 = nLocal6;
    __m128 nLocal157 = sub_00000001414DCC20(&nLocal156, &nLocal155);
    __m128 nLocal158 = nLocal39;
    __m128 nLocal159 = nLocal16;
    __m128 nLocal160 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal159), (Object_141110BF0_1*)(&nLocal158));
    __m128 nLocal161 = nLocal157;
    __m128 nLocal162 = nLocal160;
    __m128 nLocal163 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal162), (Object_141110BF0_1*)(&nLocal161));
    pArg1->n00 = nLocal163;
    pArg1->n10 = nLocal32;
    pArg1->n20 = nLocal33;
    pArg1->n30 = nLocal59;
    return true;
}
