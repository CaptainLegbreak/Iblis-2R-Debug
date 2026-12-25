// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>


__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690

// 0x00000001431E7E10
__m128 sub_00000001431E7E10(void* pArg1)
{
    __m128 nLocal1 = bcVecSet(((float*)pArg1)[0], ((float*)pArg1)[1], ((float*)pArg1)[2], ((float*)pArg1)[3]);
    return nLocal1;
}
