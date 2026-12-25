// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123380;
struct Object_141123380_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_142D58160;
struct Object_142D58160_1;
struct Object_142D58160_2;
struct Object_142D58160_3;
struct Object_142D58160
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    Object_142D58160_3* p18;            // 0x18
    void* _unk0x20[1];
};
struct Object_142D58160_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142D58160_2
{
    __m128 n00;                         // 0x00
};
struct Object_142D58160_3
{
    __m128 n00;                         // 0x00
};

extern __m128 g_00000001479CDF40;   // 0x00000001479CDF40
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141123380(Object_141123380*, Object_141123380_1*);   // 0x0000000141123380
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 bcNegate(void*);   // 0x00000001413D5870
void sub_0000000142D5BFF0(void*, void*, void*);   // 0x0000000142D5BFF0
void* sub_0000000142D6F5C0(void*);   // 0x0000000142D6F5C0
void* sub_0000000142D701B0(void*);   // 0x0000000142D701B0
void* sub_0000000142D707C0(void*);   // 0x0000000142D707C0

// 0x0000000142D58160
void* sub_0000000142D58160(void* pArg1, void* pArg2, Object_142D58160_2* pArg3)
{
    __m128 nLocal1 = g_00000001479CDF40;
    __m128 nLocal2 = g_00000001479CDF40;
    __m128 nLocal3 = bcNegate(&nLocal2);
    Object_142D58160 tLocal4;
    tLocal4.p08 = sub_0000000142D707C0(pArg2);
    Object_142D58160_1* pLocal5 = (Object_142D58160_1*)sub_0000000142D6F5C0(tLocal4.p08);
    tLocal4.p10 = sub_0000000142D701B0(tLocal4.p08);
    for (; pLocal5 != tLocal4.p10; pLocal5 = (Object_142D58160_1*)(&pLocal5->n10))
    {
        tLocal4.p18 = (Object_142D58160_3*)pLocal5;
        __m128 nLocal6 = pArg3->n00;
        __m128 nLocal7 = tLocal4.p18->n00;
        __m128 nLocal8 = sub_0000000141123380((Object_141123380*)(&nLocal7), (Object_141123380_1*)(&nLocal6));
        __m128 nLocal9 = nLocal8;
        __m128 nLocal10 = nLocal1;
        __m128 nLocal11 = sub_0000000141123480((Object_141123480*)(&nLocal10), (Object_141123480_1*)(&nLocal9));
        nLocal1 = nLocal11;
        __m128 nLocal12 = nLocal8;
        __m128 nLocal13 = nLocal3;
        __m128 nLocal14 = sub_0000000141123440((Object_141123440*)(&nLocal13), (Object_141123440_1*)(&nLocal12));
        nLocal3 = nLocal14;
    }
    __m128 nLocal15 = nLocal1;
    tLocal4.f04 = bcGetX(&nLocal15);
    __m128 nLocal16 = nLocal3;
    tLocal4.f00 = bcGetX(&nLocal16);
    sub_0000000142D5BFF0(pArg1, &tLocal4.f04, &tLocal4);
    return pArg1;
}
