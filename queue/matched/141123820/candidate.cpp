// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123820;
struct Object_141123820
{
    __m128 n00;                         // 0x00
};


// 0x0000000141123820
__m128 sub_0000000141123820(float fArg1, Object_141123820* pArg2)
{
    return _mm_mul_ps(_mm_set1_ps(fArg1), pArg2->n00);
}
