// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1431E1530;
struct Object_1431E1530_1;
struct Object_1431E1530_2;
struct Object_1431E1530
{
    __m128 n00;                         // 0x00
};
struct Object_1431E1530_1
{
    __m128 n00;                         // 0x00
};
struct Object_1431E1530_2
{
    __m128 n00;                         // 0x00
};

float sub_0000000140421070(float);   // 0x0000000140421070
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123820(float, void*);   // 0x0000000141123820
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
float sub_00000001431E1480(float, float, float, float);   // 0x00000001431E1480

// 0x00000001431E1530
__m128 sub_00000001431E1530(Object_1431E1530_1* pArg1, Object_1431E1530_2* pArg2, Object_1431E1530* pArg3, float fArg4, float fArg5, float fArg6)
{
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_0000000141110BB0(&nLocal3, &nLocal2);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = sub_00000001413D5490(&nLocal5);
    __m128 nLocal7 = nLocal6;
    float fLocal8 = bcGetX(&nLocal7);
    if (0.00100000005f > sub_0000000140421070(fLocal8))
    {
        return pArg3->n00;
    }
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = bcNormalize3(&nLocal9);
    __m128 nLocal11 = pArg3->n00;
    __m128 nLocal12 = pArg2->n00;
    __m128 nLocal13 = sub_0000000141110BB0(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal10;
    __m128 nLocal15 = nLocal13;
    __m128 nLocal16 = bcDot3(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal16;
    float fLocal18 = bcGetX(&nLocal17);
    float fLocal19 = fArg6 > 0.0f ? (fLocal8 - fLocal18) / fArg6 : 0.0f;
    float fLocal20 = sub_00000001431E1480(fLocal8, fLocal19, fArg4, fArg5);
    __m128 nLocal21 = pArg3->n00;
    __m128 nLocal22 = nLocal10;
    __m128 nLocal23 = sub_0000000141123820(fLocal20, &nLocal22);
    __m128 nLocal24 = nLocal23;
    __m128 nLocal25 = nLocal21;
    __m128 nLocal26 = nLocal24;
    __m128 nLocal1 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal26), (Object_141110BF0_1*)(&nLocal25));
    return nLocal1;
}
