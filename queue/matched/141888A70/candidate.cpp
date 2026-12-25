// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141888A70;
struct Object_141888A70_1;
struct Object_141888A70_2;
struct Object_141888A70_3;
struct Object_141888A70_4;
struct Object_141888A70_5;
struct Object_141888A70
{
    __m128 n00;                         // 0x00
};
struct Object_141888A70_1
{
    unsigned char n00;                  // 0x00
};
struct Object_141888A70_2
{
    void* _unk0x00[2];
};
struct Object_141888A70_3
{
    __m128 n00;                         // 0x00
};
struct Object_141888A70_4
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141888A70_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
};

extern __m128 g_0000000145FF5BF0;   // 0x0000000145FF5BF0
__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 sub_00000001414E75F0(void*, void*);   // 0x00000001414E75F0
// iblis: differs the object is seen here through a placeholder type of this unit
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLE(void*, void*);   // 0x0000000141804DA0
__m128 sub_0000000141805E40(void*, void*);   // 0x0000000141805E40
__m128 sub_0000000141837620(void*, void*);   // 0x0000000141837620
void* sub_000000014188B730(void*, void*);   // 0x000000014188B730
__m128 sub_00000001418D87F0(void*, void*);   // 0x00000001418D87F0

// 0x0000000141888A70
void sub_0000000141888A70(Object_141888A70_1* pArg1, Object_141888A70_5* pArg2, Object_141888A70_4* pArg3, Object_141888A70* pArg4)
{
    __m128 nLocal1 = sub_0000000141123A60(0.032808397f);
    __m128 nLocal2 = pArg4->n00;
    __m128 nLocal3 = sub_0000000141837620(pArg3, &nLocal2);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_00000001418D87F0(&pArg1->n00, &nLocal4);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = nLocal3;
    __m128 nLocal8 = sub_0000000141110BB0(&nLocal7, &nLocal6);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = bcLenSquared3(&nLocal9);
    __m128 nLocal11 = g_0000000145FF5BF0;
    __m128 nLocal12 = g_0000000145FF5BF0;
    __m128 nLocal13 = sub_00000001414DCC20(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = nLocal10;
    void* pLocal19;
    if (dmGT(&nLocal15, &nLocal14))
    {
        __m128 nLocal16 = nLocal10;
        __m128 nLocal17 = nLocal8;
        __m128 nLocal18 = sub_0000000141805E40(&nLocal17, &nLocal16);
        pLocal19 = &nLocal18;
    }
    else
    {
        Object_141888A70_2 tLocal20;
        pLocal19 = sub_000000014188B730(pArg1, &tLocal20);
    }
    Object_141888A70_3* pLocal21 = (Object_141888A70_3*)pLocal19;
    __m128 nLocal22 = pLocal21->n00;
    __m128 nLocal23 = nLocal22;
    __m128 nLocal24 = pArg3->n10;
    __m128 nLocal25 = sub_00000001414DD6D0(&nLocal24, &nLocal23);
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = nLocal1;
    __m128 nLocal28 = sub_00000001414DCC20(&nLocal27, &nLocal26);
    __m128 nLocal29 = nLocal5;
    __m128 nLocal30 = sub_00000001414E75F0(pArg3, &nLocal29);
    __m128 nLocal31 = nLocal28;
    __m128 nLocal32 = nLocal30;
    __m128 nLocal33 = sub_0000000141110BF0(&nLocal32, &nLocal31);
    pArg2->n00 = nLocal33;
    pArg2->n10 = nLocal25;
    __m128 nLocal34 = nLocal1;
    __m128 nLocal35 = nLocal1;
    __m128 nLocal36 = sub_00000001414DCC20(&nLocal35, &nLocal34);
    __m128 nLocal37 = nLocal36;
    __m128 nLocal38 = nLocal10;
    pArg2->n20 = (unsigned char)dmLE(&nLocal38, &nLocal37);
}
