// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14379AF10;
struct Entry32_16_16
{
    __m128 n00;
    __m128 n10;
};
struct Object_14379AF10
{
    long long _unk0x00[8];
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
extern "C" float tanf(float);

// 0x000000014379AF10
void* bcMtx44_RH_Persp(void* pArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    float fLocal1 = 1.0f / tanf(fArg2 * 0.5f);
    float fLocal2 = fLocal1 / fArg3;
    Entry32_16_16 aLocal3[] = 
    {
        {bcVecSet(fLocal2, 0.0f, 0.0f, 0.0f), bcVecSet(0.0f, fLocal1, 0.0f, 0.0f)},
        {bcVecSet(0.0f, 0.0f, fArg5 / (fArg4 - fArg5), -1.0f), bcVecSet(0.0f, 0.0f, fArg4 * fArg5 / (fArg4 - fArg5), 0.0f)}
    };
    *(Object_14379AF10*)pArg1 = *(Object_14379AF10*)aLocal3;
    return pArg1;
}
