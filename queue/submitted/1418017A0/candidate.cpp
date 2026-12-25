// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E7590;
struct Object_1418017A0;
struct Object_1418017A0_1;
struct Object_1418017A0_2;
struct Object_1418017A0
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    char _unk0x80[0xC0];
    __m128 n140;                        // 0x140
    __m128 n150;                        // 0x150
    __m128 n160;                        // 0x160
    char _unk0x170[0x10];
    __m128 n180;                        // 0x180
};
struct Object_1418017A0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418017A0_2
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FEB070;   // 0x0000000145FEB070
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 sub_00000001414E7560(void*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(void*);   // 0x00000001414E75C0
__m128 sub_0000000141805290(void*, void*, void*);   // 0x0000000141805290

// 0x00000001418017A0
void* sub_00000001418017A0(Object_1418017A0* pArg1, void* pArg2, Object_1418017A0_1* pArg3)
{
    __m128 nLocal1 = pArg1->n60;
    __m128 nLocal2 = pArg1->n70;
    __m128 nLocal3 = pArg1->n160;
    __m128 nLocal4 = sub_00000001414DCC20(&nLocal3, &nLocal2);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = sub_00000001414E7560(&nLocal5);
    __m128 nLocal7 = nLocal4;
    __m128 nLocal8 = sub_00000001414E7590((Object_1414E7590*)(&nLocal7));
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = sub_00000001414E75C0(&nLocal9);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = nLocal8;
    __m128 nLocal13 = nLocal6;
    __m128 nLocal14 = sub_0000000141805290(&nLocal13, &nLocal12, &nLocal11);
    __m128 nLocal15 = pArg1->n180;
    __m128 nLocal16 = sub_00000001414E7560(&nLocal15);
    __m128 nLocal17 = nLocal16;
    __m128 nLocal18 = nLocal14;
    __m128 nLocal19 = sub_00000001414DCC20(&nLocal18, &nLocal17);
    __m128 nLocal20 = pArg1->n180;
    __m128 nLocal21 = sub_00000001414E7590((Object_1414E7590*)(&nLocal20));
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = nLocal14;
    __m128 nLocal24 = sub_00000001414DCC20(&nLocal23, &nLocal22);
    __m128 nLocal25 = pArg3->n00;
    __m128 nLocal26 = nLocal24;
    __m128 nLocal27 = nLocal19;
    __m128 nLocal28 = sub_0000000141123440(&nLocal27, &nLocal26);
    __m128 nLocal29 = nLocal28;
    __m128 nLocal30 = nLocal25;
    __m128 nLocal31 = nLocal29;
    __m128 nLocal32 = sub_0000000141110BF0(&nLocal31, &nLocal30);
    __m128 nLocal33 = pArg1->n180;
    __m128 nLocal34 = sub_00000001414E75C0(&nLocal33);
    __m128 nLocal35 = nLocal34;
    __m128 nLocal36 = nLocal6;
    __m128 nLocal37 = sub_00000001414DCC20(&nLocal36, &nLocal35);
    __m128 nLocal38 = g_0000000145FEB070;
    __m128 nLocal39 = nLocal1;
    __m128 nLocal40 = sub_00000001414DD6D0(&nLocal39, &nLocal38);
    __m128 nLocal41 = nLocal40;
    __m128 nLocal42 = nLocal37;
    __m128 nLocal43 = sub_00000001414DCC20(&nLocal42, &nLocal41);
    __m128 nLocal44 = nLocal43;
    __m128 nLocal45 = pArg1->n50;
    __m128 nLocal46 = sub_0000000141110BB0(&nLocal45, &nLocal44);
    __m128 nLocal47 = nLocal43;
    __m128 nLocal48 = pArg1->n50;
    __m128 nLocal49 = sub_0000000141110BF0(&nLocal48, &nLocal47);
    __m128 nLocal50 = nLocal49;
    __m128 nLocal51 = nLocal46;
    __m128 nLocal52 = sub_0000000141123480(&nLocal51, &nLocal50);
    __m128 nLocal53 = nLocal32;
    __m128 nLocal54 = nLocal52;
    __m128 nLocal55 = sub_0000000141110BB0(&nLocal54, &nLocal53);
    pArg1->n140 = nLocal55;
    __m128 nLocal56 = nLocal49;
    __m128 nLocal57 = nLocal46;
    __m128 nLocal58 = sub_0000000141123440(&nLocal57, &nLocal56);
    __m128 nLocal59 = nLocal32;
    __m128 nLocal60 = nLocal58;
    __m128 nLocal61 = sub_0000000141110BF0(&nLocal60, &nLocal59);
    pArg1->n150 = nLocal61;
    *(Object_1418017A0_2*)pArg2 = *(Object_1418017A0_2*)(&pArg1->n140);
    return pArg2;
}
