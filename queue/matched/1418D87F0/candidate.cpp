// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418D87F0;
struct Object_1418D87F0
{
    __m128 n00;                         // 0x00
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
bool dmGTZ(void*);   // 0x00000001418046C0
bool dmLEZ(void*);   // 0x0000000141893E30

// 0x00000001418D87F0
__m128 sub_00000001418D87F0(void* pArg1, Object_1418D87F0* pArg2)
{
    __m128 nLocal1 = ((__m128*)pArg1)[0];
    __m128 nLocal2 = ((__m128*)pArg1)[1];
    __m128 nLocal3 = ((__m128*)pArg1)[2];
    __m128 nLocal4 = pArg2->n00;
    __m128 nLocal5 = nLocal1;
    __m128 nLocal6 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal5), (Object_141110BB0_1*)(&nLocal4));
    __m128 nLocal7 = pArg2->n00;
    __m128 nLocal8 = nLocal2;
    __m128 nLocal9 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal8), (Object_141110BB0_1*)(&nLocal7));
    __m128 nLocal10 = pArg2->n00;
    __m128 nLocal11 = nLocal3;
    __m128 nLocal12 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal11), (Object_141110BB0_1*)(&nLocal10));
    __m128 nLocal13 = nLocal6;
    __m128 nLocal14 = nLocal9;
    __m128 nLocal15 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal14), (Object_141110BB0_1*)(&nLocal13));
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = nLocal6;
    __m128 nLocal18 = bcDot3(&nLocal17, &nLocal16);
    __m128 nLocal19 = nLocal15;
    __m128 nLocal20 = nLocal9;
    __m128 nLocal21 = bcDot3(&nLocal20, &nLocal19);
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = nLocal18;
    __m128 nLocal24 = sub_00000001418004B0(&nLocal23);
    __m128 nLocal25 = nLocal6;
    __m128 nLocal26 = nLocal12;
    __m128 nLocal27 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal26), (Object_141110BB0_1*)(&nLocal25));
    __m128 nLocal28 = nLocal27;
    __m128 nLocal29 = nLocal6;
    __m128 nLocal30 = bcDot3(&nLocal29, &nLocal28);
    __m128 nLocal31 = nLocal27;
    __m128 nLocal32 = nLocal12;
    __m128 nLocal33 = bcDot3(&nLocal32, &nLocal31);
    __m128 nLocal34 = nLocal33;
    __m128 nLocal35 = nLocal30;
    __m128 nLocal36 = sub_00000001418004B0(&nLocal35);
    __m128 nLocal37 = nLocal9;
    __m128 nLocal38 = nLocal12;
    __m128 nLocal39 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal38), (Object_141110BB0_1*)(&nLocal37));
    __m128 nLocal40 = nLocal39;
    __m128 nLocal41 = nLocal9;
    __m128 nLocal42 = bcDot3(&nLocal41, &nLocal40);
    __m128 nLocal43 = nLocal39;
    __m128 nLocal44 = nLocal12;
    __m128 nLocal45 = bcDot3(&nLocal44, &nLocal43);
    __m128 nLocal46 = nLocal45;
    __m128 nLocal47 = nLocal42;
    __m128 nLocal48 = sub_00000001418004B0(&nLocal47);
    __m128 nLocal49 = nLocal27;
    __m128 nLocal50 = nLocal15;
    __m128 nLocal51 = bcCross(&nLocal50, &nLocal49);
    __m128 nLocal52 = nLocal12;
    __m128 nLocal53 = nLocal9;
    __m128 nLocal54 = bcCross(&nLocal53, &nLocal52);
    __m128 nLocal55 = nLocal54;
    __m128 nLocal56 = nLocal51;
    __m128 nLocal57 = bcDot3(&nLocal56, &nLocal55);
    __m128 nLocal58 = nLocal6;
    __m128 nLocal59 = nLocal12;
    __m128 nLocal60 = bcCross(&nLocal59, &nLocal58);
    __m128 nLocal61 = nLocal60;
    __m128 nLocal62 = nLocal51;
    __m128 nLocal63 = bcDot3(&nLocal62, &nLocal61);
    __m128 nLocal64 = nLocal9;
    __m128 nLocal65 = nLocal6;
    __m128 nLocal66 = bcCross(&nLocal65, &nLocal64);
    __m128 nLocal67 = nLocal66;
    __m128 nLocal68 = nLocal51;
    __m128 nLocal69 = bcDot3(&nLocal68, &nLocal67);
    __m128 nLocal70 = nLocal24;
    if (dmLEZ(&nLocal70))
    {
        __m128 nLocal71 = nLocal36;
        if (dmLEZ(&nLocal71))
        {
            return nLocal1;
        }
    }
    __m128 nLocal72 = nLocal22;
    if (dmLEZ(&nLocal72))
    {
        __m128 nLocal73 = nLocal48;
        if (dmLEZ(&nLocal73))
        {
            return nLocal2;
        }
    }
    __m128 nLocal74 = nLocal34;
    if (dmLEZ(&nLocal74))
    {
        __m128 nLocal75 = nLocal46;
        if (dmLEZ(&nLocal75))
        {
            return nLocal3;
        }
    }
    __m128 nLocal76 = nLocal22;
    if (dmGTZ(&nLocal76))
    {
        __m128 nLocal77 = nLocal24;
        if (dmGTZ(&nLocal77))
        {
            __m128 nLocal78 = nLocal69;
            if (dmLEZ(&nLocal78))
            {
                __m128 nLocal79 = nLocal24;
                __m128 nLocal80 = nLocal22;
                __m128 nLocal81 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal80), (Object_141110BF0_1*)(&nLocal79));
                __m128 nLocal82 = nLocal81;
                __m128 nLocal83 = sub_0000000141804070(&nLocal82);
                __m128 nLocal84 = nLocal83;
                __m128 nLocal85 = nLocal22;
                __m128 nLocal86 = sub_00000001414DCC20(&nLocal85, &nLocal84);
                __m128 nLocal87 = nLocal83;
                __m128 nLocal88 = nLocal24;
                __m128 nLocal89 = sub_00000001414DCC20(&nLocal88, &nLocal87);
                __m128 nLocal90 = nLocal2;
                __m128 nLocal91 = nLocal89;
                __m128 nLocal92 = sub_00000001414DCC20(&nLocal91, &nLocal90);
                __m128 nLocal93 = nLocal1;
                __m128 nLocal94 = nLocal86;
                __m128 nLocal95 = sub_00000001414DCC20(&nLocal94, &nLocal93);
                __m128 nLocal96 = nLocal92;
                __m128 nLocal97 = nLocal95;
                __m128 nLocal98 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal97), (Object_141110BF0_1*)(&nLocal96));
                return nLocal98;
            }
        }
    }
    __m128 nLocal99 = nLocal34;
    if (dmGTZ(&nLocal99))
    {
        __m128 nLocal100 = nLocal36;
        if (dmGTZ(&nLocal100))
        {
            __m128 nLocal101 = nLocal63;
            if (dmLEZ(&nLocal101))
            {
                __m128 nLocal102 = nLocal36;
                __m128 nLocal103 = nLocal34;
                __m128 nLocal104 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal103), (Object_141110BF0_1*)(&nLocal102));
                __m128 nLocal105 = nLocal104;
                __m128 nLocal106 = sub_0000000141804070(&nLocal105);
                __m128 nLocal107 = nLocal106;
                __m128 nLocal108 = nLocal34;
                __m128 nLocal109 = sub_00000001414DCC20(&nLocal108, &nLocal107);
                __m128 nLocal110 = nLocal106;
                __m128 nLocal111 = nLocal36;
                __m128 nLocal112 = sub_00000001414DCC20(&nLocal111, &nLocal110);
                __m128 nLocal113 = nLocal3;
                __m128 nLocal114 = nLocal112;
                __m128 nLocal115 = sub_00000001414DCC20(&nLocal114, &nLocal113);
                __m128 nLocal116 = nLocal1;
                __m128 nLocal117 = nLocal109;
                __m128 nLocal118 = sub_00000001414DCC20(&nLocal117, &nLocal116);
                __m128 nLocal119 = nLocal115;
                __m128 nLocal120 = nLocal118;
                __m128 nLocal121 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal120), (Object_141110BF0_1*)(&nLocal119));
                return nLocal121;
            }
        }
    }
    __m128 nLocal122 = nLocal46;
    if (dmGTZ(&nLocal122))
    {
        __m128 nLocal123 = nLocal48;
        if (dmGTZ(&nLocal123))
        {
            __m128 nLocal124 = nLocal57;
            if (dmLEZ(&nLocal124))
            {
                __m128 nLocal125 = nLocal48;
                __m128 nLocal126 = nLocal46;
                __m128 nLocal127 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal126), (Object_141110BF0_1*)(&nLocal125));
                __m128 nLocal128 = nLocal127;
                __m128 nLocal129 = sub_0000000141804070(&nLocal128);
                __m128 nLocal130 = nLocal129;
                __m128 nLocal131 = nLocal46;
                __m128 nLocal132 = sub_00000001414DCC20(&nLocal131, &nLocal130);
                __m128 nLocal133 = nLocal129;
                __m128 nLocal134 = nLocal48;
                __m128 nLocal135 = sub_00000001414DCC20(&nLocal134, &nLocal133);
                __m128 nLocal136 = nLocal3;
                __m128 nLocal137 = nLocal135;
                __m128 nLocal138 = sub_00000001414DCC20(&nLocal137, &nLocal136);
                __m128 nLocal139 = nLocal2;
                __m128 nLocal140 = nLocal132;
                __m128 nLocal141 = sub_00000001414DCC20(&nLocal140, &nLocal139);
                __m128 nLocal142 = nLocal138;
                __m128 nLocal143 = nLocal141;
                __m128 nLocal144 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal143), (Object_141110BF0_1*)(&nLocal142));
                return nLocal144;
            }
        }
    }
    __m128 nLocal145 = nLocal63;
    __m128 nLocal146 = nLocal57;
    __m128 nLocal147 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal146), (Object_141110BF0_1*)(&nLocal145));
    __m128 nLocal148 = nLocal69;
    __m128 nLocal149 = nLocal147;
    __m128 nLocal150 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal149), (Object_141110BF0_1*)(&nLocal148));
    __m128 nLocal151 = nLocal150;
    __m128 nLocal152 = sub_0000000141804070(&nLocal151);
    nLocal150 = nLocal152;
    __m128 nLocal153 = nLocal150;
    __m128 nLocal154 = nLocal57;
    __m128 nLocal155 = sub_00000001414DCC20(&nLocal154, &nLocal153);
    __m128 nLocal156 = nLocal150;
    __m128 nLocal157 = nLocal63;
    __m128 nLocal158 = sub_00000001414DCC20(&nLocal157, &nLocal156);
    __m128 nLocal159 = nLocal150;
    __m128 nLocal160 = nLocal69;
    __m128 nLocal161 = sub_00000001414DCC20(&nLocal160, &nLocal159);
    __m128 nLocal162 = nLocal3;
    __m128 nLocal163 = nLocal161;
    __m128 nLocal164 = sub_00000001414DCC20(&nLocal163, &nLocal162);
    __m128 nLocal165 = nLocal2;
    __m128 nLocal166 = nLocal158;
    __m128 nLocal167 = sub_00000001414DCC20(&nLocal166, &nLocal165);
    __m128 nLocal168 = nLocal1;
    __m128 nLocal169 = nLocal155;
    __m128 nLocal170 = sub_00000001414DCC20(&nLocal169, &nLocal168);
    __m128 nLocal171 = nLocal167;
    __m128 nLocal172 = nLocal170;
    __m128 nLocal173 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal172), (Object_141110BF0_1*)(&nLocal171));
    __m128 nLocal174 = nLocal164;
    __m128 nLocal175 = nLocal173;
    __m128 nLocal176 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal175), (Object_141110BF0_1*)(&nLocal174));
    return nLocal176;
}
