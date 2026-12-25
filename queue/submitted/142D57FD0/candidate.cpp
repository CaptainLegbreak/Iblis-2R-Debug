// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142D57FD0;
struct Object_142D57FD0
{
    __m128 n00;                         // 0x00
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690

// 0x0000000142D57FD0
__m128 sub_0000000142D57FD0(Object_142D57FD0* pArg1)
{
    __m128 nLocal2 = pArg1->n00;
    float fLocal3 = bcGetX(&nLocal2);
    __m128 nLocal4 = pArg1->n00;
    float fLocal5 = -bcGetY(&nLocal4);
    __m128 nLocal1 = bcVecSet(fLocal5, fLocal3, 0.0f, 0.0f);
    return nLocal1;
}
