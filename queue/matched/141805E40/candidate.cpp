// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141805E40;
struct Object_141805E40_1;
struct Object_141805E40
{
    __m128 n00;                         // 0x00
};
struct Object_141805E40_1
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FECBD0;   // 0x0000000145FECBD0

// 0x0000000141805E40
__m128 sub_0000000141805E40(Object_141805E40_1* pArg1, Object_141805E40* pArg2)
{
    __m128 nLocal1 = g_0000000145FECBD0;
    __m128 nLocal2 = _mm_rsqrt_ps(pArg2->n00);
    __m128 nLocal3 = _mm_mul_ps(nLocal1, pArg2->n00);
    __m128 nLocal4 = _mm_mul_ps(nLocal2, nLocal2);
    nLocal4 = _mm_mul_ps(nLocal3, nLocal4);
    nLocal4 = _mm_sub_ps(nLocal1, nLocal4);
    nLocal4 = _mm_mul_ps(nLocal2, nLocal4);
    nLocal4 = _mm_add_ps(nLocal2, nLocal4);
    nLocal4 = _mm_mul_ps(nLocal4, pArg1->n00);
    return nLocal4;
}
