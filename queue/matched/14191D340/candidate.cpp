// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_14110A000 Object_14110A000;
typedef struct Object_141110BF0 Object_141110BF0;
typedef struct Object_141110BF0_1 Object_141110BF0_1;
typedef struct Object_1414DD6D0 Object_1414DD6D0;
typedef struct Object_1414DD6D0_1 Object_1414DD6D0_1;
typedef struct Object_1414E75F0 Object_1414E75F0;
typedef struct Object_1414E75F0_1 Object_1414E75F0_1;
typedef struct Object_141803630 Object_141803630;
typedef struct Object_141803630_1 Object_141803630_1;
typedef struct Object_141907760 Object_141907760;
typedef struct Object_141907760_1 Object_141907760_1;
typedef struct Object_141918AE0 Object_141918AE0;
typedef struct Object_141918AE0_1 Object_141918AE0_1;
typedef struct Object_141918AE0_5 Object_141918AE0_5;
typedef struct Object_14191D340 Object_14191D340;
typedef struct Object_14191D340_1 Object_14191D340_1;
typedef struct Object_14191D340_2 Object_14191D340_2;
typedef struct Object_14191D340_3 Object_14191D340_3;
typedef struct Object_14191D340_4 Object_14191D340_4;
typedef struct Object_14191D340_5 Object_14191D340_5;
typedef struct Object_14191D340_6 Object_14191D340_6;
typedef struct Object_14191D340_7 Object_14191D340_7;
typedef struct Object_14191D340_8 Object_14191D340_8;
typedef struct Object_14191D340_3 Object_14191D340_3;
typedef struct Object_14191D340_10 Object_14191D340_10;
typedef struct Object_14191D340_3 Object_14191D340_3;
typedef struct Object_14191D340_12 Object_14191D340_12;
typedef struct Object_14191D340_13 Object_14191D340_13;
typedef struct Object_14191D340_14 Object_14191D340_14;
typedef struct Object_14191D340_15 Object_14191D340_15;
typedef struct Object_14191D340_16 Object_14191D340_16;
typedef struct Object_14191D340_17 Object_14191D340_17;
typedef struct Object_14191D340_18 Object_14191D340_18;
typedef struct Object_14191D340_19 Object_14191D340_19;
typedef struct Object_14191D340_20 Object_14191D340_20;
typedef struct Object_14191D340_21 Object_14191D340_21;
typedef struct Object_14191D340_22 Object_14191D340_22;
struct Object_14191D340
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14191D340_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_14191D340_1
{
    char _unk0x00[0xB0];
    Object_14191D340_2 aB0[1];
};
struct Object_14191D340_3
{
    long long _unk0x00[4];
};
struct Object_14191D340_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
};
struct Object_14191D340_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
};
struct Object_14191D340_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
};
struct Object_14191D340_7
{
    void* _unk0x00[4];
};
struct Object_14191D340_8
{
    char _unk0x00[0x28];
    Object_14191D340_17* p28;           // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
struct Object_14191D340_10
{
    void* _unk0x00[4];
};
struct Object_14191D340_12
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    char _unk0x40[0x280];
    float f2C0;                         // 0x2C0
    float f2C4;                         // 0x2C4
};
struct Object_14191D340_13
{
    void* _unk0x00[2];
};
struct Object_14191D340_14
{
    void* _unk0x00[2];
};
struct Object_14191D340_15
{
    void* _unk0x00[2];
};
struct Object_14191D340_16
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_14191D340_17
{
    Object_14191D340_16* p00;           // 0x00
};
struct Object_14191D340_18
{
    void* _unk0x00[2];
};
struct Object_14191D340_19
{
    void* _unk0x00[2];
};
struct Object_14191D340_20
{
    void* _unk0x00[2];
};
struct Object_14191D340_21
{
    void* _unk0x00[2];
};
struct Object_14191D340_22
{
    void* _unk0x00[2];
};

