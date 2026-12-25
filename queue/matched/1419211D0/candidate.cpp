// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1419211D0;
struct Object_1419211D0_1;
struct Object_1419211D0
{
    __m128 n00;                         // 0x00
};
struct Object_1419211D0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0

// 0x00000001419211D0
__m128 sub_00000001419211D0(Object_1419211D0_1* pArg1, Object_1419211D0* pArg2)
{
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = bcDot3(&nLocal3, &nLocal2);
    __m128 nLocal5 = pArg2->n00;
    __m128 nLocal6 = pArg1->n10;
    __m128 nLocal7 = bcDot3(&nLocal6, &nLocal5);
    __m128 nLocal8 = pArg2->n00;
    __m128 nLocal9 = pArg1->n20;
    __m128 nLocal10 = bcDot3(&nLocal9, &nLocal8);
    __m128 nLocal1 = _mm_shuffle_ps(nLocal4, nLocal7, 0);
    nLocal1 = _mm_shuffle_ps(nLocal1, nLocal10, 8);
    return nLocal1;
}
