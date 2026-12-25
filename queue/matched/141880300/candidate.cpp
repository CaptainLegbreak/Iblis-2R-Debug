// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141880300;
struct Object_141880300_1;
struct Object_141880300_2;
struct Object_141880300
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141880300_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141880300_2
{
    long long _unk0x00[4];
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0

// 0x0000000141880300
void* sub_0000000141880300(Object_141880300* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    __m128 nLocal1 = sub_0000000141123A60(pArg1->f10);
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_0000000141123AD0(pArg3, &nLocal2);
    __m128 nLocal4 = pArg1->n00;
    __m128 nLocal5 = sub_0000000141123AD0(pArg4, &nLocal4);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = nLocal3;
    __m128 nLocal8 = sub_0000000141123480(&nLocal7, &nLocal6);
    __m128 nLocal9 = nLocal1;
    __m128 nLocal10 = nLocal8;
    __m128 nLocal11 = sub_0000000141110BB0(&nLocal10, &nLocal9);
    Object_141880300_1 tLocal12;
    tLocal12.n00 = nLocal11;
    __m128 nLocal13 = nLocal5;
    __m128 nLocal14 = nLocal3;
    __m128 nLocal15 = sub_0000000141123440(&nLocal14, &nLocal13);
    __m128 nLocal16 = nLocal1;
    __m128 nLocal17 = nLocal15;
    __m128 nLocal18 = sub_0000000141110BF0(&nLocal17, &nLocal16);
    tLocal12.n10 = nLocal18;
    *(Object_141880300_2*)pArg2 = *(Object_141880300_2*)(&tLocal12);
    return pArg2;
}
