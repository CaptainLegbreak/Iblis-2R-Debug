// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141878BD0;
struct Object_141878BD0_1;
struct Object_141878BD0_2;
struct Object_141878BD0_3;
struct Object_141878BD0
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_141878BD0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141878BD0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x8];
};
struct Object_141878BD0_3
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FF5160;   // 0x0000000145FF5160
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_00000001418016B0(void*, void*);   // 0x00000001418016B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141878BD0
void* sub_0000000141878BD0(Object_141878BD0* pArg1, void* pArg2)
{
    Object_141878BD0_1 tLocal1;
    if (!pArg1->p20)
    {
        tLocal1.n00 = g_0000000145FF5160;
        tLocal1.n10 = g_0000000145FF5160;
    }
    else
    {
        __m128 nLocal2 = bcVecSet(((Object_141878BD0_2*)pArg1->p20)[0].f00, ((Object_141878BD0_2*)pArg1->p20)[0].f04, ((Object_141878BD0_2*)pArg1->p20)[0].f08, 0.0f);
        tLocal1.n00 = nLocal2;
        __m128 nLocal3 = bcVecSet(((Object_141878BD0_2*)pArg1->p20)[0].f0C, ((Object_141878BD0_2*)pArg1->p20)[0].f10, ((Object_141878BD0_2*)pArg1->p20)[0].f14, 0.0f);
        tLocal1.n10 = nLocal3;
    }
    __m128 nLocal4 = pArg1->n00;
    sub_00000001418016B0(&tLocal1, &nLocal4);
    __m128 nLocal5 = pArg1->n00;
    sub_00000001418016B0(&tLocal1.n10, &nLocal5);
    *(Object_141878BD0_3*)pArg2 = *(Object_141878BD0_3*)(&tLocal1);
    return pArg2;
}
