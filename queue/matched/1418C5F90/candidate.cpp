// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418C5F90;
struct Object_1418C5F90_1;
struct Object_1418C5F90_2;
struct Object_1418C5F90_3;
struct Object_1418C5F90
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};
struct Object_1418C5F90_1
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
};
struct Object_1418C5F90_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418C5F90_3
{
    long long _unk0x00[4];
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0

// 0x00000001418C5F90
void* sub_00000001418C5F90(Object_1418C5F90* pArg1, void* pArg2)
{
    __m128 nLocal1 = sub_0000000141123A60(3.402823466e+38f);
    __m128 nLocal2 = sub_0000000141123A60(3.402823466e+38f);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = sub_00000001418004B0(&nLocal3);
    int nLocal5 = 0;
    for (; nLocal5 < pArg1->n00; ++nLocal5)
    {
        float fLocal6 = (float)nLocal5 * pArg1->f08;
        int nLocal7 = 0;
        for (; nLocal7 < pArg1->n04; ++nLocal7)
        {
            float fLocal8 = (float)nLocal7 * pArg1->f08;
            float fLocal9 = ((Object_1418C5F90_1*)pArg1->p18)[nLocal5 * pArg1->n04 + nLocal7].f00;
            __m128 nLocal10 = bcVecSet(fLocal6, fLocal8, fLocal9, 0.0f);
            __m128 nLocal11 = nLocal10;
            __m128 nLocal12 = nLocal1;
            __m128 nLocal13 = sub_0000000141123480(&nLocal12, &nLocal11);
            nLocal1 = nLocal13;
            __m128 nLocal14 = nLocal10;
            __m128 nLocal15 = nLocal4;
            __m128 nLocal16 = sub_0000000141123440(&nLocal15, &nLocal14);
            nLocal4 = nLocal16;
        }
    }
    __m128 nLocal17 = sub_0000000141123A60(0.0164041985f);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = nLocal1;
    __m128 nLocal20 = sub_0000000141110BB0(&nLocal19, &nLocal18);
    Object_1418C5F90_2 tLocal21;
    tLocal21.n00 = nLocal20;
    __m128 nLocal22 = nLocal17;
    __m128 nLocal23 = nLocal4;
    __m128 nLocal24 = sub_0000000141110BF0(&nLocal23, &nLocal22);
    tLocal21.n10 = nLocal24;
    *(Object_1418C5F90_3*)pArg2 = *(Object_1418C5F90_3*)(&tLocal21);
    return pArg2;
}
