// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1414DD330 Object_1414DD330;
typedef struct Object_1414DD330_1 Object_1414DD330_1;
struct Object_1414DD330
{
    __m128 n00;                         // 0x00
};
struct Object_1414DD330_1
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145BDC2C0;   // 0x0000000145BDC2C0
extern __m128 g_0000000145F5B540;   // 0x0000000145F5B540
extern __m128 g_0000000145F5B560;   // 0x0000000145F5B560

// 0x00000001414DD330
__m128 sub_00000001414DD330(Object_1414DD330_1* pArg1, Object_1414DD330* pArg2)
{
    __m128 nLocal1 = g_0000000145F5B560;
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = g_0000000145F5B540;
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = g_0000000145BDC2C0;
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 0);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 85);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 170);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 255);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = _mm_shuffle_ps(pArg1->n00, pArg1->n00, 27);
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = _mm_shuffle_ps(pArg1->n00, pArg1->n00, 78);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = _mm_shuffle_ps(pArg1->n00, pArg1->n00, 177);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = _mm_mul_ps(pArg1->n00, nLocal14);
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = _mm_xor_ps(nLocal16, nLocal2);
    __m128 nLocal24 = _mm_mul_ps(nLocal8, nLocal23);
    __m128 nLocal25 = _mm_add_ps(nLocal24, nLocal22);
    nLocal22 = nLocal25;
    __m128 nLocal26 = _mm_xor_ps(nLocal18, nLocal4);
    __m128 nLocal27 = _mm_mul_ps(nLocal10, nLocal26);
    __m128 nLocal28 = _mm_add_ps(nLocal27, nLocal22);
    nLocal22 = nLocal28;
    __m128 nLocal29 = _mm_xor_ps(nLocal20, nLocal6);
    __m128 nLocal30 = _mm_mul_ps(nLocal12, nLocal29);
    __m128 nLocal31 = _mm_add_ps(nLocal30, nLocal22);
    nLocal22 = nLocal31;
    return nLocal22;
}
