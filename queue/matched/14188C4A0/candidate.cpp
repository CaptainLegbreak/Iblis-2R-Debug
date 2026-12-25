// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14188C4A0;
struct Object_14188C4A0_1;
struct Object_14188C4A0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14188C4A0_1
{
    long long _unk0x00[8];
};

extern __m128 g_0000000145FF5FA0;   // 0x0000000145FF5FA0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
extern "C" float sinf(float);
extern "C" float cosf(float);

// 0x000000014188C4A0
void* sub_000000014188C4A0(void* pArg1, float fArg2, float fArg3, float fArg4)
{
    float fLocal1 = sinf(fArg2);
    float fLocal2 = cosf(fArg2);
    float fLocal3 = sinf(fArg3);
    float fLocal4 = cosf(fArg3);
    float fLocal5 = sinf(fArg4);
    float fLocal6 = cosf(fArg4);
    Object_14188C4A0 tLocal7;
    tLocal7.n00 = bcVecSet(fLocal2 * fLocal4, fLocal1 * fLocal4, -fLocal3, 0.0f);
    tLocal7.n10 = bcVecSet(fLocal2 * fLocal3 * fLocal5 - fLocal1 * fLocal6, fLocal1 * fLocal3 * fLocal5 + fLocal2 * fLocal6, fLocal4 * fLocal5, 0.0f);
    tLocal7.n20 = bcVecSet(fLocal2 * fLocal3 * fLocal6 + fLocal1 * fLocal5, fLocal1 * fLocal3 * fLocal6 - fLocal2 * fLocal5, fLocal4 * fLocal6, 0.0f);
    tLocal7.n30 = g_0000000145FF5FA0;
    *(Object_14188C4A0_1*)pArg1 = *(Object_14188C4A0_1*)(&tLocal7);
    return pArg1;
}
