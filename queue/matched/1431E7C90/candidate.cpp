// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>


__m128 sub_000000014187F1B0(void*);   // 0x000000014187F1B0

// 0x00000001431E7C90
__m128 sub_00000001431E7C90(void* pArg1)
{
    float aLocal2[4];
    aLocal2[0] = ((float*)pArg1)[0];
    aLocal2[1] = ((float*)pArg1)[1];
    aLocal2[2] = ((float*)pArg1)[2];
    aLocal2[3] = 0.0f;
    __m128 nLocal1 = sub_000000014187F1B0(aLocal2);
    return nLocal1;
}
