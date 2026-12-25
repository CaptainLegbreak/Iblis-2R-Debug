// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141858120;
struct Object_141858120_1;
struct Object_141858120_2;
struct Object_141858120_3;
struct Object_141858120
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141858120_1
{
    __m128 n00;                         // 0x00
};
struct Object_141858120_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141858120_3
{
    long long _unk0x00[8];
};

__m128 sub_0000000141123870(__m128, __m128);   // 0x0000000141123870
// iblis: differs a struct is passed by value

// 0x0000000141858120
void* sub_0000000141858120(void* pArg1, Object_141858120_1* pArg2, Object_141858120_2* pArg3)
{
    Object_141858120 tLocal1 = { sub_0000000141123870(pArg2->n00, pArg3->n00), sub_0000000141123870(pArg2->n00, pArg3->n10), sub_0000000141123870(pArg2->n00, pArg3->n20), sub_0000000141123870(pArg2->n00, pArg3->n30) };
    *(Object_141858120_3*)pArg1 = *(Object_141858120_3*)(&tLocal1);
    return pArg1;
}
