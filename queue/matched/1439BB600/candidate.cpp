// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1439BB600;
struct Object_1439BB600_1;
struct Object_1439BB600
{
    __m128 n00;                         // 0x00
};
struct Object_1439BB600_1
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
bool sub_0000000142954640(void*, void*, int);   // 0x0000000142954640

// 0x00000001439BB600
unsigned char sub_00000001439BB600(void* pArg1, Object_1439BB600* pArg2, int nArg3)
{
    __m128 nLocal1 = pArg2->n00;
    Object_1439BB600_1 tLocal2;
    *(float*)&*(int*)((char*)&tLocal2 + 0) = bcGetX(&nLocal1);
    __m128 nLocal3 = pArg2->n00;
    tLocal2.f04 = bcGetY(&nLocal3);
    __m128 nLocal4 = pArg2->n00;
    tLocal2.f08 = bcGetZ(&nLocal4);
    __m128 nLocal5 = pArg2->n00;
    tLocal2.f0C = bcGetW(&nLocal5);
    unsigned char nLocal6 = (unsigned char)sub_0000000142954640(pArg1, &tLocal2, nArg3);
    pArg2->n00 = bcVecSet(tLocal2.a00[0], tLocal2.a00[1], tLocal2.a00[2], tLocal2.a00[3]);
    return (unsigned char)nLocal6;
}
