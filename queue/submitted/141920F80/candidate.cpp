// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141920F80 Object_141920F80;
typedef struct Object_141920F80_1 Object_141920F80_1;
struct Object_141920F80
{
    __m128 n00;                         // 0x00
};
struct Object_141920F80_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

extern __m128 g_0000000146000A90;   // 0x0000000146000A90
__m128 sub_0000000141804070(void*);   // 0x0000000141804070

// 0x0000000141920F80
__m128 sub_0000000141920F80(Object_141920F80_1* pArg1, Object_141920F80* pArg2)
{
    __m128 nLocal2 = _mm_shuffle_ps(pArg2->n00, pArg1->n00, 68);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = _mm_shuffle_ps(pArg2->n00, pArg1->n10, 68);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = _mm_shuffle_ps(nLocal3, nLocal3, 232);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = _mm_shuffle_ps(nLocal3, nLocal3, 253);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = _mm_shuffle_ps(nLocal5, nLocal5, 247);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = _mm_shuffle_ps(nLocal5, nLocal5, 226);
    __m128 nLocal13 = nLocal12;
    __m128 nLocal14 = _mm_mul_ps(nLocal9, nLocal13);
    __m128 nLocal15 = _mm_mul_ps(nLocal7, nLocal11);
    __m128 nLocal16 = _mm_sub_ps(nLocal15, nLocal14);
    __m128 nLocal17 = nLocal16;
    __m128 nLocal18 = _mm_shuffle_ps(nLocal17, nLocal17, 170);
    __m128 nLocal19 = nLocal18;
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = sub_0000000141804070(&nLocal20);
    __m128 nLocal22 = _mm_mul_ps(nLocal21, nLocal17);
    __m128 nLocal23 = nLocal22;
    __m128 nLocal1 = _mm_movelh_ps(nLocal23, g_0000000146000A90);
    return nLocal1;
}
