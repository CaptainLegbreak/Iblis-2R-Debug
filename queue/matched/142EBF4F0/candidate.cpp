// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_142EBF4F0 Object_142EBF4F0;
typedef struct Object_142EBF4F0_1 Object_142EBF4F0_1;
struct Object_142EBF4F0
{
    __m128 n00;                         // 0x00
};
struct Object_142EBF4F0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

extern __m128 g_0000000145F5B520;   // 0x0000000145F5B520

// 0x0000000142EBF4F0
__m128 sub_0000000142EBF4F0(Object_142EBF4F0_1* pArg1, Object_142EBF4F0* pArg2)
{
    __m128 nLocal2 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 0);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 85);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 170);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = _mm_mul_ps(pArg1->n00, nLocal3);
    __m128 nLocal9 = _mm_add_ps(nLocal8, pArg1->n30);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = _mm_mul_ps(pArg1->n10, nLocal5);
    __m128 nLocal12 = _mm_add_ps(nLocal11, nLocal10);
    nLocal10 = nLocal12;
    __m128 nLocal13 = _mm_mul_ps(pArg1->n20, nLocal7);
    __m128 nLocal14 = _mm_add_ps(nLocal13, nLocal10);
    nLocal10 = nLocal14;
    __m128 nLocal15 = _mm_shuffle_ps(nLocal10, nLocal10, 255);
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = g_0000000145F5B520;
    __m128 nLocal18 = _mm_div_ps(nLocal17, nLocal16);
    nLocal16 = nLocal18;
    __m128 nLocal1 = _mm_mul_ps(nLocal16, nLocal10);
    return nLocal1;
}
