// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141123AD0 Object_141123AD0;
typedef struct Object_141123AD0_1 Object_141123AD0_1;
struct Object_141123AD0
{
    __m128 n00;                         // 0x00
};
struct Object_141123AD0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};


// 0x0000000141123AD0
__m128 sub_0000000141123AD0(Object_141123AD0_1* pArg1, Object_141123AD0* pArg2)
{
    __m128 nLocal1 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 0);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 85);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 170);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = _mm_mul_ps(pArg1->n00, nLocal2);
    __m128 nLocal8 = _mm_add_ps(nLocal7, pArg1->n30);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = _mm_mul_ps(pArg1->n10, nLocal4);
    __m128 nLocal11 = _mm_add_ps(nLocal10, nLocal9);
    nLocal9 = nLocal11;
    __m128 nLocal12 = _mm_mul_ps(pArg1->n20, nLocal6);
    __m128 nLocal13 = _mm_add_ps(nLocal12, nLocal9);
    nLocal9 = nLocal13;
    return nLocal9;
}
