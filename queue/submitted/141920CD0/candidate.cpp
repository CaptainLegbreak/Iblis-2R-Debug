// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141920CD0;
struct Object_141920CD0_1;
struct Object_141920CD0
{
    __m128 n00;                         // 0x00
};
struct Object_141920CD0_1
{
    __m128 n00;                         // 0x00
};

__m128 bcNegate(void*);   // 0x00000001413D5870

// 0x0000000141920CD0
__m128 sub_0000000141920CD0(Object_141920CD0* pArg1, Object_141920CD0_1* pArg2)
{
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = bcNegate(&nLocal2);
    __m128 nLocal4 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 0);
    __m128 nLocal5 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 85);
    __m128 nLocal6 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 170);
    __m128 nLocal7 = _mm_shuffle_ps(pArg1->n00, nLocal3, 27);
    __m128 nLocal8 = _mm_shuffle_ps(pArg1->n00, nLocal3, 108);
    nLocal8 = _mm_shuffle_ps(nLocal8, nLocal8, 198);
    __m128 nLocal9 = _mm_shuffle_ps(pArg1->n00, nLocal3, 141);
    nLocal9 = _mm_shuffle_ps(nLocal9, nLocal9, 216);
    nLocal7 = _mm_mul_ps(nLocal4, nLocal7);
    nLocal8 = _mm_mul_ps(nLocal5, nLocal8);
    nLocal9 = _mm_mul_ps(nLocal6, nLocal9);
    __m128 nLocal1 = _mm_add_ps(nLocal7, nLocal8);
    nLocal1 = _mm_add_ps(nLocal1, nLocal9);
    return nLocal1;
}
