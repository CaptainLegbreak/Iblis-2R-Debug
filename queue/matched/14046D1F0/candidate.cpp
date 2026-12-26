// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046D1F0;
struct Object_14046D1F0
{
    __m128 n00;                         // 0x00
};


// 0x000000014046D1F0
float bcGetY(Object_14046D1F0* pArg1)
{
    float fLocal1;
    _mm_store_ss(&fLocal1, _mm_shuffle_ps(pArg1->n00, pArg1->n00, 85));
    return fLocal1;
}
