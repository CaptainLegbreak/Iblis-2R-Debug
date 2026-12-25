// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141450650 Object_141450650;
typedef struct Object_141450650_1 Object_141450650_1;
struct Object_141450650
{
    __m128 n00;                         // 0x00
};
struct Object_141450650_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};


// 0x0000000141450650
__m128 sub_0000000141450650(Object_141450650_1* pArg1, Object_141450650* pArg2)
{
    __m128 nLocal1 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 0);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 85);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 170);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = _mm_mul_ps(pArg1->n00, nLocal2);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = _mm_mul_ps(pArg1->n10, nLocal4);
    __m128 nLocal10 = _mm_add_ps(nLocal9, nLocal8);
    nLocal8 = nLocal10;
    __m128 nLocal11 = _mm_mul_ps(pArg1->n20, nLocal6);
    __m128 nLocal12 = _mm_add_ps(nLocal11, nLocal8);
    nLocal8 = nLocal12;
    return nLocal8;
}
