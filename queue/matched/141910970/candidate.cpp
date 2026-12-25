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
struct Object_141123480;
struct Object_141123480_1;
struct Object_1414E7560;
struct Object_1414E7590;
struct Object_1414E75C0;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_141802A30;
struct Object_141802A30_1;
struct Object_141802A30_2;
struct Object_141910970;
struct Object_141910970_1;
struct Object_141910970_2;
struct Object_141910970_3;
struct Object_141910970_1;
struct Object_141910970_1;
struct Object_141910970_6;
struct Object_141910970_7;
struct Object_141910970
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_141910970_1
{
    long long _unk0x00[8];
};
struct Object_141910970_2
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x38];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_141910970_3
{
    long long _unk0x00[8];
};
struct Object_141910970_6
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141910970_7
{
    char _unk0x00[0x70];
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    char _unk0xA0[0x10];
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    __m128 nF0;                         // 0xF0
    unsigned char n100;                 // 0x100
    char _unk0x101[0xF];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3F];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x1B];
    float f16C;                         // 0x16C
    float f170;                         // 0x170
    float f174;                         // 0x174
    char _unk0x178[0x18];
    __m128 n190;                        // 0x190
    __m128 n1A0;                        // 0x1A0
    float f1B0;                         // 0x1B0
    float f1B4;                         // 0x1B4
    char n1B8;                          // 0x1B8
    char _unk0x1B9[0xB];
    float f1C4;                         // 0x1C4
    float f1C8;                         // 0x1C8
};

extern __m128 g_00000001460001A0;   // 0x00000001460001A0
extern __m128 g_00000001460001C0;   // 0x00000001460001C0
extern __m128 g_00000001460001D0;   // 0x00000001460001D0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
__m128 sub_0000000141802A30(Object_141802A30_1*, Object_141802A30*, Object_141802A30_2*);   // 0x0000000141802A30

