// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418F54A0;
struct Object_1418F54A0
{
    __m128 n00;                         // 0x00
};


// 0x00000001418F54A0
__m128 sub_00000001418F54A0(Object_1418F54A0* pArg1)
{
    __m128 nLocal1 = _mm_mul_ps(pArg1->n00, pArg1->n00);
    __m128 nLocal2 = _mm_shuffle_ps(nLocal1, nLocal1, 245);
    nLocal1 = _mm_add_ps(nLocal1, nLocal2);
    nLocal2 = _mm_shuffle_ps(nLocal1, nLocal1, 170);
    nLocal1 = _mm_add_ss(nLocal1, nLocal2);
    nLocal1 = _mm_sqrt_ss(nLocal1);
    return _mm_shuffle_ps(nLocal1, nLocal1, 0);
}
