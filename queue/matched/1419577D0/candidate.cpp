// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1419577D0;
struct Object_1419577D0
{
    __m128 n00;                         // 0x00
};

extern __m128 g_00000001460043A0;   // 0x00000001460043A0

// 0x00000001419577D0
__m128 sub_00000001419577D0(Object_1419577D0* pArg1)
{
    __m128 nLocal1 = _mm_rsqrt_ps(pArg1->n00);
    __m128 nLocal2 = g_00000001460043A0;
    __m128 nLocal3 = _mm_mul_ps(nLocal2, pArg1->n00);
    __m128 nLocal4 = _mm_mul_ps(nLocal1, nLocal1);
    nLocal4 = _mm_sub_ps(nLocal2, _mm_mul_ps(nLocal3, nLocal4));
    nLocal4 = _mm_add_ps(_mm_mul_ps(nLocal1, nLocal4), nLocal1);
    return nLocal4;
}
