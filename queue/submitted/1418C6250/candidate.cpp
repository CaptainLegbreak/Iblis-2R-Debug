// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418C6250;
struct Object_1418C6250_1;
struct Object_1418C6250_2;
struct Object_1418C6250_3;
struct Object_1418C6250
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};
struct Object_1418C6250_1
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
};
struct Object_1418C6250_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418C6250_3
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FF9850;   // 0x0000000145FF9850
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0

// 0x00000001418C6250
void* sub_00000001418C6250(Object_1418C6250* pArg1, void* pArg2, void* pArg3)
{
    __m128 nLocal1 = g_0000000145FF9850;
    __m128 nLocal2 = g_0000000145FF9850;
    __m128 nLocal3 = sub_00000001418004B0(&nLocal2);
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n00; ++nLocal4)
    {
        float fLocal5 = (float)nLocal4 * pArg1->f08;
        int nLocal6 = 0;
        for (; nLocal6 < pArg1->n04; ++nLocal6)
        {
            float fLocal7 = (float)nLocal6 * pArg1->f08;
            float fLocal8 = ((Object_1418C6250_1*)pArg1->p18)[nLocal4 * pArg1->n04 + nLocal6].f00;
            __m128 nLocal9 = bcVecSet(fLocal5, fLocal7, fLocal8, 0.0f);
            __m128 nLocal10 = nLocal9;
            __m128 nLocal11 = sub_0000000141123AD0(pArg3, &nLocal10);
            nLocal9 = nLocal11;
            __m128 nLocal12 = nLocal9;
            __m128 nLocal13 = nLocal1;
            __m128 nLocal14 = sub_0000000141123480(&nLocal13, &nLocal12);
            nLocal1 = nLocal14;
            __m128 nLocal15 = nLocal9;
            __m128 nLocal16 = nLocal3;
            __m128 nLocal17 = sub_0000000141123440(&nLocal16, &nLocal15);
            nLocal3 = nLocal17;
        }
    }
    __m128 nLocal18 = sub_0000000141123A60(0.0164041985f);
    __m128 nLocal19 = nLocal18;
    __m128 nLocal20 = nLocal1;
    __m128 nLocal21 = sub_0000000141110BB0(&nLocal20, &nLocal19);
    Object_1418C6250_2 tLocal22;
    tLocal22.n00 = nLocal21;
    __m128 nLocal23 = nLocal18;
    __m128 nLocal24 = nLocal3;
    __m128 nLocal25 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal24), (Object_141110BF0_1*)(&nLocal23));
    tLocal22.n10 = nLocal25;
    *(Object_1418C6250_3*)pArg2 = *(Object_1418C6250_3*)(&tLocal22);
    return pArg2;
}
