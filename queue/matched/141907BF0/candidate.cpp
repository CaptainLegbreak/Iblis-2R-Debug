// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1406EA990;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_141907BF0;
struct Object_141907BF0_1;
struct Object_141907BF0_2;
struct Object_141907BF0_3;
struct Object_141907BF0_4;
struct Object_141907BF0_5;
struct Object_141907BF0_6;
struct Object_141907BF0_4;
struct Object_141907BF0_4;
struct Object_141907BF0_9;
struct Object_141907BF0_10;
struct Object_141907BF0
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_141907BF0_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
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
    float f108;                         // 0x108
    float f10C;                         // 0x10C
};
struct Object_141907BF0_2
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    char _unk0x60[0x10];
    __m128 n70;                         // 0x70
};
struct Object_141907BF0_3
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    char _unk0x60[0x10];
    __m128 n70;                         // 0x70
};
struct Object_141907BF0_4
{
    long long _unk0x00[8];
};
struct Object_141907BF0_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_141907BF0_6
{
    long long _unk0x00[8];
};
struct Object_141907BF0_9
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141907BF0_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
};

extern __m128 g_0000000145FFFBE0;   // 0x0000000145FFFBE0
extern __m128 g_0000000145FFFCA0;   // 0x0000000145FFFCA0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD690(void*);   // 0x00000001414DD690
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
void* sub_00000001418016B0(Object_1418016B0*, Object_1418016B0_1*);   // 0x00000001418016B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
bool dmGT(void*, void*);   // 0x0000000141804650

