// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141027F90;
struct Object_141027E40;
struct Object_141027E40_1;
struct Object_141027E40_2;
struct Object_141027E40
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141027E40_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141027E40_2
{
    long long _unk0x00[8];
};

__m128 sub_0000000141027F90(Object_141027F90*, __m128);   // 0x0000000141027F90
// iblis: differs a struct is passed by value

// 0x0000000141027E40
void* sub_0000000141027E40(void* pArg1, void* pArg2, Object_141027E40_1* pArg3)
{
    Object_141027E40 tLocal1 = { sub_0000000141027F90((Object_141027F90*)pArg2, pArg3->n00), sub_0000000141027F90((Object_141027F90*)pArg2, pArg3->n10), sub_0000000141027F90((Object_141027F90*)pArg2, pArg3->n20), sub_0000000141027F90((Object_141027F90*)pArg2, pArg3->n30) };
    *(Object_141027E40_2*)pArg1 = *(Object_141027E40_2*)(&tLocal1);
    return pArg1;
}
