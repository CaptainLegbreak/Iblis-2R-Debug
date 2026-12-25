// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1413ADC00;
struct Object_1413ADC00_1;
struct Object_1413ADC00_2;
struct Object_1413ADC00
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1413ADC00_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1413ADC00_2
{
    int _unk0x00[3];
};

float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490

// 0x00000001413ADC00
void* sub_00000001413ADC00(void* pArg1, Object_1413ADC00* pArg2)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = sub_00000001413D5490(&nLocal1);
    __m128 nLocal3 = nLocal2;
    Object_1413ADC00_1 tLocal4;
    tLocal4.f00 = bcGetX(&nLocal3);
    __m128 nLocal5 = pArg2->n10;
    __m128 nLocal6 = sub_00000001413D5490(&nLocal5);
    __m128 nLocal7 = nLocal6;
    tLocal4.f04 = bcGetX(&nLocal7);
    __m128 nLocal8 = pArg2->n20;
    __m128 nLocal9 = sub_00000001413D5490(&nLocal8);
    __m128 nLocal10 = nLocal9;
    tLocal4.f08 = bcGetX(&nLocal10);
    *(Object_1413ADC00_2*)pArg1 = *(Object_1413ADC00_2*)(&tLocal4);
    return pArg1;
}
