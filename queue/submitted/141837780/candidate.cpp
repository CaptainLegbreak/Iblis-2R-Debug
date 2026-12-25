// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141110BB0 Object_141110BB0;
typedef struct Object_141110BB0_1 Object_141110BB0_1;
typedef struct Object_141110BF0 Object_141110BF0;
typedef struct Object_141110BF0_1 Object_141110BF0_1;
typedef struct Object_1418004F0 Object_1418004F0;
typedef struct Object_1418004F0_1 Object_1418004F0_1;
typedef struct Object_141837780 Object_141837780;
typedef struct Object_141837780_1 Object_141837780_1;
typedef struct Object_141837780_2 Object_141837780_2;
struct Object_141837780
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x14];
    float f34;                          // 0x34
    float f38;                          // 0x38
};
struct Object_141837780_1
{
    __m128 n00;                         // 0x00
};
struct Object_141837780_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20
extern __m128 g_0000000145FF0D30;   // 0x0000000145FF0D30
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmLE(void*, void*);   // 0x0000000141804DA0

// 0x0000000141837780
void* sub_0000000141837780(Object_141837780* pArg1, Object_141837780_2* pArg2, Object_141837780_1* pArg3)
{
    __m128 nLocal1 = pArg1->n10;
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal2), (Object_141110BB0_1*)(&nLocal1));
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_00000001413D5490(&nLocal4);
    __m128 nLocal6 = sub_0000000141123A60(pArg1->f34);
    __m128 nLocal7 = sub_0000000141123A60(pArg1->f38);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = nLocal6;
    __m128 nLocal10 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal9), (Object_141110BF0_1*)(&nLocal8));
    __m128 nLocal11 = nLocal6;
    __m128 nLocal12 = nLocal5;
    if (dmLE(&nLocal12, &nLocal11))
    {
        pArg2->n00 = g_0000000145FF0D30;
        return pArg2;
    }
    else
    {
        __m128 nLocal13 = nLocal10;
        __m128 nLocal14 = nLocal5;
        if (dmLE(&nLocal14, &nLocal13))
        {
            __m128 nLocal15 = nLocal5;
            __m128 nLocal16 = nLocal10;
            __m128 nLocal17 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal16), (Object_141110BB0_1*)(&nLocal15));
            __m128 nLocal18 = nLocal7;
            __m128 nLocal19 = nLocal17;
            pArg2->n00 = bcSplat((Object_1418004F0*)(&nLocal19), (Object_1418004F0_1*)(&nLocal18));
            return pArg2;
        }
        else
        {
            pArg2->n00 = g_0000000145FF0D20;
            return pArg2;
        }
    }
}
