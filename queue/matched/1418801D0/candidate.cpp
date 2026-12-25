// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418801D0;
struct Object_1418801D0_1;
struct Object_1418801D0_2;
struct Object_1418801D0
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_1418801D0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418801D0_2
{
    long long _unk0x00[4];
};

__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0

// 0x00000001418801D0
void* sub_00000001418801D0(Object_1418801D0* pArg1, void* pArg2, void* pArg3)
{
    __m128 nLocal1 = sub_0000000141123A60(pArg1->f10);
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_0000000141123AD0(pArg3, &nLocal2);
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = nLocal3;
    __m128 nLocal6 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal5), (Object_141110BB0_1*)(&nLocal4));
    Object_1418801D0_1 tLocal7;
    tLocal7.n00 = nLocal6;
    __m128 nLocal8 = nLocal1;
    __m128 nLocal9 = nLocal3;
    __m128 nLocal10 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal9), (Object_141110BF0_1*)(&nLocal8));
    tLocal7.n10 = nLocal10;
    *(Object_1418801D0_2*)pArg2 = *(Object_1418801D0_2*)(&tLocal7);
    return pArg2;
}
