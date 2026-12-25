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
struct Object_141123480;
struct Object_141123480_1;
struct Object_141450650;
struct Object_141450650_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_1419242F0;
struct Object_1419242F0_1;
struct Object_1419242F0_2;
struct Object_1419242F0_3;
struct Object_1419242F0_4;
struct Object_1419242F0_3;
struct Object_1419242F0_3;
struct Object_1419242F0_7;
struct Object_1419242F0
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_1419242F0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1419242F0_2
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x38];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_1419242F0_3
{
    long long _unk0x00[8];
};
struct Object_1419242F0_4
{
    long long _unk0x00[8];
};
struct Object_1419242F0_7
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    __m128 n80;                         // 0x80
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x8];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x3F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x3F];
    __m128 n1A0;                        // 0x1A0
    __m128 n1B0;                        // 0x1B0
    __m128 n1C0;                        // 0x1C0
    __m128 n1D0;                        // 0x1D0
    __m128 n1E0;                        // 0x1E0
    __m128 n1F0;                        // 0x1F0
    unsigned char n200;                 // 0x200
    char _unk0x201[0x3F];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x3F];
    float f280;                         // 0x280
    float f284;                         // 0x284
    char _unk0x288[0x28];
    __m128 n2B0;                        // 0x2B0
    __m128 n2C0;                        // 0x2C0
    char _unk0x2D0[0x2D];
    char n2FD;                          // 0x2FD
    char n2FE;                          // 0x2FE
    char _unk0x2FF[0x1];
    __m128 n300;                        // 0x300
};

