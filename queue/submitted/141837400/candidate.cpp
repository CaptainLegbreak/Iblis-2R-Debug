// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141837400;
struct Object_141837400_1;
struct Object_141837400
{
    __m128 n00;                         // 0x00
};
struct Object_141837400_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141837400
__m128 sub_0000000141837400(Object_141837400* pArg1, Object_141837400_1* pArg2)
{
    __m128 nLocal1 = _mm_shuffle_ps(pArg1->n00, pArg1->n00, 201);
    __m128 nLocal2 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 210);
    __m128 nLocal3 = _mm_mul_ps(nLocal1, nLocal2);
    nLocal1 = _mm_shuffle_ps(pArg1->n00, pArg1->n00, 210);
    nLocal2 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 201);
    return _mm_add_ps(nLocal3, _mm_mul_ps(nLocal1, nLocal2));
}
