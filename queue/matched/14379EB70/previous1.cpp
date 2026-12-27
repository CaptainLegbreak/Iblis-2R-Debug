// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14379EB70;
struct Object_14379EB70_1;
struct Object_14379EB70_2;
struct Object_14379EB70
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14379EB70_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14379EB70_2
{
    long long _unk0x00[8];
};

__m128 sub_0000000141123820(float, __m128);   // 0x0000000141123820
// iblis: differs a struct is passed by value

// 0x000000014379EB70
void* sub_000000014379EB70(void* pArg1, float fArg2, Object_14379EB70_1* pArg3)
{
    Object_14379EB70 tLocal1 = { sub_0000000141123820(fArg2, pArg3->n00), sub_0000000141123820(fArg2, pArg3->n10), sub_0000000141123820(fArg2, pArg3->n20), sub_0000000141123820(fArg2, pArg3->n30) };
    *(Object_14379EB70_2*)pArg1 = *(Object_14379EB70_2*)(&tLocal1);
    return pArg1;
}