extern __m128 g_0000000146000E30;   // 0x0000000146000E30
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(Object_141450650_1*, Object_141450650*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
bool dmGT(void*, void*);   // 0x0000000141804650
__m128 sub_0000000141805E40(void*, void*);   // 0x0000000141805E40

// 0x00000001419242F0
void sub_00000001419242F0(Object_1419242F0_7* pArg1, Object_1419242F0_2* pArg2, Object_1419242F0* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = ((Object_1419242F0_1*)pArg2->p48)[nLocal1].n00;
    __m128 nLocal4 = ((Object_1419242F0_1*)pArg2->p48)[nLocal1].n10;
    __m128 nLocal5 = ((Object_1419242F0_1*)pArg2->p48)[nLocal2].n00;
    __m128 nLocal6 = ((Object_1419242F0_1*)pArg2->p48)[nLocal2].n10;
    __m128 nLocal7 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal8 = sub_0000000141123A60(pArg3->f94);
    Object_1419242F0_3 tLocal9;
    tLocal9 = *(Object_1419242F0_3*)((Object_1419242F0_4*)pArg2->p50 + nLocal1);
    Object_1419242F0_3 tLocal10;
    tLocal10 = *(Object_1419242F0_3*)((Object_1419242F0_4*)pArg2->p50 + nLocal2);
    __m128 nLocal11 = nLocal4;
    __m128 nLocal12 = nLocal6;
    __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
    __m128 nLocal14 = pArg1->n80;
    __m128 nLocal15 = pArg1->n2C0;
    __m128 nLocal16 = sub_00000001414DCC20(&nLocal15, &nLocal14);
    __m128 nLocal17 = pArg1->n2B0;
    __m128 nLocal18 = nLocal13;
    __m128 nLocal19 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal18), (Object_141110BF0_1*)(&nLocal17));
    __m128 nLocal20 = nLocal16;
    __m128 nLocal21 = nLocal19;
    __m128 nLocal22 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal21), (Object_141110BF0_1*)(&nLocal20));
    __m128 nLocal23 = nLocal22;
    __m128 nLocal24 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n240), (Object_141450650*)(&nLocal23));
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = sub_00000001418004B0(&nLocal25);
    __m128 nLocal27 = nLocal26;
    __m128 nLocal28 = pArg1->n80;
    __m128 nLocal29 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal28), (Object_141110BF0_1*)(&nLocal27));
    __m128 nLocal30 = pArg1->n300;
    __m128 nLocal31 = pArg2->n00;
    __m128 nLocal32 = sub_00000001414DCC20(&nLocal31, &nLocal30);
    __m128 nLocal33 = nLocal29;
    __m128 nLocal34 = bcLenSquared3((Object_1406EA990*)(&nLocal33));
    __m128 nLocal35 = nLocal32;
    __m128 nLocal36 = nLocal32;
    __m128 nLocal37 = sub_00000001414DCC20(&nLocal36, &nLocal35);
    __m128 nLocal38 = nLocal37;
    __m128 nLocal39 = nLocal34;
    if (dmGT(&nLocal39, &nLocal38))
    {
        __m128 nLocal40 = nLocal34;
        __m128 nLocal41 = nLocal29;
        __m128 nLocal42 = sub_0000000141805E40(&nLocal41, &nLocal40);
        __m128 nLocal43 = nLocal42;
        __m128 nLocal44 = nLocal32;
        __m128 nLocal45 = sub_00000001414DCC20(&nLocal44, &nLocal43);
        nLocal29 = nLocal45;
    }
    __m128 nLocal46 = pArg1->n80;
    __m128 nLocal47 = nLocal29;
    __m128 nLocal48 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal47), (Object_141110BB0_1*)(&nLocal46));
    nLocal26 = nLocal48;
    pArg1->n80 = nLocal29;
    __m128 nLocal49 = nLocal26;
    __m128 nLocal50 = sub_0000000141450650((Object_141450650_1*)(&tLocal9), (Object_141450650*)(&nLocal49));
    __m128 nLocal51 = nLocal50;
    sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal51));
    __m128 nLocal52 = nLocal26;
    __m128 nLocal53 = sub_0000000141450650((Object_141450650_1*)(&tLocal10), (Object_141450650*)(&nLocal52));
    __m128 nLocal54 = nLocal53;
    sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal54));
    if (pArg1->n2FD && pArg1->n2FD != 1)
    {
        __m128 nLocal55 = nLocal4;
        __m128 nLocal56 = nLocal6;
        __m128 nLocal57 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal56), (Object_141110BB0_1*)(&nLocal55));
        __m128 nLocal58 = bcDot3(pArg1->n1A0, nLocal57);
        __m128 nLocal59 = sub_0000000141123A60(pArg1->f280);
        __m128 nLocal60 = nLocal59;
        __m128 nLocal61 = sub_00000001418004B0(&nLocal60);
        __m128 nLocal62 = nLocal58;
        __m128 nLocal63 = nLocal61;
        __m128 nLocal64 = sub_00000001414DCC20(&nLocal63, &nLocal62);
        if (pArg1->n2FD == 4)
        {
            __m128 nLocal65 = nLocal64;
            float fLocal66 = bcGetX(&nLocal65);
            float fLocal67 = pArg1->f90;
            pArg1->f90 = fLocal67 + fLocal66;
        }
        else
        {
            if (pArg1->n2FD == 2)
            {
                __m128 nLocal68 = g_0000000146000E30;
                __m128 nLocal69 = sub_0000000141123A60(pArg1->f90);
                __m128 nLocal70 = nLocal64;
                __m128 nLocal71 = nLocal69;
                __m128 nLocal72 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal71), (Object_141110BF0_1*)(&nLocal70));
                __m128 nLocal73 = nLocal72;
                __m128 nLocal74 = nLocal68;
                __m128 nLocal75 = nLocal73;
                __m128 nLocal76 = sub_0000000141123440((Object_141123440*)(&nLocal75), (Object_141123440_1*)(&nLocal74));
                __m128 nLocal77 = sub_0000000141123A60(pArg1->f90);
                __m128 nLocal78 = nLocal77;
                __m128 nLocal79 = nLocal76;
                __m128 nLocal80 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal79), (Object_141110BB0_1*)(&nLocal78));
                nLocal64 = nLocal80;
                __m128 nLocal81 = nLocal76;
                pArg1->f90 = bcGetX(&nLocal81);
            }
            else
            {
                if (pArg1->n2FD == 3)
                {
                    __m128 nLocal82 = g_0000000146000E30;
                    __m128 nLocal83 = sub_0000000141123A60(pArg1->f90);
                    __m128 nLocal84 = nLocal64;
                    __m128 nLocal85 = nLocal83;
                    __m128 nLocal86 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal85), (Object_141110BF0_1*)(&nLocal84));
                    __m128 nLocal87 = nLocal86;
                    __m128 nLocal88 = nLocal82;
                    __m128 nLocal89 = nLocal87;
                    __m128 nLocal90 = sub_0000000141123480((Object_141123480*)(&nLocal89), (Object_141123480_1*)(&nLocal88));
                    __m128 nLocal91 = sub_0000000141123A60(pArg1->f90);
                    __m128 nLocal92 = nLocal91;
                    __m128 nLocal93 = nLocal90;
                    __m128 nLocal94 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal93), (Object_141110BB0_1*)(&nLocal92));
                    nLocal64 = nLocal94;
                    __m128 nLocal95 = nLocal90;
                    pArg1->f90 = bcGetX(&nLocal95);
                }
            }
        }
        __m128 nLocal96 = pArg1->n1B0;
        __m128 nLocal97 = nLocal64;
        __m128 nLocal98 = sub_00000001414DCC20(&nLocal97, &nLocal96);
        __m128 nLocal99 = nLocal98;
        sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal99));
        __m128 nLocal100 = pArg1->n1C0;
        __m128 nLocal101 = nLocal64;
        __m128 nLocal102 = sub_00000001414DCC20(&nLocal101, &nLocal100);
        __m128 nLocal103 = nLocal102;
        sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal103));
    }
    if (pArg1->n2FE == 3)
    {
        __m128 nLocal104 = nLocal4;
        __m128 nLocal105 = nLocal6;
        __m128 nLocal106 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal105), (Object_141110BB0_1*)(&nLocal104));
        __m128 nLocal107 = bcDot3(pArg1->n1D0, nLocal106);
        __m128 nLocal108 = sub_0000000141123A60(pArg1->f284);
        __m128 nLocal109 = nLocal108;
        __m128 nLocal110 = sub_00000001418004B0(&nLocal109);
        __m128 nLocal111 = nLocal107;
        __m128 nLocal112 = nLocal110;
        __m128 nLocal113 = sub_00000001414DCC20(&nLocal112, &nLocal111);
        __m128 nLocal114 = g_0000000146000E30;
        __m128 nLocal115 = sub_0000000141123A60(pArg1->f94);
        __m128 nLocal116 = nLocal113;
        __m128 nLocal117 = nLocal115;
        __m128 nLocal118 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal117), (Object_141110BF0_1*)(&nLocal116));
        __m128 nLocal119 = nLocal118;
        __m128 nLocal120 = nLocal114;
        __m128 nLocal121 = nLocal119;
        __m128 nLocal122 = sub_0000000141123480((Object_141123480*)(&nLocal121), (Object_141123480_1*)(&nLocal120));
        __m128 nLocal123 = sub_0000000141123A60(pArg1->f94);
        __m128 nLocal124 = nLocal123;
        __m128 nLocal125 = nLocal122;
        __m128 nLocal126 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal125), (Object_141110BB0_1*)(&nLocal124));
        nLocal113 = nLocal126;
        __m128 nLocal127 = nLocal122;
        pArg1->f94 = bcGetX(&nLocal127);
        __m128 nLocal128 = pArg1->n1E0;
        __m128 nLocal129 = nLocal113;
        __m128 nLocal130 = sub_00000001414DCC20(&nLocal129, &nLocal128);
        __m128 nLocal131 = nLocal130;
        sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal131));
        __m128 nLocal132 = pArg1->n1F0;
        __m128 nLocal133 = nLocal113;
        __m128 nLocal134 = sub_00000001414DCC20(&nLocal133, &nLocal132);
        __m128 nLocal135 = nLocal134;
        sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal135));
    }
    __m128 nLocal136 = nLocal4;
    __m128 nLocal137 = sub_0000000141450650((Object_141450650_1*)(&pArg1->nA0), (Object_141450650*)(&nLocal136));
    __m128 nLocal138 = nLocal6;
    __m128 nLocal139 = sub_0000000141450650((Object_141450650_1*)(&pArg1->nE0), (Object_141450650*)(&nLocal138));
    __m128 nLocal140 = nLocal3;
    __m128 nLocal141 = nLocal5;
    __m128 nLocal142 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal141), (Object_141110BB0_1*)(&nLocal140));
    __m128 nLocal143 = nLocal139;
    __m128 nLocal144 = nLocal142;
    __m128 nLocal145 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal144), (Object_141110BF0_1*)(&nLocal143));
    __m128 nLocal146 = nLocal137;
    __m128 nLocal147 = nLocal145;
    __m128 nLocal148 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal147), (Object_141110BB0_1*)(&nLocal146));
    __m128 nLocal149 = nLocal148;
    __m128 nLocal150 = sub_00000001418004B0(&nLocal149);
    __m128 nLocal151 = nLocal150;
    __m128 nLocal152 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n200), (Object_141450650*)(&nLocal151));
    __m128 nLocal153 = nLocal152;
    sub_0000000141801700((Object_141801700*)(&pArg1->n70), (Object_141801700_1*)(&nLocal153));
    __m128 nLocal154 = nLocal152;
    __m128 nLocal155 = nLocal7;
    __m128 nLocal156 = sub_00000001414DCC20(&nLocal155, &nLocal154);
    __m128 nLocal157 = nLocal156;
    sub_0000000141801750((Object_141801750*)(&nLocal3), (Object_141801750_1*)(&nLocal157));
    __m128 nLocal158 = nLocal152;
    __m128 nLocal159 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n120), (Object_141450650*)(&nLocal158));
    __m128 nLocal160 = nLocal159;
    sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal160));
    __m128 nLocal161 = nLocal152;
    __m128 nLocal162 = nLocal8;
    __m128 nLocal163 = sub_00000001414DCC20(&nLocal162, &nLocal161);
    __m128 nLocal164 = nLocal163;
    sub_0000000141801700((Object_141801700*)(&nLocal5), (Object_141801700_1*)(&nLocal164));
    __m128 nLocal165 = nLocal152;
    __m128 nLocal166 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n160), (Object_141450650*)(&nLocal165));
    __m128 nLocal167 = nLocal166;
    sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal167));
    ((Object_1419242F0_1*)pArg2->p48)[nLocal1].n00 = nLocal3;
    ((Object_1419242F0_1*)pArg2->p48)[nLocal1].n10 = nLocal4;
    ((Object_1419242F0_1*)pArg2->p48)[nLocal2].n00 = nLocal5;
    ((Object_1419242F0_1*)pArg2->p48)[nLocal2].n10 = nLocal6;
}
