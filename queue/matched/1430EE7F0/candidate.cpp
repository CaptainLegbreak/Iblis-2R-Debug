// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1430EE7F0;
struct Object_1430EE7F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690

// 0x00000001430EE7F0
__m128 sub_00000001430EE7F0(Object_1430EE7F0* pArg1)
{
    float fLocal2 = (float)pArg1->n00;
    float fLocal3 = (float)pArg1->n04;
    __m128 nLocal1 = bcVecSet(fLocal2, fLocal3, 1.0f / fLocal2, 1.0f / fLocal3);
    return nLocal1;
}
