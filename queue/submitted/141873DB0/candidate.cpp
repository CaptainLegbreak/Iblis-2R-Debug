// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141873DB0;
struct Object_141873DB0_1;
struct Object_141873DB0_2;
struct Object_141873DB0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141873DB0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141873DB0_2
{
    long long _unk0x00[8];
};

__m128 sub_0000000141123870(__m128, __m128);   // 0x0000000141123870
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60

// 0x0000000141873DB0
void* sub_0000000141873DB0(void* pArg1, float fArg2, Object_141873DB0_1* pArg3)
{
    __m128 nLocal1 = sub_0000000141123A60(fArg2);
    Object_141873DB0 tLocal2 = { sub_0000000141123870(nLocal1, pArg3->n00), sub_0000000141123870(nLocal1, pArg3->n10), sub_0000000141123870(nLocal1, pArg3->n20), sub_0000000141123870(nLocal1, pArg3->n30) };
    *(Object_141873DB0_2*)pArg1 = *(Object_141873DB0_2*)(&tLocal2);
    return pArg1;
}
