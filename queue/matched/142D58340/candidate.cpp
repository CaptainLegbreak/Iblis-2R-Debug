// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_142D58160_2;
struct Object_142D58340;
struct Object_142D58340_1;
struct Object_142D58340_2;
struct Object_142D58340_3;
struct Object_142D58340_4;
struct Object_142D58340_5;
struct Object_142D58340_6;
struct Entry32_16_16
{
    __m128 n00;
    __m128 n10;
};
struct Object_142D58340
{
    __m128 n00;                         // 0x00
};
struct Object_142D58340_1
{
    __m128 n00;                         // 0x00
};
struct Object_142D58340_2
{
    __m128 n00;                         // 0x00
};
struct Object_142D58340_3
{
    __m128 n00;                         // 0x00
};
struct Object_142D58340_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_142D58340_5
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_142D58340_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123820(float, void*);   // 0x0000000141123820
void* sub_0000000142D58160(void*, void*, Object_142D58160_2*);   // 0x0000000142D58160
__m128 sub_0000000142D6F460(void*);   // 0x0000000142D6F460
void* sub_0000000142D70750(void*);   // 0x0000000142D70750
void* sub_0000000142D70770(void*);   // 0x0000000142D70770
void* sub_0000000142D70790(void*);   // 0x0000000142D70790
void* sub_0000000142D707A0(void*);   // 0x0000000142D707A0

// 0x0000000142D58340
bool sub_0000000142D58340(void* pArg1, void* pArg2)
{
    __m128 nLocal1 = ((Object_142D58340*)sub_0000000142D70790(pArg2))->n00;
    __m128 nLocal2 = sub_0000000141123820(0.5f, &nLocal1);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = sub_0000000142D6F460(&nLocal3);
    __m128 nLocal5 = ((Object_142D58340*)sub_0000000142D70790(pArg1))->n00;
    __m128 nLocal6 = sub_0000000141123820(0.5f, &nLocal5);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = sub_0000000142D6F460(&nLocal7);
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = nLocal8;
    __m128 nLocal11 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal10), (Object_141110BF0_1*)(&nLocal9));
    __m128 nLocal12 = nLocal11;
    float fLocal13 = bcGetX(&nLocal12);
    __m128 nLocal14 = ((Object_142D58340_1*)sub_0000000142D70750(pArg2))->n00;
    __m128 nLocal15 = ((Object_142D58340_1*)sub_0000000142D70750(pArg1))->n00;
    __m128 nLocal16 = nLocal14;
    __m128 nLocal17 = nLocal15;
    __m128 nLocal18 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal17), (Object_141110BB0_1*)(&nLocal16));
    __m128 nLocal19 = nLocal18;
    __m128 nLocal20 = sub_0000000142D6F460(&nLocal19);
    __m128 nLocal21 = nLocal20;
    float fLocal22 = bcGetX(&nLocal21);
    if (fLocal22 > fLocal13)
    {
        return false;
    }
    Entry32_16_16 aLocal24[] = 
    {
        {((Object_142D58340_2*)sub_0000000142D70770(pArg1))->n00, ((Object_142D58340_3*)sub_0000000142D707A0(pArg1))->n00},
        {((Object_142D58340_2*)sub_0000000142D70770(pArg2))->n00, ((Object_142D58340_3*)sub_0000000142D707A0(pArg2))->n00}
    };
    Object_142D58340_5* pLocal23 = (Object_142D58340_5*)aLocal24;
    Object_142D58340_6* pLocal25 = (Object_142D58340_6*)pLocal23;
    Object_142D58340_4 tLocal26;
    tLocal26.p10 = &pLocal23->n40;
    for (; pLocal25 != tLocal26.p10; pLocal25 = (Object_142D58340_6*)(&pLocal25->n10))
    {
        void* pLocal27 = pLocal25;
        sub_0000000142D58160(&tLocal26, pArg1, (Object_142D58160_2*)pLocal27);
        sub_0000000142D58160(&tLocal26.f08, pArg2, (Object_142D58160_2*)pLocal27);
        if (tLocal26.f08 >= tLocal26.f04 || tLocal26.f00 >= tLocal26.f0C)
        {
            return false;
        }
    }
    return true;
}
