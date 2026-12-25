// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1406EA990;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414E7350;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141802A30;
struct Object_141802A30_1;
struct Object_141802A30_2;
struct Object_1418D9C00;
struct Object_1418D9C00_1;
struct Object_1418D9C00
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_1418D9C00_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
extern __m128 g_0000000145FFCDF0;   // 0x0000000145FFCDF0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
__m128 sub_0000000141802A30(Object_141802A30_1*, Object_141802A30*, Object_141802A30_2*);   // 0x0000000141802A30
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLT(void*, void*);   // 0x0000000141804E10
bool dmLTZ(void*);   // 0x0000000141804E80

// 0x00000001418D9C00
bool sub_00000001418D9C00(Object_1418D9C00* pArg1, Object_1418D9C00_1* pArg2)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = pArg2->n00;
    __m128 nLocal4 = pArg2->n10;
    __m128 nLocal5 = nLocal1;
    __m128 nLocal6 = nLocal2;
    __m128 nLocal7 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal6), (Object_141110BB0_1*)(&nLocal5));
    __m128 nLocal8 = nLocal3;
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal9), (Object_141110BB0_1*)(&nLocal8));
    __m128 nLocal11 = nLocal3;
    __m128 nLocal12 = nLocal1;
    __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
    __m128 nLocal14 = nLocal7;
    __m128 nLocal15 = nLocal7;
    __m128 nLocal16 = bcDot3(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal10;
    __m128 nLocal18 = nLocal10;
    __m128 nLocal19 = bcDot3(&nLocal18, &nLocal17);
    __m128 nLocal20 = sub_0000000141123A60(pArg1->f20 + pArg2->f20);
    __m128 nLocal21 = nLocal16;
    unsigned char nLocal22 = (unsigned char)bcIsZeroSafe3((Object_1414E7350*)(&nLocal21));
    __m128 nLocal23 = nLocal19;
    unsigned char nLocal24 = (unsigned char)bcIsZeroSafe3((Object_1414E7350*)(&nLocal23));
    if (!nLocal22 && !nLocal24)
    {
        __m128 nLocal25 = nLocal13;
        __m128 nLocal26 = bcLenSquared3((Object_1406EA990*)(&nLocal25));
        __m128 nLocal27 = nLocal20;
        __m128 nLocal28 = nLocal26;
        return dmLT(&nLocal28, &nLocal27);
    }
    __m128 nLocal29 = nLocal10;
    __m128 nLocal30 = nLocal13;
    __m128 nLocal31 = bcDot3(&nLocal30, &nLocal29);
    __m128 nLocal32;
    __m128 nLocal43;
    if (!nLocal22)
    {
        nLocal32 = g_0000000145FFCDE0;
        __m128 nLocal33 = g_0000000145FFCDF0;
        __m128 nLocal34 = g_0000000145FFCDE0;
        __m128 nLocal35 = nLocal19;
        __m128 nLocal36 = nLocal31;
        __m128 nLocal37 = bcSplat((Object_1418004F0*)(&nLocal36), (Object_1418004F0_1*)(&nLocal35));
        __m128 nLocal38 = nLocal37;
        __m128 nLocal39 = nLocal33;
        __m128 nLocal40 = nLocal34;
        __m128 nLocal41 = nLocal38;
        __m128 nLocal42 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal41), (Object_141802A30*)(&nLocal40), (Object_141802A30_2*)(&nLocal39));
        nLocal43 = nLocal42;
    }
    else
    {
        __m128 nLocal44 = nLocal7;
        __m128 nLocal45 = nLocal13;
        __m128 nLocal46 = bcDot3(&nLocal45, &nLocal44);
        if (!nLocal24)
        {
            __m128 nLocal47 = g_0000000145FFCDF0;
            __m128 nLocal48 = g_0000000145FFCDE0;
            __m128 nLocal49 = nLocal46;
            __m128 nLocal50 = sub_00000001418004B0(&nLocal49);
            __m128 nLocal51 = nLocal16;
            __m128 nLocal52 = nLocal50;
            __m128 nLocal53 = bcSplat((Object_1418004F0*)(&nLocal52), (Object_1418004F0_1*)(&nLocal51));
            __m128 nLocal54 = nLocal53;
            __m128 nLocal55 = nLocal47;
            __m128 nLocal56 = nLocal48;
            __m128 nLocal57 = nLocal54;
            __m128 nLocal58 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal57), (Object_141802A30*)(&nLocal56), (Object_141802A30_2*)(&nLocal55));
            nLocal32 = nLocal58;
            nLocal43 = g_0000000145FFCDE0;
        }
        else
        {
            __m128 nLocal59 = nLocal10;
            __m128 nLocal60 = nLocal7;
            __m128 nLocal61 = bcDot3(&nLocal60, &nLocal59);
            __m128 nLocal62 = nLocal61;
            __m128 nLocal63 = nLocal61;
            __m128 nLocal64 = sub_00000001414DCC20(&nLocal63, &nLocal62);
            __m128 nLocal65 = nLocal19;
            __m128 nLocal66 = nLocal16;
            __m128 nLocal67 = sub_00000001414DCC20(&nLocal66, &nLocal65);
            __m128 nLocal68 = nLocal64;
            __m128 nLocal69 = nLocal67;
            __m128 nLocal70 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal69), (Object_141110BB0_1*)(&nLocal68));
            __m128 nLocal71 = nLocal70;
            if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal71)))
            {
                __m128 nLocal72 = nLocal19;
                __m128 nLocal73 = nLocal46;
                __m128 nLocal74 = sub_00000001414DCC20(&nLocal73, &nLocal72);
                __m128 nLocal75 = nLocal61;
                __m128 nLocal76 = nLocal31;
                __m128 nLocal77 = sub_00000001414DCC20(&nLocal76, &nLocal75);
                __m128 nLocal78 = nLocal74;
                __m128 nLocal79 = nLocal77;
                __m128 nLocal80 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal79), (Object_141110BB0_1*)(&nLocal78));
                __m128 nLocal81 = nLocal70;
                __m128 nLocal82 = nLocal80;
                __m128 nLocal83 = bcSplat((Object_1418004F0*)(&nLocal82), (Object_1418004F0_1*)(&nLocal81));
                nLocal32 = nLocal83;
                __m128 nLocal84 = g_0000000145FFCDF0;
                __m128 nLocal85 = g_0000000145FFCDE0;
                __m128 nLocal86 = nLocal32;
                __m128 nLocal87 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal86), (Object_141802A30*)(&nLocal85), (Object_141802A30_2*)(&nLocal84));
                nLocal32 = nLocal87;
            }
            else
            {
                nLocal32 = g_0000000145FFCDE0;
            }
            __m128 nLocal88 = nLocal32;
            __m128 nLocal89 = nLocal61;
            __m128 nLocal90 = sub_00000001414DCC20(&nLocal89, &nLocal88);
            __m128 nLocal91 = nLocal31;
            __m128 nLocal92 = nLocal90;
            __m128 nLocal93 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal92), (Object_141110BF0_1*)(&nLocal91));
            __m128 nLocal94 = nLocal19;
            __m128 nLocal95 = nLocal93;
            __m128 nLocal96 = bcSplat((Object_1418004F0*)(&nLocal95), (Object_1418004F0_1*)(&nLocal94));
            nLocal43 = nLocal96;
            __m128 nLocal97 = nLocal43;
            if (dmLTZ(&nLocal97))
            {
                __m128 nLocal98 = g_0000000145FFCDF0;
                __m128 nLocal99 = g_0000000145FFCDE0;
                __m128 nLocal100 = nLocal46;
                __m128 nLocal101 = sub_00000001418004B0(&nLocal100);
                __m128 nLocal102 = nLocal16;
                __m128 nLocal103 = nLocal101;
                __m128 nLocal104 = bcSplat((Object_1418004F0*)(&nLocal103), (Object_1418004F0_1*)(&nLocal102));
                __m128 nLocal105 = nLocal104;
                __m128 nLocal106 = nLocal98;
                __m128 nLocal107 = nLocal99;
                __m128 nLocal108 = nLocal105;
                __m128 nLocal109 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal108), (Object_141802A30*)(&nLocal107), (Object_141802A30_2*)(&nLocal106));
                nLocal32 = nLocal109;
                nLocal43 = g_0000000145FFCDE0;
            }
            else
            {
                __m128 nLocal110 = g_0000000145FFCDF0;
                __m128 nLocal111 = nLocal43;
                if (dmGT(&nLocal111, &nLocal110))
                {
                    __m128 nLocal112 = g_0000000145FFCDF0;
                    __m128 nLocal113 = g_0000000145FFCDE0;
                    __m128 nLocal114 = nLocal46;
                    __m128 nLocal115 = nLocal61;
                    __m128 nLocal116 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal115), (Object_141110BB0_1*)(&nLocal114));
                    __m128 nLocal117 = nLocal16;
                    __m128 nLocal118 = nLocal116;
                    __m128 nLocal119 = bcSplat((Object_1418004F0*)(&nLocal118), (Object_1418004F0_1*)(&nLocal117));
                    __m128 nLocal120 = nLocal119;
                    __m128 nLocal121 = nLocal112;
                    __m128 nLocal122 = nLocal113;
                    __m128 nLocal123 = nLocal120;
                    __m128 nLocal124 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal123), (Object_141802A30*)(&nLocal122), (Object_141802A30_2*)(&nLocal121));
                    nLocal32 = nLocal124;
                    nLocal43 = g_0000000145FFCDF0;
                }
            }
        }
    }
    __m128 nLocal125 = nLocal7;
    __m128 nLocal126 = nLocal32;
    __m128 nLocal127 = sub_00000001414DCC20(&nLocal126, &nLocal125);
    __m128 nLocal128 = nLocal127;
    __m128 nLocal129 = nLocal1;
    __m128 nLocal130 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal129), (Object_141110BF0_1*)(&nLocal128));
    __m128 nLocal131 = nLocal10;
    __m128 nLocal132 = nLocal43;
    __m128 nLocal133 = sub_00000001414DCC20(&nLocal132, &nLocal131);
    __m128 nLocal134 = nLocal133;
    __m128 nLocal135 = nLocal3;
    __m128 nLocal136 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal135), (Object_141110BF0_1*)(&nLocal134));
    __m128 nLocal137 = nLocal20;
    __m128 nLocal138 = nLocal20;
    __m128 nLocal139 = sub_00000001414DCC20(&nLocal138, &nLocal137);
    __m128 nLocal140 = nLocal130;
    __m128 nLocal141 = nLocal136;
    __m128 nLocal142 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal141), (Object_141110BB0_1*)(&nLocal140));
    __m128 nLocal143 = nLocal142;
    __m128 nLocal144 = bcLenSquared3((Object_1406EA990*)(&nLocal143));
    __m128 nLocal145 = nLocal139;
    __m128 nLocal146 = nLocal144;
    return dmLT(&nLocal146, &nLocal145);
}
