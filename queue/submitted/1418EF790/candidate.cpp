// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418EF790;
struct Object_1418EF790_1;
struct Object_1418EF790
{
    char _unk0x00[0x30];
    __m128 a30[4];
    __m128 n70;                         // 0x70
};
struct Object_1418EF790_1
{
    char _unk0x00[0x30];
    __m128 a30[4];
    char _unk0x70[0x8];
    unsigned char a78[1];
};

extern __m128 g_0000000145FFD690;   // 0x0000000145FFD690
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E7B20(void*, void*, void*, void*);   // 0x00000001414E7B20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_00000001418061D0(void*, void*);   // 0x00000001418061D0

// 0x00000001418EF790
void sub_00000001418EF790(Object_1418EF790* pArg1, Object_1418EF790_1* pArg2)
{
    __m128 nLocal1 = sub_0000000141123A60(1.1920929e-06f);
    __m128 nLocal2 = ((__m128*)pArg2)[0];
    __m128 nLocal3 = ((__m128*)pArg2)[1];
    __m128 nLocal4 = ((__m128*)pArg2)[2];
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = nLocal3;
    __m128 nLocal7 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal6), (Object_141110BB0_1*)(&nLocal5));
    __m128 nLocal8 = nLocal3;
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal9), (Object_141110BB0_1*)(&nLocal8));
    __m128 nLocal11 = nLocal4;
    __m128 nLocal12 = nLocal2;
    __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
    __m128 nLocal14 = nLocal10;
    __m128 nLocal15 = nLocal7;
    __m128 nLocal16 = bcCross(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal16;
    __m128 nLocal18 = bcNormalize3(&nLocal17);
    nLocal16 = nLocal18;
    __m128 nLocal19 = nLocal2;
    __m128 nLocal20 = nLocal16;
    __m128 nLocal21 = bcDot3(&nLocal20, &nLocal19);
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = nLocal16;
    __m128 nLocal24 = sub_00000001418061D0(&nLocal23, &nLocal22);
    pArg1->a30[0] = nLocal24;
    __m128 nLocal25 = pArg2->a30[0];
    __m128 nLocal26 = pArg2->a30[1];
    __m128 nLocal27 = pArg2->a30[2];
    if (pArg2->a78[0] == 1)
    {
        __m128 nLocal28 = nLocal2;
        __m128 nLocal29 = nLocal25;
        __m128 nLocal30 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal29), (Object_141110BB0_1*)(&nLocal28));
        __m128 nLocal31 = nLocal16;
        __m128 nLocal32 = nLocal30;
        __m128 nLocal33 = bcDot3(&nLocal32, &nLocal31);
        __m128 nLocal34 = nLocal2;
        __m128 nLocal35 = nLocal25;
        __m128 nLocal36 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal35), (Object_141110BB0_1*)(&nLocal34));
        __m128 nLocal37 = nLocal7;
        __m128 nLocal38 = nLocal36;
        __m128 nLocal39 = bcCross(&nLocal38, &nLocal37);
        __m128 nLocal40 = nLocal39;
        __m128 nLocal41 = bcNormalize3(&nLocal40);
        nLocal39 = nLocal41;
        __m128 nLocal42 = nLocal39;
        __m128 nLocal43 = nLocal16;
        __m128 nLocal44 = nLocal1;
        __m128 nLocal45 = nLocal33;
        __m128 nLocal46 = sub_00000001414E7B20(&nLocal45, &nLocal44, &nLocal43, &nLocal42);
        pArg1->a30[1] = nLocal46;
        __m128 nLocal47 = nLocal2;
        __m128 nLocal48 = pArg1->a30[1];
        __m128 nLocal49 = bcDot3(&nLocal48, &nLocal47);
        __m128 nLocal50 = nLocal49;
        __m128 nLocal51 = pArg1->a30[1];
        __m128 nLocal52 = sub_00000001418061D0(&nLocal51, &nLocal50);
        pArg1->a30[1] = nLocal52;
    }
    else
    {
        __m128 nLocal53 = nLocal16;
        __m128 nLocal54 = sub_00000001418004B0(&nLocal53);
        pArg1->a30[1] = nLocal54;
        __m128 nLocal55 = nLocal2;
        __m128 nLocal56 = pArg1->a30[1];
        __m128 nLocal57 = bcDot3(&nLocal56, &nLocal55);
        __m128 nLocal58 = nLocal57;
        __m128 nLocal59 = pArg1->a30[1];
        __m128 nLocal60 = sub_00000001418061D0(&nLocal59, &nLocal58);
        pArg1->a30[1] = nLocal60;
    }
    if (pArg2->a78[1] == 1)
    {
        __m128 nLocal61 = nLocal3;
        __m128 nLocal62 = nLocal26;
        __m128 nLocal63 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal62), (Object_141110BB0_1*)(&nLocal61));
        __m128 nLocal64 = nLocal16;
        __m128 nLocal65 = nLocal63;
        __m128 nLocal66 = bcDot3(&nLocal65, &nLocal64);
        __m128 nLocal67 = nLocal3;
        __m128 nLocal68 = nLocal26;
        __m128 nLocal69 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal68), (Object_141110BB0_1*)(&nLocal67));
        __m128 nLocal70 = nLocal10;
        __m128 nLocal71 = nLocal69;
        __m128 nLocal72 = bcCross(&nLocal71, &nLocal70);
        __m128 nLocal73 = nLocal72;
        __m128 nLocal74 = bcNormalize3(&nLocal73);
        nLocal72 = nLocal74;
        __m128 nLocal75 = nLocal72;
        __m128 nLocal76 = nLocal16;
        __m128 nLocal77 = nLocal1;
        __m128 nLocal78 = nLocal66;
        __m128 nLocal79 = sub_00000001414E7B20(&nLocal78, &nLocal77, &nLocal76, &nLocal75);
        pArg1->a30[2] = nLocal79;
        __m128 nLocal80 = nLocal3;
        __m128 nLocal81 = pArg1->a30[2];
        __m128 nLocal82 = bcDot3(&nLocal81, &nLocal80);
        __m128 nLocal83 = nLocal82;
        __m128 nLocal84 = pArg1->a30[2];
        __m128 nLocal85 = sub_00000001418061D0(&nLocal84, &nLocal83);
        pArg1->a30[2] = nLocal85;
    }
    else
    {
        __m128 nLocal86 = nLocal16;
        __m128 nLocal87 = sub_00000001418004B0(&nLocal86);
        pArg1->a30[2] = nLocal87;
        __m128 nLocal88 = nLocal3;
        __m128 nLocal89 = pArg1->a30[2];
        __m128 nLocal90 = bcDot3(&nLocal89, &nLocal88);
        __m128 nLocal91 = nLocal90;
        __m128 nLocal92 = pArg1->a30[2];
        __m128 nLocal93 = sub_00000001418061D0(&nLocal92, &nLocal91);
        pArg1->a30[2] = nLocal93;
    }
    if (pArg2->a78[2] == 1)
    {
        __m128 nLocal94 = nLocal4;
        __m128 nLocal95 = nLocal27;
        __m128 nLocal96 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal95), (Object_141110BB0_1*)(&nLocal94));
        __m128 nLocal97 = nLocal16;
        __m128 nLocal98 = nLocal96;
        __m128 nLocal99 = bcDot3(&nLocal98, &nLocal97);
        __m128 nLocal100 = nLocal4;
        __m128 nLocal101 = nLocal27;
        __m128 nLocal102 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal101), (Object_141110BB0_1*)(&nLocal100));
        __m128 nLocal103 = nLocal13;
        __m128 nLocal104 = nLocal102;
        __m128 nLocal105 = bcCross(&nLocal104, &nLocal103);
        __m128 nLocal106 = nLocal105;
        __m128 nLocal107 = bcNormalize3(&nLocal106);
        nLocal105 = nLocal107;
        __m128 nLocal108 = nLocal105;
        __m128 nLocal109 = nLocal16;
        __m128 nLocal110 = nLocal1;
        __m128 nLocal111 = nLocal99;
        __m128 nLocal112 = sub_00000001414E7B20(&nLocal111, &nLocal110, &nLocal109, &nLocal108);
        pArg1->a30[3] = nLocal112;
        __m128 nLocal113 = nLocal4;
        __m128 nLocal114 = pArg1->a30[3];
        __m128 nLocal115 = bcDot3(&nLocal114, &nLocal113);
        __m128 nLocal116 = nLocal115;
        __m128 nLocal117 = pArg1->a30[3];
        __m128 nLocal118 = sub_00000001418061D0(&nLocal117, &nLocal116);
        pArg1->a30[3] = nLocal118;
    }
    else
    {
        __m128 nLocal119 = nLocal16;
        __m128 nLocal120 = sub_00000001418004B0(&nLocal119);
        pArg1->a30[3] = nLocal120;
        __m128 nLocal121 = nLocal4;
        __m128 nLocal122 = pArg1->a30[3];
        __m128 nLocal123 = bcDot3(&nLocal122, &nLocal121);
        __m128 nLocal124 = nLocal123;
        __m128 nLocal125 = pArg1->a30[3];
        __m128 nLocal126 = sub_00000001418061D0(&nLocal125, &nLocal124);
        pArg1->a30[3] = nLocal126;
    }
    ((__m128*)pArg1)[0] = nLocal2;
    ((__m128*)pArg1)[1] = nLocal3;
    ((__m128*)pArg1)[2] = nLocal4;
    __m128 nLocal127 = nLocal3;
    __m128 nLocal128 = nLocal2;
    __m128 nLocal129 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal128), (Object_141110BF0_1*)(&nLocal127));
    __m128 nLocal130 = nLocal4;
    __m128 nLocal131 = nLocal129;
    __m128 nLocal132 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal131), (Object_141110BF0_1*)(&nLocal130));
    __m128 nLocal133 = nLocal132;
    __m128 nLocal134 = g_0000000145FFD690;
    __m128 nLocal135 = sub_00000001414DCC20(&nLocal134, &nLocal133);
    pArg1->n70 = nLocal135;
}
