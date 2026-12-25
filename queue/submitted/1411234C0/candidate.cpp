// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1411234C0;
struct Object_1411234C0_1;
struct Object_1411234C0;
struct Object_1411234C0
{
    long long _unk0x00[8];
};
struct Object_1411234C0_1
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145E03770;   // 0x0000000145E03770
extern __m128 g_0000000145E03F00;   // 0x0000000145E03F00
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00

// 0x00000001411234C0
void* sub_00000001411234C0(void* pArg1, float fArg2)
{
    __m128 nLocal1 = bcVecSet(fArg2, fArg2, fArg2, 1.0f);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = g_0000000145E03F00;
    __m128 nLocal4 = g_0000000145E03770;
    Object_1411234C0_1 tLocal5;
    Object_1411234C0 tLocal6;
    tLocal6 = *(Object_1411234C0*)bcMtx44_Transform(&tLocal5, &nLocal4, &nLocal3, &nLocal2);
    *(Object_1411234C0*)pArg1 = tLocal6;
    return pArg1;
}
