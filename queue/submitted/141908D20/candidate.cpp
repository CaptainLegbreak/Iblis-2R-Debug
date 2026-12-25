// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_141908D20;
struct Object_141908D20_1;
struct Object_141908D20_2;
struct Object_141908D20_3;
struct Object_141908D20
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_141908D20_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141908D20_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_141908D20_3
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    __m128 nF0;                         // 0xF0
    float f100;                         // 0x100
    float f104;                         // 0x104
};

extern __m128 g_0000000145FFFBE0;   // 0x0000000145FFFBE0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750

// 0x0000000141908D20
void sub_0000000141908D20(Object_141908D20_3* pArg1, Object_141908D20_2* pArg2, Object_141908D20* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal4 = sub_0000000141123A60(pArg3->f94);
    __m128 nLocal5 = ((Object_141908D20_1*)pArg2->p48)[nLocal1].n00;
    __m128 nLocal6 = ((Object_141908D20_1*)pArg2->p48)[nLocal1].n10;
    __m128 nLocal7 = ((Object_141908D20_1*)pArg2->p48)[nLocal2].n00;
    __m128 nLocal8 = ((Object_141908D20_1*)pArg2->p48)[nLocal2].n10;
    if (pArg1->f100 == pArg1->f104 && pArg1->f100 > 0.0f)
    {
        __m128 nLocal9 = nLocal6;
        __m128 nLocal10 = pArg1->n60;
        __m128 nLocal11 = bcDot3(&nLocal10, &nLocal9);
        __m128 nLocal12 = nLocal8;
        __m128 nLocal13 = pArg1->n70;
        __m128 nLocal14 = bcDot3(&nLocal13, &nLocal12);
        __m128 nLocal15 = pArg1->n50;
        __m128 nLocal16 = nLocal5;
        __m128 nLocal17 = nLocal7;
        __m128 nLocal18 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal17), (Object_141110BB0_1*)(&nLocal16));
        __m128 nLocal19 = nLocal18;
        __m128 nLocal20 = nLocal15;
        __m128 nLocal21 = nLocal19;
        __m128 nLocal22 = bcDot3(&nLocal21, &nLocal20);
        __m128 nLocal23 = nLocal14;
        __m128 nLocal24 = nLocal22;
        __m128 nLocal25 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal24), (Object_141110BF0_1*)(&nLocal23));
        __m128 nLocal26 = nLocal11;
        __m128 nLocal27 = nLocal25;
        __m128 nLocal28 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal27), (Object_141110BB0_1*)(&nLocal26));
        __m128 nLocal29 = pArg1->nA0;
        __m128 nLocal30 = pArg1->nD0;
        __m128 nLocal31 = sub_00000001414DCC20(&nLocal30, &nLocal29);
        __m128 nLocal32 = pArg1->nE0;
        __m128 nLocal33 = nLocal28;
        __m128 nLocal34 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal33), (Object_141110BF0_1*)(&nLocal32));
        __m128 nLocal35 = nLocal31;
        __m128 nLocal36 = nLocal34;
        __m128 nLocal37 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal36), (Object_141110BF0_1*)(&nLocal35));
        __m128 nLocal38 = pArg1->nC0;
        __m128 nLocal39 = sub_00000001418004B0(&nLocal38);
        __m128 nLocal40 = nLocal37;
        __m128 nLocal41 = nLocal39;
        __m128 nLocal42 = sub_00000001414DCC20(&nLocal41, &nLocal40);
        __m128 nLocal43 = nLocal42;
        sub_0000000141801700((Object_141801700*)(&pArg1->nA0), (Object_141801700_1*)(&nLocal43));
        __m128 nLocal44 = pArg1->n50;
        __m128 nLocal45 = nLocal42;
        __m128 nLocal46 = sub_00000001414DCC20(&nLocal45, &nLocal44);
        __m128 nLocal47 = nLocal46;
        __m128 nLocal48 = nLocal3;
        __m128 nLocal49 = sub_00000001414DCC20(&nLocal48, &nLocal47);
        __m128 nLocal50 = nLocal49;
        sub_0000000141801750((Object_141801750*)(&nLocal5), (Object_141801750_1*)(&nLocal50));
        __m128 nLocal51 = pArg1->n80;
        __m128 nLocal52 = nLocal42;
        __m128 nLocal53 = sub_00000001414DCC20(&nLocal52, &nLocal51);
        __m128 nLocal54 = nLocal53;
        sub_0000000141801750((Object_141801750*)(&nLocal6), (Object_141801750_1*)(&nLocal54));
        __m128 nLocal55 = nLocal46;
        __m128 nLocal56 = nLocal4;
        __m128 nLocal57 = sub_00000001414DCC20(&nLocal56, &nLocal55);
        __m128 nLocal58 = nLocal57;
        sub_0000000141801700((Object_141801700*)(&nLocal7), (Object_141801700_1*)(&nLocal58));
        __m128 nLocal59 = pArg1->n90;
        __m128 nLocal60 = nLocal42;
        __m128 nLocal61 = sub_00000001414DCC20(&nLocal60, &nLocal59);
        __m128 nLocal62 = nLocal61;
        sub_0000000141801700((Object_141801700*)(&nLocal8), (Object_141801700_1*)(&nLocal62));
    }
    else
    {
        if (pArg1->f100 > 0.0f)
        {
            __m128 nLocal63 = nLocal6;
            __m128 nLocal64 = pArg1->n60;
            __m128 nLocal65 = bcDot3(&nLocal64, &nLocal63);
            __m128 nLocal66 = nLocal8;
            __m128 nLocal67 = pArg1->n70;
            __m128 nLocal68 = bcDot3(&nLocal67, &nLocal66);
            __m128 nLocal69 = pArg1->n50;
            __m128 nLocal70 = nLocal5;
            __m128 nLocal71 = nLocal7;
            __m128 nLocal72 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal71), (Object_141110BB0_1*)(&nLocal70));
            __m128 nLocal73 = nLocal72;
            __m128 nLocal74 = nLocal69;
            __m128 nLocal75 = nLocal73;
            __m128 nLocal76 = bcDot3(&nLocal75, &nLocal74);
            __m128 nLocal77 = nLocal68;
            __m128 nLocal78 = nLocal76;
            __m128 nLocal79 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal78), (Object_141110BF0_1*)(&nLocal77));
            __m128 nLocal80 = nLocal65;
            __m128 nLocal81 = nLocal79;
            __m128 nLocal82 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal81), (Object_141110BB0_1*)(&nLocal80));
            __m128 nLocal83 = pArg1->nA0;
            __m128 nLocal84 = pArg1->nD0;
            __m128 nLocal85 = sub_00000001414DCC20(&nLocal84, &nLocal83);
            __m128 nLocal86 = pArg1->nE0;
            __m128 nLocal87 = nLocal82;
            __m128 nLocal88 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal87), (Object_141110BF0_1*)(&nLocal86));
            __m128 nLocal89 = nLocal85;
            __m128 nLocal90 = nLocal88;
            __m128 nLocal91 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal90), (Object_141110BF0_1*)(&nLocal89));
            __m128 nLocal92 = pArg1->nC0;
            __m128 nLocal93 = sub_00000001418004B0(&nLocal92);
            __m128 nLocal94 = nLocal91;
            __m128 nLocal95 = nLocal93;
            __m128 nLocal96 = sub_00000001414DCC20(&nLocal95, &nLocal94);
            __m128 nLocal97 = pArg1->nA0;
            __m128 nLocal98 = nLocal96;
            __m128 nLocal99 = pArg1->nA0;
            __m128 nLocal100 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal99), (Object_141110BF0_1*)(&nLocal98));
            __m128 nLocal101 = nLocal100;
            __m128 nLocal102 = g_0000000145FFFBE0;
            __m128 nLocal103 = sub_0000000141123440((Object_141123440*)(&nLocal102), (Object_141123440_1*)(&nLocal101));
            pArg1->nA0 = nLocal103;
            __m128 nLocal104 = nLocal97;
            __m128 nLocal105 = pArg1->nA0;
            __m128 nLocal106 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal105), (Object_141110BB0_1*)(&nLocal104));
            nLocal96 = nLocal106;
            __m128 nLocal107 = pArg1->n50;
            __m128 nLocal108 = nLocal96;
            __m128 nLocal109 = sub_00000001414DCC20(&nLocal108, &nLocal107);
            __m128 nLocal110 = nLocal109;
            __m128 nLocal111 = nLocal3;
            __m128 nLocal112 = sub_00000001414DCC20(&nLocal111, &nLocal110);
            __m128 nLocal113 = nLocal112;
            sub_0000000141801750((Object_141801750*)(&nLocal5), (Object_141801750_1*)(&nLocal113));
            __m128 nLocal114 = pArg1->n80;
            __m128 nLocal115 = nLocal96;
            __m128 nLocal116 = sub_00000001414DCC20(&nLocal115, &nLocal114);
            __m128 nLocal117 = nLocal116;
            sub_0000000141801750((Object_141801750*)(&nLocal6), (Object_141801750_1*)(&nLocal117));
            __m128 nLocal118 = nLocal109;
            __m128 nLocal119 = nLocal4;
            __m128 nLocal120 = sub_00000001414DCC20(&nLocal119, &nLocal118);
            __m128 nLocal121 = nLocal120;
            sub_0000000141801700((Object_141801700*)(&nLocal7), (Object_141801700_1*)(&nLocal121));
            __m128 nLocal122 = pArg1->n90;
            __m128 nLocal123 = nLocal96;
            __m128 nLocal124 = sub_00000001414DCC20(&nLocal123, &nLocal122);
            __m128 nLocal125 = nLocal124;
            sub_0000000141801700((Object_141801700*)(&nLocal8), (Object_141801700_1*)(&nLocal125));
        }
        if (pArg1->f104 > 0.0f)
        {
            __m128 nLocal126 = pArg1->n50;
            __m128 nLocal127 = sub_00000001418004B0(&nLocal126);
            __m128 nLocal128 = nLocal6;
            __m128 nLocal129 = pArg1->n60;
            __m128 nLocal130 = bcDot3(&nLocal129, &nLocal128);
            __m128 nLocal131 = nLocal8;
            __m128 nLocal132 = pArg1->n70;
            __m128 nLocal133 = bcDot3(&nLocal132, &nLocal131);
            __m128 nLocal134 = nLocal5;
            __m128 nLocal135 = nLocal7;
            __m128 nLocal136 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal135), (Object_141110BB0_1*)(&nLocal134));
            __m128 nLocal137 = nLocal127;
            __m128 nLocal138 = nLocal136;
            __m128 nLocal139 = bcDot3(&nLocal138, &nLocal137);
            __m128 nLocal140 = nLocal133;
            __m128 nLocal141 = nLocal139;
            __m128 nLocal142 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal141), (Object_141110BB0_1*)(&nLocal140));
            __m128 nLocal143 = nLocal130;
            __m128 nLocal144 = nLocal142;
            __m128 nLocal145 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal144), (Object_141110BF0_1*)(&nLocal143));
            __m128 nLocal146 = pArg1->nB0;
            __m128 nLocal147 = pArg1->nD0;
            __m128 nLocal148 = sub_00000001414DCC20(&nLocal147, &nLocal146);
            __m128 nLocal149 = pArg1->nF0;
            __m128 nLocal150 = nLocal145;
            __m128 nLocal151 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal150), (Object_141110BF0_1*)(&nLocal149));
            __m128 nLocal152 = nLocal148;
            __m128 nLocal153 = nLocal151;
            __m128 nLocal154 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal153), (Object_141110BF0_1*)(&nLocal152));
            __m128 nLocal155 = pArg1->nC0;
            __m128 nLocal156 = sub_00000001418004B0(&nLocal155);
            __m128 nLocal157 = nLocal154;
            __m128 nLocal158 = nLocal156;
            __m128 nLocal159 = sub_00000001414DCC20(&nLocal158, &nLocal157);
            __m128 nLocal160 = pArg1->nB0;
            __m128 nLocal161 = nLocal159;
            __m128 nLocal162 = pArg1->nB0;
            __m128 nLocal163 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal162), (Object_141110BF0_1*)(&nLocal161));
            __m128 nLocal164 = nLocal163;
            __m128 nLocal165 = g_0000000145FFFBE0;
            __m128 nLocal166 = sub_0000000141123440((Object_141123440*)(&nLocal165), (Object_141123440_1*)(&nLocal164));
            pArg1->nB0 = nLocal166;
            __m128 nLocal167 = nLocal160;
            __m128 nLocal168 = pArg1->nB0;
            __m128 nLocal169 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal168), (Object_141110BB0_1*)(&nLocal167));
            nLocal159 = nLocal169;
            __m128 nLocal170 = nLocal127;
            __m128 nLocal171 = nLocal159;
            __m128 nLocal172 = sub_00000001414DCC20(&nLocal171, &nLocal170);
            __m128 nLocal173 = nLocal172;
            __m128 nLocal174 = nLocal3;
            __m128 nLocal175 = sub_00000001414DCC20(&nLocal174, &nLocal173);
            __m128 nLocal176 = nLocal175;
            sub_0000000141801750((Object_141801750*)(&nLocal5), (Object_141801750_1*)(&nLocal176));
            __m128 nLocal177 = pArg1->n80;
            __m128 nLocal178 = nLocal159;
            __m128 nLocal179 = sub_00000001414DCC20(&nLocal178, &nLocal177);
            __m128 nLocal180 = nLocal179;
            sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal180));
            __m128 nLocal181 = nLocal172;
            __m128 nLocal182 = nLocal4;
            __m128 nLocal183 = sub_00000001414DCC20(&nLocal182, &nLocal181);
            __m128 nLocal184 = nLocal183;
            sub_0000000141801700((Object_141801700*)(&nLocal7), (Object_141801700_1*)(&nLocal184));
            __m128 nLocal185 = pArg1->n90;
            __m128 nLocal186 = nLocal159;
            __m128 nLocal187 = sub_00000001414DCC20(&nLocal186, &nLocal185);
            __m128 nLocal188 = nLocal187;
            sub_0000000141801750((Object_141801750*)(&nLocal8), (Object_141801750_1*)(&nLocal188));
        }
    }
    ((Object_141908D20_1*)pArg2->p48)[nLocal1].n00 = nLocal5;
    ((Object_141908D20_1*)pArg2->p48)[nLocal1].n10 = nLocal6;
    ((Object_141908D20_1*)pArg2->p48)[nLocal2].n00 = nLocal7;
    ((Object_141908D20_1*)pArg2->p48)[nLocal2].n10 = nLocal8;
}
