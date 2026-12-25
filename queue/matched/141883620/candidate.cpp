// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141883620;
struct Object_141883620_1;
struct Object_141883620_2;
struct Object_141883620
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141883620_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141883620_2
{
    long long _unk0x00[4];
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0

// 0x0000000141883620
void* sub_0000000141883620(Object_141883620* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = sub_0000000141123AD0(pArg3, &nLocal1);
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = sub_0000000141123AD0(pArg3, &nLocal3);
    __m128 nLocal5 = pArg1->n00;
    __m128 nLocal6 = sub_0000000141123AD0(pArg4, &nLocal5);
    __m128 nLocal7 = pArg1->n10;
    __m128 nLocal8 = sub_0000000141123AD0(pArg4, &nLocal7);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = nLocal6;
    __m128 nLocal11 = sub_0000000141123480(&nLocal10, &nLocal9);
    __m128 nLocal12 = nLocal4;
    __m128 nLocal13 = nLocal2;
    __m128 nLocal14 = sub_0000000141123480(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal11;
    __m128 nLocal16 = nLocal14;
    __m128 nLocal17 = sub_0000000141123480(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal8;
    __m128 nLocal19 = nLocal6;
    __m128 nLocal20 = sub_0000000141123440(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal4;
    __m128 nLocal22 = nLocal2;
    __m128 nLocal23 = sub_0000000141123440(&nLocal22, &nLocal21);
    __m128 nLocal24 = nLocal20;
    __m128 nLocal25 = nLocal23;
    __m128 nLocal26 = sub_0000000141123440(&nLocal25, &nLocal24);
    __m128 nLocal27 = sub_0000000141123A60(pArg1->f20);
    __m128 nLocal28 = nLocal27;
    __m128 nLocal29 = nLocal17;
    __m128 nLocal30 = sub_0000000141110BB0(&nLocal29, &nLocal28);
    Object_141883620_1 tLocal31;
    tLocal31.n00 = nLocal30;
    __m128 nLocal32 = nLocal27;
    __m128 nLocal33 = nLocal26;
    __m128 nLocal34 = sub_0000000141110BF0(&nLocal33, &nLocal32);
    tLocal31.n10 = nLocal34;
    *(Object_141883620_2*)pArg2 = *(Object_141883620_2*)(&tLocal31);
    return pArg2;
}
