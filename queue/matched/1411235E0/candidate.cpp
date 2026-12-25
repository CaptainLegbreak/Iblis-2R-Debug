// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1411235E0;
struct Object_1411235E0_1;
struct Object_1411235E0_2;
struct Object_1411235E0_1;
struct Object_1411235E0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1411235E0_1
{
    long long _unk0x00[8];
};
struct Object_1411235E0_2
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145E03780;   // 0x0000000145E03780
extern __m128 g_0000000145E03F00;   // 0x0000000145E03F00
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00

// 0x00000001411235E0
void* sub_00000001411235E0(void* pArg1, Object_1411235E0* pArg2)
{
    __m128 nLocal1 = g_0000000145E03780;
    __m128 nLocal2 = g_0000000145E03F00;
    __m128 nLocal3 = bcVecSet(pArg2->f00, pArg2->f04, pArg2->f08, 0.0f);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = nLocal1;
    __m128 nLocal6 = nLocal2;
    __m128 nLocal7 = nLocal4;
    Object_1411235E0_1 tLocal9;
    Object_1411235E0_2 tLocal8;
    tLocal9 = *(Object_1411235E0_1*)bcMtx44_Transform(&tLocal8, &nLocal7, &nLocal6, &nLocal5);
    *(Object_1411235E0_1*)pArg1 = tLocal9;
    return pArg1;
}
