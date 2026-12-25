// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141027D10;
struct Object_141027D10_1;
struct Object_141027D10_2;
struct Object_141027D10_1;
struct Object_141027D10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_141027D10_1
{
    long long _unk0x00[8];
};
struct Object_141027D10_2
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145DC5A10;   // 0x0000000145DC5A10
extern __m128 g_0000000145DC5C40;   // 0x0000000145DC5C40
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00

// 0x0000000141027D10
void* sub_0000000141027D10(void* pArg1, Object_141027D10* pArg2)
{
    __m128 nLocal1 = bcVecSet(pArg2->f00, pArg2->f04, pArg2->f08, 1.0f);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = g_0000000145DC5C40;
    __m128 nLocal4 = g_0000000145DC5A10;
    Object_141027D10_1 tLocal6;
    Object_141027D10_2 tLocal5;
    tLocal6 = *(Object_141027D10_1*)bcMtx44_Transform(&tLocal5, &nLocal4, &nLocal3, &nLocal2);
    *(Object_141027D10_1*)pArg1 = tLocal6;
    return pArg1;
}
