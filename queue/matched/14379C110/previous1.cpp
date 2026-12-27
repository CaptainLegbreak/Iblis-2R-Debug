// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142CE08E0_1;
struct Object_14379C110;
struct Object_14379C110_1;
struct Object_14379C110_2;
struct Object_14379C110_3;
struct Object_14379C110_4;
struct Object_14379C110_5;
struct Object_14379C110_6;
struct Object_14379C110_7;
struct Entry32_16_16
{
    __m128 n00;
    __m128 n10;
};
struct Object_14379C110
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14379C110_1
{
    long long _unk0x00[2];
};
struct Object_14379C110_2
{
    void* _unk0x00[2];
};
struct Object_14379C110_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
};
struct Object_14379C110_4
{
    void* _unk0x00[2];
};
struct Object_14379C110_5
{
    void* _unk0x00[2];
};
struct Object_14379C110_6
{
    void* _unk0x00[2];
};
struct Object_14379C110_7
{
    long long _unk0x00[8];
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000142CE08E0(Object_142CE08E0_1*, void*);   // 0x0000000142CE08E0
float sub_000000014379C070(float, float, float, float, float, float, float, float, float);   // 0x000000014379C070

// 0x000000014379C110
void* bcAdjoint(void* pArg1, Object_14379C110* pArg2)
{
    __m128 nLocal1 = pArg2->n00;
    Object_14379C110_2 tLocal2;
    Object_14379C110_3 tLocal3;
    *(Object_14379C110_1*)(&tLocal3) = *(Object_14379C110_1*)sub_0000000142CE08E0((Object_142CE08E0_1*)(&tLocal2), &nLocal1);
    __m128 nLocal4 = pArg2->n10;
    Object_14379C110_4 tLocal5;
    *(Object_14379C110_1*)(&tLocal3.f30) = *(Object_14379C110_1*)sub_0000000142CE08E0((Object_142CE08E0_1*)(&tLocal5), &nLocal4);
    __m128 nLocal6 = pArg2->n20;
    Object_14379C110_5 tLocal7;
    *(Object_14379C110_1*)(&tLocal3.f20) = *(Object_14379C110_1*)sub_0000000142CE08E0((Object_142CE08E0_1*)(&tLocal7), &nLocal6);
    __m128 nLocal8 = pArg2->n30;
    Object_14379C110_6 tLocal9;
    *(Object_14379C110_1*)(&tLocal3.f10) = *(Object_14379C110_1*)sub_0000000142CE08E0((Object_142CE08E0_1*)(&tLocal9), &nLocal8);
    Entry32_16_16 aLocal10[] = 
    {
        {bcVecSet(sub_000000014379C070(tLocal3.f34, tLocal3.f38, tLocal3.f3C, tLocal3.f24, tLocal3.f28, tLocal3.f2C, tLocal3.f14, tLocal3.f18, tLocal3.f1C), -sub_000000014379C070(tLocal3.f04, tLocal3.f08, tLocal3.f0C, tLocal3.f24, tLocal3.f28, tLocal3.f2C, tLocal3.f14, tLocal3.f18, tLocal3.f1C), sub_000000014379C070(tLocal3.f04, tLocal3.f08, tLocal3.f0C, tLocal3.f34, tLocal3.f38, tLocal3.f3C, tLocal3.f14, tLocal3.f18, tLocal3.f1C), -sub_000000014379C070(tLocal3.f04, tLocal3.f08, tLocal3.f0C, tLocal3.f34, tLocal3.f38, tLocal3.f3C, tLocal3.f24, tLocal3.f28, tLocal3.f2C)), bcVecSet(-sub_000000014379C070(tLocal3.f30, tLocal3.f38, tLocal3.f3C, tLocal3.f20, tLocal3.f28, tLocal3.f2C, tLocal3.f10, tLocal3.f18, tLocal3.f1C), sub_000000014379C070(tLocal3.f00, tLocal3.f08, tLocal3.f0C, tLocal3.f20, tLocal3.f28, tLocal3.f2C, tLocal3.f10, tLocal3.f18, tLocal3.f1C), -sub_000000014379C070(tLocal3.f00, tLocal3.f08, tLocal3.f0C, tLocal3.f30, tLocal3.f38, tLocal3.f3C, tLocal3.f10, tLocal3.f18, tLocal3.f1C), sub_000000014379C070(tLocal3.f00, tLocal3.f08, tLocal3.f0C, tLocal3.f30, tLocal3.f38, tLocal3.f3C, tLocal3.f20, tLocal3.f28, tLocal3.f2C))},
        {bcVecSet(sub_000000014379C070(tLocal3.f30, tLocal3.f34, tLocal3.f3C, tLocal3.f20, tLocal3.f24, tLocal3.f2C, tLocal3.f10, tLocal3.f14, tLocal3.f1C), -sub_000000014379C070(tLocal3.f00, tLocal3.f04, tLocal3.f0C, tLocal3.f20, tLocal3.f24, tLocal3.f2C, tLocal3.f10, tLocal3.f14, tLocal3.f1C), sub_000000014379C070(tLocal3.f00, tLocal3.f04, tLocal3.f0C, tLocal3.f30, tLocal3.f34, tLocal3.f3C, tLocal3.f10, tLocal3.f14, tLocal3.f1C), -sub_000000014379C070(tLocal3.f00, tLocal3.f04, tLocal3.f0C, tLocal3.f30, tLocal3.f34, tLocal3.f3C, tLocal3.f20, tLocal3.f24, tLocal3.f2C)), bcVecSet(-sub_000000014379C070(tLocal3.f30, tLocal3.f34, tLocal3.f38, tLocal3.f20, tLocal3.f24, tLocal3.f28, tLocal3.f10, tLocal3.f14, tLocal3.f18), sub_000000014379C070(tLocal3.f00, tLocal3.f04, tLocal3.f08, tLocal3.f20, tLocal3.f24, tLocal3.f28, tLocal3.f10, tLocal3.f14, tLocal3.f18), -sub_000000014379C070(tLocal3.f00, tLocal3.f04, tLocal3.f08, tLocal3.f30, tLocal3.f34, tLocal3.f38, tLocal3.f10, tLocal3.f14, tLocal3.f18), sub_000000014379C070(tLocal3.f00, tLocal3.f04, tLocal3.f08, tLocal3.f30, tLocal3.f34, tLocal3.f38, tLocal3.f20, tLocal3.f24, tLocal3.f28))}
    };
    *(Object_14379C110_7*)pArg1 = *(Object_14379C110_7*)aLocal10;
    return pArg1;
}
