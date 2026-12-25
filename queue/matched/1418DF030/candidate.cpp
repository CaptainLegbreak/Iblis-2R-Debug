// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418DF030;
struct Object_1418DF030_1;
struct Object_1418DF030_2;
struct Object_1418DF030_3;
struct Object_1418DF030
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x20];
    __m128 n30;                         // 0x30
    char _unk0x40[0x10];
};
struct Object_1418DF030_1
{
    char _unk0x00[0x140];
    int n140;                           // 0x140
};
struct Object_1418DF030_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418DF030_3
{
    long long _unk0x00[10];
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
extern __m128 g_0000000145FFCDF0;   // 0x0000000145FFCDF0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
bool dmLE(void*, void*);   // 0x0000000141804DA0

// 0x00000001418DF030
bool sub_00000001418DF030(Object_1418DF030_2* pArg1, Object_1418DF030_1* pArg2)
{
    __m128 nLocal1 = ((Object_1418DF030*)pArg2)[0].n00;
    __m128 nLocal2 = ((Object_1418DF030*)pArg2)[1].n00;
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = sub_0000000141110BB0(&nLocal4, &nLocal3);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = nLocal1;
    __m128 nLocal8 = bcDot3(&nLocal7, &nLocal6);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = sub_00000001418004B0(&nLocal9);
    __m128 nLocal11 = g_0000000145FFCDE0;
    __m128 nLocal12 = nLocal10;
    if (dmLE(&nLocal12, &nLocal11))
    {
        ((Object_1418DF030*)pArg2)[0].n30 = g_0000000145FFCDF0;
        pArg2->n140 = 1;
        __m128 nLocal13 = nLocal1;
        __m128 nLocal14 = sub_00000001418004B0(&nLocal13);
        pArg1->n00 = nLocal14;
        return true;
    }
    __m128 nLocal15 = nLocal5;
    __m128 nLocal16 = nLocal2;
    __m128 nLocal17 = bcDot3(&nLocal16, &nLocal15);
    __m128 nLocal18 = g_0000000145FFCDE0;
    __m128 nLocal19 = nLocal17;
    if (dmLE(&nLocal19, &nLocal18))
    {
        ((Object_1418DF030*)pArg2)[1].n30 = g_0000000145FFCDF0;
        pArg2->n140 = 1;
        *(Object_1418DF030_3*)(&((Object_1418DF030*)pArg2)[0]) = *(Object_1418DF030_3*)(&((Object_1418DF030*)pArg2)[1]);
        __m128 nLocal20 = nLocal2;
        __m128 nLocal21 = sub_00000001418004B0(&nLocal20);
        pArg1->n00 = nLocal21;
        return true;
    }
    __m128 nLocal22 = nLocal10;
    __m128 nLocal23 = nLocal17;
    __m128 nLocal24 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal23), (Object_141110BF0_1*)(&nLocal22));
    __m128 nLocal25 = g_0000000145FFCDE0;
    __m128 nLocal26 = nLocal24;
    if (dmLE(&nLocal26, &nLocal25))
    {
        return false;
    }
    __m128 nLocal27 = nLocal24;
    __m128 nLocal28 = sub_0000000141804070(&nLocal27);
    nLocal24 = nLocal28;
    __m128 nLocal29 = nLocal24;
    __m128 nLocal30 = nLocal17;
    __m128 nLocal31 = sub_00000001414DCC20(&nLocal30, &nLocal29);
    ((Object_1418DF030*)pArg2)[0].n30 = nLocal31;
    __m128 nLocal32 = nLocal24;
    __m128 nLocal33 = nLocal10;
    __m128 nLocal34 = sub_00000001414DCC20(&nLocal33, &nLocal32);
    ((Object_1418DF030*)pArg2)[1].n30 = nLocal34;
    pArg2->n140 = 2;
    __m128 nLocal35 = nLocal2;
    __m128 nLocal36 = nLocal1;
    __m128 nLocal37 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal36), (Object_141110BF0_1*)(&nLocal35));
    __m128 nLocal38 = nLocal5;
    __m128 nLocal39 = nLocal37;
    __m128 nLocal40 = bcCross(&nLocal39, &nLocal38);
    __m128 nLocal41 = nLocal5;
    __m128 nLocal42 = nLocal40;
    __m128 nLocal43 = bcCross(&nLocal42, &nLocal41);
    pArg1->n00 = nLocal43;
    return true;
}
