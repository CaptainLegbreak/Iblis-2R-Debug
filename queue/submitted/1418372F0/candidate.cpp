// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1418372F0 Object_1418372F0;
typedef struct Object_1418372F0_1 Object_1418372F0_1;
struct Object_1418372F0
{
    __m128 n00;                         // 0x00
};
struct Object_1418372F0_1
{
    __m128 n00;                         // 0x00
};


// 0x00000001418372F0
float sub_00000001418372F0(Object_1418372F0* pArg1, Object_1418372F0_1* pArg2)
{
    __m128 nLocal1 = _mm_mul_ps(pArg1->n00, pArg2->n00);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = _mm_shuffle_ps(nLocal2, nLocal2, 0);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = _mm_shuffle_ps(nLocal2, nLocal2, 85);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = _mm_shuffle_ps(nLocal2, nLocal2, 170);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = _mm_add_ps(nLocal4, nLocal6);
    __m128 nLocal10 = _mm_add_ps(nLocal9, nLocal8);
    nLocal2 = nLocal10;
    float fLocal11;
    _mm_store_ss(&fLocal11, nLocal2);
    return fLocal11;
}
