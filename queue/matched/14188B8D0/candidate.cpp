// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E7590;
struct Object_14188B8D0;
struct Object_14188B8D0
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF5B40;   // 0x0000000145FF5B40
extern __m128 g_0000000145FF5B50;   // 0x0000000145FF5B50
extern __m128 g_0000000145FF5B60;   // 0x0000000145FF5B60
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123870(void*, void*);   // 0x0000000141123870
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E7560(void*);   // 0x00000001414E7560
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(void*);   // 0x00000001414E75C0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_000000014188B890(void*, void*);   // 0x000000014188B890
__m128 sub_000000014188BD70(void*, void*, void*, void*);   // 0x000000014188BD70

// 0x000000014188B8D0
__m128 sub_000000014188B8D0(Object_14188B8D0* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_0000000141123870(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_00000001414E7560(&nLocal4);
    __m128 nLocal6 = nLocal3;
    __m128 nLocal7 = sub_00000001414E7590((Object_1414E7590*)(&nLocal6));
    __m128 nLocal8 = nLocal3;
    __m128 nLocal9 = sub_00000001414E75C0(&nLocal8);
    __m128 nLocal10 = g_0000000145FF5B50;
    __m128 nLocal11 = g_0000000145FF5B40;
    __m128 nLocal12 = nLocal7;
    __m128 nLocal13 = nLocal5;
    __m128 nLocal14 = sub_000000014188BD70(&nLocal13, &nLocal12, &nLocal11, &nLocal10);
    __m128 nLocal15 = g_0000000145FF5B60;
    __m128 nLocal16 = nLocal3;
    __m128 nLocal17 = nLocal14;
    __m128 nLocal18 = bcDot3(&nLocal17, &nLocal16);
    __m128 nLocal19 = nLocal18;
    __m128 nLocal20 = nLocal15;
    __m128 nLocal21 = nLocal14;
    __m128 nLocal22 = nLocal9;
    __m128 nLocal23 = nLocal19;
    __m128 nLocal24 = sub_000000014188BD70(&nLocal23, &nLocal22, &nLocal21, &nLocal20);
    nLocal14 = nLocal24;
    __m128 nLocal25 = pArg1->n00;
    __m128 nLocal26 = pArg1->n00;
    __m128 nLocal27 = bcDot3(&nLocal26, &nLocal25);
    __m128 nLocal28 = pArg1->n00;
    __m128 nLocal29 = pArg1->n00;
    __m128 nLocal30 = nLocal14;
    __m128 nLocal31 = bcDot3(&nLocal30, &nLocal29);
    __m128 nLocal32 = nLocal31;
    __m128 nLocal33 = nLocal28;
    __m128 nLocal34 = nLocal32;
    __m128 nLocal35 = sub_0000000141123870(&nLocal34, &nLocal33);
    __m128 nLocal36 = nLocal27;
    __m128 nLocal37 = nLocal35;
    __m128 nLocal38 = sub_000000014188B890(&nLocal37, &nLocal36);
    __m128 nLocal39 = nLocal38;
    __m128 nLocal40 = nLocal14;
    __m128 nLocal41 = sub_00000001406EA9F0(&nLocal40, &nLocal39);
    __m128 nLocal42 = nLocal41;
    __m128 nLocal43 = bcNormalize3(&nLocal42);
    return nLocal43;
}
