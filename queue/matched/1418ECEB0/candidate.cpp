// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418ECEB0;
struct Object_1418ECEB0_1;
struct Object_1418ECEB0_2;
struct Object_1418ECEB0_3;
struct Object_1418ECEB0_4;
struct Object_1418ECEB0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
};
struct Object_1418ECEB0_1
{
    __m128 n00;                         // 0x00
    unsigned char n10;                  // 0x10
};
struct Object_1418ECEB0_2
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418ECEB0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418ECEB0_4
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FFD6C0;   // 0x0000000145FFD6C0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0

// 0x00000001418ECEB0
void* sub_00000001418ECEB0(Object_1418ECEB0* pArg1, void* pArg2, Object_1418ECEB0_2* pArg3)
{
    __m128 nLocal1 = g_0000000145FFD6C0;
    __m128 nLocal2 = g_0000000145FFD6C0;
    __m128 nLocal3 = sub_00000001418004B0(&nLocal2);
    Object_1418ECEB0_1* pLocal4 = (Object_1418ECEB0_1*)pArg1->p10;
    int nLocal5 = pArg1->n30;
    int nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6, pLocal4 = (Object_1418ECEB0_1*)(&pLocal4->n10))
    {
        __m128 nLocal7 = pLocal4->n00;
        __m128 nLocal8 = nLocal7;
        __m128 nLocal9 = sub_0000000141450650(pArg3, &nLocal8);
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = nLocal1;
        __m128 nLocal12 = sub_0000000141123480(&nLocal11, &nLocal10);
        nLocal1 = nLocal12;
        __m128 nLocal13 = nLocal9;
        __m128 nLocal14 = nLocal3;
        __m128 nLocal15 = sub_0000000141123440(&nLocal14, &nLocal13);
        nLocal3 = nLocal15;
    }
    __m128 nLocal16 = sub_0000000141123A60(0.032808397f);
    __m128 nLocal17 = pArg3->n30;
    __m128 nLocal18 = nLocal16;
    __m128 nLocal19 = nLocal1;
    __m128 nLocal20 = sub_0000000141110BB0(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = nLocal17;
    __m128 nLocal23 = nLocal21;
    __m128 nLocal24 = sub_0000000141110BF0(&nLocal23, &nLocal22);
    Object_1418ECEB0_3 tLocal25;
    tLocal25.n00 = nLocal24;
    __m128 nLocal26 = pArg3->n30;
    __m128 nLocal27 = nLocal16;
    __m128 nLocal28 = nLocal3;
    __m128 nLocal29 = sub_0000000141110BF0(&nLocal28, &nLocal27);
    __m128 nLocal30 = nLocal29;
    __m128 nLocal31 = nLocal26;
    __m128 nLocal32 = nLocal30;
    __m128 nLocal33 = sub_0000000141110BF0(&nLocal32, &nLocal31);
    tLocal25.n10 = nLocal33;
    *(Object_1418ECEB0_4*)pArg2 = *(Object_1418ECEB0_4*)(&tLocal25);
    return pArg2;
}
