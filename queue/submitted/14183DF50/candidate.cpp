// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_1414E7350;
struct Object_1418253B0;
struct Object_14182FF80;
struct Object_141830200;
struct Object_14184BB20;
struct Object_14184BB20_1;
struct Object_14184BB20_2;
struct Object_14184C3B0;
struct Object_141885B50;
struct Object_141885B50_1;
struct Object_14183DF50;
struct Object_14183DF50_1;
struct Object_14183DF50_2;
struct Object_14183DF50_3;
struct Object_14183DF50_4;
struct Object_14183DF50_5;
struct Object_14183DF50_6;
struct Object_14183DF50_7;
struct Object_14183DF50_8;
struct Object_14183DF50_9;
struct Object_14183DF50_10;
struct Object_14183DF50_11;
struct Object_14183DF50
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x10];
    int n38;                            // 0x38
    char _unk0x3C[0x28];
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    char _unk0x70[0x28];
    char n98;                           // 0x98
};
struct Object_14183DF50_1
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x47];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
};
struct Object_14183DF50_2
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x13C];
    char n1AC;                          // 0x1AC
};
struct Object_14183DF50_3
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_14183DF50_4
{
    __m128 n00;                         // 0x00
};
struct Object_14183DF50_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14183DF50_6
{
    __m128 n00;                         // 0x00
};
struct Object_14183DF50_7
{
    void* _unk0x00[2];
};
struct Object_14183DF50_8
{
    void* _unk0x00[2];
};
struct Object_14183DF50_9
{
    __m128 n00;                         // 0x00
};
struct Object_14183DF50_10
{
    void* _unk0x00[2];
};
struct Object_14183DF50_11
{
    void* _unk0x00[2];
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
struct Object_141825010
{
    void* sub_0000000141825010(int);   // 0x0000000141825010
    void* _unk0x00[1];
};
struct Object_141830370
{
    void* sub_0000000141830370(void*, int);   // 0x0000000141830370
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF1C20;   // 0x0000000145FF1C20
extern __m128 g_0000000145FF1C30;   // 0x0000000145FF1C30
extern __m128 g_0000000145FF1C50;   // 0x0000000145FF1C50
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLT(void*, void*);   // 0x0000000141804E10
void* sub_0000000141825340(void*, int);   // 0x0000000141825340
void* sub_00000001418253B0(Object_1418253B0*, int);   // 0x00000001418253B0
int sub_000000014182FF60(char*);   // 0x000000014182FF60
int sub_000000014182FF80(Object_14182FF80*, int);   // 0x000000014182FF80
int sub_0000000141830200(Object_141830200*, int);   // 0x0000000141830200
void sub_000000014184BB20(Object_14184BB20*, void*, Object_14184BB20_1*, Object_14184BB20_2*, unsigned char);   // 0x000000014184BB20
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
float sub_0000000141885B50(Object_141885B50*, Object_141885B50_1*);   // 0x0000000141885B50

// 0x000000014183DF50
void sub_000000014183DF50(Object_14183DF50* pArg1, Object_14183DF50_1* pArg2, Object_14183DF50_4* pArg3, float fArg4, float fArg5)
{
    if (pArg1->n20 == 4 || pArg1->n20 == 3)
    {
        return;
    }
    if (pArg1->n98 != 1 || (pArg1->f64 == 0.0f && pArg1->f68 == 0.0f))
    {
        return;
    }
    void* pLocal1 = &pArg2->n5F8;
    Object_14183DF50_2* pLocal2 = (Object_14183DF50_2*)((Object_141824F90*)pLocal1)->sub_0000000141824F90(pArg1->n38);
    if (pLocal2->n1AC)
    {
        return;
    }
    __m128 nLocal3 = sub_0000000141123A60(fArg5 * fArg5);
    __m128 nLocal4 = sub_0000000141123A60(pArg1->f64);
    __m128 nLocal5 = sub_0000000141123A60(pArg1->f68);
    __m128 nLocal6 = sub_0000000141123A60(pArg1->f6C);
    __m128 nLocal7 = sub_0000000141123A60(0.0173440687f);
    __m128 nLocal8 = pLocal2->n10;
    __m128 nLocal9 = pLocal2->n30;
    __m128 nLocal10 = sub_0000000141123A60(fArg4);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = nLocal9;
    __m128 nLocal13 = nLocal11;
    __m128 nLocal14 = sub_00000001414DCC20(&nLocal13, &nLocal12);
    __m128 nLocal15 = pLocal2->n40;
    __m128 nLocal16 = sub_0000000141123A60(fArg4);
    __m128 nLocal17 = nLocal16;
    __m128 nLocal18 = nLocal15;
    __m128 nLocal19 = nLocal17;
    __m128 nLocal20 = sub_00000001414DCC20(&nLocal19, &nLocal18);
    __m128 nLocal21 = pLocal2->n50;
    __m128 nLocal22 = pLocal2->n60;
    switch (pArg1->n20)
    {
    case 0:
    default:
    {
        void* pLocal23 = &pArg2->n640;
        Object_14183DF50_3* pLocal24 = (Object_14183DF50_3*)sub_00000001418253B0((Object_1418253B0*)pLocal23, pArg1->n24);
        __m128 nLocal25 = pLocal24->n00;
        __m128 nLocal26 = nLocal22;
        __m128 nLocal27 = sub_00000001414DD6D0(&nLocal26, &nLocal25);
        __m128 nLocal28 = nLocal8;
        __m128 nLocal29 = nLocal21;
        __m128 nLocal30 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal29), (Object_141110BB0_1*)(&nLocal28));
        __m128 nLocal31 = nLocal30;
        __m128 nLocal32 = nLocal27;
        __m128 nLocal33 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal32), (Object_141110BB0_1*)(&nLocal31));
        __m128 nLocal34 = nLocal33;
        __m128 nLocal35 = nLocal22;
        __m128 nLocal36 = sub_00000001414DD6D0(&nLocal35, &nLocal34);
        __m128 nLocal37 = nLocal36;
        __m128 nLocal38 = nLocal20;
        __m128 nLocal39 = bcCross(&nLocal38, &nLocal37);
        __m128 nLocal40 = nLocal39;
        __m128 nLocal41 = nLocal14;
        __m128 nLocal42 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal41), (Object_141110BF0_1*)(&nLocal40));
        __m128 nLocal43 = nLocal42;
        __m128 nLocal44 = nLocal5;
        __m128 nLocal45 = sub_00000001414DCC20(&nLocal44, &nLocal43);
        __m128 nLocal46 = pArg3->n00;
        __m128 nLocal47 = nLocal4;
        __m128 nLocal48 = sub_00000001414DCC20(&nLocal47, &nLocal46);
        __m128 nLocal49 = nLocal45;
        __m128 nLocal50 = nLocal48;
        __m128 nLocal51 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal50), (Object_141110BB0_1*)(&nLocal49));
        __m128 nLocal52 = nLocal51;
        if (!bcIsZeroSafe3((Object_1414E7350*)(&nLocal52)))
        {
            break;
        }
        __m128 nLocal53 = nLocal51;
        __m128 nLocal54 = bcNormalize3(&nLocal53);
        float fLocal55 = pLocal24->f10;
        __m128 nLocal56 = sub_0000000141123A60(3.14159274f * fLocal55 * fLocal55);
        __m128 nLocal57 = nLocal51;
        __m128 nLocal58 = nLocal51;
        __m128 nLocal59 = bcDot3(&nLocal58, &nLocal57);
        __m128 nLocal60 = nLocal3;
        __m128 nLocal61 = nLocal59;
        __m128 nLocal62 = sub_0000000141123480((Object_141123480*)(&nLocal61), (Object_141123480_1*)(&nLocal60));
        __m128 nLocal63 = nLocal56;
        __m128 nLocal64 = nLocal7;
        __m128 nLocal65 = sub_00000001414DCC20(&nLocal64, &nLocal63);
        __m128 nLocal66 = nLocal62;
        __m128 nLocal67 = nLocal65;
        __m128 nLocal68 = sub_00000001414DCC20(&nLocal67, &nLocal66);
        __m128 nLocal69 = nLocal54;
        __m128 nLocal70 = nLocal68;
        __m128 nLocal71 = sub_00000001414DCC20(&nLocal70, &nLocal69);
        __m128 nLocal72 = nLocal36;
        __m128 nLocal73 = nLocal21;
        __m128 nLocal74 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal73), (Object_141110BF0_1*)(&nLocal72));
        __m128 nLocal75 = nLocal74;
        __m128 nLocal76 = nLocal71;
        sub_000000014184BB20((Object_14184BB20*)pLocal2, pArg2, (Object_14184BB20_1*)(&nLocal76), (Object_14184BB20_2*)(&nLocal75), 1);
        return;
    }
    case 1:
    {
        void* pLocal77 = &pArg2->n658;
        Object_14183DF50_5* pLocal78 = (Object_14183DF50_5*)((Object_141825010*)pLocal77)->sub_0000000141825010(pArg1->n24);
        __m128 nLocal79 = pLocal78->n10;
        __m128 nLocal80 = pLocal78->n00;
        __m128 nLocal81 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal80), (Object_141110BF0_1*)(&nLocal79));
        __m128 nLocal82 = nLocal81;
        __m128 nLocal83 = nLocal22;
        __m128 nLocal84 = sub_00000001414DD6D0(&nLocal83, &nLocal82);
        __m128 nLocal85 = nLocal84;
        __m128 nLocal86 = g_0000000145FF1C30;
        __m128 nLocal87 = sub_00000001414DCC20(&nLocal86, &nLocal85);
        __m128 nLocal88 = nLocal8;
        __m128 nLocal89 = nLocal21;
        __m128 nLocal90 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal89), (Object_141110BB0_1*)(&nLocal88));
        __m128 nLocal91 = nLocal90;
        __m128 nLocal92 = nLocal87;
        __m128 nLocal93 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal92), (Object_141110BB0_1*)(&nLocal91));
        __m128 nLocal94 = nLocal93;
        __m128 nLocal95 = nLocal22;
        __m128 nLocal96 = sub_00000001414DD6D0(&nLocal95, &nLocal94);
        __m128 nLocal97 = nLocal96;
        __m128 nLocal98 = nLocal20;
        __m128 nLocal99 = bcCross(&nLocal98, &nLocal97);
        __m128 nLocal100 = nLocal99;
        __m128 nLocal101 = nLocal14;
        __m128 nLocal102 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal101), (Object_141110BF0_1*)(&nLocal100));
        __m128 nLocal103 = nLocal102;
        __m128 nLocal104 = nLocal5;
        __m128 nLocal105 = sub_00000001414DCC20(&nLocal104, &nLocal103);
        __m128 nLocal106 = pArg3->n00;
        __m128 nLocal107 = nLocal4;
        __m128 nLocal108 = sub_00000001414DCC20(&nLocal107, &nLocal106);
        __m128 nLocal109 = nLocal105;
        __m128 nLocal110 = nLocal108;
        __m128 nLocal111 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal110), (Object_141110BB0_1*)(&nLocal109));
        __m128 nLocal112 = nLocal111;
        if (!bcIsZeroSafe3((Object_1414E7350*)(&nLocal112)))
        {
            break;
        }
        __m128 nLocal113 = pLocal78->n00;
        __m128 nLocal114 = pLocal78->n10;
        __m128 nLocal115 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal114), (Object_141110BB0_1*)(&nLocal113));
        __m128 nLocal116 = nLocal115;
        __m128 nLocal117 = nLocal22;
        __m128 nLocal118 = sub_00000001414DD6D0(&nLocal117, &nLocal116);
        __m128 nLocal119 = nLocal118;
        if (!bcIsZeroSafe3((Object_1414E7350*)(&nLocal119)))
        {
            break;
        }
        __m128 nLocal120 = nLocal118;
        __m128 nLocal121 = bcNormalize3(&nLocal120);
        nLocal118 = nLocal121;
        __m128 nLocal122 = nLocal111;
        __m128 nLocal123 = bcNormalize3(&nLocal122);
        __m128 nLocal124 = nLocal118;
        __m128 nLocal125 = nLocal123;
        __m128 nLocal126 = bcDot3(&nLocal125, &nLocal124);
        __m128 nLocal127 = nLocal118;
        __m128 nLocal128 = nLocal126;
        __m128 nLocal129 = sub_00000001414DCC20(&nLocal128, &nLocal127);
        __m128 nLocal130 = nLocal129;
        __m128 nLocal131 = nLocal123;
        __m128 nLocal132 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal131), (Object_141110BB0_1*)(&nLocal130));
        __m128 nLocal133 = nLocal132;
        __m128 nLocal134 = sub_00000001418004B0(&nLocal133);
        __m128 nLocal135 = nLocal134;
        if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal135)))
        {
            __m128 nLocal136 = nLocal134;
            __m128 nLocal137 = bcNormalize3(&nLocal136);
            nLocal134 = nLocal137;
        }
        __m128 nLocal138 = nLocal123;
        __m128 nLocal139 = nLocal134;
        __m128 nLocal140 = bcCross(&nLocal139, &nLocal138);
        __m128 nLocal141 = nLocal123;
        __m128 nLocal142 = nLocal140;
        __m128 nLocal143 = bcCross(&nLocal142, &nLocal141);
        __m128 nLocal144 = nLocal123;
        float fLocal145 = sub_0000000141885B50((Object_141885B50*)pLocal78, (Object_141885B50_1*)(&nLocal144));
        __m128 nLocal146 = nLocal111;
        __m128 nLocal147 = nLocal111;
        __m128 nLocal148 = bcDot3(&nLocal147, &nLocal146);
        __m128 nLocal149 = nLocal3;
        __m128 nLocal150 = nLocal148;
        if (dmGT(&nLocal150, &nLocal149))
        {
            nLocal148 = nLocal3;
        }
        __m128 nLocal151 = nLocal143;
        __m128 nLocal152 = nLocal6;
        __m128 nLocal153 = sub_00000001414DCC20(&nLocal152, &nLocal151);
        __m128 nLocal154 = nLocal123;
        __m128 nLocal155 = nLocal153;
        __m128 nLocal156 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal155), (Object_141110BF0_1*)(&nLocal154));
        __m128 nLocal157 = sub_0000000141123A60(fLocal145);
        __m128 nLocal158 = nLocal157;
        __m128 nLocal159 = nLocal7;
        __m128 nLocal160 = sub_00000001414DCC20(&nLocal159, &nLocal158);
        __m128 nLocal161 = nLocal148;
        __m128 nLocal162 = nLocal160;
        __m128 nLocal163 = sub_00000001414DCC20(&nLocal162, &nLocal161);
        __m128 nLocal164 = nLocal156;
        __m128 nLocal165 = nLocal163;
        __m128 nLocal166 = sub_00000001414DCC20(&nLocal165, &nLocal164);
        __m128 nLocal167 = nLocal96;
        __m128 nLocal168 = nLocal21;
        __m128 nLocal169 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal168), (Object_141110BF0_1*)(&nLocal167));
        __m128 nLocal170 = nLocal169;
        __m128 nLocal171 = nLocal166;
        sub_000000014184BB20((Object_14184BB20*)pLocal2, pArg2, (Object_14184BB20_1*)(&nLocal171), (Object_14184BB20_2*)(&nLocal170), 1);
        return;
    }
    case 2:
    {
        void* pLocal172 = &pArg2->n670;
        void* pLocal173 = sub_0000000141825340(pLocal172, pArg1->n24);
        int nLocal174 = sub_000000014182FF60((char*)pLocal173);
        int nLocal175 = 0;
        for (; nLocal175 < nLocal174; ++nLocal175)
        {
            int nLocal176 = sub_000000014182FF80((Object_14182FF80*)pLocal173, nLocal175);
            int nLocal177 = nLocal176;
                Object_14183DF50_7 tLocal179;
            __m128 nLocal178 = ((Object_14183DF50_6*)((Object_141830370*)pLocal173)->sub_0000000141830370(&tLocal179, nLocal177))->n00;
            __m128 nLocal180 = nLocal22;
            __m128 nLocal181 = sub_00000001414DD6D0(&nLocal180, &nLocal178);
            nLocal177 = sub_0000000141830200((Object_141830200*)pLocal173, nLocal177);
                Object_14183DF50_8 tLocal183;
            __m128 nLocal182 = ((Object_14183DF50_6*)((Object_141830370*)pLocal173)->sub_0000000141830370(&tLocal183, nLocal177))->n00;
            __m128 nLocal184 = nLocal22;
            __m128 nLocal185 = sub_00000001414DD6D0(&nLocal184, &nLocal182);
            nLocal177 = sub_0000000141830200((Object_141830200*)pLocal173, nLocal177);
                Object_14183DF50_10 tLocal187;
            __m128 nLocal186 = ((Object_14183DF50_9*)sub_000000014184C3B0((Object_14184C3B0*)pLocal173, &tLocal187, nLocal175))->n00;
            __m128 nLocal188 = nLocal22;
            __m128 nLocal189 = sub_00000001414DD6D0(&nLocal188, &nLocal186);
            do
            {
                    Object_14183DF50_11 tLocal191;
                __m128 nLocal190 = ((Object_14183DF50_6*)((Object_141830370*)pLocal173)->sub_0000000141830370(&tLocal191, nLocal177))->n00;
                __m128 nLocal192 = nLocal22;
                __m128 nLocal193 = sub_00000001414DD6D0(&nLocal192, &nLocal190);
                __m128 nLocal194 = nLocal185;
                __m128 nLocal195 = nLocal181;
                __m128 nLocal196 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal195), (Object_141110BF0_1*)(&nLocal194));
                __m128 nLocal197 = nLocal193;
                __m128 nLocal198 = nLocal196;
                __m128 nLocal199 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal198), (Object_141110BF0_1*)(&nLocal197));
                __m128 nLocal200 = nLocal199;
                __m128 nLocal201 = g_0000000145FF1C20;
                __m128 nLocal202 = sub_00000001414DCC20(&nLocal201, &nLocal200);
                __m128 nLocal203 = nLocal8;
                __m128 nLocal204 = nLocal21;
                __m128 nLocal205 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal204), (Object_141110BB0_1*)(&nLocal203));
                __m128 nLocal206 = nLocal205;
                __m128 nLocal207 = nLocal202;
                __m128 nLocal208 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal207), (Object_141110BB0_1*)(&nLocal206));
                __m128 nLocal209 = nLocal208;
                __m128 nLocal210 = nLocal22;
                __m128 nLocal211 = sub_00000001414DD6D0(&nLocal210, &nLocal209);
                __m128 nLocal212 = nLocal211;
                __m128 nLocal213 = nLocal20;
                __m128 nLocal214 = bcCross(&nLocal213, &nLocal212);
                __m128 nLocal215 = nLocal214;
                __m128 nLocal216 = nLocal14;
                __m128 nLocal217 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal216), (Object_141110BF0_1*)(&nLocal215));
                __m128 nLocal218 = nLocal217;
                __m128 nLocal219 = nLocal5;
                __m128 nLocal220 = sub_00000001414DCC20(&nLocal219, &nLocal218);
                __m128 nLocal221 = pArg3->n00;
                __m128 nLocal222 = nLocal4;
                __m128 nLocal223 = sub_00000001414DCC20(&nLocal222, &nLocal221);
                __m128 nLocal224 = nLocal220;
                __m128 nLocal225 = nLocal223;
                __m128 nLocal226 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal225), (Object_141110BB0_1*)(&nLocal224));
                __m128 nLocal227 = nLocal226;
                __m128 nLocal228 = nLocal189;
                __m128 nLocal229 = bcDot3(&nLocal228, &nLocal227);
                __m128 nLocal230 = g_0000000145FF1C50;
                __m128 nLocal231 = sub_00000001418004B0(&nLocal230);
                __m128 nLocal232 = nLocal231;
                __m128 nLocal233 = nLocal229;
                if (dmLT(&nLocal233, &nLocal232))
                {
                    __m128 nLocal234 = nLocal226;
                    if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal234)))
                    {
                        __m128 nLocal235 = nLocal226;
                        __m128 nLocal236 = bcNormalize3(&nLocal235);
                        __m128 nLocal237 = nLocal236;
                        __m128 nLocal238 = nLocal189;
                        __m128 nLocal239 = bcCross(&nLocal238, &nLocal237);
                        __m128 nLocal240 = nLocal236;
                        __m128 nLocal241 = nLocal239;
                        __m128 nLocal242 = bcCross(&nLocal241, &nLocal240);
                        __m128 nLocal243 = nLocal181;
                        __m128 nLocal244 = nLocal185;
                        __m128 nLocal245 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal244), (Object_141110BB0_1*)(&nLocal243));
                        __m128 nLocal246 = nLocal181;
                        __m128 nLocal247 = nLocal193;
                        __m128 nLocal248 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal247), (Object_141110BB0_1*)(&nLocal246));
                        __m128 nLocal249 = nLocal248;
                        __m128 nLocal250 = nLocal245;
                        __m128 nLocal251 = bcCross(&nLocal250, &nLocal249);
                        __m128 nLocal252 = g_0000000145FF1C30;
                        __m128 nLocal253 = nLocal236;
                        __m128 nLocal254 = nLocal251;
                        __m128 nLocal255 = bcDot3(&nLocal254, &nLocal253);
                        __m128 nLocal256 = nLocal255;
                        __m128 nLocal257 = sub_00000001418004B0(&nLocal256);
                        __m128 nLocal258 = nLocal257;
                        __m128 nLocal259 = nLocal252;
                        __m128 nLocal260 = nLocal258;
                        __m128 nLocal261 = sub_00000001414DCC20(&nLocal260, &nLocal259);
                        __m128 nLocal262 = nLocal226;
                        __m128 nLocal263 = nLocal226;
                        __m128 nLocal264 = bcDot3(&nLocal263, &nLocal262);
                        __m128 nLocal265 = nLocal3;
                        __m128 nLocal266 = nLocal264;
                        __m128 nLocal267 = sub_0000000141123480((Object_141123480*)(&nLocal266), (Object_141123480_1*)(&nLocal265));
                        __m128 nLocal268 = nLocal242;
                        __m128 nLocal269 = nLocal6;
                        __m128 nLocal270 = sub_00000001414DCC20(&nLocal269, &nLocal268);
                        __m128 nLocal271 = nLocal236;
                        __m128 nLocal272 = nLocal270;
                        __m128 nLocal273 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal272), (Object_141110BF0_1*)(&nLocal271));
                        __m128 nLocal274 = nLocal261;
                        __m128 nLocal275 = nLocal7;
                        __m128 nLocal276 = sub_00000001414DCC20(&nLocal275, &nLocal274);
                        __m128 nLocal277 = nLocal267;
                        __m128 nLocal278 = nLocal276;
                        __m128 nLocal279 = sub_00000001414DCC20(&nLocal278, &nLocal277);
                        __m128 nLocal280 = nLocal273;
                        __m128 nLocal281 = nLocal279;
                        __m128 nLocal282 = sub_00000001414DCC20(&nLocal281, &nLocal280);
                        __m128 nLocal283 = nLocal211;
                        __m128 nLocal284 = nLocal21;
                        __m128 nLocal285 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal284), (Object_141110BF0_1*)(&nLocal283));
                        __m128 nLocal286 = nLocal285;
                        __m128 nLocal287 = nLocal282;
                        sub_000000014184BB20((Object_14184BB20*)pLocal2, pArg2, (Object_14184BB20_1*)(&nLocal287), (Object_14184BB20_2*)(&nLocal286), 1);
                    }
                }
                nLocal177 = sub_0000000141830200((Object_141830200*)pLocal173, nLocal177);
                nLocal185 = nLocal193;
            } while (nLocal177 != nLocal176);
        }
    }
    }
}