// 0x0000000141910970
void sub_0000000141910970(Object_141910970_7* pArg1, Object_141910970_2* pArg2, Object_141910970* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal4 = sub_0000000141123A60(pArg3->f94);
    Object_141910970_1 tLocal5;
    tLocal5 = *(Object_141910970_1*)((Object_141910970_3*)pArg2->p50 + nLocal1);
    Object_141910970_1 tLocal6;
    tLocal6 = *(Object_141910970_1*)((Object_141910970_3*)pArg2->p50 + nLocal2);
    __m128 nLocal7 = ((Object_141910970_6*)pArg2->p48)[nLocal1].n00;
    __m128 nLocal8 = ((Object_141910970_6*)pArg2->p48)[nLocal1].n10;
    __m128 nLocal9 = ((Object_141910970_6*)pArg2->p48)[nLocal2].n00;
    __m128 nLocal10 = ((Object_141910970_6*)pArg2->p48)[nLocal2].n10;
    __m128 nLocal11 = pArg1->n90;
    __m128 nLocal12 = pArg1->n190;
    __m128 nLocal13 = sub_0000000141450650(&tLocal5, &nLocal12);
    __m128 nLocal14 = pArg1->n1A0;
    __m128 nLocal15 = sub_0000000141450650(&tLocal6, &nLocal14);
    __m128 nLocal16 = nLocal10;
    __m128 nLocal17 = pArg1->n1A0;
    __m128 nLocal18 = bcDot3(&nLocal17, &nLocal16);
    __m128 nLocal19 = nLocal8;
    __m128 nLocal20 = pArg1->n190;
    __m128 nLocal21 = bcDot3(&nLocal20, &nLocal19);
    __m128 nLocal22 = nLocal7;
    __m128 nLocal23 = nLocal9;
    __m128 nLocal24 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal23), (Object_141110BB0_1*)(&nLocal22));
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = nLocal11;
    __m128 nLocal27 = bcDot3(&nLocal26, &nLocal25);
    __m128 nLocal28 = nLocal21;
    __m128 nLocal29 = nLocal27;
    __m128 nLocal30 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal29), (Object_141110BF0_1*)(&nLocal28));
    __m128 nLocal31 = nLocal18;
    __m128 nLocal32 = nLocal30;
    __m128 nLocal33 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal32), (Object_141110BF0_1*)(&nLocal31));
    __m128 nLocal34 = sub_0000000141123A60(pArg1->f170 + pArg1->f174 * pArg1->f1B0);
    __m128 nLocal35 = nLocal34;
    __m128 nLocal36 = nLocal33;
    __m128 nLocal37 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal36), (Object_141110BF0_1*)(&nLocal35));
    __m128 nLocal38 = sub_0000000141123A60(pArg1->f16C);
    __m128 nLocal39 = nLocal38;
    __m128 nLocal40 = sub_00000001418004B0(&nLocal39);
    __m128 nLocal41 = nLocal37;
    __m128 nLocal42 = nLocal40;
    __m128 nLocal43 = sub_00000001414DCC20(&nLocal42, &nLocal41);
    __m128 nLocal44 = sub_0000000141123A60(pArg1->f1B0);
    __m128 nLocal45 = sub_0000000141123A60(pArg1->f1C8);
    __m128 nLocal46 = nLocal45;
    __m128 nLocal47 = pArg2->n00;
    __m128 nLocal48 = sub_00000001414DCC20(&nLocal47, &nLocal46);
    __m128 nLocal49 = nLocal48;
    __m128 nLocal50 = sub_00000001418004B0(&nLocal49);
    __m128 nLocal51 = nLocal43;
    __m128 nLocal52 = nLocal44;
    __m128 nLocal53 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal52), (Object_141110BF0_1*)(&nLocal51));
    __m128 nLocal54 = nLocal48;
    __m128 nLocal55 = nLocal50;
    __m128 nLocal56 = nLocal53;
    __m128 nLocal57 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal56), (Object_141802A30*)(&nLocal55), (Object_141802A30_2*)(&nLocal54));
    __m128 nLocal58 = nLocal44;
    __m128 nLocal59 = nLocal57;
    __m128 nLocal60 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal59), (Object_141110BB0_1*)(&nLocal58));
    nLocal43 = nLocal60;
    __m128 nLocal61 = nLocal57;
    pArg1->f1B0 = bcGetX(&nLocal61);
    __m128 nLocal62 = nLocal11;
    __m128 nLocal63 = nLocal43;
    __m128 nLocal64 = sub_00000001414DCC20(&nLocal63, &nLocal62);
    __m128 nLocal65 = nLocal64;
    __m128 nLocal66 = nLocal3;
    __m128 nLocal67 = sub_00000001414DCC20(&nLocal66, &nLocal65);
    __m128 nLocal68 = nLocal67;
    sub_0000000141801750((Object_141801750*)(&nLocal7), (Object_141801750_1*)(&nLocal68));
    __m128 nLocal69 = nLocal64;
    __m128 nLocal70 = nLocal4;
    __m128 nLocal71 = sub_00000001414DCC20(&nLocal70, &nLocal69);
    __m128 nLocal72 = nLocal71;
    sub_0000000141801700((Object_141801700*)(&nLocal9), (Object_141801700_1*)(&nLocal72));
    __m128 nLocal73 = nLocal13;
    __m128 nLocal74 = nLocal43;
    __m128 nLocal75 = sub_00000001414DCC20(&nLocal74, &nLocal73);
    __m128 nLocal76 = nLocal75;
    sub_0000000141801700((Object_141801700*)(&nLocal8), (Object_141801700_1*)(&nLocal76));
    __m128 nLocal77 = nLocal15;
    __m128 nLocal78 = nLocal43;
    __m128 nLocal79 = sub_00000001414DCC20(&nLocal78, &nLocal77);
    __m128 nLocal80 = nLocal79;
    sub_0000000141801700((Object_141801700*)(&nLocal10), (Object_141801700_1*)(&nLocal80));
    if (pArg1->n1B8 && pArg1->n1B8 != 1)
    {
        __m128 nLocal81 = nLocal10;
        __m128 nLocal82 = pArg1->n1A0;
        __m128 nLocal83 = bcDot3(&nLocal82, &nLocal81);
        __m128 nLocal84 = nLocal8;
        __m128 nLocal85 = pArg1->n190;
        __m128 nLocal86 = bcDot3(&nLocal85, &nLocal84);
        __m128 nLocal87 = nLocal7;
        __m128 nLocal88 = nLocal9;
        __m128 nLocal89 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal88), (Object_141110BB0_1*)(&nLocal87));
        __m128 nLocal90 = nLocal89;
        __m128 nLocal91 = nLocal11;
        __m128 nLocal92 = bcDot3(&nLocal91, &nLocal90);
        __m128 nLocal93 = nLocal86;
        __m128 nLocal94 = nLocal92;
        __m128 nLocal95 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal94), (Object_141110BF0_1*)(&nLocal93));
        __m128 nLocal96 = nLocal83;
        __m128 nLocal97 = nLocal95;
        __m128 nLocal98 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal97), (Object_141110BF0_1*)(&nLocal96));
        __m128 nLocal99 = sub_0000000141123A60(pArg1->f1B4);
        __m128 nLocal100 = nLocal99;
        __m128 nLocal101 = sub_00000001418004B0(&nLocal100);
        __m128 nLocal102 = nLocal98;
        __m128 nLocal103 = nLocal101;
        __m128 nLocal104 = sub_00000001414DCC20(&nLocal103, &nLocal102);
        __m128 nLocal105 = sub_0000000141123A60(pArg1->f1C4);
        if (pArg1->n1B8 == 4)
        {
            __m128 nLocal106 = nLocal104;
            sub_0000000141801700((Object_141801700*)(&nLocal105), (Object_141801700_1*)(&nLocal106));
        }
        else
        {
            if (pArg1->n1B8 == 2)
            {
                __m128 nLocal107 = g_00000001460001A0;
                __m128 nLocal108 = nLocal104;
                __m128 nLocal109 = nLocal105;
                __m128 nLocal110 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal109), (Object_141110BF0_1*)(&nLocal108));
                __m128 nLocal111 = nLocal110;
                __m128 nLocal112 = nLocal107;
                __m128 nLocal113 = nLocal111;
                __m128 nLocal114 = sub_0000000141123440((Object_141123440*)(&nLocal113), (Object_141123440_1*)(&nLocal112));
                __m128 nLocal115 = nLocal105;
                __m128 nLocal116 = nLocal114;
                __m128 nLocal117 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal116), (Object_141110BB0_1*)(&nLocal115));
                nLocal104 = nLocal117;
                nLocal105 = nLocal114;
            }
            else
            {
                if (pArg1->n1B8 == 3)
                {
                    __m128 nLocal118 = g_00000001460001A0;
                    __m128 nLocal119 = nLocal104;
                    __m128 nLocal120 = nLocal105;
                    __m128 nLocal121 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal120), (Object_141110BF0_1*)(&nLocal119));
                    __m128 nLocal122 = nLocal121;
                    __m128 nLocal123 = nLocal118;
                    __m128 nLocal124 = nLocal122;
                    __m128 nLocal125 = sub_0000000141123480((Object_141123480*)(&nLocal124), (Object_141123480_1*)(&nLocal123));
                    __m128 nLocal126 = nLocal105;
                    __m128 nLocal127 = nLocal125;
                    __m128 nLocal128 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal127), (Object_141110BB0_1*)(&nLocal126));
                    nLocal104 = nLocal128;
                    nLocal105 = nLocal125;
                }
            }
        }
        __m128 nLocal129 = nLocal105;
        pArg1->f1C4 = bcGetX(&nLocal129);
        __m128 nLocal130 = nLocal11;
        __m128 nLocal131 = nLocal104;
        __m128 nLocal132 = sub_00000001414DCC20(&nLocal131, &nLocal130);
        __m128 nLocal133 = nLocal132;
        __m128 nLocal134 = nLocal3;
        __m128 nLocal135 = sub_00000001414DCC20(&nLocal134, &nLocal133);
        __m128 nLocal136 = nLocal135;
        sub_0000000141801750((Object_141801750*)(&nLocal7), (Object_141801750_1*)(&nLocal136));
        __m128 nLocal137 = nLocal132;
        __m128 nLocal138 = nLocal4;
        __m128 nLocal139 = sub_00000001414DCC20(&nLocal138, &nLocal137);
        __m128 nLocal140 = nLocal139;
        sub_0000000141801700((Object_141801700*)(&nLocal9), (Object_141801700_1*)(&nLocal140));
        __m128 nLocal141 = nLocal13;
        __m128 nLocal142 = nLocal104;
        __m128 nLocal143 = sub_00000001414DCC20(&nLocal142, &nLocal141);
        __m128 nLocal144 = nLocal143;
        sub_0000000141801700((Object_141801700*)(&nLocal8), (Object_141801700_1*)(&nLocal144));
        __m128 nLocal145 = nLocal15;
        __m128 nLocal146 = nLocal104;
        __m128 nLocal147 = sub_00000001414DCC20(&nLocal146, &nLocal145);
        __m128 nLocal148 = nLocal147;
        sub_0000000141801700((Object_141801700*)(&nLocal10), (Object_141801700_1*)(&nLocal148));
    }
    __m128 nLocal149 = nLocal10;
    __m128 nLocal150 = nLocal8;
    __m128 nLocal151 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal150), (Object_141110BB0_1*)(&nLocal149));
    __m128 nLocal152 = nLocal151;
    __m128 nLocal153 = sub_0000000141450650(&pArg1->n110, &nLocal152);
    __m128 nLocal154 = nLocal153;
    sub_0000000141801700((Object_141801700*)(&pArg1->n150), (Object_141801700_1*)(&nLocal154));
    __m128 nLocal155 = nLocal153;
    __m128 nLocal156 = sub_0000000141450650(&tLocal5, &nLocal155);
    __m128 nLocal157 = nLocal156;
    sub_0000000141801750((Object_141801750*)(&nLocal8), (Object_141801750_1*)(&nLocal157));
    __m128 nLocal158 = nLocal153;
    __m128 nLocal159 = sub_0000000141450650(&tLocal6, &nLocal158);
    __m128 nLocal160 = nLocal159;
    sub_0000000141801700((Object_141801700*)(&nLocal10), (Object_141801700_1*)(&nLocal160));
    __m128 nLocal161 = pArg1->n70;
    __m128 nLocal162 = pArg1->n80;
    __m128 nLocal163 = nLocal10;
    __m128 nLocal164 = pArg1->nC0;
    __m128 nLocal165 = bcDot3(&nLocal164, &nLocal163);
    __m128 nLocal166 = nLocal8;
    __m128 nLocal167 = pArg1->nB0;
    __m128 nLocal168 = bcDot3(&nLocal167, &nLocal166);
    __m128 nLocal169 = nLocal7;
    __m128 nLocal170 = nLocal9;
    __m128 nLocal171 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal170), (Object_141110BB0_1*)(&nLocal169));
    __m128 nLocal172 = nLocal171;
    __m128 nLocal173 = nLocal161;
    __m128 nLocal174 = bcDot3(&nLocal173, &nLocal172);
    __m128 nLocal175 = nLocal168;
    __m128 nLocal176 = nLocal174;
    __m128 nLocal177 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal176), (Object_141110BF0_1*)(&nLocal175));
    __m128 nLocal178 = nLocal165;
    __m128 nLocal179 = nLocal177;
    __m128 nLocal180 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal179), (Object_141110BF0_1*)(&nLocal178));
    __m128 nLocal181 = nLocal10;
    __m128 nLocal182 = pArg1->nE0;
    __m128 nLocal183 = bcDot3(&nLocal182, &nLocal181);
    __m128 nLocal184 = nLocal8;
    __m128 nLocal185 = pArg1->nD0;
    __m128 nLocal186 = bcDot3(&nLocal185, &nLocal184);
    __m128 nLocal187 = nLocal7;
    __m128 nLocal188 = nLocal9;
    __m128 nLocal189 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal188), (Object_141110BB0_1*)(&nLocal187));
    __m128 nLocal190 = nLocal189;
    __m128 nLocal191 = nLocal162;
    __m128 nLocal192 = bcDot3(&nLocal191, &nLocal190);
    __m128 nLocal193 = nLocal186;
    __m128 nLocal194 = nLocal192;
    __m128 nLocal195 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal194), (Object_141110BF0_1*)(&nLocal193));
    __m128 nLocal196 = nLocal183;
    __m128 nLocal197 = nLocal195;
    __m128 nLocal198 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal197), (Object_141110BF0_1*)(&nLocal196));
    __m128 nLocal199 = pArg1->nF0;
    __m128 nLocal200 = sub_00000001414E7560((Object_1414E7560*)(&nLocal199));
    __m128 nLocal201 = pArg1->nF0;
    __m128 nLocal202 = sub_00000001414E7590((Object_1414E7590*)(&nLocal201));
    __m128 nLocal203 = pArg1->nF0;
    __m128 nLocal204 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal203));
    __m128 nLocal205 = nLocal198;
    __m128 nLocal206 = nLocal202;
    __m128 nLocal207 = sub_00000001414DCC20(&nLocal206, &nLocal205);
    __m128 nLocal208 = nLocal180;
    __m128 nLocal209 = nLocal200;
    __m128 nLocal210 = sub_00000001414DCC20(&nLocal209, &nLocal208);
    __m128 nLocal211 = nLocal207;
    __m128 nLocal212 = nLocal210;
    __m128 nLocal213 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal212), (Object_141110BF0_1*)(&nLocal211));
    __m128 nLocal214 = nLocal213;
    __m128 nLocal215 = sub_00000001418004B0(&nLocal214);
    __m128 nLocal216 = nLocal198;
    __m128 nLocal217 = nLocal204;
    __m128 nLocal218 = sub_00000001414DCC20(&nLocal217, &nLocal216);
    __m128 nLocal219 = nLocal180;
    __m128 nLocal220 = nLocal202;
    __m128 nLocal221 = sub_00000001414DCC20(&nLocal220, &nLocal219);
    __m128 nLocal222 = nLocal218;
    __m128 nLocal223 = nLocal221;
    __m128 nLocal224 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal223), (Object_141110BF0_1*)(&nLocal222));
    __m128 nLocal225 = nLocal224;
    __m128 nLocal226 = sub_00000001418004B0(&nLocal225);
    __m128 nLocal227 = g_00000001460001D0;
    __m128 nLocal228 = nLocal226;
    __m128 nLocal229 = sub_00000001414DCC20(&nLocal228, &nLocal227);
    __m128 nLocal230 = g_00000001460001C0;
    __m128 nLocal231 = nLocal215;
    __m128 nLocal232 = sub_00000001414DCC20(&nLocal231, &nLocal230);
    __m128 nLocal233 = nLocal229;
    __m128 nLocal234 = nLocal232;
    __m128 nLocal235 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal234), (Object_141110BF0_1*)(&nLocal233));
    __m128 nLocal236 = nLocal235;
    sub_0000000141801700((Object_141801700*)(&pArg1->n100), (Object_141801700_1*)(&nLocal236));
    __m128 nLocal237 = nLocal162;
    __m128 nLocal238 = nLocal226;
    __m128 nLocal239 = sub_00000001414DCC20(&nLocal238, &nLocal237);
    __m128 nLocal240 = nLocal161;
    __m128 nLocal241 = nLocal215;
    __m128 nLocal242 = sub_00000001414DCC20(&nLocal241, &nLocal240);
    __m128 nLocal243 = nLocal239;
    __m128 nLocal244 = nLocal242;
    __m128 nLocal245 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal244), (Object_141110BF0_1*)(&nLocal243));
    __m128 nLocal246 = nLocal245;
    __m128 nLocal247 = nLocal3;
    __m128 nLocal248 = sub_00000001414DCC20(&nLocal247, &nLocal246);
    __m128 nLocal249 = nLocal248;
    sub_0000000141801750((Object_141801750*)(&nLocal7), (Object_141801750_1*)(&nLocal249));
    __m128 nLocal250 = nLocal245;
    __m128 nLocal251 = nLocal4;
    __m128 nLocal252 = sub_00000001414DCC20(&nLocal251, &nLocal250);
    __m128 nLocal253 = nLocal252;
    sub_0000000141801700((Object_141801700*)(&nLocal9), (Object_141801700_1*)(&nLocal253));
    __m128 nLocal254 = pArg1->nB0;
    __m128 nLocal255 = sub_0000000141450650(&tLocal5, &nLocal254);
    __m128 nLocal256 = pArg1->nD0;
    __m128 nLocal257 = sub_0000000141450650(&tLocal5, &nLocal256);
    __m128 nLocal258 = nLocal257;
    __m128 nLocal259 = nLocal226;
    __m128 nLocal260 = sub_00000001414DCC20(&nLocal259, &nLocal258);
    __m128 nLocal261 = nLocal255;
    __m128 nLocal262 = nLocal215;
    __m128 nLocal263 = sub_00000001414DCC20(&nLocal262, &nLocal261);
    __m128 nLocal264 = nLocal260;
    __m128 nLocal265 = nLocal263;
    __m128 nLocal266 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal265), (Object_141110BF0_1*)(&nLocal264));
    __m128 nLocal267 = nLocal266;
    sub_0000000141801700((Object_141801700*)(&nLocal8), (Object_141801700_1*)(&nLocal267));
    __m128 nLocal268 = pArg1->nC0;
    __m128 nLocal269 = sub_0000000141450650(&tLocal6, &nLocal268);
    __m128 nLocal270 = pArg1->nE0;
    __m128 nLocal271 = sub_0000000141450650(&tLocal6, &nLocal270);
    __m128 nLocal272 = nLocal271;
    __m128 nLocal273 = nLocal226;
    __m128 nLocal274 = sub_00000001414DCC20(&nLocal273, &nLocal272);
    __m128 nLocal275 = nLocal269;
    __m128 nLocal276 = nLocal215;
    __m128 nLocal277 = sub_00000001414DCC20(&nLocal276, &nLocal275);
    __m128 nLocal278 = nLocal274;
    __m128 nLocal279 = nLocal277;
    __m128 nLocal280 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal279), (Object_141110BF0_1*)(&nLocal278));
    __m128 nLocal281 = nLocal280;
    sub_0000000141801700((Object_141801700*)(&nLocal10), (Object_141801700_1*)(&nLocal281));
    ((Object_141910970_6*)pArg2->p48)[nLocal1].n00 = nLocal7;
    ((Object_141910970_6*)pArg2->p48)[nLocal1].n10 = nLocal8;
    ((Object_141910970_6*)pArg2->p48)[nLocal2].n00 = nLocal9;
    ((Object_141910970_6*)pArg2->p48)[nLocal2].n10 = nLocal10;
}
