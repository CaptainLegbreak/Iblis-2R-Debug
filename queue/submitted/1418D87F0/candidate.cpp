// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418D87F0;
struct Object_1418D87F0
{
    __m128 n00;                         // 0x00
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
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
    __m128 nLocal8 = pArg2->n00;
    __m128 nLocal9 = nLocal1;
    __m128 nLocal10 = sub_0000000141110BB0(&nLocal9, &nLocal8);
    __m128 nLocal11 = pArg2->n00;
    __m128 nLocal12 = nLocal2;
    __m128 nLocal13 = sub_0000000141110BB0(&nLocal12, &nLocal11);
    __m128 nLocal14 = pArg2->n00;
    __m128 nLocal15 = nLocal3;
    __m128 nLocal16 = sub_0000000141110BB0(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal10;
    __m128 nLocal18 = nLocal13;
    __m128 nLocal19 = sub_0000000141110BB0(&nLocal18, &nLocal17);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = nLocal10;
    __m128 nLocal22 = bcDot3(&nLocal21, &nLocal20);
    __m128 nLocal23 = nLocal19;
    __m128 nLocal24 = nLocal13;
    __m128 nLocal25 = bcDot3(&nLocal24, &nLocal23);
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = nLocal22;
    __m128 nLocal28 = sub_00000001418004B0(&nLocal27);
    __m128 nLocal29 = nLocal10;
    __m128 nLocal30 = nLocal16;
    __m128 nLocal31 = sub_0000000141110BB0(&nLocal30, &nLocal29);
    __m128 nLocal32 = nLocal31;
    __m128 nLocal33 = nLocal10;
    __m128 nLocal34 = bcDot3(&nLocal33, &nLocal32);
    __m128 nLocal35 = nLocal31;
    __m128 nLocal36 = nLocal16;
    __m128 nLocal37 = bcDot3(&nLocal36, &nLocal35);
    __m128 nLocal38 = nLocal37;
    __m128 nLocal39 = nLocal34;
    __m128 nLocal40 = sub_00000001418004B0(&nLocal39);
    __m128 nLocal41 = nLocal13;
    __m128 nLocal42 = nLocal16;
    __m128 nLocal43 = sub_0000000141110BB0(&nLocal42, &nLocal41);
    __m128 nLocal44 = nLocal43;
    __m128 nLocal45 = nLocal13;
    __m128 nLocal46 = bcDot3(&nLocal45, &nLocal44);
    __m128 nLocal47 = nLocal43;
    __m128 nLocal48 = nLocal16;
    __m128 nLocal49 = bcDot3(&nLocal48, &nLocal47);
    __m128 nLocal50 = nLocal49;
    __m128 nLocal51 = nLocal46;
    __m128 nLocal52 = sub_00000001418004B0(&nLocal51);
    __m128 nLocal53 = nLocal31;
    __m128 nLocal54 = nLocal19;
    __m128 nLocal55 = bcCross(&nLocal54, &nLocal53);
    __m128 nLocal56 = nLocal16;
    __m128 nLocal57 = nLocal13;
    __m128 nLocal58 = bcCross(&nLocal57, &nLocal56);
    __m128 nLocal59 = nLocal58;
    __m128 nLocal60 = nLocal55;
    __m128 nLocal61 = bcDot3(&nLocal60, &nLocal59);
    __m128 nLocal62 = nLocal10;
    __m128 nLocal63 = nLocal16;
    __m128 nLocal64 = bcCross(&nLocal63, &nLocal62);
    __m128 nLocal65 = nLocal64;
    __m128 nLocal66 = nLocal55;
    __m128 nLocal67 = bcDot3(&nLocal66, &nLocal65);
    __m128 nLocal68 = nLocal13;
    __m128 nLocal69 = nLocal10;
    __m128 nLocal70 = bcCross(&nLocal69, &nLocal68);
    __m128 nLocal71 = nLocal70;
    __m128 nLocal72 = nLocal55;
    __m128 nLocal73 = bcDot3(&nLocal72, &nLocal71);
    __m128 nLocal74 = nLocal28;
    if (dmLEZ(&nLocal74))
    {
        __m128 nLocal75 = nLocal40;
        if (dmLEZ(&nLocal75))
        {
            return nLocal1;
        }
    }
    __m128 nLocal76 = nLocal26;
    if (dmLEZ(&nLocal76))
    {
        __m128 nLocal77 = nLocal52;
        if (dmLEZ(&nLocal77))
        {
            return nLocal2;
        }
    }
    __m128 nLocal78 = nLocal38;
    if (dmLEZ(&nLocal78))
    {
        __m128 nLocal79 = nLocal50;
        if (dmLEZ(&nLocal79))
        {
            return nLocal3;
        }
    }
    __m128 nLocal80 = nLocal26;
    if (dmGTZ(&nLocal80))
    {
        __m128 nLocal81 = nLocal28;
        if (dmGTZ(&nLocal81))
        {
            __m128 nLocal82 = nLocal73;
            if (dmLEZ(&nLocal82))
            {
                __m128 nLocal83 = nLocal28;
                __m128 nLocal84 = nLocal26;
                __m128 nLocal85 = sub_0000000141110BF0(&nLocal84, &nLocal83);
                __m128 nLocal86 = nLocal85;
                __m128 nLocal87 = sub_0000000141804070(&nLocal86);
                __m128 nLocal88 = nLocal87;
                __m128 nLocal89 = nLocal26;
                __m128 nLocal90 = sub_00000001414DCC20(&nLocal89, &nLocal88);
                __m128 nLocal91 = nLocal87;
                __m128 nLocal92 = nLocal28;
                __m128 nLocal93 = sub_00000001414DCC20(&nLocal92, &nLocal91);
                __m128 nLocal94 = nLocal2;
                __m128 nLocal95 = nLocal93;
                __m128 nLocal96 = sub_00000001414DCC20(&nLocal95, &nLocal94);
                __m128 nLocal97 = nLocal1;
                __m128 nLocal98 = nLocal90;
                __m128 nLocal99 = sub_00000001414DCC20(&nLocal98, &nLocal97);
                __m128 nLocal100 = nLocal96;
                __m128 nLocal101 = nLocal99;
                __m128 nLocal4 = sub_0000000141110BF0(&nLocal101, &nLocal100);
                return nLocal4;
            }
        }
    }
    __m128 nLocal102 = nLocal38;
    if (dmGTZ(&nLocal102))
    {
        __m128 nLocal103 = nLocal40;
        if (dmGTZ(&nLocal103))
        {
            __m128 nLocal104 = nLocal67;
            if (dmLEZ(&nLocal104))
            {
                __m128 nLocal105 = nLocal40;
                __m128 nLocal106 = nLocal38;
                __m128 nLocal107 = sub_0000000141110BF0(&nLocal106, &nLocal105);
                __m128 nLocal108 = nLocal107;
                __m128 nLocal109 = sub_0000000141804070(&nLocal108);
                __m128 nLocal110 = nLocal109;
                __m128 nLocal111 = nLocal38;
                __m128 nLocal112 = sub_00000001414DCC20(&nLocal111, &nLocal110);
                __m128 nLocal113 = nLocal109;
                __m128 nLocal114 = nLocal40;
                __m128 nLocal115 = sub_00000001414DCC20(&nLocal114, &nLocal113);
                __m128 nLocal116 = nLocal3;
                __m128 nLocal117 = nLocal115;
                __m128 nLocal118 = sub_00000001414DCC20(&nLocal117, &nLocal116);
                __m128 nLocal119 = nLocal1;
                __m128 nLocal120 = nLocal112;
                __m128 nLocal121 = sub_00000001414DCC20(&nLocal120, &nLocal119);
                __m128 nLocal122 = nLocal118;
                __m128 nLocal123 = nLocal121;
                __m128 nLocal5 = sub_0000000141110BF0(&nLocal123, &nLocal122);
                return nLocal5;
            }
        }
    }
    __m128 nLocal124 = nLocal50;
    if (dmGTZ(&nLocal124))
    {
        __m128 nLocal125 = nLocal52;
        if (dmGTZ(&nLocal125))
        {
            __m128 nLocal126 = nLocal61;
            if (dmLEZ(&nLocal126))
            {
                __m128 nLocal127 = nLocal52;
                __m128 nLocal128 = nLocal50;
                __m128 nLocal129 = sub_0000000141110BF0(&nLocal128, &nLocal127);
                __m128 nLocal130 = nLocal129;
                __m128 nLocal131 = sub_0000000141804070(&nLocal130);
                __m128 nLocal132 = nLocal131;
                __m128 nLocal133 = nLocal50;
                __m128 nLocal134 = sub_00000001414DCC20(&nLocal133, &nLocal132);
                __m128 nLocal135 = nLocal131;
                __m128 nLocal136 = nLocal52;
                __m128 nLocal137 = sub_00000001414DCC20(&nLocal136, &nLocal135);
                __m128 nLocal138 = nLocal3;
                __m128 nLocal139 = nLocal137;
                __m128 nLocal140 = sub_00000001414DCC20(&nLocal139, &nLocal138);
                __m128 nLocal141 = nLocal2;
                __m128 nLocal142 = nLocal134;
                __m128 nLocal143 = sub_00000001414DCC20(&nLocal142, &nLocal141);
                __m128 nLocal144 = nLocal140;
                __m128 nLocal145 = nLocal143;
                __m128 nLocal6 = sub_0000000141110BF0(&nLocal145, &nLocal144);
                return nLocal6;
            }
        }
    }
    __m128 nLocal146 = nLocal67;
    __m128 nLocal147 = nLocal61;
    __m128 nLocal148 = sub_0000000141110BF0(&nLocal147, &nLocal146);
    __m128 nLocal149 = nLocal73;
    __m128 nLocal150 = nLocal148;
    __m128 nLocal151 = sub_0000000141110BF0(&nLocal150, &nLocal149);
    __m128 nLocal152 = nLocal151;
    __m128 nLocal153 = sub_0000000141804070(&nLocal152);
    nLocal151 = nLocal153;
    __m128 nLocal154 = nLocal151;
    __m128 nLocal155 = nLocal61;
    __m128 nLocal156 = sub_00000001414DCC20(&nLocal155, &nLocal154);
    __m128 nLocal157 = nLocal151;
    __m128 nLocal158 = nLocal67;
    __m128 nLocal159 = sub_00000001414DCC20(&nLocal158, &nLocal157);
    __m128 nLocal160 = nLocal151;
    __m128 nLocal161 = nLocal73;
    __m128 nLocal162 = sub_00000001414DCC20(&nLocal161, &nLocal160);
    __m128 nLocal163 = nLocal3;
    __m128 nLocal164 = nLocal162;
    __m128 nLocal165 = sub_00000001414DCC20(&nLocal164, &nLocal163);
    __m128 nLocal166 = nLocal2;
    __m128 nLocal167 = nLocal159;
    __m128 nLocal168 = sub_00000001414DCC20(&nLocal167, &nLocal166);
    __m128 nLocal169 = nLocal1;
    __m128 nLocal170 = nLocal156;
    __m128 nLocal171 = sub_00000001414DCC20(&nLocal170, &nLocal169);
    __m128 nLocal172 = nLocal168;
    __m128 nLocal173 = nLocal171;
    __m128 nLocal174 = sub_0000000141110BF0(&nLocal173, &nLocal172);
    __m128 nLocal175 = nLocal165;
    __m128 nLocal176 = nLocal174;
    __m128 nLocal7 = sub_0000000141110BF0(&nLocal176, &nLocal175);
    return nLocal7;
}
