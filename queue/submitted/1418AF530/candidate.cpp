// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123870;
struct Object_141123870_1;
struct Object_1414E7560;
struct Object_1414E7590;
struct Object_1414E75C0;
struct Object_1418AF530;
struct Object_1418AF530_1;
struct Object_1418AF530
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418AF530_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0

// 0x00000001418AF530
void* sub_00000001418AF530(Object_1418AF530* pArg1, Object_1418AF530_1* pArg2)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_00000001414E7560((Object_1414E7560*)(&nLocal4));
    __m128 nLocal6 = nLocal3;
    __m128 nLocal7 = sub_00000001414E7590((Object_1414E7590*)(&nLocal6));
    __m128 nLocal8 = nLocal3;
    __m128 nLocal9 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal8));
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = nLocal7;
    __m128 nLocal12 = sub_000000014046D1B0(&nLocal11, &nLocal10);
    __m128 nLocal13 = nLocal12;
    __m128 nLocal14 = nLocal5;
    __m128 nLocal15 = sub_0000000141123870((Object_141123870*)(&nLocal14), (Object_141123870_1*)(&nLocal13));
    nLocal12 = nLocal15;
    __m128 nLocal16 = nLocal9;
    __m128 nLocal17 = nLocal7;
    __m128 nLocal18 = sub_0000000141123870((Object_141123870*)(&nLocal17), (Object_141123870_1*)(&nLocal16));
    __m128 nLocal19 = nLocal12;
    __m128 nLocal20 = nLocal18;
    __m128 nLocal21 = sub_000000014046D1B0(&nLocal20, &nLocal19);
    nLocal12 = nLocal21;
    pArg2->n00 = nLocal12;
    return pArg2;
}
