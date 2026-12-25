// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418DF4F0;
struct Object_1418DF4F0_1;
struct Object_1418DF4F0_2;
struct Object_1418DF4F0_3;
struct Object_1418DF4F0
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x20];
    __m128 n30;                         // 0x30
    char _unk0x40[0x10];
};
struct Object_1418DF4F0_1
{
    char _unk0x00[0x140];
    int n140;                           // 0x140
};
struct Object_1418DF4F0_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418DF4F0_3
{
    long long _unk0x00[10];
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
extern __m128 g_0000000145FFCDF0;   // 0x0000000145FFCDF0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD690(void*);   // 0x00000001414DD690
__m128 sub_00000001414E7B20(void*, void*, void*, void*);   // 0x00000001414E7B20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmGTZ(void*);   // 0x00000001418046C0
bool dmLEZ(void*);   // 0x0000000141893E30

// 0x00000001418DF4F0
bool sub_00000001418DF4F0(Object_1418DF4F0_2* pArg1, Object_1418DF4F0_1* pArg2)
{
    __m128 nLocal1 = ((Object_1418DF4F0*)pArg2)[0].n00;
    __m128 nLocal2 = ((Object_1418DF4F0*)pArg2)[1].n00;
    __m128 nLocal3 = ((Object_1418DF4F0*)pArg2)[2].n00;
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal5), (Object_141110BB0_1*)(&nLocal4));
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = nLocal1;
    __m128 nLocal9 = bcDot3(&nLocal8, &nLocal7);
    __m128 nLocal10 = nLocal6;
    __m128 nLocal11 = nLocal2;
    __m128 nLocal12 = bcDot3(&nLocal11, &nLocal10);
    __m128 nLocal13 = nLocal12;
    __m128 nLocal14 = nLocal9;
    __m128 nLocal15 = sub_00000001418004B0(&nLocal14);
    __m128 nLocal16 = nLocal1;
    __m128 nLocal17 = nLocal3;
    __m128 nLocal18 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal17), (Object_141110BB0_1*)(&nLocal16));
    __m128 nLocal19 = nLocal18;
    __m128 nLocal20 = nLocal1;
    __m128 nLocal21 = bcDot3(&nLocal20, &nLocal19);
    __m128 nLocal22 = nLocal18;
    __m128 nLocal23 = nLocal3;
    __m128 nLocal24 = bcDot3(&nLocal23, &nLocal22);
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = nLocal21;
    __m128 nLocal27 = sub_00000001418004B0(&nLocal26);
    __m128 nLocal28 = nLocal2;
    __m128 nLocal29 = nLocal3;
    __m128 nLocal30 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal29), (Object_141110BB0_1*)(&nLocal28));
    __m128 nLocal31 = nLocal30;
    __m128 nLocal32 = nLocal2;
    __m128 nLocal33 = bcDot3(&nLocal32, &nLocal31);
    __m128 nLocal34 = nLocal30;
    __m128 nLocal35 = nLocal3;
    __m128 nLocal36 = bcDot3(&nLocal35, &nLocal34);
    __m128 nLocal37 = nLocal36;
    __m128 nLocal38 = nLocal33;
    __m128 nLocal39 = sub_00000001418004B0(&nLocal38);
    __m128 nLocal40 = bcCross(nLocal6, nLocal18);
    __m128 nLocal41 = bcCross(nLocal2, nLocal3);
    __m128 nLocal42 = nLocal41;
    __m128 nLocal43 = nLocal40;
    __m128 nLocal44 = bcDot3(&nLocal43, &nLocal42);
    __m128 nLocal45 = bcCross(nLocal3, nLocal1);
    __m128 nLocal46 = nLocal45;
    __m128 nLocal47 = nLocal40;
    __m128 nLocal48 = bcDot3(&nLocal47, &nLocal46);
    __m128 nLocal49 = bcCross(nLocal1, nLocal2);
    __m128 nLocal50 = nLocal49;
    __m128 nLocal51 = nLocal40;
    __m128 nLocal52 = bcDot3(&nLocal51, &nLocal50);
    __m128 nLocal53 = nLocal15;
    if (dmLEZ(&nLocal53))
    {
        __m128 nLocal54 = nLocal27;
        if (dmLEZ(&nLocal54))
        {
            ((Object_1418DF4F0*)pArg2)[0].n30 = g_0000000145FFCDF0;
            pArg2->n140 = 1;
            __m128 nLocal55 = nLocal1;
            __m128 nLocal56 = sub_00000001418004B0(&nLocal55);
            pArg1->n00 = nLocal56;
            return true;
        }
    }
    __m128 nLocal57 = nLocal13;
    if (dmLEZ(&nLocal57))
    {
        __m128 nLocal58 = nLocal39;
        if (dmLEZ(&nLocal58))
        {
            ((Object_1418DF4F0*)pArg2)[1].n30 = g_0000000145FFCDF0;
            pArg2->n140 = 1;
            *(Object_1418DF4F0_3*)(&((Object_1418DF4F0*)pArg2)[0]) = *(Object_1418DF4F0_3*)(&((Object_1418DF4F0*)pArg2)[1]);
            __m128 nLocal59 = nLocal2;
            __m128 nLocal60 = sub_00000001418004B0(&nLocal59);
            pArg1->n00 = nLocal60;
            return true;
        }
    }
    __m128 nLocal61 = nLocal25;
    if (dmLEZ(&nLocal61))
    {
        __m128 nLocal62 = nLocal37;
        if (dmLEZ(&nLocal62))
        {
            ((Object_1418DF4F0*)pArg2)[2].n30 = g_0000000145FFCDF0;
            pArg2->n140 = 1;
            *(Object_1418DF4F0_3*)(&((Object_1418DF4F0*)pArg2)[0]) = *(Object_1418DF4F0_3*)(&((Object_1418DF4F0*)pArg2)[2]);
            __m128 nLocal63 = nLocal3;
            __m128 nLocal64 = sub_00000001418004B0(&nLocal63);
            pArg1->n00 = nLocal64;
            return true;
        }
    }
    __m128 nLocal65 = nLocal13;
    if (dmGTZ(&nLocal65))
    {
        __m128 nLocal66 = nLocal15;
        if (dmGTZ(&nLocal66))
        {
            __m128 nLocal67 = nLocal52;
            if (dmLEZ(&nLocal67))
            {
                __m128 nLocal68 = nLocal15;
                __m128 nLocal69 = nLocal13;
                __m128 nLocal70 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal69), (Object_141110BF0_1*)(&nLocal68));
                __m128 nLocal71 = nLocal70;
                __m128 nLocal72 = sub_00000001414DD690(&nLocal71);
                __m128 nLocal73 = nLocal72;
                __m128 nLocal74 = nLocal13;
                __m128 nLocal75 = sub_00000001414DCC20(&nLocal74, &nLocal73);
                ((Object_1418DF4F0*)pArg2)[0].n30 = nLocal75;
                __m128 nLocal76 = nLocal72;
                __m128 nLocal77 = nLocal15;
                __m128 nLocal78 = sub_00000001414DCC20(&nLocal77, &nLocal76);
                ((Object_1418DF4F0*)pArg2)[1].n30 = nLocal78;
                pArg2->n140 = 2;
                __m128 nLocal79 = nLocal2;
                __m128 nLocal80 = nLocal1;
                __m128 nLocal81 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal80), (Object_141110BF0_1*)(&nLocal79));
                __m128 nLocal82 = bcCross(nLocal81, nLocal6);
                __m128 nLocal83 = bcCross(nLocal82, nLocal6);
                pArg1->n00 = nLocal83;
                return true;
            }
        }
    }
    __m128 nLocal84 = nLocal25;
    if (dmGTZ(&nLocal84))
    {
        __m128 nLocal85 = nLocal27;
        if (dmGTZ(&nLocal85))
        {
            __m128 nLocal86 = nLocal48;
            if (dmLEZ(&nLocal86))
            {
                __m128 nLocal87 = nLocal27;
                __m128 nLocal88 = nLocal25;
                __m128 nLocal89 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal88), (Object_141110BF0_1*)(&nLocal87));
                __m128 nLocal90 = nLocal89;
                __m128 nLocal91 = sub_00000001414DD690(&nLocal90);
                __m128 nLocal92 = nLocal91;
                __m128 nLocal93 = nLocal25;
                __m128 nLocal94 = sub_00000001414DCC20(&nLocal93, &nLocal92);
                ((Object_1418DF4F0*)pArg2)[0].n30 = nLocal94;
                __m128 nLocal95 = nLocal91;
                __m128 nLocal96 = nLocal27;
                __m128 nLocal97 = sub_00000001414DCC20(&nLocal96, &nLocal95);
                ((Object_1418DF4F0*)pArg2)[2].n30 = nLocal97;
                *(Object_1418DF4F0_3*)(&((Object_1418DF4F0*)pArg2)[1]) = *(Object_1418DF4F0_3*)(&((Object_1418DF4F0*)pArg2)[2]);
                pArg2->n140 = 2;
                __m128 nLocal98 = nLocal3;
                __m128 nLocal99 = nLocal1;
                __m128 nLocal100 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal99), (Object_141110BF0_1*)(&nLocal98));
                __m128 nLocal101 = bcCross(nLocal100, nLocal18);
                __m128 nLocal102 = bcCross(nLocal101, nLocal18);
                pArg1->n00 = nLocal102;
                return true;
            }
        }
    }
    __m128 nLocal103 = nLocal37;
    if (dmGTZ(&nLocal103))
    {
        __m128 nLocal104 = nLocal39;
        if (dmGTZ(&nLocal104))
        {
            __m128 nLocal105 = nLocal44;
            if (dmLEZ(&nLocal105))
            {
                __m128 nLocal106 = nLocal39;
                __m128 nLocal107 = nLocal37;
                __m128 nLocal108 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal107), (Object_141110BF0_1*)(&nLocal106));
                __m128 nLocal109 = nLocal108;
                __m128 nLocal110 = sub_00000001414DD690(&nLocal109);
                __m128 nLocal111 = nLocal110;
                __m128 nLocal112 = nLocal37;
                __m128 nLocal113 = sub_00000001414DCC20(&nLocal112, &nLocal111);
                ((Object_1418DF4F0*)pArg2)[1].n30 = nLocal113;
                __m128 nLocal114 = nLocal110;
                __m128 nLocal115 = nLocal39;
                __m128 nLocal116 = sub_00000001414DCC20(&nLocal115, &nLocal114);
                ((Object_1418DF4F0*)pArg2)[2].n30 = nLocal116;
                *(Object_1418DF4F0_3*)(&((Object_1418DF4F0*)pArg2)[0]) = *(Object_1418DF4F0_3*)(&((Object_1418DF4F0*)pArg2)[2]);
                pArg2->n140 = 2;
                __m128 nLocal117 = nLocal3;
                __m128 nLocal118 = nLocal2;
                __m128 nLocal119 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal118), (Object_141110BF0_1*)(&nLocal117));
                __m128 nLocal120 = bcCross(nLocal119, nLocal30);
                __m128 nLocal121 = bcCross(nLocal120, nLocal30);
                pArg1->n00 = nLocal121;
                return true;
            }
        }
    }
    __m128 nLocal122 = nLocal48;
    __m128 nLocal123 = nLocal44;
    __m128 nLocal124 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal123), (Object_141110BF0_1*)(&nLocal122));
    __m128 nLocal125 = nLocal52;
    __m128 nLocal126 = nLocal124;
    __m128 nLocal127 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal126), (Object_141110BF0_1*)(&nLocal125));
    __m128 nLocal128 = nLocal127;
    if (dmLEZ(&nLocal128))
    {
        return false;
    }
    __m128 nLocal129 = nLocal127;
    __m128 nLocal130 = sub_00000001414DD690(&nLocal129);
    nLocal127 = nLocal130;
    __m128 nLocal131 = nLocal127;
    __m128 nLocal132 = nLocal44;
    __m128 nLocal133 = sub_00000001414DCC20(&nLocal132, &nLocal131);
    ((Object_1418DF4F0*)pArg2)[0].n30 = nLocal133;
    __m128 nLocal134 = nLocal127;
    __m128 nLocal135 = nLocal48;
    __m128 nLocal136 = sub_00000001414DCC20(&nLocal135, &nLocal134);
    ((Object_1418DF4F0*)pArg2)[1].n30 = nLocal136;
    __m128 nLocal137 = nLocal127;
    __m128 nLocal138 = nLocal52;
    __m128 nLocal139 = sub_00000001414DCC20(&nLocal138, &nLocal137);
    ((Object_1418DF4F0*)pArg2)[2].n30 = nLocal139;
    pArg2->n140 = 3;
    __m128 nLocal140 = bcCross(nLocal6, nLocal18);
    __m128 nLocal141 = nLocal2;
    __m128 nLocal142 = nLocal1;
    __m128 nLocal143 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal142), (Object_141110BF0_1*)(&nLocal141));
    __m128 nLocal144 = nLocal3;
    __m128 nLocal145 = nLocal143;
    __m128 nLocal146 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal145), (Object_141110BF0_1*)(&nLocal144));
    __m128 nLocal147 = nLocal140;
    __m128 nLocal148 = nLocal146;
    __m128 nLocal149 = bcDot3(&nLocal148, &nLocal147);
    __m128 nLocal150 = nLocal149;
    __m128 nLocal151 = sub_00000001418004B0(&nLocal150);
    __m128 nLocal152 = nLocal140;
    __m128 nLocal153 = sub_00000001418004B0(&nLocal152);
    __m128 nLocal154 = nLocal153;
    __m128 nLocal155 = nLocal140;
    __m128 nLocal156 = g_0000000145FFCDE0;
    __m128 nLocal157 = nLocal151;
    __m128 nLocal158 = sub_00000001414E7B20(&nLocal157, &nLocal156, &nLocal155, &nLocal154);
    pArg1->n00 = nLocal158;
    return true;
}
