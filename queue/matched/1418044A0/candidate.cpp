// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418044A0;
struct Object_1418044A0
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FECBE0;   // 0x0000000145FECBE0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0

// 0x00000001418044A0
__m128 sub_00000001418044A0(Object_1418044A0* pArg1)
{
    __m128 nLocal1 = bcDot3(pArg1->n00, pArg1->n00);
    __m128 nLocal2 = _mm_rsqrt_ps(_mm_add_ps(nLocal1, g_0000000145FECBE0));
    __m128 nLocal3 = _mm_mul_ps(pArg1->n00, nLocal2);
    return nLocal3;
}
