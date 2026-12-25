// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141882640;
struct Object_141882640_1;
struct Object_141882640_2;
struct Object_141882640_3;
struct Object_141882640_4;
struct Object_141882640
{
    __m128 n00;                         // 0x00
};
struct Object_141882640_1
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141882640_2
{
    __m128 n00;                         // 0x00
};
struct Object_141882640_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
};
struct Object_141882640_4
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};

extern __m128 g_0000000145FF5B40;   // 0x0000000145FF5B40
extern __m128 g_0000000145FF5C00;   // 0x0000000145FF5C00
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 sub_00000001414E75F0(void*, void*);   // 0x00000001414E75F0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLE(void*, void*);   // 0x0000000141804DA0
__m128 sub_0000000141805E40(void*, void*);   // 0x0000000141805E40
__m128 sub_0000000141837620(void*, void*);   // 0x0000000141837620

// 0x0000000141882640
void sub_0000000141882640(Object_141882640_1* pArg1, Object_141882640_3* pArg2, Object_141882640_4* pArg3, Object_141882640* pArg4)
{
    __m128 nLocal1 = pArg4->n00;
    __m128 nLocal2 = sub_0000000141837620(pArg3, &nLocal1);
    __m128 nLocal3 = sub_0000000141123A60(pArg1->f10);
    __m128 nLocal4 = pArg1->n00;
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = sub_0000000141110BB0(&nLocal5, &nLocal4);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = nLocal6;
    __m128 nLocal9 = bcDot3(&nLocal8, &nLocal7);
    __m128 nLocal10 = g_0000000145FF5C00;
    __m128 nLocal11 = nLocal9;
    void* pLocal15;
    if (dmGT(&nLocal11, &nLocal10))
    {
        __m128 nLocal12 = nLocal9;
        __m128 nLocal13 = nLocal6;
        __m128 nLocal14 = sub_0000000141805E40(&nLocal13, &nLocal12);
        pLocal15 = &nLocal14;
    }
    else
    {
        __m128 nLocal16 = g_0000000145FF5B40;
        pLocal15 = &nLocal16;
    }
    Object_141882640_2* pLocal17 = (Object_141882640_2*)pLocal15;
    __m128 nLocal18 = pLocal17->n00;
    __m128 nLocal19 = nLocal18;
    __m128 nLocal20 = nLocal3;
    __m128 nLocal21 = sub_00000001414DCC20(&nLocal20, &nLocal19);
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = pArg1->n00;
    __m128 nLocal24 = sub_0000000141110BF0(&nLocal23, &nLocal22);
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = sub_00000001414E75F0(pArg3, &nLocal25);
    pArg2->n00 = nLocal26;
    __m128 nLocal27 = nLocal18;
    __m128 nLocal28 = pArg3->n10;
    __m128 nLocal29 = sub_00000001414DD6D0(&nLocal28, &nLocal27);
    pArg2->n10 = nLocal29;
    __m128 nLocal30 = nLocal3;
    __m128 nLocal31 = nLocal3;
    __m128 nLocal32 = sub_00000001414DCC20(&nLocal31, &nLocal30);
    __m128 nLocal33 = nLocal32;
    __m128 nLocal34 = nLocal9;
    pArg2->n20 = (unsigned char)dmLE(&nLocal34, &nLocal33);
}
