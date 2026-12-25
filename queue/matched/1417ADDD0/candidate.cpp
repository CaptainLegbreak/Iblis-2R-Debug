// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1417ADDD0 Object_1417ADDD0;
typedef struct Object_1417ADDD0_1 Object_1417ADDD0_1;
typedef struct Object_1417ADDD0_2 Object_1417ADDD0_2;
struct Object_1417ADDD0
{
    __m128 n00;                         // 0x00
};
struct Object_1417ADDD0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1417ADDD0_2
{
    __m128 n00;                         // 0x00
};


// 0x00000001417ADDD0
__m128 sub_00000001417ADDD0(Object_1417ADDD0_2* pArg1, Object_1417ADDD0* pArg2, Object_1417ADDD0_1* pArg3)
{
    __m128 nLocal1 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 201);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = _mm_shuffle_ps(pArg3->n00, pArg3->n00, 210);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 210);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = _mm_shuffle_ps(pArg3->n00, pArg3->n00, 201);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = _mm_mul_ps(nLocal6, nLocal8);
    __m128 nLocal10 = _mm_mul_ps(nLocal2, nLocal4);
    __m128 nLocal11 = _mm_sub_ps(nLocal10, nLocal9);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = _mm_mul_ps(pArg1->n00, nLocal12);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = _mm_shuffle_ps(nLocal14, nLocal14, 0);
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = _mm_shuffle_ps(nLocal14, nLocal14, 85);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = _mm_shuffle_ps(nLocal14, nLocal14, 170);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = _mm_add_ps(nLocal16, nLocal18);
    __m128 nLocal22 = _mm_add_ps(nLocal21, nLocal20);
    __m128 nLocal23 = nLocal22;
    return nLocal23;
}
