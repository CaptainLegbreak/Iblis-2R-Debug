// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141883450;
struct Object_141883450_1;
struct Object_141883450_2;
struct Object_141883450
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141883450_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141883450_2
{
    long long _unk0x00[4];
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0

// 0x0000000141883450
void* sub_0000000141883450(Object_141883450* pArg1, void* pArg2, void* pArg3)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = sub_0000000141123AD0(pArg3, &nLocal1);
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = sub_0000000141123AD0(pArg3, &nLocal3);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = nLocal2;
    __m128 nLocal7 = sub_0000000141123480(&nLocal6, &nLocal5);
    __m128 nLocal8 = nLocal4;
    __m128 nLocal9 = nLocal2;
    __m128 nLocal10 = sub_0000000141123440(&nLocal9, &nLocal8);
    __m128 nLocal11 = sub_0000000141123A60(pArg1->f20);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = nLocal7;
    __m128 nLocal14 = sub_0000000141110BB0(&nLocal13, &nLocal12);
    Object_141883450_1 tLocal15;
    tLocal15.n00 = nLocal14;
    __m128 nLocal16 = nLocal11;
    __m128 nLocal17 = nLocal10;
    __m128 nLocal18 = sub_0000000141110BF0(&nLocal17, &nLocal16);
    tLocal15.n10 = nLocal18;
    *(Object_141883450_2*)pArg2 = *(Object_141883450_2*)(&tLocal15);
    return pArg2;
}
