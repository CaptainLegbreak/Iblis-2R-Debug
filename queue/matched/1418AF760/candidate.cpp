// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141123870 Object_141123870;
typedef struct Object_141123870_1 Object_141123870_1;
typedef struct Object_1414E7560 Object_1414E7560;
typedef struct Object_1414E7590 Object_1414E7590;
typedef struct Object_1414E75C0 Object_1414E75C0;
typedef struct Object_1418AF9F0 Object_1418AF9F0;
typedef struct Object_1418AF9F0_1 Object_1418AF9F0_1;
typedef struct Object_1418AF9F0_2 Object_1418AF9F0_2;
typedef struct Object_1418AF760 Object_1418AF760;
typedef struct Object_1418AF760_1 Object_1418AF760_1;
struct Object_1418AF760
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418AF760_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0
__m128 sub_00000001418AF9F0(Object_1418AF9F0*, Object_1418AF9F0_1*, Object_1418AF9F0_2*);   // 0x00000001418AF9F0

// 0x00000001418AF760
void* sub_00000001418AF760(Object_1418AF760* pArg1, Object_1418AF760_1* pArg2)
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
    __m128 nLocal10 = nLocal7;
    __m128 nLocal11 = nLocal5;
    __m128 nLocal12 = sub_0000000141123870((Object_141123870*)(&nLocal11), (Object_141123870_1*)(&nLocal10));
    __m128 nLocal13 = nLocal12;
    __m128 nLocal14 = nLocal9;
    __m128 nLocal15 = nLocal5;
    __m128 nLocal16 = sub_00000001418AF9F0((Object_1418AF9F0*)(&nLocal15), (Object_1418AF9F0_1*)(&nLocal14), (Object_1418AF9F0_2*)(&nLocal13));
    nLocal12 = nLocal16;
    __m128 nLocal17 = nLocal12;
    __m128 nLocal18 = nLocal9;
    __m128 nLocal19 = nLocal7;
    __m128 nLocal20 = sub_00000001418AF9F0((Object_1418AF9F0*)(&nLocal19), (Object_1418AF9F0_1*)(&nLocal18), (Object_1418AF9F0_2*)(&nLocal17));
    nLocal12 = nLocal20;
    __m128 nLocal21 = nLocal12;
    __m128 nLocal22 = nLocal12;
    pArg2->n00 = sub_000000014046D1B0(&nLocal22, &nLocal21);
    return pArg2;
}
