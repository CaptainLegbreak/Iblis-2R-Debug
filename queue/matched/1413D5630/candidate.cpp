// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1413D5630;
struct Object_1413D5630_1;
struct Object_1413D5630_2;
struct Object_1413D5630_1;
struct Object_1413D5630
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1413D5630_1
{
    long long _unk0x00[8];
};
struct Object_1413D5630_2
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145E5B5B0;   // 0x0000000145E5B5B0
extern __m128 g_0000000145E5B5C0;   // 0x0000000145E5B5C0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00

// 0x00000001413D5630
void* sub_00000001413D5630(void* pArg1, Object_1413D5630* pArg2)
{
    __m128 nLocal1 = g_0000000145E5B5C0;
    __m128 nLocal2 = bcVecSet(pArg2->f00, pArg2->f04, pArg2->f08, pArg2->f0C);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = nLocal3;
    __m128 nLocal6 = g_0000000145E5B5B0;
    Object_1413D5630_1 tLocal8;
    Object_1413D5630_2 tLocal7;
    tLocal8 = *(Object_1413D5630_1*)bcMtx44_Transform(&tLocal7, &nLocal6, &nLocal5, &nLocal4);
    *(Object_1413D5630_1*)pArg1 = tLocal8;
    return pArg1;
}
