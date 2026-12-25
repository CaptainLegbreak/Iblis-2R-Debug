// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418800D0;
struct Object_1418800D0_1;
struct Object_1418800D0_2;
struct Object_1418800D0
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_1418800D0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418800D0_2
{
    long long _unk0x00[4];
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60

// 0x00000001418800D0
void* sub_00000001418800D0(Object_1418800D0* pArg1, void* pArg2)
{
    __m128 nLocal1 = sub_0000000141123A60(pArg1->f10);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_0000000141110BB0(&nLocal3, &nLocal2);
    Object_1418800D0_1 tLocal5;
    tLocal5.n00 = nLocal4;
    __m128 nLocal6 = nLocal1;
    __m128 nLocal7 = pArg1->n00;
    __m128 nLocal8 = sub_0000000141110BF0(&nLocal7, &nLocal6);
    tLocal5.n10 = nLocal8;
    *(Object_1418800D0_2*)pArg2 = *(Object_1418800D0_2*)(&tLocal5);
    return pArg2;
}
