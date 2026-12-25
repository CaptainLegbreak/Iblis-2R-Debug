// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141027F90 Object_141027F90;
typedef struct Object_141027F90_1 Object_141027F90_1;
struct Object_141027F90
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141027F90_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141027F90
__m128 sub_0000000141027F90(Object_141027F90* pArg1, Object_141027F90_1* pArg2)
{
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = pArg1->n20;
    __m128 nLocal5 = pArg1->n30;
    __m128 nLocal6 = pArg2->n00;
    __m128 nLocal7 = _mm_shuffle_ps(nLocal6, nLocal6, 0);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = _mm_shuffle_ps(nLocal6, nLocal6, 85);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = _mm_shuffle_ps(nLocal6, nLocal6, 170);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = _mm_shuffle_ps(nLocal6, nLocal6, 255);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = _mm_mul_ps(nLocal2, nLocal8);
    __m128 nLocal1 = nLocal15;
    __m128 nLocal16 = _mm_mul_ps(nLocal3, nLocal10);
    __m128 nLocal17 = _mm_add_ps(nLocal16, nLocal1);
    nLocal1 = nLocal17;
    __m128 nLocal18 = _mm_mul_ps(nLocal4, nLocal12);
    __m128 nLocal19 = _mm_add_ps(nLocal18, nLocal1);
    nLocal1 = nLocal19;
    __m128 nLocal20 = _mm_mul_ps(nLocal5, nLocal14);
    __m128 nLocal21 = _mm_add_ps(nLocal20, nLocal1);
    nLocal1 = nLocal21;
    return nLocal1;
}