extern __m128 g_0000000146000AB0;   // 0x0000000146000AB0
extern __m128 g_0000000146000AC0;   // 0x0000000146000AC0
extern __m128 g_0000000146000AD0;   // 0x0000000146000AD0
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD330(void*, void*);   // 0x00000001414DD330
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
void* sub_0000000141803630(void*, Object_141803630*, Object_141803630_1*);   // 0x0000000141803630
unsigned char sub_0000000141907760(Object_141907760_1*, Object_141907760*);   // 0x0000000141907760
void* sub_0000000141907820(void*, int);   // 0x0000000141907820
float sub_0000000141918AE0(Object_141918AE0_5*, Object_141918AE0*, Object_141918AE0_1*);   // 0x0000000141918AE0
float sinf(float);
float cosf(float);

// 0x000000014191D340
void sub_000000014191D340(Object_14191D340_12* pArg1, Object_14191D340* pArg2, Object_14191D340_1* pArg3, Object_14191D340_8* pArg4)
{
    void* pLocal1 = &pArg2->n5F8;
    Object_14191D340_4* pLocal2 = (Object_14191D340_4*)sub_0000000141907820(pLocal1, pArg3->aB0[0].n00);
    void* pLocal3 = &pArg2->n5F8;
    Object_14191D340_6* pLocal4 = (Object_14191D340_6*)sub_0000000141907820(pLocal3, pArg3->aB0[1].n00);
    Object_14191D340_5 tLocal5;
    *(Object_14191D340_3*)(&tLocal5) = *(Object_14191D340_3*)(&pLocal2->n10);
    *(Object_14191D340_3*)(&tLocal5.n20) = *(Object_14191D340_3*)(&pLocal4->n10);
    Object_14191D340_7 tLocal6;
    Object_14191D340_3 tLocal7;
    tLocal7 = *(Object_14191D340_3*)sub_0000000141803630(&tLocal6, (Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal5));
    *(Object_14191D340_3*)(&tLocal5) = tLocal7;
    Object_14191D340_10 tLocal8;
    Object_14191D340_3 tLocal9;
    tLocal9 = *(Object_14191D340_3*)sub_0000000141803630(&tLocal8, (Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal5.n20));
    *(Object_14191D340_3*)(&tLocal5.n20) = tLocal9;
    void* pLocal10 = pArg4;
    __m128 nLocal11 = tLocal5.n00;
    if (sub_0000000141907760((Object_141907760_1*)pLocal10, (Object_141907760*)(&nLocal11)) == 0)
    {
        void* pLocal12 = pArg4;
        __m128 nLocal13 = tLocal5.n20;
        if (sub_0000000141907760((Object_141907760_1*)pLocal12, (Object_141907760*)(&nLocal13)) == 0)
        {
            return;
        }
    }
    __m128 nLocal14 = pArg1->n10;
    __m128 nLocal15 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), (Object_1414E75F0_1*)(&nLocal14));
    __m128 nLocal16 = pArg1->n30;
    __m128 nLocal17 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5.n20), (Object_1414E75F0_1*)(&nLocal16));
    __m128 nLocal18 = pLocal2->n50;
    __m128 nLocal19 = pLocal4->n50;
    __m128 nLocal20 = nLocal18;
    __m128 nLocal21 = sub_00000001414E75F0((Object_1414E75F0*)(&pArg4->n50), (Object_1414E75F0_1*)(&nLocal20));
    nLocal18 = nLocal21;
    __m128 nLocal22 = nLocal19;
    __m128 nLocal23 = sub_00000001414E75F0((Object_1414E75F0*)(&pArg4->n50), (Object_1414E75F0_1*)(&nLocal22));
    nLocal19 = nLocal23;
    Object_14191D340_13 tLocal24;
    sub_000000014110A000((Object_14110A000*)(&tLocal24), 0.5f, 0.800000012f, 0.800000012f);
    Object_14191D340_14 tLocal25;
    sub_000000014110A000((Object_14110A000*)(&tLocal25), 0.800000012f, 0.5f, 0.800000012f);
    Object_14191D340_15 tLocal26;
    sub_000000014110A000((Object_14110A000*)(&tLocal26), 0.800000012f, 0.800000012f, 0.5f);
    void* pLocal27 = pArg4->p28;
    void* pLocal28 = pArg4->p28->p00->p58;
    __m128 nLocal29 = nLocal15;
    __m128 nLocal30 = nLocal18;
    ((void (*)(void*, void*, void*, void*))pLocal28)(pLocal27, &nLocal30, &nLocal29, &tLocal24);
    void* pLocal31 = pArg4->p28;
    void* pLocal32 = pArg4->p28->p00->p58;
    __m128 nLocal33 = nLocal17;
    __m128 nLocal34 = nLocal19;
    ((void (*)(void*, void*, void*, void*))pLocal32)(pLocal31, &nLocal34, &nLocal33, &tLocal25);
    void* pLocal35 = pArg4->p28;
    void* pLocal36 = pArg4->p28->p00->p58;
    __m128 nLocal37 = nLocal17;
    __m128 nLocal38 = nLocal15;
    ((void (*)(void*, void*, void*, void*))pLocal36)(pLocal35, &nLocal38, &nLocal37, &tLocal26);
    __m128 nLocal39 = pArg1->n20;
    __m128 nLocal40 = tLocal5.n10;
    __m128 nLocal41 = sub_00000001414DD330(&nLocal40, &nLocal39);
    __m128 nLocal42 = g_0000000146000AD0;
    __m128 nLocal43 = nLocal41;
    __m128 nLocal44 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal43), (Object_1414DD6D0_1*)(&nLocal42));
    __m128 nLocal45 = g_0000000146000AB0;
    __m128 nLocal46 = pArg1->n20;
    __m128 nLocal47 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal46), (Object_1414DD6D0_1*)(&nLocal45));
    __m128 nLocal48 = g_0000000146000AC0;
    __m128 nLocal49 = pArg1->n20;
    __m128 nLocal50 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal49), (Object_1414DD6D0_1*)(&nLocal48));
    Object_14191D340_18 tLocal51;
    sub_000000014110A000((Object_14110A000*)(&tLocal51), 0.800000012f, 0.800000012f, 0.800000012f);
    void* pLocal52 = pArg4->p28;
    void* pLocal53 = pArg4->p28->p00->p58;
    __m128 nLocal54 = sub_0000000141123A60(0.25f);
    __m128 nLocal55 = nLocal44;
    __m128 nLocal56 = nLocal54;
    __m128 nLocal57 = sub_00000001414DCC20(&nLocal56, &nLocal55);
    __m128 nLocal58 = nLocal57;
    __m128 nLocal59 = nLocal15;
    __m128 nLocal60 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal59), (Object_141110BF0_1*)(&nLocal58));
    __m128 nLocal61 = nLocal60;
    __m128 nLocal62 = nLocal61;
    __m128 nLocal63 = nLocal15;
    ((void (*)(void*, void*, void*, void*))pLocal53)(pLocal52, &nLocal63, &nLocal62, &tLocal51);
    __m128 nLocal64 = sub_0000000141123A60(0.100000001f);
    Object_14191D340_19 tLocal65;
    sub_000000014110A000((Object_14110A000*)(&tLocal65), 0.899999976f, 0.899999976f, 0.0f);
    __m128 nLocal66 = nLocal47;
    __m128 nLocal67 = nLocal64;
    __m128 nLocal68 = sub_00000001414DCC20(&nLocal67, &nLocal66);
    __m128 nLocal69 = nLocal68;
    __m128 nLocal70 = pArg1->n10;
    __m128 nLocal71 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal70), (Object_141110BF0_1*)(&nLocal69));
    __m128 nLocal72 = nLocal71;
    __m128 nLocal73 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), (Object_1414E75F0_1*)(&nLocal72));
    int nLocal74 = 1;
    for (; nLocal74 <= 16; ++nLocal74)
    {
        float fLocal75 = 2.0f * (float)nLocal74 * 3.14159274f / 16.0f;
        __m128 nLocal76 = sub_0000000141123A60(cosf(fLocal75));
        __m128 nLocal77 = nLocal76;
        __m128 nLocal78 = nLocal64;
        __m128 nLocal79 = sub_00000001414DCC20(&nLocal78, &nLocal77);
        __m128 nLocal80 = sub_0000000141123A60(sinf(fLocal75));
        __m128 nLocal81 = nLocal80;
        __m128 nLocal82 = nLocal64;
        __m128 nLocal83 = sub_00000001414DCC20(&nLocal82, &nLocal81);
        __m128 nLocal84 = nLocal50;
        __m128 nLocal85 = nLocal83;
        __m128 nLocal86 = sub_00000001414DCC20(&nLocal85, &nLocal84);
        __m128 nLocal87 = nLocal47;
        __m128 nLocal88 = nLocal79;
        __m128 nLocal89 = sub_00000001414DCC20(&nLocal88, &nLocal87);
        __m128 nLocal90 = nLocal89;
        __m128 nLocal91 = pArg1->n10;
        __m128 nLocal92 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal91), (Object_141110BF0_1*)(&nLocal90));
        __m128 nLocal93 = nLocal86;
        __m128 nLocal94 = nLocal92;
        __m128 nLocal95 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal94), (Object_141110BF0_1*)(&nLocal93));
        __m128 nLocal96 = nLocal95;
        __m128 nLocal97 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), (Object_1414E75F0_1*)(&nLocal96));
        void* pLocal98 = pArg4->p28;
        void* pLocal99 = pArg4->p28->p00->p58;
        __m128 nLocal100 = nLocal97;
        __m128 nLocal101 = nLocal73;
        ((void (*)(void*, void*, void*, void*))pLocal99)(pLocal98, &nLocal101, &nLocal100, &tLocal65);
        nLocal73 = nLocal97;
    }
    __m128 nLocal102 = pArg1->n10;
    __m128 nLocal103 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), (Object_1414E75F0_1*)(&nLocal102));
    nLocal73 = nLocal103;
    __m128 nLocal104 = sub_0000000141123A60(cosf(pArg1->f2C0));
    __m128 nLocal105 = nLocal104;
    __m128 nLocal106 = nLocal64;
    __m128 nLocal107 = sub_00000001414DCC20(&nLocal106, &nLocal105);
    __m128 nLocal108 = sub_0000000141123A60(sinf(pArg1->f2C0));
    __m128 nLocal109 = nLocal108;
    __m128 nLocal110 = nLocal64;
    __m128 nLocal111 = sub_00000001414DCC20(&nLocal110, &nLocal109);
    __m128 nLocal112 = nLocal50;
    __m128 nLocal113 = nLocal111;
    __m128 nLocal114 = sub_00000001414DCC20(&nLocal113, &nLocal112);
    __m128 nLocal115 = nLocal47;
    __m128 nLocal116 = nLocal107;
    __m128 nLocal117 = sub_00000001414DCC20(&nLocal116, &nLocal115);
    __m128 nLocal118 = nLocal117;
    __m128 nLocal119 = pArg1->n10;
    __m128 nLocal120 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal119), (Object_141110BF0_1*)(&nLocal118));
    __m128 nLocal121 = nLocal114;
    __m128 nLocal122 = nLocal120;
    __m128 nLocal123 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal122), (Object_141110BF0_1*)(&nLocal121));
    __m128 nLocal124 = nLocal123;
    __m128 nLocal125 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), (Object_1414E75F0_1*)(&nLocal124));
    Object_14191D340_20 tLocal126;
    sub_000000014110A000((Object_14110A000*)(&tLocal126), 0.5f, 0.899999976f, 0.5f);
    void* pLocal127 = pArg4->p28;
    void* pLocal128 = pArg4->p28->p00->p58;
    __m128 nLocal129 = nLocal125;
    __m128 nLocal130 = nLocal73;
    ((void (*)(void*, void*, void*, void*))pLocal128)(pLocal127, &nLocal130, &nLocal129, &tLocal126);
    __m128 nLocal131 = sub_0000000141123A60(cosf(pArg1->f2C4));
    __m128 nLocal132 = nLocal131;
    __m128 nLocal133 = nLocal64;
    __m128 nLocal134 = sub_00000001414DCC20(&nLocal133, &nLocal132);
    __m128 nLocal135 = sub_0000000141123A60(sinf(pArg1->f2C4));
    __m128 nLocal136 = nLocal135;
    __m128 nLocal137 = nLocal64;
    __m128 nLocal138 = sub_00000001414DCC20(&nLocal137, &nLocal136);
    __m128 nLocal139 = nLocal50;
    __m128 nLocal140 = nLocal138;
    __m128 nLocal141 = sub_00000001414DCC20(&nLocal140, &nLocal139);
    __m128 nLocal142 = nLocal47;
    __m128 nLocal143 = nLocal134;
    __m128 nLocal144 = sub_00000001414DCC20(&nLocal143, &nLocal142);
    __m128 nLocal145 = nLocal144;
    __m128 nLocal146 = pArg1->n10;
    __m128 nLocal147 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal146), (Object_141110BF0_1*)(&nLocal145));
    __m128 nLocal148 = nLocal141;
    __m128 nLocal149 = nLocal147;
    __m128 nLocal150 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal149), (Object_141110BF0_1*)(&nLocal148));
    __m128 nLocal151 = nLocal150;
    __m128 nLocal152 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), (Object_1414E75F0_1*)(&nLocal151));
    Object_14191D340_21 tLocal153;
    sub_000000014110A000((Object_14110A000*)(&tLocal153), 0.899999976f, 0.5f, 0.5f);
    void* pLocal154 = pArg4->p28;
    void* pLocal155 = pArg4->p28->p00->p58;
    __m128 nLocal156 = nLocal152;
    __m128 nLocal157 = nLocal73;
    ((void (*)(void*, void*, void*, void*))pLocal155)(pLocal154, &nLocal157, &nLocal156, &tLocal153);
    float fLocal158 = sub_0000000141918AE0((Object_141918AE0_5*)pArg1, (Object_141918AE0*)pArg2, (Object_141918AE0_1*)pArg3);
    __m128 nLocal159 = sub_0000000141123A60(cosf(fLocal158));
    __m128 nLocal160 = nLocal159;
    __m128 nLocal161 = nLocal64;
    __m128 nLocal162 = sub_00000001414DCC20(&nLocal161, &nLocal160);
    __m128 nLocal163 = sub_0000000141123A60(sinf(fLocal158));
    __m128 nLocal164 = nLocal163;
    __m128 nLocal165 = nLocal64;
    __m128 nLocal166 = sub_00000001414DCC20(&nLocal165, &nLocal164);
    __m128 nLocal167 = nLocal50;
    __m128 nLocal168 = nLocal166;
    __m128 nLocal169 = sub_00000001414DCC20(&nLocal168, &nLocal167);
    __m128 nLocal170 = nLocal47;
    __m128 nLocal171 = nLocal162;
    __m128 nLocal172 = sub_00000001414DCC20(&nLocal171, &nLocal170);
    __m128 nLocal173 = nLocal172;
    __m128 nLocal174 = pArg1->n10;
    __m128 nLocal175 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal174), (Object_141110BF0_1*)(&nLocal173));
    __m128 nLocal176 = nLocal169;
    __m128 nLocal177 = nLocal175;
    __m128 nLocal178 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal177), (Object_141110BF0_1*)(&nLocal176));
    __m128 nLocal179 = nLocal178;
    __m128 nLocal180 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5), (Object_1414E75F0_1*)(&nLocal179));
    Object_14191D340_22 tLocal181;
    sub_000000014110A000((Object_14110A000*)(&tLocal181), 0.5f, 0.5f, 0.899999976f);
    void* pLocal182 = pArg4->p28;
    void* pLocal183 = pArg4->p28->p00->p58;
    __m128 nLocal184 = nLocal180;
    __m128 nLocal185 = nLocal73;
    ((void (*)(void*, void*, void*, void*))pLocal183)(pLocal182, &nLocal185, &nLocal184, &tLocal181);
}
