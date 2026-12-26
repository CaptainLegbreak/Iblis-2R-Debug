// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141802A90;
struct Object_141802A90
{
    __m128 n00;                         // 0x00
};


// 0x0000000141802A90
float bcGetW(Object_141802A90* pArg1)
{
    float fLocal1;
    _mm_store_ss(&fLocal1, _mm_shuffle_ps(pArg1->n00, pArg1->n00, 255));
    return fLocal1;
}
