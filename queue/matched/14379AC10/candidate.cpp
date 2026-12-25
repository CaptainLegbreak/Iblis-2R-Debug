// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14379AC10;
struct Object_14379AC10
{
    long long _unk0x00[8];
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690

// 0x000000014379AC10
void* bcMtx44_RH_Ortho(void* pArg1, float fArg2, float fArg3, float fArg4, float fArg5, float fArg6, float fArg7)
{
    float fLocal1 = fArg3 - fArg2;
    float fLocal2 = fArg5 - fArg4;
    __m128 aLocal3[] = { bcVecSet(2.0f / fLocal1, 0.0f, 0.0f, 0.0f), bcVecSet(0.0f, 2.0f / fLocal2, 0.0f, 0.0f), bcVecSet(0.0f, 0.0f, 1.0f / (fArg6 - fArg7), 0.0f), bcVecSet(-(fArg2 + fArg3) / fLocal1, -(fArg4 + fArg5) / fLocal2, fArg6 / (fArg6 - fArg7), 1.0f) };
    *(Object_14379AC10*)pArg1 = *(Object_14379AC10*)aLocal3;
    return pArg1;
}
