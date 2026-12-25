// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418D9710;
struct Object_1418D9710_1;
struct Object_1418D9710
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418D9710_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_0000000141802A30(void*, void*, void*);   // 0x0000000141802A30
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001418D9710
__m128 sub_00000001418D9710(Object_1418D9710* pArg1, Object_1418D9710_1* pArg2)
{
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = pArg2->n00;
    __m128 nLocal1 = sub_0000000141802A30(&nLocal4, &nLocal3, &nLocal2);
    return nLocal1;
}
