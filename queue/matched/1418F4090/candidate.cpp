// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418F4090;
struct Object_1418F4090_1;
struct Object_1418F4090
{
    __m128 n00;                         // 0x00
};
struct Object_1418F4090_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 sub_00000001418041C0(void*);   // 0x00000001418041C0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001418061D0(void*, void*);   // 0x00000001418061D0

// 0x00000001418F4090
__m128 sub_00000001418F4090(Object_1418F4090_1* pArg1, Object_1418F4090* pArg2)
{
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal1 = sub_00000001414DD6D0(&nLocal3, &nLocal2);
    __m128 nLocal4 = pArg1->n00;
    __m128 nLocal5 = nLocal1;
    __m128 nLocal6 = bcDot3(&nLocal5, &nLocal4);
    __m128 nLocal7 = pArg2->n00;
    __m128 nLocal8 = sub_00000001418041C0(&nLocal7);
    __m128 nLocal9 = nLocal6;
    __m128 nLocal10 = nLocal8;
    __m128 nLocal11 = sub_000000014046D1B0(&nLocal10, &nLocal9);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = nLocal1;
    __m128 nLocal14 = sub_00000001418061D0(&nLocal13, &nLocal12);
    nLocal1 = nLocal14;
    return nLocal1;
}
