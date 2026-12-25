// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_14183FFC0;
struct Object_14183FFC0_1;
struct Object_14183FFC0_2;
struct Object_14183FFC0_3;
struct Object_141864590;
struct Object_141864590_1;
struct Object_141864590_2;
struct Object_141864590_3;
struct Object_141864590_4;
struct Object_141864590
{
    __m128 n00;                         // 0x00
};
struct Object_141864590_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x147];
    int n158;                           // 0x158
};
struct Object_141864590_2
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_141864590_3
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_141864590_4
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
float sub_000000014183FFC0(Object_14183FFC0*, Object_14183FFC0_1*, Object_14183FFC0_3*, void*, Object_14183FFC0_2*, float);   // 0x000000014183FFC0
void* sub_0000000141848950(void*, int);   // 0x0000000141848950

// 0x0000000141864590
float sub_0000000141864590(Object_141864590_1* pArg1, Object_141864590_2* pArg2, Object_141864590* pArg3, Object_141864590_4* pArg4, float fArg5)
{
    float fLocal1 = 0.0f;
    pArg3->n00 = g_0000000145FF4710;
    int nLocal2 = pArg1->n158;
    void* pLocal3;
    for (; nLocal2 != -1; pLocal3 = &pArg2->n628, nLocal2 = ((Object_141864590_3*)sub_0000000141848950(pLocal3, nLocal2))->n3C)
    {
        void* pLocal4 = &pArg2->n628;
        void* pLocal5 = sub_0000000141848950(pLocal4, nLocal2);
        __m128 nLocal6 = pArg4->n00;
        __m128 nLocal8;
        float fLocal7 = sub_000000014183FFC0((Object_14183FFC0*)pLocal5, (Object_14183FFC0_1*)pArg2, (Object_14183FFC0_3*)(&nLocal8), &pArg1->n10, (Object_14183FFC0_2*)(&nLocal6), fArg5);
        fLocal1 += fLocal7;
        __m128 nLocal9 = nLocal8;
        __m128 nLocal10 = sub_0000000141123A60(fLocal7);
        __m128 nLocal11 = nLocal10;
        __m128 nLocal12 = nLocal9;
        __m128 nLocal13 = nLocal11;
        __m128 nLocal14 = sub_00000001414DCC20(&nLocal13, &nLocal12);
        __m128 nLocal15 = nLocal14;
        sub_0000000141801700((Object_141801700*)pArg3, (Object_141801700_1*)(&nLocal15));
    }
    if (fLocal1 > 0.0f)
    {
        __m128 nLocal16 = sub_0000000141123A60(fLocal1);
        __m128 nLocal17 = nLocal16;
        __m128 nLocal18 = pArg3->n00;
        __m128 nLocal19 = bcSplat((Object_1418004F0*)(&nLocal18), (Object_1418004F0_1*)(&nLocal17));
        pArg3->n00 = nLocal19;
    }
    return fLocal1;
}
