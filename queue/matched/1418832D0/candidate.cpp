// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418832D0;
struct Object_1418832D0_1;
struct Object_1418832D0_2;
struct Object_1418832D0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_1418832D0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418832D0_2
{
    long long _unk0x00[4];
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60

// 0x00000001418832D0
void* sub_00000001418832D0(Object_1418832D0* pArg1, void* pArg2)
{
    __m128 nLocal1 = pArg1->n10;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_0000000141123480(&nLocal2, &nLocal1);
    __m128 nLocal4 = pArg1->n10;
    __m128 nLocal5 = pArg1->n00;
    __m128 nLocal6 = sub_0000000141123440(&nLocal5, &nLocal4);
    __m128 nLocal7 = sub_0000000141123A60(pArg1->f20);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = nLocal3;
    __m128 nLocal10 = sub_0000000141110BB0(&nLocal9, &nLocal8);
    Object_1418832D0_1 tLocal11;
    tLocal11.n00 = nLocal10;
    __m128 nLocal12 = nLocal7;
    __m128 nLocal13 = nLocal6;
    __m128 nLocal14 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal13), (Object_141110BF0_1*)(&nLocal12));
    tLocal11.n10 = nLocal14;
    *(Object_1418832D0_2*)pArg2 = *(Object_1418832D0_2*)(&tLocal11);
    return pArg2;
}
