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
void* bcMtx44_RH_Ortho(void* pArg1, float minx, float maxx, float miny, float maxy, float znear, float zfar)
{
    float w = maxx - minx;
    float fLocal2 = maxy - miny;
    __m128 aLocal3[] = { bcVecSet(2.0f / w, 0.0f, 0.0f, 0.0f), bcVecSet(0.0f, 2.0f / fLocal2, 0.0f, 0.0f), bcVecSet(0.0f, 0.0f, 1.0f / (znear - zfar), 0.0f), bcVecSet(-(minx + maxx) / w, -(miny + maxy) / fLocal2, znear / (znear - zfar), 1.0f) };
    *(Object_14379AC10*)pArg1 = *(Object_14379AC10*)aLocal3;
    return pArg1;
}
