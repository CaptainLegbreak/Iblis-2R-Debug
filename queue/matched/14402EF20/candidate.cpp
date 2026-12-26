// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141027F90;
struct Object_141027F90_1;
struct Object_14402EF20;
struct Object_14402EF20_1;
struct Object_14402EF20_2;
struct Object_14402EF20_3;
struct Object_14402EF20_4;
struct Object_14402EF20_5;
struct Object_14402EF20_5;
struct Object_14402EF20_7;
struct Object_14402EF20_8;
struct Object_14402EF20
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14402EF20_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14402EF20_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14402EF20_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14402EF20_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14402EF20_5
{
    long long _unk0x00[8];
};
struct Object_14402EF20_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_14402EF20_8
{
    long long _unk0x00[2];
};

float bcGetY(void*);   // 0x000000014046D1F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetZ(void*);   // 0x00000001406EA8E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141027F90(Object_141027F90*, Object_141027F90_1*);   // 0x0000000141027F90
float bcGetW(void*);   // 0x0000000141802A90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Object_14402EF20_5 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct

// 0x000000014402EF20
void* sub_000000014402EF20(void* pArg1, Object_14402EF20_1* pArg2, Object_14402EF20_2* pArg3, Object_14402EF20_3* pArg4, Object_14402EF20_4* pArg5)
{
    Object_14402EF20 tLocal1 = { bcVecSet(1.0f, 1.0f, 1.0f, 1.0f), bcVecSet(pArg2->f00, pArg3->f00, pArg4->f00, pArg5->f00), bcVecSet(pArg2->f00 * pArg2->f00, pArg3->f00 * pArg3->f00, pArg4->f00 * pArg4->f00, pArg5->f00 * pArg5->f00), bcVecSet(pArg2->f00 * pArg2->f00 * pArg2->f00, pArg3->f00 * pArg3->f00 * pArg3->f00, pArg4->f00 * pArg4->f00 * pArg4->f00, pArg5->f00 * pArg5->f00 * pArg5->f00) };
    __m128 nLocal6 = bcVecSet(pArg2->f04, pArg3->f04, pArg4->f04, pArg5->f04);
    Object_14402EF20_5 tLocal7 = bcInverse44(&tLocal1);
    __m128 nLocal8 = nLocal6;
    __m128 nLocal9 = sub_0000000141027F90((Object_141027F90*)(&tLocal7), (Object_141027F90_1*)(&nLocal8));
    __m128 nLocal10 = nLocal9;
    Object_14402EF20_7 tLocal11;
    tLocal11.f00 = bcGetX(&nLocal10);
    __m128 nLocal12 = nLocal9;
    tLocal11.f04 = bcGetY(&nLocal12);
    __m128 nLocal13 = nLocal9;
    tLocal11.f08 = bcGetZ(&nLocal13);
    __m128 nLocal14 = nLocal9;
    tLocal11.f0C = bcGetW(&nLocal14);
    *(Object_14402EF20_8*)pArg1 = *(Object_14402EF20_8*)(&tLocal11);
    return pArg1;
}
