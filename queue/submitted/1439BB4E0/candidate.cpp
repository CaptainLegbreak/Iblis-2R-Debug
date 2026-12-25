// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1439BB4E0;
struct Object_1439BB4E0_1;
struct Object_1439BB4E0
{
    __m128 n00;                         // 0x00
};
struct Object_1439BB4E0_1
{
    float a00[1];
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
bool sub_0000000142954600(void*, void*, int);   // 0x0000000142954600

// 0x00000001439BB4E0
unsigned char sub_00000001439BB4E0(void* pArg1, Object_1439BB4E0* pArg2, int nArg3)
{
    __m128 nLocal1 = pArg2->n00;
    Object_1439BB4E0_1 tLocal2;
    *(float*)&*(int*)((char*)&tLocal2 + 0) = bcGetX(&nLocal1);
    __m128 nLocal3 = pArg2->n00;
    tLocal2.f04 = bcGetY(&nLocal3);
    __m128 nLocal4 = pArg2->n00;
    tLocal2.f08 = bcGetZ(&nLocal4);
    unsigned char nLocal5 = (unsigned char)sub_0000000142954600(pArg1, &tLocal2, nArg3);
    pArg2->n00 = bcVecSet(tLocal2.a00[0], tLocal2.a00[1], tLocal2.a00[2], 0.0f);
    return (unsigned char)nLocal5;
}
