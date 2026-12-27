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
void* bcMtx44_RH_Persp(void* pArg1, float fovy, float aspectRatio, float znear, float zfar)
{
    float fLocal1 = 1.0f / tanf(fovy * 0.5f);
    float w = fLocal1 / aspectRatio;
    Entry32_16_16 aLocal3[] = 
    {
        {bcVecSet(w, 0.0f, 0.0f, 0.0f), bcVecSet(0.0f, fLocal1, 0.0f, 0.0f)},
        {bcVecSet(0.0f, 0.0f, zfar / (znear - zfar), -1.0f), bcVecSet(0.0f, 0.0f, znear * zfar / (znear - zfar), 0.0f)}
    };
    *(Object_14379AF10*)pArg1 = *(Object_14379AF10*)aLocal3;
    return pArg1;
}
