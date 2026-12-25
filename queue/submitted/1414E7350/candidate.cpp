// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E7350;
struct Object_1414E7350
{
    __m128 n00;                         // 0x00
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0

// 0x00000001414E7350
bool bcIsZeroSafe3(Object_1414E7350* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = bcDot3(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    return bcGetX(&nLocal4) > 1.17549435e-35f;
}
