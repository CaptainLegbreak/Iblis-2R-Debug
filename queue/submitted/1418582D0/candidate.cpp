// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418582D0;
struct Object_1418582D0_1;
struct Object_1418582D0_2;
struct Object_1418582D0_3;
struct Object_1418582D0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1418582D0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1418582D0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1418582D0_3
{
    long long _unk0x00[8];
};

__m128 sub_00000001406EA9F0(__m128, __m128);   // 0x00000001406EA9F0
// iblis: differs a struct is passed by value

// 0x00000001418582D0
void* sub_00000001418582D0(void* pArg1, Object_1418582D0_1* pArg2, Object_1418582D0_2* pArg3)
{
    Object_1418582D0 tLocal1 = { sub_00000001406EA9F0(pArg2->n00, pArg3->n00), sub_00000001406EA9F0(pArg2->n10, pArg3->n10), sub_00000001406EA9F0(pArg2->n20, pArg3->n20), sub_00000001406EA9F0(pArg2->n30, pArg3->n30) };
    *(Object_1418582D0_3*)pArg1 = *(Object_1418582D0_3*)(&tLocal1);
    return pArg1;
}
