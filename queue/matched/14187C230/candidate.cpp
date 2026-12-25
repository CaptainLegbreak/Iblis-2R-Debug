// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_1414E7350;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_141837620;
struct Object_141837620_1;
struct Object_14187C230;
struct Object_14187C230_1;
struct Object_14187C230_2;
struct Object_14187C230_3;
struct Object_14187C230
{
    __m128 n00;                         // 0x00
};
struct Object_14187C230_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
};
struct Object_14187C230_2
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_14187C230_3
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF5160;   // 0x0000000145FF5160
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void sub_000000014187BAA0(void*, void*, void*);   // 0x000000014187BAA0

// 0x000000014187C230
void sub_000000014187C230(void* pArg1, Object_14187C230_1* pArg2, Object_14187C230_2* pArg3, Object_14187C230* pArg4)
{
    __m128 nLocal1 = pArg4->n00;
    __m128 nLocal2 = sub_0000000141837620((Object_141837620*)pArg3, (Object_141837620_1*)(&nLocal1));
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4;
    sub_000000014187BAA0(pArg1, &nLocal4, &nLocal3);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = nLocal2;
    __m128 nLocal7 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal6), (Object_141110BB0_1*)(&nLocal5));
    __m128 nLocal8 = nLocal4;
    __m128 nLocal9 = sub_00000001414E75F0((Object_1414E75F0*)pArg3, (Object_1414E75F0_1*)(&nLocal8));
    pArg2->n00 = nLocal9;
    __m128 nLocal10 = nLocal7;
    void* pLocal16;
    if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal10)))
    {
        __m128 nLocal11 = nLocal7;
        __m128 nLocal12 = bcNormalize3(&nLocal11);
        __m128 nLocal13 = nLocal12;
        __m128 nLocal14 = pArg3->n10;
        __m128 nLocal15 = sub_00000001414DD6D0(&nLocal14, &nLocal13);
        pLocal16 = &nLocal15;
    }
    else
    {
        __m128 nLocal17 = g_0000000145FF5160;
        pLocal16 = &nLocal17;
    }
    Object_14187C230_3* pLocal18 = (Object_14187C230_3*)pLocal16;
    pArg2->n10 = pLocal18->n00;
    pArg2->n20 = 0;
}
