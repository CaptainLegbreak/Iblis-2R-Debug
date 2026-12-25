// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141882390;
struct Object_141885C60;
struct Object_141885C60_1;
struct Object_141885C60_2;
struct Object_141885C60_3;
struct Object_141885C60
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    char _unk0x14[0xC];
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    char _unk0x34[0xC];
};
struct Object_141885C60_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141885C60_2
{
    __m128 n00;                         // 0x00
};
struct Object_141885C60_3
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF5BC0;   // 0x0000000145FF5BC0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E75F0(void*, void*);   // 0x00000001414E75F0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
float sub_0000000141848820(void*);   // 0x0000000141848820
float sub_0000000141882390(Object_141882390*);   // 0x0000000141882390
float sub_0000000141882400(void*, void*, void*, void*, float);   // 0x0000000141882400
float sub_0000000141885A70(void*);   // 0x0000000141885A70

// 0x0000000141885C60
float sub_0000000141885C60(Object_141885C60_1* pArg1, Object_141885C60_3* pArg2, void* pArg3, Object_141885C60_2* pArg4, float fArg5)
{
    Object_141885C60 tLocal2;
    sub_0000000141848820(&tLocal2);
    sub_0000000141848820(&tLocal2.n20);
    tLocal2.n00 = pArg1->n00;
    tLocal2.f10 = pArg1->f20;
    __m128 nLocal3 = pArg4->n00;
    __m128 nLocal5;
    float fLocal4 = sub_0000000141882400(&tLocal2, &nLocal5, pArg3, &nLocal3, fArg5);
    tLocal2.n20 = pArg1->n10;
    tLocal2.f30 = pArg1->f20;
    __m128 nLocal6 = pArg4->n00;
    __m128 nLocal8;
    float fLocal7 = sub_0000000141882400(&tLocal2.n20, &nLocal8, pArg3, &nLocal6, fArg5);
    float fLocal9 = fLocal4 + fLocal7;
    if (fLocal9 > 0.0f)
    {
        __m128 nLocal10 = sub_0000000141123A60(fLocal9);
        __m128 nLocal11 = nLocal8;
        __m128 nLocal12 = sub_0000000141123A60(fLocal7);
        __m128 nLocal13 = nLocal12;
        __m128 nLocal14 = nLocal11;
        __m128 nLocal15 = nLocal13;
        __m128 nLocal16 = sub_00000001414DCC20(&nLocal15, &nLocal14);
        __m128 nLocal17 = nLocal5;
        __m128 nLocal18 = sub_0000000141123A60(fLocal4);
        __m128 nLocal19 = nLocal18;
        __m128 nLocal20 = nLocal17;
        __m128 nLocal21 = nLocal19;
        __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
        __m128 nLocal23 = nLocal16;
        __m128 nLocal24 = nLocal22;
        __m128 nLocal25 = sub_0000000141110BF0(&nLocal24, &nLocal23);
        __m128 nLocal26 = nLocal10;
        __m128 nLocal27 = nLocal25;
        __m128 nLocal28 = bcSplat((Object_1418004F0*)(&nLocal27), (Object_1418004F0_1*)(&nLocal26));
        pArg2->n00 = nLocal28;
        float fLocal29 = 0.5f * (fLocal4 + fLocal7);
        float fLocal30 = fLocal29 / sub_0000000141882390((Object_141882390*)(&tLocal2));
        float fLocal1 = fLocal30 * sub_0000000141885A70(pArg1);
        return fLocal1;
    }
    else
    {
        __m128 nLocal31 = pArg1->n10;
        __m128 nLocal32 = pArg1->n00;
        __m128 nLocal33 = sub_0000000141110BF0(&nLocal32, &nLocal31);
        __m128 nLocal34 = nLocal33;
        __m128 nLocal35 = g_0000000145FF5BC0;
        __m128 nLocal36 = sub_00000001414DCC20(&nLocal35, &nLocal34);
        __m128 nLocal37 = nLocal36;
        __m128 nLocal38 = sub_00000001414E75F0(pArg3, &nLocal37);
        pArg2->n00 = nLocal38;
        return 0.0f;
    }
}
