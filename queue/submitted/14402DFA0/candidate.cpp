// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14402DFA0;
struct Object_14402DFA0_1;
struct Object_14402DFA0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14402DFA0_1
{
    __m128 n00;                         // 0x00
};

float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123920(void*, float);   // 0x0000000141123920

// 0x000000014402DFA0
bool sub_000000014402DFA0(Object_14402DFA0* pArg1, Object_14402DFA0_1* pArg2, float fArg3, unsigned char nArg4)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = sub_0000000141123920(&nLocal1, 0.0f);
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = sub_0000000141123920(&nLocal3, 0.0f);
    __m128 nLocal5 = pArg2->n00;
    __m128 nLocal6 = sub_0000000141123920(&nLocal5, 0.0f);
    pArg2->n00 = nLocal6;
    __m128 nLocal7 = pArg2->n00;
    __m128 nLocal8 = nLocal4;
    __m128 nLocal9 = pArg2->n00;
    __m128 nLocal10 = sub_0000000141123480(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = nLocal2;
    __m128 nLocal13 = sub_0000000141123440(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = nLocal7;
    __m128 nLocal16 = nLocal14;
    __m128 nLocal17 = sub_00000001406EA9F0(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = bcLenSquared3(&nLocal18);
    __m128 nLocal20 = nLocal19;
    return fArg3 > bcGetX(&nLocal20);
}
