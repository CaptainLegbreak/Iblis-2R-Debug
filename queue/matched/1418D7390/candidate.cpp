// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418D7390;
struct Object_1418D7390_1;
struct Object_1418D7390_2;
struct Object_1418D7390_3;
struct Object_1418D7390
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_1418D7390_1
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_1418D7390_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418D7390_3
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
extern __m128 g_0000000145FFCE80;   // 0x0000000145FFCE80
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
bool dmGT(void*, void*);   // 0x0000000141804650

// 0x00000001418D7390
__m128 sub_00000001418D7390(Object_1418D7390_2* pArg1, Object_1418D7390_3* pArg2, Object_1418D7390* pArg3, Object_1418D7390_1* pArg4)
{
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = pArg4->n00;
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = nLocal3;
    __m128 nLocal6 = sub_0000000141110BB0(&nLocal5, &nLocal4);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = nLocal6;
    __m128 nLocal9 = bcDot3(&nLocal8, &nLocal7);
    __m128 nLocal10 = sub_0000000141123A60(pArg3->f10);
    __m128 nLocal11 = sub_0000000141123A60(pArg4->f10);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = nLocal10;
    __m128 nLocal14 = sub_0000000141110BF0(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal6;
    if (bcIsZeroSafe3(&nLocal15))
    {
        __m128 nLocal16 = nLocal14;
        __m128 nLocal17 = nLocal14;
        __m128 nLocal18 = sub_00000001414DCC20(&nLocal17, &nLocal16);
        __m128 nLocal19 = nLocal18;
        __m128 nLocal20 = nLocal9;
        if (dmGT(&nLocal20, &nLocal19))
        {
            __m128 nLocal21 = nLocal6;
            __m128 nLocal22 = sub_00000001413D5490(&nLocal21);
            __m128 nLocal23 = nLocal6;
            __m128 nLocal24 = bcNormalize3(&nLocal23);
            nLocal6 = nLocal24;
            __m128 nLocal25 = nLocal14;
            __m128 nLocal26 = nLocal22;
            __m128 nLocal1 = sub_0000000141110BB0(&nLocal26, &nLocal25);
            __m128 nLocal27 = nLocal6;
            __m128 nLocal28 = nLocal10;
            __m128 nLocal29 = sub_00000001414DCC20(&nLocal28, &nLocal27);
            __m128 nLocal30 = nLocal29;
            __m128 nLocal31 = nLocal2;
            __m128 nLocal32 = sub_0000000141110BF0(&nLocal31, &nLocal30);
            pArg1->n00 = nLocal32;
            __m128 nLocal33 = nLocal6;
            __m128 nLocal34 = nLocal11;
            __m128 nLocal35 = sub_00000001414DCC20(&nLocal34, &nLocal33);
            __m128 nLocal36 = nLocal35;
            __m128 nLocal37 = nLocal3;
            __m128 nLocal38 = sub_0000000141110BB0(&nLocal37, &nLocal36);
            pArg2->n00 = nLocal38;
            return nLocal1;
        }
        else
        {
            __m128 nLocal39 = nLocal6;
            __m128 nLocal40 = bcNormalize3(&nLocal39);
            nLocal6 = nLocal40;
            __m128 nLocal41 = nLocal11;
            __m128 nLocal42 = nLocal10;
            __m128 nLocal43 = sub_0000000141110BB0(&nLocal42, &nLocal41);
            __m128 nLocal44 = nLocal6;
            __m128 nLocal45 = nLocal43;
            __m128 nLocal46 = sub_00000001414DCC20(&nLocal45, &nLocal44);
            __m128 nLocal47 = nLocal3;
            __m128 nLocal48 = nLocal2;
            __m128 nLocal49 = sub_0000000141110BF0(&nLocal48, &nLocal47);
            __m128 nLocal50 = nLocal46;
            __m128 nLocal51 = nLocal49;
            __m128 nLocal52 = sub_0000000141110BF0(&nLocal51, &nLocal50);
            __m128 nLocal53 = nLocal52;
            __m128 nLocal54 = g_0000000145FFCE80;
            __m128 nLocal55 = sub_00000001414DCC20(&nLocal54, &nLocal53);
            pArg1->n00 = nLocal55;
            pArg2->n00 = nLocal55;
            return g_0000000145FFCDE0;
        }
    }
    pArg1->n00 = nLocal2;
    pArg2->n00 = nLocal2;
    return g_0000000145FFCDE0;
}
