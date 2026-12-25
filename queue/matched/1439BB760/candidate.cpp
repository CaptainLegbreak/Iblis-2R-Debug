// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1439BB760;
struct Object_1439BB760_1;
struct Object_1439BB760
{
    __m128 n00;                         // 0x00
};
struct Object_1439BB760_1
{
    float a00[1];
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
float bcGetW(void*);   // 0x0000000141802A90
unsigned char sub_0000000142953040(void*, int, void*, int, void*, void*, void*, float);   // 0x0000000142953040

// 0x00000001439BB760
unsigned char sub_00000001439BB760(void* pArg1, Object_1439BB760* pArg2, float fArg3, float fArg4, void* pArg5, float fArg6)
{
    __m128 nLocal1 = pArg2->n00;
    Object_1439BB760_1 tLocal2;
    *(float*)&*(int*)((char*)&tLocal2 + 0) = bcGetX(&nLocal1);
    __m128 nLocal3 = pArg2->n00;
    tLocal2.f04 = bcGetY(&nLocal3);
    __m128 nLocal4 = pArg2->n00;
    tLocal2.f08 = bcGetZ(&nLocal4);
    __m128 nLocal5 = pArg2->n00;
    tLocal2.f0C = bcGetW(&nLocal5);
    unsigned char nLocal6 = sub_0000000142953040(pArg1, 8, &tLocal2, 4, &fArg3, &fArg4, pArg5, fArg6);
    pArg2->n00 = bcVecSet(tLocal2.a00[0], tLocal2.a00[1], tLocal2.a00[2], tLocal2.a00[3]);
    return (unsigned char)nLocal6;
}
