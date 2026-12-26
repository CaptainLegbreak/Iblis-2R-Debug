// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1406EA8E0;
struct Object_1406EA8E0
{
    __m128 n00;                         // 0x00
};


// 0x00000001406EA8E0
float bcGetZ(Object_1406EA8E0* pArg1)
{
    float fLocal1;
    _mm_store_ss(&fLocal1, _mm_shuffle_ps(pArg1->n00, pArg1->n00, 170));
    return fLocal1;
}
