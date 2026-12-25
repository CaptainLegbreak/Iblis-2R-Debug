// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141876F20;
struct Object_141876F20_1;
struct Object_141876F20
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141876F20_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0

// 0x0000000141876F20
void* sub_0000000141876F20(Object_141876F20_1* pArg1, Object_141876F20* pArg2)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_000000014046D1B0(&nLocal2, &nLocal1);
    pArg1->n00 = nLocal3;
    __m128 nLocal4 = pArg2->n10;
    __m128 nLocal5 = pArg1->n10;
    __m128 nLocal6 = sub_000000014046D1B0(&nLocal5, &nLocal4);
    pArg1->n10 = nLocal6;
    __m128 nLocal7 = pArg2->n20;
    __m128 nLocal8 = pArg1->n20;
    __m128 nLocal9 = sub_000000014046D1B0(&nLocal8, &nLocal7);
    pArg1->n20 = nLocal9;
    __m128 nLocal10 = pArg2->n30;
    __m128 nLocal11 = pArg1->n30;
    __m128 nLocal12 = sub_000000014046D1B0(&nLocal11, &nLocal10);
    pArg1->n30 = nLocal12;
    return pArg1;
}
