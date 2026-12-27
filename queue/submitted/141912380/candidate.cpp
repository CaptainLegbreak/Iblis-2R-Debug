// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123380;
struct Object_141123380_1;
struct Object_141450650;
struct Object_141450650_1;
struct Object_1414DD200;
struct Object_1414DD330;
struct Object_1414DD330_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_141802A30;
struct Object_141802A30_1;
struct Object_141802A30_2;
struct Object_141805A50;
struct Object_14185A1A0;
struct Object_14185A1A0_1;
struct Object_1418B74A0;
struct Object_1418B74A0_1;
struct Object_141912380;
struct Object_141912380_1;
struct Object_141912380_2;
struct Object_141912380_3;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380_4;
struct Object_141912380
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_141912380_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141912380_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_141912380_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x148];
    char n1B8;                          // 0x1B8
    char _unk0x1B9[0x3];
    float f1BC;                         // 0x1BC
    float f1C0;                         // 0x1C0
};
struct Object_141912380_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
};

extern __m128 g_00000001460001A0;   // 0x00000001460001A0
extern __m128 g_0000000146000200;   // 0x0000000146000200
extern __m128 g_0000000146000520;   // 0x0000000146000520
extern __m128 g_0000000146000530;   // 0x0000000146000530
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123380(Object_141123380*, Object_141123380_1*);   // 0x0000000141123380
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(Object_141450650_1*, Object_141450650*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD200(Object_1414DD200*);   // 0x00000001414DD200
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD330(Object_1414DD330_1*, Object_1414DD330*);   // 0x00000001414DD330
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_00000001418016B0(Object_1418016B0*, Object_1418016B0_1*);   // 0x00000001418016B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
__m128 sub_0000000141802A30(Object_141802A30_1*, Object_141802A30*, Object_141802A30_2*);   // 0x0000000141802A30
__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
// iblis: differs the types here are placeholders, and the code is the same
bool dmGE(void*, void*);   // 0x0000000141804570
// iblis: differs the types here are placeholders, and the code is the same
bool dmLE(void*, void*);   // 0x0000000141804DA0
// iblis: differs the types here are placeholders, and the code is the same
Object_141912380_4 sub_0000000141805A50(Object_141805A50*);   // 0x0000000141805A50
// iblis: differs it hands back a struct
Object_141912380_4 sub_0000000141858480(void*, void*);   // 0x0000000141858480
// iblis: differs it hands back a struct
__m128 sub_0000000141859D00(void*, void*);   // 0x0000000141859D00
// iblis: differs the types here are placeholders, and the code is the same
Object_141912380_4 sub_000000014185A1A0(Object_14185A1A0_1*, Object_14185A1A0*);   // 0x000000014185A1A0
// iblis: differs it hands back a struct
__m128 sub_000000014188BD70(void*, void*, void*, void*);   // 0x000000014188BD70
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001418B74A0(Object_1418B74A0_1*, Object_1418B74A0*);   // 0x00000001418B74A0

// 0x0000000141912380
void sub_0000000141912380(Object_141912380_3* pArg1, Object_141912380_2* pArg2, Object_141912380* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal4 = sub_0000000141123A60(pArg3->f94);
    __m128 nLocal5 = ((Object_141912380_1*)pArg2->p40)[nLocal1].n00;
    __m128 nLocal6 = ((Object_141912380_1*)pArg2->p40)[nLocal1].n10;
    __m128 nLocal7 = ((Object_141912380_1*)pArg2->p40)[nLocal2].n00;
    __m128 nLocal8 = ((Object_141912380_1*)pArg2->p40)[nLocal2].n10;
    __m128 nLocal9 = pArg1->n20;
    Object_141912380_4 tLocal10 = sub_0000000141805A50((Object_141805A50*)(&nLocal9));
    if (pArg1->n1B8)
    {
        __m128 nLocal11 = nLocal6;
        Object_141912380_4 tLocal12 = sub_0000000141805A50((Object_141805A50*)(&nLocal11));
        __m128 nLocal13 = nLocal8;
        Object_141912380_4 tLocal14 = sub_0000000141805A50((Object_141805A50*)(&nLocal13));
        __m128 nLocal15 = pArg1->n50;
        __m128 nLocal16 = pArg1->n10;
        __m128 nLocal17 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal16), (Object_141110BB0_1*)(&nLocal15));
        __m128 nLocal18 = nLocal17;
        __m128 nLocal19 = sub_0000000141450650((Object_141450650_1*)(&tLocal12), (Object_141450650*)(&nLocal18));
        __m128 nLocal20 = pArg1->n60;
        __m128 nLocal21 = pArg1->n30;
        __m128 nLocal22 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal21), (Object_141110BB0_1*)(&nLocal20));
        __m128 nLocal23 = nLocal22;
        __m128 nLocal24 = sub_0000000141450650((Object_141450650_1*)(&tLocal14), (Object_141450650*)(&nLocal23));
        __m128 nLocal25 = nLocal19;
        __m128 nLocal26 = nLocal24;
        __m128 nLocal27 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal26), (Object_141110BB0_1*)(&nLocal25));
        __m128 nLocal28 = nLocal5;
        __m128 nLocal29 = nLocal7;
        __m128 nLocal30 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal29), (Object_141110BB0_1*)(&nLocal28));
        __m128 nLocal31 = nLocal27;
        __m128 nLocal32 = nLocal30;
        __m128 nLocal33 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal32), (Object_141110BF0_1*)(&nLocal31));
        Object_141912380_4 tLocal34 = sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal12), (Object_14185A1A0*)(&pArg3->n10));
        Object_141912380_4 tLocal35 = sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal14), (Object_14185A1A0*)(&pArg3->n50));
        __m128 nLocal36 = tLocal10.n20;
        __m128 nLocal37 = sub_0000000141450650((Object_141450650_1*)(&tLocal12), (Object_141450650*)(&nLocal36));
        __m128 nLocal38 = nLocal33;
        __m128 nLocal39 = nLocal19;
        __m128 nLocal40 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal39), (Object_141110BF0_1*)(&nLocal38));
        __m128 nLocal41 = bcCross(nLocal40, nLocal37);
        __m128 nLocal42 = bcCross(nLocal24, nLocal37);
        __m128 nLocal43 = nLocal41;
        __m128 nLocal44 = sub_0000000141450650((Object_141450650_1*)(&tLocal34), (Object_141450650*)(&nLocal43));
        __m128 nLocal45 = nLocal42;
        __m128 nLocal46 = sub_0000000141450650((Object_141450650_1*)(&tLocal35), (Object_141450650*)(&nLocal45));
        __m128 nLocal47 = bcDot3(nLocal42, nLocal46);
        __m128 nLocal48 = bcDot3(nLocal41, nLocal44);
        __m128 nLocal49 = nLocal4;
        __m128 nLocal50 = nLocal3;
        __m128 nLocal51 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal50), (Object_141110BF0_1*)(&nLocal49));
        __m128 nLocal52 = nLocal48;
        __m128 nLocal53 = nLocal51;
        __m128 nLocal54 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal53), (Object_141110BF0_1*)(&nLocal52));
        __m128 nLocal55 = nLocal47;
        __m128 nLocal56 = nLocal54;
        __m128 nLocal57 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal56), (Object_141110BF0_1*)(&nLocal55));
        __m128 nLocal58 = nLocal57;
        __m128 nLocal59 = sub_0000000141804070(&nLocal58);
        __m128 nLocal60 = bcDot3(nLocal33, nLocal37);
        __m128 nLocal61 = g_00000001460001A0;
        __m128 nLocal62 = sub_0000000141123A60(pArg1->f1BC);
        __m128 nLocal63 = sub_0000000141123A60(pArg1->f1C0);
        __m128 nLocal64 = sub_0000000141123A60(0.82020998f);
        __m128 nLocal65 = sub_0000000141123A60(0.0164041985f);
        if (pArg1->n1B8 == 4)
        {
            __m128 nLocal66 = nLocal64;
            __m128 nLocal67 = sub_00000001418004B0(&nLocal66);
            __m128 nLocal68 = nLocal64;
            __m128 nLocal69 = nLocal67;
            __m128 nLocal70 = nLocal60;
            __m128 nLocal71 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal70), (Object_141802A30*)(&nLocal69), (Object_141802A30_2*)(&nLocal68));
            nLocal61 = nLocal71;
        }
        else
        {
            __m128 nLocal72 = nLocal62;
            __m128 nLocal73 = nLocal60;
            if (dmLE(&nLocal73, &nLocal72))
            {
                __m128 nLocal74 = g_00000001460001A0;
                __m128 nLocal75 = nLocal64;
                __m128 nLocal76 = sub_00000001418004B0(&nLocal75);
                __m128 nLocal77 = nLocal76;
                __m128 nLocal78 = nLocal62;
                __m128 nLocal79 = nLocal60;
                __m128 nLocal80 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal79), (Object_141110BB0_1*)(&nLocal78));
                __m128 nLocal81 = nLocal65;
                __m128 nLocal82 = nLocal80;
                __m128 nLocal83 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal82), (Object_141110BF0_1*)(&nLocal81));
                __m128 nLocal84 = nLocal83;
                __m128 nLocal85 = nLocal74;
                __m128 nLocal86 = nLocal77;
                __m128 nLocal87 = nLocal84;
                __m128 nLocal88 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal87), (Object_141802A30*)(&nLocal86), (Object_141802A30_2*)(&nLocal85));
                nLocal61 = nLocal88;
            }
            else
            {
                __m128 nLocal89 = nLocal63;
                __m128 nLocal90 = nLocal60;
                if (dmGE(&nLocal90, &nLocal89))
                {
                    __m128 nLocal91 = g_00000001460001A0;
                    __m128 nLocal92 = nLocal63;
                    __m128 nLocal93 = nLocal60;
                    __m128 nLocal94 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal93), (Object_141110BB0_1*)(&nLocal92));
                    __m128 nLocal95 = nLocal65;
                    __m128 nLocal96 = nLocal94;
                    __m128 nLocal97 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal96), (Object_141110BB0_1*)(&nLocal95));
                    __m128 nLocal98 = nLocal97;
                    __m128 nLocal99 = nLocal64;
                    __m128 nLocal100 = nLocal91;
                    __m128 nLocal101 = nLocal98;
                    __m128 nLocal102 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal101), (Object_141802A30*)(&nLocal100), (Object_141802A30_2*)(&nLocal99));
                    nLocal61 = nLocal102;
                }
            }
        }
        __m128 nLocal103 = sub_0000000141123A60(0.200000003f);
        __m128 nLocal104 = nLocal103;
        sub_00000001418016B0((Object_1418016B0*)(&nLocal61), (Object_1418016B0_1*)(&nLocal104));
        __m128 nLocal105 = nLocal61;
        __m128 nLocal106 = nLocal59;
        __m128 nLocal107 = sub_00000001418004B0(&nLocal106);
        __m128 nLocal108 = nLocal107;
        __m128 nLocal109 = nLocal105;
        __m128 nLocal110 = nLocal108;
        __m128 nLocal111 = sub_00000001414DCC20(&nLocal110, &nLocal109);
        __m128 nLocal112 = nLocal37;
        __m128 nLocal113 = nLocal111;
        __m128 nLocal114 = sub_00000001414DCC20(&nLocal113, &nLocal112);
        __m128 nLocal115 = nLocal114;
        __m128 nLocal116 = nLocal3;
        __m128 nLocal117 = sub_00000001414DCC20(&nLocal116, &nLocal115);
        __m128 nLocal118 = nLocal117;
        sub_0000000141801750((Object_141801750*)(&nLocal5), (Object_141801750_1*)(&nLocal118));
        __m128 nLocal119 = nLocal114;
        __m128 nLocal120 = nLocal4;
        __m128 nLocal121 = sub_00000001414DCC20(&nLocal120, &nLocal119);
        __m128 nLocal122 = nLocal121;
        sub_0000000141801700((Object_141801700*)(&nLocal7), (Object_141801700_1*)(&nLocal122));
        __m128 nLocal123 = nLocal44;
        __m128 nLocal124 = nLocal111;
        __m128 nLocal125 = sub_00000001414DCC20(&nLocal124, &nLocal123);
        __m128 nLocal126 = nLocal6;
        __m128 nLocal127 = nLocal125;
        __m128 nLocal128 = sub_00000001418B74A0((Object_1418B74A0_1*)(&nLocal127), (Object_1418B74A0*)(&nLocal126));
        __m128 nLocal129 = nLocal128;
        __m128 nLocal130 = g_0000000146000520;
        __m128 nLocal131 = sub_00000001414DCC20(&nLocal130, &nLocal129);
        __m128 nLocal132 = nLocal131;
        sub_0000000141801750((Object_141801750*)(&nLocal6), (Object_141801750_1*)(&nLocal132));
        __m128 nLocal133 = nLocal6;
        __m128 nLocal134 = bcNormalize4(&nLocal133);
        nLocal6 = nLocal134;
        __m128 nLocal135 = nLocal46;
        __m128 nLocal136 = nLocal111;
        __m128 nLocal137 = sub_00000001414DCC20(&nLocal136, &nLocal135);
        __m128 nLocal138 = nLocal8;
        __m128 nLocal139 = nLocal137;
        __m128 nLocal140 = sub_00000001418B74A0((Object_1418B74A0_1*)(&nLocal139), (Object_1418B74A0*)(&nLocal138));
        __m128 nLocal141 = nLocal140;
        __m128 nLocal142 = g_0000000146000520;
        __m128 nLocal143 = sub_00000001414DCC20(&nLocal142, &nLocal141);
        __m128 nLocal144 = nLocal143;
        sub_0000000141801700((Object_141801700*)(&nLocal8), (Object_141801700_1*)(&nLocal144));
        __m128 nLocal145 = nLocal8;
        __m128 nLocal146 = bcNormalize4(&nLocal145);
        nLocal8 = nLocal146;
    }
    __m128 nLocal147 = nLocal6;
    Object_141912380_4 tLocal148 = sub_0000000141805A50((Object_141805A50*)(&nLocal147));
    __m128 nLocal149 = nLocal8;
    Object_141912380_4 tLocal150 = sub_0000000141805A50((Object_141805A50*)(&nLocal149));
    __m128 nLocal151 = pArg1->n20;
    __m128 nLocal152 = nLocal6;
    __m128 nLocal153 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal152), (Object_1414DD330*)(&nLocal151));
    __m128 nLocal154 = pArg1->n40;
    __m128 nLocal155 = nLocal8;
    __m128 nLocal156 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal155), (Object_1414DD330*)(&nLocal154));
    __m128 nLocal157 = nLocal153;
    __m128 nLocal158 = sub_00000001414DD200((Object_1414DD200*)(&nLocal157));
    __m128 nLocal159 = nLocal156;
    __m128 nLocal160 = nLocal158;
    __m128 nLocal161 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal160), (Object_1414DD330*)(&nLocal159));
    __m128 nLocal162 = g_0000000146000200;
    __m128 nLocal163 = nLocal162;
    __m128 nLocal164 = nLocal161;
    __m128 nLocal165 = sub_0000000141123380((Object_141123380*)(&nLocal164), (Object_141123380_1*)(&nLocal163));
    __m128 nLocal166 = nLocal161;
    __m128 nLocal167 = sub_00000001418004B0(&nLocal166);
    __m128 nLocal168 = nLocal161;
    __m128 nLocal169 = nLocal167;
    __m128 nLocal170 = g_00000001460001A0;
    __m128 nLocal171 = nLocal165;
    __m128 nLocal172 = sub_000000014188BD70(&nLocal171, &nLocal170, &nLocal169, &nLocal168);
    nLocal161 = nLocal172;
    __m128 nLocal173 = nLocal161;
    __m128 nLocal174 = sub_00000001414DD200((Object_1414DD200*)(&nLocal173));
    __m128 nLocal175 = nLocal161;
    __m128 nLocal176 = nLocal162;
    __m128 nLocal177 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal176), (Object_141110BB0_1*)(&nLocal175));
    __m128 nLocal178 = nLocal174;
    __m128 nLocal179 = nLocal177;
    __m128 nLocal180 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal179), (Object_1414DD330*)(&nLocal178));
    __m128 nLocal181 = nLocal180;
    __m128 nLocal182 = g_0000000146000530;
    __m128 nLocal183 = sub_00000001414DCC20(&nLocal182, &nLocal181);
    __m128 nLocal184 = nLocal183;
    __m128 nLocal185 = nLocal153;
    __m128 nLocal186 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal185), (Object_1414DD6D0_1*)(&nLocal184));
    __m128 nLocal187 = nLocal186;
    __m128 nLocal188 = sub_00000001418004B0(&nLocal187);
    Object_141912380_4 tLocal189 = sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal148), (Object_14185A1A0*)(&pArg3->n10));
    Object_141912380_4 tLocal190 = sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal150), (Object_14185A1A0*)(&pArg3->n50));
    Object_141912380_4 tLocal191 = sub_0000000141858480(&tLocal189, &tLocal190);
    __m128 nLocal192 = nLocal188;
    __m128 nLocal193 = sub_00000001418004B0(&nLocal192);
    __m128 nLocal194 = nLocal193;
    __m128 nLocal195 = sub_0000000141859D00(&tLocal191, &nLocal194);
    __m128 nLocal196 = nLocal195;
    __m128 nLocal197 = sub_0000000141450650((Object_141450650_1*)(&tLocal189), (Object_141450650*)(&nLocal196));
    __m128 nLocal198 = nLocal6;
    __m128 nLocal199 = nLocal197;
    __m128 nLocal200 = sub_00000001418B74A0((Object_1418B74A0_1*)(&nLocal199), (Object_1418B74A0*)(&nLocal198));
    __m128 nLocal201 = nLocal200;
    __m128 nLocal202 = g_0000000146000520;
    __m128 nLocal203 = sub_00000001414DCC20(&nLocal202, &nLocal201);
    __m128 nLocal204 = nLocal203;
    sub_0000000141801750((Object_141801750*)(&nLocal6), (Object_141801750_1*)(&nLocal204));
    __m128 nLocal205 = nLocal6;
    __m128 nLocal206 = bcNormalize4(&nLocal205);
    nLocal6 = nLocal206;
    __m128 nLocal207 = nLocal195;
    __m128 nLocal208 = sub_0000000141450650((Object_141450650_1*)(&tLocal190), (Object_141450650*)(&nLocal207));
    __m128 nLocal209 = nLocal8;
    __m128 nLocal210 = nLocal208;
    __m128 nLocal211 = sub_00000001418B74A0((Object_1418B74A0_1*)(&nLocal210), (Object_1418B74A0*)(&nLocal209));
    __m128 nLocal212 = nLocal211;
    __m128 nLocal213 = g_0000000146000520;
    __m128 nLocal214 = sub_00000001414DCC20(&nLocal213, &nLocal212);
    __m128 nLocal215 = nLocal214;
    sub_0000000141801700((Object_141801700*)(&nLocal8), (Object_141801700_1*)(&nLocal215));
    __m128 nLocal216 = nLocal8;
    __m128 nLocal217 = bcNormalize4(&nLocal216);
    nLocal8 = nLocal217;
    __m128 nLocal218 = nLocal6;
    Object_141912380_4 tLocal219 = sub_0000000141805A50((Object_141805A50*)(&nLocal218));
    __m128 nLocal220 = nLocal8;
    Object_141912380_4 tLocal221 = sub_0000000141805A50((Object_141805A50*)(&nLocal220));
    __m128 nLocal222 = pArg1->n50;
    __m128 nLocal223 = pArg1->n10;
    __m128 nLocal224 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal223), (Object_141110BB0_1*)(&nLocal222));
    __m128 nLocal225 = nLocal224;
    __m128 nLocal226 = sub_0000000141450650((Object_141450650_1*)(&tLocal219), (Object_141450650*)(&nLocal225));
    __m128 nLocal227 = pArg1->n60;
    __m128 nLocal228 = pArg1->n30;
    __m128 nLocal229 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal228), (Object_141110BB0_1*)(&nLocal227));
    __m128 nLocal230 = nLocal229;
    __m128 nLocal231 = sub_0000000141450650((Object_141450650_1*)(&tLocal221), (Object_141450650*)(&nLocal230));
    Object_141912380_4 tLocal232 = sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal219), (Object_14185A1A0*)(&pArg3->n10));
    Object_141912380_4 tLocal233 = sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal221), (Object_14185A1A0*)(&pArg3->n50));
    __m128 nLocal234 = tLocal10.n00;
    __m128 nLocal235 = sub_0000000141450650((Object_141450650_1*)(&tLocal219), (Object_141450650*)(&nLocal234));
    __m128 nLocal236 = tLocal10.n10;
    __m128 nLocal237 = sub_0000000141450650((Object_141450650_1*)(&tLocal219), (Object_141450650*)(&nLocal236));
    __m128 nLocal238 = nLocal226;
    __m128 nLocal239 = nLocal231;
    __m128 nLocal240 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal239), (Object_141110BB0_1*)(&nLocal238));
    __m128 nLocal241 = nLocal5;
    __m128 nLocal242 = nLocal7;
    __m128 nLocal243 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal242), (Object_141110BB0_1*)(&nLocal241));
    __m128 nLocal244 = nLocal240;
    __m128 nLocal245 = nLocal243;
    __m128 nLocal246 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal245), (Object_141110BF0_1*)(&nLocal244));
    __m128 nLocal247 = bcDot3(nLocal246, nLocal235);
    __m128 nLocal248 = bcDot3(nLocal246, nLocal237);
    __m128 nLocal249 = nLocal246;
    __m128 nLocal250 = nLocal226;
    __m128 nLocal251 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal250), (Object_141110BF0_1*)(&nLocal249));
    __m128 nLocal252 = bcCross(nLocal251, nLocal235);
    __m128 nLocal253 = nLocal252;
    __m128 nLocal254 = sub_00000001418004B0(&nLocal253);
    __m128 nLocal255 = bcCross(nLocal231, nLocal235);
    __m128 nLocal256 = nLocal246;
    __m128 nLocal257 = nLocal226;
    __m128 nLocal258 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal257), (Object_141110BF0_1*)(&nLocal256));
    __m128 nLocal259 = bcCross(nLocal258, nLocal237);
    __m128 nLocal260 = nLocal259;
    __m128 nLocal261 = sub_00000001418004B0(&nLocal260);
    __m128 nLocal262 = bcCross(nLocal231, nLocal237);
    __m128 nLocal263 = nLocal254;
    __m128 nLocal264 = sub_0000000141450650((Object_141450650_1*)(&tLocal232), (Object_141450650*)(&nLocal263));
    __m128 nLocal265 = nLocal261;
    __m128 nLocal266 = sub_0000000141450650((Object_141450650_1*)(&tLocal232), (Object_141450650*)(&nLocal265));
    __m128 nLocal267 = nLocal255;
    __m128 nLocal268 = sub_0000000141450650((Object_141450650_1*)(&tLocal233), (Object_141450650*)(&nLocal267));
    __m128 nLocal269 = nLocal262;
    __m128 nLocal270 = sub_0000000141450650((Object_141450650_1*)(&tLocal233), (Object_141450650*)(&nLocal269));
    __m128 nLocal271 = bcDot3(nLocal255, nLocal268);
    __m128 nLocal272 = bcDot3(nLocal254, nLocal264);
    __m128 nLocal273 = nLocal4;
    __m128 nLocal274 = nLocal3;
    __m128 nLocal275 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal274), (Object_141110BF0_1*)(&nLocal273));
    __m128 nLocal276 = nLocal272;
    __m128 nLocal277 = nLocal275;
    __m128 nLocal278 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal277), (Object_141110BF0_1*)(&nLocal276));
    __m128 nLocal279 = nLocal271;
    __m128 nLocal280 = nLocal278;
    __m128 nLocal281 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal280), (Object_141110BF0_1*)(&nLocal279));
    __m128 nLocal282 = bcDot3(nLocal255, nLocal270);
    __m128 nLocal283 = bcDot3(nLocal254, nLocal266);
    __m128 nLocal284 = nLocal282;
    __m128 nLocal285 = nLocal283;
    __m128 nLocal286 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal285), (Object_141110BF0_1*)(&nLocal284));
    __m128 nLocal287 = bcDot3(nLocal262, nLocal270);
    __m128 nLocal288 = bcDot3(nLocal261, nLocal266);
    __m128 nLocal289 = nLocal4;
    __m128 nLocal290 = nLocal3;
    __m128 nLocal291 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal290), (Object_141110BF0_1*)(&nLocal289));
    __m128 nLocal292 = nLocal288;
    __m128 nLocal293 = nLocal291;
    __m128 nLocal294 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal293), (Object_141110BF0_1*)(&nLocal292));
    __m128 nLocal295 = nLocal287;
    __m128 nLocal296 = nLocal294;
    __m128 nLocal297 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal296), (Object_141110BF0_1*)(&nLocal295));
    __m128 nLocal298 = nLocal286;
    __m128 nLocal299 = nLocal286;
    __m128 nLocal300 = sub_00000001414DCC20(&nLocal299, &nLocal298);
    __m128 nLocal301 = nLocal297;
    __m128 nLocal302 = nLocal281;
    __m128 nLocal303 = sub_00000001414DCC20(&nLocal302, &nLocal301);
    __m128 nLocal304 = nLocal300;
    __m128 nLocal305 = nLocal303;
    __m128 nLocal306 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal305), (Object_141110BB0_1*)(&nLocal304));
    __m128 nLocal307 = nLocal306;
    __m128 nLocal308 = sub_0000000141804070(&nLocal307);
    __m128 nLocal309 = nLocal297;
    __m128 nLocal310 = nLocal308;
    __m128 nLocal311 = sub_00000001414DCC20(&nLocal310, &nLocal309);
    __m128 nLocal312 = nLocal308;
    __m128 nLocal313 = sub_00000001418004B0(&nLocal312);
    __m128 nLocal314 = nLocal286;
    __m128 nLocal315 = nLocal313;
    __m128 nLocal316 = sub_00000001414DCC20(&nLocal315, &nLocal314);
    __m128 nLocal317 = nLocal281;
    __m128 nLocal318 = nLocal308;
    __m128 nLocal319 = sub_00000001414DCC20(&nLocal318, &nLocal317);
    __m128 nLocal320 = nLocal248;
    __m128 nLocal321 = nLocal316;
    __m128 nLocal322 = sub_00000001414DCC20(&nLocal321, &nLocal320);
    __m128 nLocal323 = nLocal247;
    __m128 nLocal324 = nLocal311;
    __m128 nLocal325 = sub_00000001414DCC20(&nLocal324, &nLocal323);
    __m128 nLocal326 = nLocal322;
    __m128 nLocal327 = nLocal325;
    __m128 nLocal328 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal327), (Object_141110BF0_1*)(&nLocal326));
    __m128 nLocal329 = nLocal328;
    __m128 nLocal330 = sub_00000001418004B0(&nLocal329);
    __m128 nLocal331 = nLocal248;
    __m128 nLocal332 = nLocal319;
    __m128 nLocal333 = sub_00000001414DCC20(&nLocal332, &nLocal331);
    __m128 nLocal334 = nLocal247;
    __m128 nLocal335 = nLocal316;
    __m128 nLocal336 = sub_00000001414DCC20(&nLocal335, &nLocal334);
    __m128 nLocal337 = nLocal333;
    __m128 nLocal338 = nLocal336;
    __m128 nLocal339 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal338), (Object_141110BF0_1*)(&nLocal337));
    __m128 nLocal340 = nLocal339;
    __m128 nLocal341 = sub_00000001418004B0(&nLocal340);
    __m128 nLocal342 = nLocal237;
    __m128 nLocal343 = nLocal341;
    __m128 nLocal344 = sub_00000001414DCC20(&nLocal343, &nLocal342);
    __m128 nLocal345 = nLocal235;
    __m128 nLocal346 = nLocal330;
    __m128 nLocal347 = sub_00000001414DCC20(&nLocal346, &nLocal345);
    __m128 nLocal348 = nLocal344;
    __m128 nLocal349 = nLocal347;
    __m128 nLocal350 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal349), (Object_141110BF0_1*)(&nLocal348));
    __m128 nLocal351 = nLocal350;
    __m128 nLocal352 = nLocal3;
    __m128 nLocal353 = sub_00000001414DCC20(&nLocal352, &nLocal351);
    __m128 nLocal354 = nLocal353;
    sub_0000000141801750((Object_141801750*)(&nLocal5), (Object_141801750_1*)(&nLocal354));
    __m128 nLocal355 = nLocal350;
    __m128 nLocal356 = nLocal4;
    __m128 nLocal357 = sub_00000001414DCC20(&nLocal356, &nLocal355);
    __m128 nLocal358 = nLocal357;
    sub_0000000141801700((Object_141801700*)(&nLocal7), (Object_141801700_1*)(&nLocal358));
    __m128 nLocal359 = nLocal266;
    __m128 nLocal360 = nLocal341;
    __m128 nLocal361 = sub_00000001414DCC20(&nLocal360, &nLocal359);
    __m128 nLocal362 = nLocal264;
    __m128 nLocal363 = nLocal330;
    __m128 nLocal364 = sub_00000001414DCC20(&nLocal363, &nLocal362);
    __m128 nLocal365 = nLocal361;
    __m128 nLocal366 = nLocal364;
    __m128 nLocal367 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal366), (Object_141110BF0_1*)(&nLocal365));
    __m128 nLocal368 = nLocal6;
    __m128 nLocal369 = nLocal367;
    __m128 nLocal370 = sub_00000001418B74A0((Object_1418B74A0_1*)(&nLocal369), (Object_1418B74A0*)(&nLocal368));
    __m128 nLocal371 = nLocal370;
    __m128 nLocal372 = g_0000000146000520;
    __m128 nLocal373 = sub_00000001414DCC20(&nLocal372, &nLocal371);
    __m128 nLocal374 = nLocal373;
    sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal374));
    __m128 nLocal375 = nLocal6;
    __m128 nLocal376 = bcNormalize4(&nLocal375);
    nLocal6 = nLocal376;
    __m128 nLocal377 = nLocal270;
    __m128 nLocal378 = nLocal341;
    __m128 nLocal379 = sub_00000001414DCC20(&nLocal378, &nLocal377);
    __m128 nLocal380 = nLocal268;
    __m128 nLocal381 = nLocal330;
    __m128 nLocal382 = sub_00000001414DCC20(&nLocal381, &nLocal380);
    __m128 nLocal383 = nLocal379;
    __m128 nLocal384 = nLocal382;
    __m128 nLocal385 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal384), (Object_141110BF0_1*)(&nLocal383));
    __m128 nLocal386 = nLocal8;
    __m128 nLocal387 = nLocal385;
    __m128 nLocal388 = sub_00000001418B74A0((Object_1418B74A0_1*)(&nLocal387), (Object_1418B74A0*)(&nLocal386));
    __m128 nLocal389 = nLocal388;
    __m128 nLocal390 = g_0000000146000520;
    __m128 nLocal391 = sub_00000001414DCC20(&nLocal390, &nLocal389);
    __m128 nLocal392 = nLocal391;
    sub_0000000141801700((Object_141801700*)(&nLocal8), (Object_141801700_1*)(&nLocal392));
    __m128 nLocal393 = nLocal8;
    __m128 nLocal394 = bcNormalize4(&nLocal393);
    nLocal8 = nLocal394;
    ((Object_141912380_1*)pArg2->p40)[nLocal1].n00 = nLocal5;
    ((Object_141912380_1*)pArg2->p40)[nLocal1].n10 = nLocal6;
    ((Object_141912380_1*)pArg2->p40)[nLocal2].n00 = nLocal7;
    ((Object_141912380_1*)pArg2->p40)[nLocal2].n10 = nLocal8;
}
