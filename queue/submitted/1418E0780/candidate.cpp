// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_1418E0780;
struct Object_1418E0780_1;
struct Object_1418E0780_2;
struct Object_1418E0780_3;
struct Object_1418E0780
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x20];
    __m128 n30;                         // 0x30
    char _unk0x40[0x10];
};
struct Object_1418E0780_1
{
    char _unk0x00[0x140];
    int n140;                           // 0x140
};
struct Object_1418E0780_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418E0780_3
{
    long long _unk0x00[10];
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
extern __m128 g_0000000145FFCDF0;   // 0x0000000145FFCDF0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
void sub_000000014148A770(void*, void*);   // 0x000000014148A770
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E7B20(void*, void*, void*, void*);   // 0x00000001414E7B20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmGTZ(void*);   // 0x00000001418046C0
bool dmLTZ(void*);   // 0x0000000141804E80
bool dmLEZ(void*);   // 0x0000000141893E30
void sub_00000001418E76F0(void*, void*);   // 0x00000001418E76F0

// 0x00000001418E0780
bool sub_00000001418E0780(Object_1418E0780_2* pArg1, Object_1418E0780_1* pArg2)
{
    __m128 nLocal1 = ((Object_1418E0780*)pArg2)[0].n00;
    __m128 nLocal2 = ((Object_1418E0780*)pArg2)[1].n00;
    __m128 nLocal3 = ((Object_1418E0780*)pArg2)[2].n00;
    __m128 nLocal4 = ((Object_1418E0780*)pArg2)[3].n00;
    __m128 nLocal5 = nLocal1;
    __m128 nLocal6 = nLocal3;
    __m128 nLocal7 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal6), (Object_141110BB0_1*)(&nLocal5));
    __m128 nLocal8 = nLocal1;
    __m128 nLocal9 = nLocal2;
    __m128 nLocal10 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal9), (Object_141110BB0_1*)(&nLocal8));
    __m128 nLocal11 = bcCross(nLocal10, nLocal7);
    __m128 nLocal12 = nLocal4;
    __m128 nLocal13 = nLocal1;
    __m128 nLocal14 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal13), (Object_141110BB0_1*)(&nLocal12));
    __m128 nLocal15 = bcDot3(nLocal14, nLocal11);
    __m128 nLocal16 = nLocal15;
    if (dmLTZ(&nLocal16))
    {
        sub_00000001418E76F0(&((Object_1418E0780*)pArg2)[1], &((Object_1418E0780*)pArg2)[2].n00);
        sub_000000014148A770(&nLocal2, &nLocal3);
    }
    __m128 nLocal17 = nLocal1;
    __m128 nLocal18 = nLocal2;
    __m128 nLocal19 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal18), (Object_141110BB0_1*)(&nLocal17));
    __m128 nLocal20 = bcDot3(nLocal1, nLocal19);
    __m128 nLocal21 = bcDot3(nLocal2, nLocal19);
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = nLocal20;
    __m128 nLocal24 = sub_00000001418004B0(&nLocal23);
    __m128 nLocal25 = nLocal1;
    __m128 nLocal26 = nLocal3;
    __m128 nLocal27 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal26), (Object_141110BB0_1*)(&nLocal25));
    __m128 nLocal28 = bcDot3(nLocal1, nLocal27);
    __m128 nLocal29 = bcDot3(nLocal3, nLocal27);
    __m128 nLocal30 = nLocal29;
    __m128 nLocal31 = nLocal28;
    __m128 nLocal32 = sub_00000001418004B0(&nLocal31);
    __m128 nLocal33 = nLocal1;
    __m128 nLocal34 = nLocal4;
    __m128 nLocal35 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal34), (Object_141110BB0_1*)(&nLocal33));
    __m128 nLocal36 = bcDot3(nLocal1, nLocal35);
    __m128 nLocal37 = bcDot3(nLocal4, nLocal35);
    __m128 nLocal38 = nLocal37;
    __m128 nLocal39 = nLocal36;
    __m128 nLocal40 = sub_00000001418004B0(&nLocal39);
    __m128 nLocal41 = nLocal2;
    __m128 nLocal42 = nLocal3;
    __m128 nLocal43 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal42), (Object_141110BB0_1*)(&nLocal41));
    __m128 nLocal44 = bcDot3(nLocal2, nLocal43);
    __m128 nLocal45 = bcDot3(nLocal3, nLocal43);
    __m128 nLocal46 = nLocal45;
    __m128 nLocal47 = nLocal44;
    __m128 nLocal48 = sub_00000001418004B0(&nLocal47);
    __m128 nLocal49 = nLocal2;
    __m128 nLocal50 = nLocal4;
    __m128 nLocal51 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal50), (Object_141110BB0_1*)(&nLocal49));
    __m128 nLocal52 = bcDot3(nLocal2, nLocal51);
    __m128 nLocal53 = bcDot3(nLocal4, nLocal51);
    __m128 nLocal54 = nLocal53;
    __m128 nLocal55 = nLocal52;
    __m128 nLocal56 = sub_00000001418004B0(&nLocal55);
    __m128 nLocal57 = nLocal3;
    __m128 nLocal58 = nLocal4;
    __m128 nLocal59 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal58), (Object_141110BB0_1*)(&nLocal57));
    __m128 nLocal60 = bcDot3(nLocal3, nLocal59);
    __m128 nLocal61 = bcDot3(nLocal4, nLocal59);
    __m128 nLocal62 = nLocal61;
    __m128 nLocal63 = nLocal60;
    __m128 nLocal64 = sub_00000001418004B0(&nLocal63);
    __m128 nLocal65 = bcCross(nLocal51, nLocal43);
    __m128 nLocal66 = bcCross(nLocal4, nLocal3);
    __m128 nLocal67 = bcDot3(nLocal65, nLocal66);
    __m128 nLocal68 = bcCross(nLocal3, nLocal2);
    __m128 nLocal69 = bcDot3(nLocal65, nLocal68);
    __m128 nLocal70 = bcCross(nLocal2, nLocal4);
    __m128 nLocal71 = bcDot3(nLocal65, nLocal70);
    __m128 nLocal72 = bcCross(nLocal27, nLocal35);
    __m128 nLocal73 = bcCross(nLocal3, nLocal4);
    __m128 nLocal74 = bcDot3(nLocal72, nLocal73);
    __m128 nLocal75 = bcCross(nLocal4, nLocal1);
    __m128 nLocal76 = bcDot3(nLocal72, nLocal75);
    __m128 nLocal77 = bcCross(nLocal1, nLocal3);
    __m128 nLocal78 = bcDot3(nLocal72, nLocal77);
    __m128 nLocal79 = bcCross(nLocal35, nLocal19);
    __m128 nLocal80 = bcCross(nLocal4, nLocal2);
    __m128 nLocal81 = bcDot3(nLocal79, nLocal80);
    __m128 nLocal82 = bcCross(nLocal2, nLocal1);
    __m128 nLocal83 = bcDot3(nLocal79, nLocal82);
    __m128 nLocal84 = bcCross(nLocal1, nLocal4);
    __m128 nLocal85 = bcDot3(nLocal79, nLocal84);
    __m128 nLocal86 = bcCross(nLocal19, nLocal27);
    __m128 nLocal87 = bcCross(nLocal2, nLocal3);
    __m128 nLocal88 = bcDot3(nLocal86, nLocal87);
    __m128 nLocal89 = bcCross(nLocal3, nLocal1);
    __m128 nLocal90 = bcDot3(nLocal86, nLocal89);
    __m128 nLocal91 = bcCross(nLocal1, nLocal2);
    __m128 nLocal92 = bcDot3(nLocal86, nLocal91);
    __m128 nLocal93 = nLocal3;
    __m128 nLocal94 = nLocal2;
    __m128 nLocal95 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal94), (Object_141110BF0_1*)(&nLocal93));
    __m128 nLocal96 = nLocal4;
    __m128 nLocal97 = nLocal95;
    __m128 nLocal98 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal97), (Object_141110BF0_1*)(&nLocal96));
    __m128 nLocal99 = bcDot3(nLocal98, nLocal65);
    __m128 nLocal100 = nLocal3;
    __m128 nLocal101 = nLocal1;
    __m128 nLocal102 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal101), (Object_141110BF0_1*)(&nLocal100));
    __m128 nLocal103 = nLocal4;
    __m128 nLocal104 = nLocal102;
    __m128 nLocal105 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal104), (Object_141110BF0_1*)(&nLocal103));
    __m128 nLocal106 = bcDot3(nLocal105, nLocal72);
    __m128 nLocal107 = nLocal2;
    __m128 nLocal108 = nLocal4;
    __m128 nLocal109 = nLocal1;
    __m128 nLocal110 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal109), (Object_141110BF0_1*)(&nLocal108));
    __m128 nLocal111 = nLocal110;
    __m128 nLocal112 = nLocal107;
    __m128 nLocal113 = nLocal111;
    __m128 nLocal114 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal113), (Object_141110BF0_1*)(&nLocal112));
    __m128 nLocal115 = bcDot3(nLocal114, nLocal79);
    __m128 nLocal116 = nLocal3;
    __m128 nLocal117 = nLocal2;
    __m128 nLocal118 = nLocal1;
    __m128 nLocal119 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal118), (Object_141110BF0_1*)(&nLocal117));
    __m128 nLocal120 = nLocal119;
    __m128 nLocal121 = nLocal116;
    __m128 nLocal122 = nLocal120;
    __m128 nLocal123 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal122), (Object_141110BF0_1*)(&nLocal121));
    __m128 nLocal124 = bcDot3(nLocal123, nLocal86);
    __m128 nLocal125 = nLocal24;
    if (dmLEZ(&nLocal125))
    {
        __m128 nLocal126 = nLocal32;
        if (dmLEZ(&nLocal126))
        {
            __m128 nLocal127 = nLocal40;
            if (dmLEZ(&nLocal127))
            {
                ((Object_1418E0780*)pArg2)[0].n30 = g_0000000145FFCDF0;
                pArg2->n140 = 1;
                __m128 nLocal128 = nLocal1;
                __m128 nLocal129 = sub_00000001418004B0(&nLocal128);
                pArg1->n00 = nLocal129;
                return true;
            }
        }
    }
    __m128 nLocal130 = nLocal22;
    if (dmLEZ(&nLocal130))
    {
        __m128 nLocal131 = nLocal48;
        if (dmLEZ(&nLocal131))
        {
            __m128 nLocal132 = nLocal56;
            if (dmLEZ(&nLocal132))
            {
                ((Object_1418E0780*)pArg2)[1].n30 = g_0000000145FFCDF0;
                pArg2->n140 = 1;
                *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[0]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[1]);
                __m128 nLocal133 = nLocal2;
                __m128 nLocal134 = sub_00000001418004B0(&nLocal133);
                pArg1->n00 = nLocal134;
                return true;
            }
        }
    }
    __m128 nLocal135 = nLocal30;
    if (dmLEZ(&nLocal135))
    {
        __m128 nLocal136 = nLocal46;
        if (dmLEZ(&nLocal136))
        {
            __m128 nLocal137 = nLocal64;
            if (dmLEZ(&nLocal137))
            {
                ((Object_1418E0780*)pArg2)[2].n30 = g_0000000145FFCDF0;
                pArg2->n140 = 1;
                *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[0]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[2]);
                __m128 nLocal138 = nLocal3;
                __m128 nLocal139 = sub_00000001418004B0(&nLocal138);
                pArg1->n00 = nLocal139;
                return true;
            }
        }
    }
    __m128 nLocal140 = nLocal38;
    if (dmLEZ(&nLocal140))
    {
        __m128 nLocal141 = nLocal54;
        if (dmLEZ(&nLocal141))
        {
            __m128 nLocal142 = nLocal62;
            if (dmLEZ(&nLocal142))
            {
                ((Object_1418E0780*)pArg2)[3].n30 = g_0000000145FFCDF0;
                pArg2->n140 = 1;
                *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[0]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[3]);
                __m128 nLocal143 = nLocal4;
                __m128 nLocal144 = sub_00000001418004B0(&nLocal143);
                pArg1->n00 = nLocal144;
                return true;
            }
        }
    }
    __m128 nLocal145 = nLocal22;
    if (dmGTZ(&nLocal145))
    {
        __m128 nLocal146 = nLocal24;
        if (dmGTZ(&nLocal146))
        {
            __m128 nLocal147 = nLocal92;
            if (dmLEZ(&nLocal147))
            {
                __m128 nLocal148 = nLocal83;
                if (dmLEZ(&nLocal148))
                {
                    __m128 nLocal149 = nLocal24;
                    __m128 nLocal150 = nLocal22;
                    __m128 nLocal151 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal150), (Object_141110BF0_1*)(&nLocal149));
                    __m128 nLocal152 = nLocal151;
                    __m128 nLocal153 = g_0000000145FFCDF0;
                    __m128 nLocal154 = bcSplat((Object_1418004F0*)(&nLocal153), (Object_1418004F0_1*)(&nLocal152));
                    __m128 nLocal155 = nLocal154;
                    __m128 nLocal156 = nLocal22;
                    __m128 nLocal157 = sub_00000001414DCC20(&nLocal156, &nLocal155);
                    ((Object_1418E0780*)pArg2)[0].n30 = nLocal157;
                    __m128 nLocal158 = nLocal154;
                    __m128 nLocal159 = nLocal24;
                    __m128 nLocal160 = sub_00000001414DCC20(&nLocal159, &nLocal158);
                    ((Object_1418E0780*)pArg2)[1].n30 = nLocal160;
                    pArg2->n140 = 2;
                    __m128 nLocal161 = nLocal2;
                    __m128 nLocal162 = nLocal1;
                    __m128 nLocal163 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal162), (Object_141110BF0_1*)(&nLocal161));
                    __m128 nLocal164 = bcCross(nLocal163, nLocal19);
                    __m128 nLocal165 = bcCross(nLocal164, nLocal19);
                    pArg1->n00 = nLocal165;
                    return true;
                }
            }
        }
    }
    __m128 nLocal166 = nLocal30;
    if (dmGTZ(&nLocal166))
    {
        __m128 nLocal167 = nLocal32;
        if (dmGTZ(&nLocal167))
        {
            __m128 nLocal168 = nLocal90;
            if (dmLEZ(&nLocal168))
            {
                __m128 nLocal169 = nLocal78;
                if (dmLEZ(&nLocal169))
                {
                    __m128 nLocal170 = nLocal32;
                    __m128 nLocal171 = nLocal30;
                    __m128 nLocal172 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal171), (Object_141110BF0_1*)(&nLocal170));
                    __m128 nLocal173 = nLocal172;
                    __m128 nLocal174 = g_0000000145FFCDF0;
                    __m128 nLocal175 = bcSplat((Object_1418004F0*)(&nLocal174), (Object_1418004F0_1*)(&nLocal173));
                    __m128 nLocal176 = nLocal175;
                    __m128 nLocal177 = nLocal30;
                    __m128 nLocal178 = sub_00000001414DCC20(&nLocal177, &nLocal176);
                    ((Object_1418E0780*)pArg2)[0].n30 = nLocal178;
                    __m128 nLocal179 = nLocal175;
                    __m128 nLocal180 = nLocal32;
                    __m128 nLocal181 = sub_00000001414DCC20(&nLocal180, &nLocal179);
                    ((Object_1418E0780*)pArg2)[2].n30 = nLocal181;
                    pArg2->n140 = 2;
                    *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[1]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[2]);
                    __m128 nLocal182 = nLocal3;
                    __m128 nLocal183 = nLocal1;
                    __m128 nLocal184 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal183), (Object_141110BF0_1*)(&nLocal182));
                    __m128 nLocal185 = bcCross(nLocal184, nLocal27);
                    __m128 nLocal186 = bcCross(nLocal185, nLocal27);
                    pArg1->n00 = nLocal186;
                    return true;
                }
            }
        }
    }
    __m128 nLocal187 = nLocal38;
    if (dmGTZ(&nLocal187))
    {
        __m128 nLocal188 = nLocal40;
        if (dmGTZ(&nLocal188))
        {
            __m128 nLocal189 = nLocal76;
            if (dmLEZ(&nLocal189))
            {
                __m128 nLocal190 = nLocal85;
                if (dmLEZ(&nLocal190))
                {
                    __m128 nLocal191 = nLocal40;
                    __m128 nLocal192 = nLocal38;
                    __m128 nLocal193 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal192), (Object_141110BF0_1*)(&nLocal191));
                    __m128 nLocal194 = nLocal193;
                    __m128 nLocal195 = g_0000000145FFCDF0;
                    __m128 nLocal196 = bcSplat((Object_1418004F0*)(&nLocal195), (Object_1418004F0_1*)(&nLocal194));
                    __m128 nLocal197 = nLocal196;
                    __m128 nLocal198 = nLocal38;
                    __m128 nLocal199 = sub_00000001414DCC20(&nLocal198, &nLocal197);
                    ((Object_1418E0780*)pArg2)[0].n30 = nLocal199;
                    __m128 nLocal200 = nLocal196;
                    __m128 nLocal201 = nLocal40;
                    __m128 nLocal202 = sub_00000001414DCC20(&nLocal201, &nLocal200);
                    ((Object_1418E0780*)pArg2)[3].n30 = nLocal202;
                    pArg2->n140 = 2;
                    *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[1]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[3]);
                    __m128 nLocal203 = nLocal4;
                    __m128 nLocal204 = nLocal1;
                    __m128 nLocal205 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal204), (Object_141110BF0_1*)(&nLocal203));
                    __m128 nLocal206 = bcCross(nLocal205, nLocal35);
                    __m128 nLocal207 = bcCross(nLocal206, nLocal35);
                    pArg1->n00 = nLocal207;
                    return true;
                }
            }
        }
    }
    __m128 nLocal208 = nLocal46;
    if (dmGTZ(&nLocal208))
    {
        __m128 nLocal209 = nLocal48;
        if (dmGTZ(&nLocal209))
        {
            __m128 nLocal210 = nLocal88;
            if (dmLEZ(&nLocal210))
            {
                __m128 nLocal211 = nLocal69;
                if (dmLEZ(&nLocal211))
                {
                    __m128 nLocal212 = nLocal48;
                    __m128 nLocal213 = nLocal46;
                    __m128 nLocal214 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal213), (Object_141110BF0_1*)(&nLocal212));
                    __m128 nLocal215 = nLocal214;
                    __m128 nLocal216 = g_0000000145FFCDF0;
                    __m128 nLocal217 = bcSplat((Object_1418004F0*)(&nLocal216), (Object_1418004F0_1*)(&nLocal215));
                    __m128 nLocal218 = nLocal217;
                    __m128 nLocal219 = nLocal46;
                    __m128 nLocal220 = sub_00000001414DCC20(&nLocal219, &nLocal218);
                    ((Object_1418E0780*)pArg2)[1].n30 = nLocal220;
                    __m128 nLocal221 = nLocal217;
                    __m128 nLocal222 = nLocal48;
                    __m128 nLocal223 = sub_00000001414DCC20(&nLocal222, &nLocal221);
                    ((Object_1418E0780*)pArg2)[2].n30 = nLocal223;
                    pArg2->n140 = 2;
                    *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[0]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[2]);
                    __m128 nLocal224 = nLocal3;
                    __m128 nLocal225 = nLocal2;
                    __m128 nLocal226 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal225), (Object_141110BF0_1*)(&nLocal224));
                    __m128 nLocal227 = bcCross(nLocal226, nLocal43);
                    __m128 nLocal228 = bcCross(nLocal227, nLocal43);
                    pArg1->n00 = nLocal228;
                    return true;
                }
            }
        }
    }
    __m128 nLocal229 = nLocal54;
    if (dmGTZ(&nLocal229))
    {
        __m128 nLocal230 = nLocal56;
        if (dmGTZ(&nLocal230))
        {
            __m128 nLocal231 = nLocal81;
            if (dmLEZ(&nLocal231))
            {
                __m128 nLocal232 = nLocal71;
                if (dmLEZ(&nLocal232))
                {
                    __m128 nLocal233 = nLocal56;
                    __m128 nLocal234 = nLocal54;
                    __m128 nLocal235 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal234), (Object_141110BF0_1*)(&nLocal233));
                    __m128 nLocal236 = nLocal235;
                    __m128 nLocal237 = g_0000000145FFCDF0;
                    __m128 nLocal238 = bcSplat((Object_1418004F0*)(&nLocal237), (Object_1418004F0_1*)(&nLocal236));
                    __m128 nLocal239 = nLocal238;
                    __m128 nLocal240 = nLocal54;
                    __m128 nLocal241 = sub_00000001414DCC20(&nLocal240, &nLocal239);
                    ((Object_1418E0780*)pArg2)[1].n30 = nLocal241;
                    __m128 nLocal242 = nLocal238;
                    __m128 nLocal243 = nLocal56;
                    __m128 nLocal244 = sub_00000001414DCC20(&nLocal243, &nLocal242);
                    ((Object_1418E0780*)pArg2)[3].n30 = nLocal244;
                    pArg2->n140 = 2;
                    *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[0]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[3]);
                    __m128 nLocal245 = nLocal4;
                    __m128 nLocal246 = nLocal2;
                    __m128 nLocal247 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal246), (Object_141110BF0_1*)(&nLocal245));
                    __m128 nLocal248 = bcCross(nLocal247, nLocal51);
                    __m128 nLocal249 = bcCross(nLocal248, nLocal51);
                    pArg1->n00 = nLocal249;
                    return true;
                }
            }
        }
    }
    __m128 nLocal250 = nLocal62;
    if (dmGTZ(&nLocal250))
    {
        __m128 nLocal251 = nLocal64;
        if (dmGTZ(&nLocal251))
        {
            __m128 nLocal252 = nLocal74;
            if (dmLEZ(&nLocal252))
            {
                __m128 nLocal253 = nLocal67;
                if (dmLEZ(&nLocal253))
                {
                    __m128 nLocal254 = nLocal64;
                    __m128 nLocal255 = nLocal62;
                    __m128 nLocal256 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal255), (Object_141110BF0_1*)(&nLocal254));
                    __m128 nLocal257 = nLocal256;
                    __m128 nLocal258 = g_0000000145FFCDF0;
                    __m128 nLocal259 = bcSplat((Object_1418004F0*)(&nLocal258), (Object_1418004F0_1*)(&nLocal257));
                    __m128 nLocal260 = nLocal259;
                    __m128 nLocal261 = nLocal62;
                    __m128 nLocal262 = sub_00000001414DCC20(&nLocal261, &nLocal260);
                    ((Object_1418E0780*)pArg2)[2].n30 = nLocal262;
                    __m128 nLocal263 = nLocal259;
                    __m128 nLocal264 = nLocal64;
                    __m128 nLocal265 = sub_00000001414DCC20(&nLocal264, &nLocal263);
                    ((Object_1418E0780*)pArg2)[3].n30 = nLocal265;
                    pArg2->n140 = 2;
                    *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[0]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[2]);
                    *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[1]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[3]);
                    __m128 nLocal266 = nLocal4;
                    __m128 nLocal267 = nLocal3;
                    __m128 nLocal268 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal267), (Object_141110BF0_1*)(&nLocal266));
                    __m128 nLocal269 = bcCross(nLocal268, nLocal59);
                    __m128 nLocal270 = bcCross(nLocal269, nLocal59);
                    pArg1->n00 = nLocal270;
                    return true;
                }
            }
        }
    }
    __m128 nLocal271 = nLocal99;
    if (dmLEZ(&nLocal271))
    {
        __m128 nLocal272 = nLocal67;
        if (dmGTZ(&nLocal272))
        {
            __m128 nLocal273 = nLocal69;
            if (dmGTZ(&nLocal273))
            {
                __m128 nLocal274 = nLocal71;
                if (dmGTZ(&nLocal274))
                {
                    __m128 nLocal275 = nLocal69;
                    __m128 nLocal276 = nLocal67;
                    __m128 nLocal277 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal276), (Object_141110BF0_1*)(&nLocal275));
                    __m128 nLocal278 = nLocal71;
                    __m128 nLocal279 = nLocal277;
                    __m128 nLocal280 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal279), (Object_141110BF0_1*)(&nLocal278));
                    __m128 nLocal281 = nLocal280;
                    __m128 nLocal282 = g_0000000145FFCDF0;
                    __m128 nLocal283 = bcSplat((Object_1418004F0*)(&nLocal282), (Object_1418004F0_1*)(&nLocal281));
                    __m128 nLocal284 = nLocal283;
                    __m128 nLocal285 = nLocal67;
                    __m128 nLocal286 = sub_00000001414DCC20(&nLocal285, &nLocal284);
                    ((Object_1418E0780*)pArg2)[1].n30 = nLocal286;
                    __m128 nLocal287 = nLocal283;
                    __m128 nLocal288 = nLocal69;
                    __m128 nLocal289 = sub_00000001414DCC20(&nLocal288, &nLocal287);
                    ((Object_1418E0780*)pArg2)[3].n30 = nLocal289;
                    __m128 nLocal290 = nLocal283;
                    __m128 nLocal291 = nLocal71;
                    __m128 nLocal292 = sub_00000001414DCC20(&nLocal291, &nLocal290);
                    ((Object_1418E0780*)pArg2)[2].n30 = nLocal292;
                    pArg2->n140 = 3;
                    *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[0]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[3]);
                    __m128 nLocal293 = bcCross(nLocal43, nLocal59);
                    __m128 nLocal294 = nLocal3;
                    __m128 nLocal295 = nLocal2;
                    __m128 nLocal296 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal295), (Object_141110BF0_1*)(&nLocal294));
                    __m128 nLocal297 = nLocal4;
                    __m128 nLocal298 = nLocal296;
                    __m128 nLocal299 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal298), (Object_141110BF0_1*)(&nLocal297));
                    __m128 nLocal300 = bcDot3(nLocal299, nLocal293);
                    __m128 nLocal301 = nLocal300;
                    __m128 nLocal302 = sub_00000001418004B0(&nLocal301);
                    __m128 nLocal303 = nLocal293;
                    __m128 nLocal304 = sub_00000001418004B0(&nLocal303);
                    __m128 nLocal305 = nLocal304;
                    __m128 nLocal306 = nLocal293;
                    __m128 nLocal307 = g_0000000145FFCDE0;
                    __m128 nLocal308 = nLocal302;
                    __m128 nLocal309 = sub_00000001414E7B20(&nLocal308, &nLocal307, &nLocal306, &nLocal305);
                    pArg1->n00 = nLocal309;
                    return true;
                }
            }
        }
    }
    __m128 nLocal310 = nLocal106;
    if (dmLEZ(&nLocal310))
    {
        __m128 nLocal311 = nLocal74;
        if (dmGTZ(&nLocal311))
        {
            __m128 nLocal312 = nLocal76;
            if (dmGTZ(&nLocal312))
            {
                __m128 nLocal313 = nLocal78;
                if (dmGTZ(&nLocal313))
                {
                    __m128 nLocal314 = nLocal76;
                    __m128 nLocal315 = nLocal74;
                    __m128 nLocal316 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal315), (Object_141110BF0_1*)(&nLocal314));
                    __m128 nLocal317 = nLocal78;
                    __m128 nLocal318 = nLocal316;
                    __m128 nLocal319 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal318), (Object_141110BF0_1*)(&nLocal317));
                    __m128 nLocal320 = nLocal319;
                    __m128 nLocal321 = g_0000000145FFCDF0;
                    __m128 nLocal322 = bcSplat((Object_1418004F0*)(&nLocal321), (Object_1418004F0_1*)(&nLocal320));
                    __m128 nLocal323 = nLocal322;
                    __m128 nLocal324 = nLocal74;
                    __m128 nLocal325 = sub_00000001414DCC20(&nLocal324, &nLocal323);
                    ((Object_1418E0780*)pArg2)[0].n30 = nLocal325;
                    __m128 nLocal326 = nLocal322;
                    __m128 nLocal327 = nLocal76;
                    __m128 nLocal328 = sub_00000001414DCC20(&nLocal327, &nLocal326);
                    ((Object_1418E0780*)pArg2)[2].n30 = nLocal328;
                    __m128 nLocal329 = nLocal322;
                    __m128 nLocal330 = nLocal78;
                    __m128 nLocal331 = sub_00000001414DCC20(&nLocal330, &nLocal329);
                    ((Object_1418E0780*)pArg2)[3].n30 = nLocal331;
                    pArg2->n140 = 3;
                    *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[1]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[3]);
                    __m128 nLocal332 = bcCross(nLocal27, nLocal59);
                    __m128 nLocal333 = nLocal3;
                    __m128 nLocal334 = nLocal1;
                    __m128 nLocal335 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal334), (Object_141110BF0_1*)(&nLocal333));
                    __m128 nLocal336 = nLocal4;
                    __m128 nLocal337 = nLocal335;
                    __m128 nLocal338 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal337), (Object_141110BF0_1*)(&nLocal336));
                    __m128 nLocal339 = bcDot3(nLocal338, nLocal332);
                    __m128 nLocal340 = nLocal339;
                    __m128 nLocal341 = sub_00000001418004B0(&nLocal340);
                    __m128 nLocal342 = nLocal332;
                    __m128 nLocal343 = sub_00000001418004B0(&nLocal342);
                    __m128 nLocal344 = nLocal343;
                    __m128 nLocal345 = nLocal332;
                    __m128 nLocal346 = g_0000000145FFCDE0;
                    __m128 nLocal347 = nLocal341;
                    __m128 nLocal348 = sub_00000001414E7B20(&nLocal347, &nLocal346, &nLocal345, &nLocal344);
                    pArg1->n00 = nLocal348;
                    return true;
                }
            }
        }
    }
    __m128 nLocal349 = nLocal115;
    if (dmLEZ(&nLocal349))
    {
        __m128 nLocal350 = nLocal81;
        if (dmGTZ(&nLocal350))
        {
            __m128 nLocal351 = nLocal83;
            if (dmGTZ(&nLocal351))
            {
                __m128 nLocal352 = nLocal85;
                if (dmGTZ(&nLocal352))
                {
                    __m128 nLocal353 = nLocal83;
                    __m128 nLocal354 = nLocal81;
                    __m128 nLocal355 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal354), (Object_141110BF0_1*)(&nLocal353));
                    __m128 nLocal356 = nLocal85;
                    __m128 nLocal357 = nLocal355;
                    __m128 nLocal358 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal357), (Object_141110BF0_1*)(&nLocal356));
                    __m128 nLocal359 = nLocal358;
                    __m128 nLocal360 = g_0000000145FFCDF0;
                    __m128 nLocal361 = bcSplat((Object_1418004F0*)(&nLocal360), (Object_1418004F0_1*)(&nLocal359));
                    __m128 nLocal362 = nLocal361;
                    __m128 nLocal363 = nLocal81;
                    __m128 nLocal364 = sub_00000001414DCC20(&nLocal363, &nLocal362);
                    ((Object_1418E0780*)pArg2)[0].n30 = nLocal364;
                    __m128 nLocal365 = nLocal361;
                    __m128 nLocal366 = nLocal83;
                    __m128 nLocal367 = sub_00000001414DCC20(&nLocal366, &nLocal365);
                    ((Object_1418E0780*)pArg2)[3].n30 = nLocal367;
                    __m128 nLocal368 = nLocal361;
                    __m128 nLocal369 = nLocal85;
                    __m128 nLocal370 = sub_00000001414DCC20(&nLocal369, &nLocal368);
                    ((Object_1418E0780*)pArg2)[1].n30 = nLocal370;
                    pArg2->n140 = 3;
                    *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[2]) = *(Object_1418E0780_3*)(&((Object_1418E0780*)pArg2)[3]);
                    __m128 nLocal371 = bcCross(nLocal19, nLocal35);
                    __m128 nLocal372 = nLocal2;
                    __m128 nLocal373 = nLocal1;
                    __m128 nLocal374 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal373), (Object_141110BF0_1*)(&nLocal372));
                    __m128 nLocal375 = nLocal4;
                    __m128 nLocal376 = nLocal374;
                    __m128 nLocal377 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal376), (Object_141110BF0_1*)(&nLocal375));
                    __m128 nLocal378 = bcDot3(nLocal377, nLocal371);
                    __m128 nLocal379 = nLocal378;
                    __m128 nLocal380 = sub_00000001418004B0(&nLocal379);
                    __m128 nLocal381 = nLocal371;
                    __m128 nLocal382 = sub_00000001418004B0(&nLocal381);
                    __m128 nLocal383 = nLocal382;
                    __m128 nLocal384 = nLocal371;
                    __m128 nLocal385 = g_0000000145FFCDE0;
                    __m128 nLocal386 = nLocal380;
                    __m128 nLocal387 = sub_00000001414E7B20(&nLocal386, &nLocal385, &nLocal384, &nLocal383);
                    pArg1->n00 = nLocal387;
                    return true;
                }
            }
        }
    }
    __m128 nLocal388 = nLocal124;
    if (dmLEZ(&nLocal388))
    {
        __m128 nLocal389 = nLocal88;
        if (dmGTZ(&nLocal389))
        {
            __m128 nLocal390 = nLocal90;
            if (dmGTZ(&nLocal390))
            {
                __m128 nLocal391 = nLocal92;
                if (dmGTZ(&nLocal391))
                {
                    __m128 nLocal392 = nLocal90;
                    __m128 nLocal393 = nLocal88;
                    __m128 nLocal394 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal393), (Object_141110BF0_1*)(&nLocal392));
                    __m128 nLocal395 = nLocal92;
                    __m128 nLocal396 = nLocal394;
                    __m128 nLocal397 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal396), (Object_141110BF0_1*)(&nLocal395));
                    __m128 nLocal398 = nLocal397;
                    __m128 nLocal399 = g_0000000145FFCDF0;
                    __m128 nLocal400 = bcSplat((Object_1418004F0*)(&nLocal399), (Object_1418004F0_1*)(&nLocal398));
                    __m128 nLocal401 = nLocal400;
                    __m128 nLocal402 = nLocal88;
                    __m128 nLocal403 = sub_00000001414DCC20(&nLocal402, &nLocal401);
                    ((Object_1418E0780*)pArg2)[0].n30 = nLocal403;
                    __m128 nLocal404 = nLocal400;
                    __m128 nLocal405 = nLocal90;
                    __m128 nLocal406 = sub_00000001414DCC20(&nLocal405, &nLocal404);
                    ((Object_1418E0780*)pArg2)[1].n30 = nLocal406;
                    __m128 nLocal407 = nLocal400;
                    __m128 nLocal408 = nLocal92;
                    __m128 nLocal409 = sub_00000001414DCC20(&nLocal408, &nLocal407);
                    ((Object_1418E0780*)pArg2)[2].n30 = nLocal409;
                    pArg2->n140 = 3;
                    __m128 nLocal410 = bcCross(nLocal19, nLocal27);
                    __m128 nLocal411 = nLocal3;
                    __m128 nLocal412 = nLocal2;
                    __m128 nLocal413 = nLocal1;
                    __m128 nLocal414 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal413), (Object_141110BF0_1*)(&nLocal412));
                    __m128 nLocal415 = nLocal414;
                    __m128 nLocal416 = nLocal411;
                    __m128 nLocal417 = nLocal415;
                    __m128 nLocal418 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal417), (Object_141110BF0_1*)(&nLocal416));
                    __m128 nLocal419 = bcDot3(nLocal418, nLocal410);
                    __m128 nLocal420 = nLocal419;
                    __m128 nLocal421 = sub_00000001418004B0(&nLocal420);
                    __m128 nLocal422 = nLocal410;
                    __m128 nLocal423 = sub_00000001418004B0(&nLocal422);
                    __m128 nLocal424 = nLocal423;
                    __m128 nLocal425 = nLocal410;
                    __m128 nLocal426 = g_0000000145FFCDE0;
                    __m128 nLocal427 = nLocal421;
                    __m128 nLocal428 = sub_00000001414E7B20(&nLocal427, &nLocal426, &nLocal425, &nLocal424);
                    pArg1->n00 = nLocal428;
                    return true;
                }
            }
        }
    }
    __m128 nLocal429 = nLocal106;
    __m128 nLocal430 = nLocal99;
    __m128 nLocal431 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal430), (Object_141110BF0_1*)(&nLocal429));
    __m128 nLocal432 = nLocal115;
    __m128 nLocal433 = nLocal431;
    __m128 nLocal434 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal433), (Object_141110BF0_1*)(&nLocal432));
    __m128 nLocal435 = nLocal124;
    __m128 nLocal436 = nLocal434;
    __m128 nLocal437 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal436), (Object_141110BF0_1*)(&nLocal435));
    __m128 nLocal438 = nLocal437;
    if (dmLEZ(&nLocal438))
    {
        return false;
    }
    __m128 nLocal439 = nLocal437;
    __m128 nLocal440 = g_0000000145FFCDF0;
    __m128 nLocal441 = bcSplat((Object_1418004F0*)(&nLocal440), (Object_1418004F0_1*)(&nLocal439));
    nLocal437 = nLocal441;
    __m128 nLocal442 = nLocal437;
    __m128 nLocal443 = nLocal99;
    __m128 nLocal444 = sub_00000001414DCC20(&nLocal443, &nLocal442);
    ((Object_1418E0780*)pArg2)[0].n30 = nLocal444;
    __m128 nLocal445 = nLocal437;
    __m128 nLocal446 = nLocal106;
    __m128 nLocal447 = sub_00000001414DCC20(&nLocal446, &nLocal445);
    ((Object_1418E0780*)pArg2)[1].n30 = nLocal447;
    __m128 nLocal448 = nLocal437;
    __m128 nLocal449 = nLocal115;
    __m128 nLocal450 = sub_00000001414DCC20(&nLocal449, &nLocal448);
    ((Object_1418E0780*)pArg2)[2].n30 = nLocal450;
    __m128 nLocal451 = nLocal437;
    __m128 nLocal452 = nLocal124;
    __m128 nLocal453 = sub_00000001414DCC20(&nLocal452, &nLocal451);
    ((Object_1418E0780*)pArg2)[3].n30 = nLocal453;
    pArg2->n140 = 4;
    pArg1->n00 = g_0000000145FFCDE0;
    return true;
}