// 0x0000000141907BF0
void sub_0000000141907BF0(Object_141907BF0_1* pArg1, Object_141907BF0_2* pArg2, Object_141907BF0_3* pArg3, Object_141907BF0* pArg4, Object_141907BF0_5* pArg5)
{
    int nLocal1 = pArg4->nC8;
    int nLocal2 = pArg4->nCC;
    pArg1->n30 = pArg2->n70;
    pArg1->n40 = pArg3->n70;
    __m128 nLocal3 = sub_0000000141123A60(pArg4->f90);
    __m128 nLocal4 = sub_0000000141123A60(pArg4->f94);
    Object_141907BF0_4 tLocal5;
    tLocal5 = *(Object_141907BF0_4*)((Object_141907BF0_6*)pArg5->p50 + nLocal1);
    Object_141907BF0_4 tLocal6;
    tLocal6 = *(Object_141907BF0_4*)((Object_141907BF0_6*)pArg5->p50 + nLocal2);
    __m128 nLocal7 = ((Object_141907BF0_9*)pArg5->p40)[nLocal1].n10;
    __m128 nLocal8 = ((Object_141907BF0_9*)pArg5->p40)[nLocal2].n10;
    __m128 nLocal9 = pArg2->n50;
    __m128 nLocal10 = pArg3->n50;
    __m128 nLocal11 = pArg1->n30;
    __m128 nLocal12 = pArg1->n10;
    __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = nLocal7;
    __m128 nLocal16 = sub_00000001414DD6D0(&nLocal15, &nLocal14);
    __m128 nLocal17 = pArg1->n40;
    __m128 nLocal18 = pArg1->n20;
    __m128 nLocal19 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal18), (Object_141110BB0_1*)(&nLocal17));
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = nLocal8;
    __m128 nLocal22 = sub_00000001414DD6D0(&nLocal21, &nLocal20);
    __m128 nLocal23 = nLocal16;
    __m128 nLocal24 = nLocal22;
    __m128 nLocal25 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal24), (Object_141110BB0_1*)(&nLocal23));
    __m128 nLocal26 = nLocal9;
    __m128 nLocal27 = nLocal10;
    __m128 nLocal28 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal27), (Object_141110BB0_1*)(&nLocal26));
    __m128 nLocal29 = nLocal25;
    __m128 nLocal30 = nLocal28;
    __m128 nLocal31 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal30), (Object_141110BF0_1*)(&nLocal29));
    __m128 nLocal32 = g_0000000145FFFCA0;
    __m128 nLocal33 = g_0000000145FFFCA0;
    __m128 nLocal34 = sub_00000001414DCC20(&nLocal33, &nLocal32);
    __m128 nLocal35 = nLocal31;
    __m128 nLocal36 = bcLenSquared3((Object_1406EA990*)(&nLocal35));
    __m128 nLocal37 = nLocal34;
    __m128 nLocal38 = nLocal36;
    __m128 nLocal62;
    if (dmGT(&nLocal38, &nLocal37))
    {
        __m128 nLocal39 = nLocal31;
        __m128 nLocal40 = bcNormalize3(&nLocal39);
        pArg1->n50 = nLocal40;
        __m128 nLocal41 = bcCross(nLocal16, pArg1->n50);
        pArg1->n60 = nLocal41;
        __m128 nLocal42 = bcCross(nLocal22, pArg1->n50);
        pArg1->n70 = nLocal42;
        __m128 nLocal43 = pArg1->n60;
        __m128 nLocal44 = sub_0000000141450650(&tLocal5, &nLocal43);
        pArg1->n80 = nLocal44;
        __m128 nLocal45 = pArg1->n70;
        __m128 nLocal46 = sub_0000000141450650(&tLocal6, &nLocal45);
        pArg1->n90 = nLocal46;
        __m128 nLocal47 = pArg1->n90;
        __m128 nLocal48 = pArg1->n70;
        __m128 nLocal49 = bcDot3(&nLocal48, &nLocal47);
        __m128 nLocal50 = pArg1->n80;
        __m128 nLocal51 = pArg1->n60;
        __m128 nLocal52 = bcDot3(&nLocal51, &nLocal50);
        __m128 nLocal53 = nLocal4;
        __m128 nLocal54 = nLocal3;
        __m128 nLocal55 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal54), (Object_141110BF0_1*)(&nLocal53));
        __m128 nLocal56 = nLocal52;
        __m128 nLocal57 = nLocal55;
        __m128 nLocal58 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal57), (Object_141110BF0_1*)(&nLocal56));
        __m128 nLocal59 = nLocal49;
        __m128 nLocal60 = nLocal58;
        __m128 nLocal61 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal60), (Object_141110BF0_1*)(&nLocal59));
        nLocal62 = nLocal61;
        __m128 nLocal63 = nLocal62;
        __m128 nLocal64 = sub_0000000141804070(&nLocal63);
        pArg1->nC0 = nLocal64;
    }
    else
    {
        pArg1->n50 = g_0000000145FFFBE0;
        pArg1->n60 = g_0000000145FFFBE0;
        pArg1->n70 = g_0000000145FFFBE0;
        pArg1->n80 = g_0000000145FFFBE0;
        pArg1->n90 = g_0000000145FFFBE0;
        pArg1->nA0 = g_0000000145FFFBE0;
        pArg1->nB0 = g_0000000145FFFBE0;
        nLocal62 = g_0000000145FFFBE0;
        pArg1->nC0 = g_0000000145FFFBE0;
    }
    __m128 nLocal65 = nLocal31;
    __m128 nLocal66 = sub_00000001413D5490(&nLocal65);
    __m128 nLocal67 = sub_0000000141123A60(pArg1->f100);
    __m128 nLocal68 = nLocal67;
    __m128 nLocal69 = nLocal66;
    __m128 nLocal70 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal69), (Object_141110BB0_1*)(&nLocal68));
    __m128 nLocal71 = sub_0000000141123A60(pArg1->f104);
    __m128 nLocal72 = nLocal66;
    __m128 nLocal73 = nLocal71;
    __m128 nLocal74 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal73), (Object_141110BB0_1*)(&nLocal72));
    if (pArg1->f108 > 0.0f)
    {
        __m128 nLocal75 = pArg5->n00;
        __m128 nLocal76 = sub_0000000141123A60(6.28318548f * pArg1->f108);
        __m128 nLocal77 = pArg1->nC0;
        __m128 nLocal78 = sub_0000000141123A60(2.0f * pArg1->f10C);
        __m128 nLocal79 = nLocal76;
        __m128 nLocal80 = nLocal78;
        __m128 nLocal81 = sub_00000001414DCC20(&nLocal80, &nLocal79);
        __m128 nLocal82 = nLocal77;
        __m128 nLocal83 = nLocal81;
        __m128 nLocal84 = sub_00000001414DCC20(&nLocal83, &nLocal82);
        __m128 nLocal85 = nLocal76;
        __m128 nLocal86 = nLocal76;
        __m128 nLocal87 = sub_00000001414DCC20(&nLocal86, &nLocal85);
        __m128 nLocal88 = nLocal77;
        __m128 nLocal89 = nLocal87;
        __m128 nLocal90 = sub_00000001414DCC20(&nLocal89, &nLocal88);
        __m128 nLocal91 = nLocal90;
        __m128 nLocal92 = nLocal75;
        __m128 nLocal93 = sub_00000001414DCC20(&nLocal92, &nLocal91);
        __m128 nLocal94 = nLocal93;
        __m128 nLocal95 = nLocal84;
        __m128 nLocal96 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal95), (Object_141110BF0_1*)(&nLocal94));
        __m128 nLocal97 = nLocal96;
        __m128 nLocal98 = nLocal75;
        __m128 nLocal99 = sub_00000001414DCC20(&nLocal98, &nLocal97);
        __m128 nLocal100 = nLocal99;
        __m128 nLocal101 = sub_0000000141804070(&nLocal100);
        pArg1->nD0 = nLocal101;
        __m128 nLocal102 = pArg1->nD0;
        __m128 nLocal103 = nLocal75;
        __m128 nLocal104 = sub_00000001414DCC20(&nLocal103, &nLocal102);
        __m128 nLocal105 = nLocal90;
        __m128 nLocal106 = nLocal104;
        __m128 nLocal107 = sub_00000001414DCC20(&nLocal106, &nLocal105);
        __m128 nLocal108 = nLocal70;
        __m128 nLocal109 = nLocal107;
        __m128 nLocal110 = sub_00000001414DCC20(&nLocal109, &nLocal108);
        pArg1->nE0 = nLocal110;
        __m128 nLocal111 = nLocal74;
        __m128 nLocal112 = nLocal107;
        __m128 nLocal113 = sub_00000001414DCC20(&nLocal112, &nLocal111);
        pArg1->nF0 = nLocal113;
        __m128 nLocal114 = pArg1->nD0;
        __m128 nLocal115 = nLocal62;
        __m128 nLocal116 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal115), (Object_141110BF0_1*)(&nLocal114));
        __m128 nLocal117 = nLocal116;
        __m128 nLocal118 = sub_00000001414DD690(&nLocal117);
        pArg1->nC0 = nLocal118;
    }
    else
    {
        pArg1->nD0 = g_0000000145FFFBE0;
        __m128 nLocal119 = pArg5->n10;
        __m128 nLocal120 = nLocal70;
        __m128 nLocal121 = g_0000000145FFFBE0;
        __m128 nLocal122 = sub_0000000141123440((Object_141123440*)(&nLocal121), (Object_141123440_1*)(&nLocal120));
        __m128 nLocal123 = nLocal122;
        __m128 nLocal124 = nLocal119;
        __m128 nLocal125 = nLocal123;
        __m128 nLocal126 = sub_00000001414DCC20(&nLocal125, &nLocal124);
        pArg1->nE0 = nLocal126;
        __m128 nLocal127 = pArg5->n10;
        __m128 nLocal128 = nLocal74;
        __m128 nLocal129 = g_0000000145FFFBE0;
        __m128 nLocal130 = sub_0000000141123440((Object_141123440*)(&nLocal129), (Object_141123440_1*)(&nLocal128));
        __m128 nLocal131 = nLocal130;
        __m128 nLocal132 = nLocal127;
        __m128 nLocal133 = nLocal131;
        __m128 nLocal134 = sub_00000001414DCC20(&nLocal133, &nLocal132);
        pArg1->nF0 = nLocal134;
    }
    if (pArg5->n38)
    {
        __m128 nLocal135 = pArg5->n20;
        __m128 nLocal136 = nLocal135;
        sub_00000001418016B0((Object_1418016B0*)(&pArg1->nA0), (Object_1418016B0_1*)(&nLocal136));
        __m128 nLocal137 = nLocal135;
        sub_00000001418016B0((Object_1418016B0*)(&pArg1->nB0), (Object_1418016B0_1*)(&nLocal137));
        __m128 nLocal138 = pArg1->nB0;
        __m128 nLocal139 = pArg1->nA0;
        __m128 nLocal140 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal139), (Object_141110BB0_1*)(&nLocal138));
        __m128 nLocal141 = pArg1->n50;
        __m128 nLocal142 = nLocal140;
        __m128 nLocal143 = sub_00000001414DCC20(&nLocal142, &nLocal141);
        __m128 nLocal144 = nLocal143;
        __m128 nLocal145 = nLocal3;
        __m128 nLocal146 = sub_00000001414DCC20(&nLocal145, &nLocal144);
        __m128 nLocal147 = nLocal146;
        sub_0000000141801750((Object_141801750*)(&((Object_141907BF0_10*)pArg5->p48)[nLocal1].n00), (Object_141801750_1*)(&nLocal147));
        __m128 nLocal148 = pArg1->n80;
        __m128 nLocal149 = nLocal140;
        __m128 nLocal150 = sub_00000001414DCC20(&nLocal149, &nLocal148);
        __m128 nLocal151 = nLocal150;
        sub_0000000141801750((Object_141801750*)(&((Object_141907BF0_10*)pArg5->p48)[nLocal1].n10), (Object_141801750_1*)(&nLocal151));
        __m128 nLocal152 = nLocal143;
        __m128 nLocal153 = nLocal4;
        __m128 nLocal154 = sub_00000001414DCC20(&nLocal153, &nLocal152);
        __m128 nLocal155 = nLocal154;
        sub_0000000141801700((Object_141801700*)(&((Object_141907BF0_10*)pArg5->p48)[nLocal2].n00), (Object_141801700_1*)(&nLocal155));
        __m128 nLocal156 = pArg1->n90;
        __m128 nLocal157 = nLocal140;
        __m128 nLocal158 = sub_00000001414DCC20(&nLocal157, &nLocal156);
        __m128 nLocal159 = nLocal158;
        sub_0000000141801700((Object_141801700*)(&((Object_141907BF0_10*)pArg5->p48)[nLocal2].n10), (Object_141801700_1*)(&nLocal159));
        return;
    }
    pArg1->nA0 = g_0000000145FFFBE0;
    pArg1->nB0 = g_0000000145FFFBE0;
}
