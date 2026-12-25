// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123380;
struct Object_141123380_1;
struct Object_141123380
{
    __m128 n00;                         // 0x00
};
struct Object_141123380_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141123380
__m128 sub_0000000141123380(Object_141123380* pArg1, Object_141123380_1* pArg2)
{
    __m128 nLocal1 = _mm_mul_ps(pArg1->n00, pArg2->n00);
    __m128 nLocal2 = _mm_shuffle_ps(nLocal1, nLocal1, 177);
    nLocal1 = _mm_add_ps(nLocal1, nLocal2);
    nLocal2 = _mm_shuffle_ps(nLocal1, nLocal1, 78);
    return _mm_add_ps(nLocal1, nLocal2);
}
