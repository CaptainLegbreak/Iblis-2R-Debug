// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141430B20;
struct Object_141430B20;
struct Object_141430B20_2;
struct Object_141430B20_3;
struct Object_141430B20_4;
struct Object_141430B20_5;
struct Object_141430B20
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_141430B20_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_141430B20_3
{
    char _unk0x00[0x58];
    unsigned int n58;                   // 0x58
    unsigned int n5C;                   // 0x5C
};
struct Object_141430B20_4
{
    Object_141430B20_3* p00;            // 0x00
    char _unk0x08[0xC];
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
};
struct Object_141430B20_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

struct Pair_141430B20
{
    int n00, n04;
};
extern __m128 g_0000000145EC3BB0;   // 0x0000000145EC3BB0
__m128 sub_000000014046D1B0(__m128, __m128);   // 0x000000014046D1B0
// iblis: differs a struct is passed by value
__m128 sub_00000001406EA9F0(__m128, __m128);   // 0x00000001406EA9F0
// iblis: differs a struct is passed by value
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123340(__m128, __m128);   // 0x0000000141123340
// iblis: differs a struct is passed by value
__m128 sub_0000000141123870(__m128, __m128);   // 0x0000000141123870
// iblis: differs a struct is passed by value
Pair_141430B20 sub_0000000141435390(void*);   // 0x0000000141435390
// iblis: differs it gives two ints back

extern Object_141430B20 g_0000000145EC3C58;   // 0x0000000145EC3C58

// 0x0000000141430B20
Pair_141430B20 sub_0000000141430B20(Object_141430B20_4* pArg1, Object_141430B20_5 tArg2, unsigned char nArg3)
{
    Object_141430B20 tLocal1;
    tLocal1 = g_0000000145EC3C58;
    if (nArg3)
    {
        Object_141430B20_2 tLocal2;
        tLocal2.f00 = 0.99000001f;
        tLocal2.f04 = 0.49000001f;
        tLocal2.f08 = 1.99000001f;
        tLocal2.f0C = 1.99000001f;
        tLocal1 = *(Object_141430B20*)(&tLocal2);
    }
    __m128 nLocal3 = bcVecSet((float)pArg1->p00->n58, (float)pArg1->p00->n5C, 0.0f, 0.0f);
    __m128 nLocal4 = bcVecSet((float)pArg1->n20 - tLocal1.f08, (float)pArg1->n24 - tLocal1.f0C, 0.0f, 0.0f);
    __m128 nLocal5 = bcVecSet((float)pArg1->n14 + tLocal1.f00, (float)pArg1->n18 + tLocal1.f04, 0.0f, 0.0f);
    __m128 nLocal6 = sub_0000000141123340(nLocal5, nLocal3);
    __m128 nLocal7 = sub_000000014046D1B0(nLocal5, nLocal4);
    __m128 nLocal8 = sub_0000000141123340(nLocal7, nLocal3);
    __m128 nLocal9 = bcVecSet(tArg2.f00, tArg2.f04, 0.0f, 0.0f);
    __m128 nLocal10 = sub_00000001406EA9F0(g_0000000145EC3BB0, nLocal9);
    __m128 nLocal11 = sub_0000000141123870(nLocal10, nLocal6);
    __m128 nLocal12 = sub_0000000141123870(nLocal9, nLocal8);
    __m128 nLocal13 = sub_000000014046D1B0(nLocal12, nLocal11);
    __m128 nLocal14 = nLocal13;
    return sub_0000000141435390(&nLocal14);
}
