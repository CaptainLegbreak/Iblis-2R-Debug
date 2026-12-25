// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_1418D7890;
struct Object_1418D7890_1;
struct Object_141953C60;
struct Object_141953C60_1;
struct Object_141953C60_2;
struct Object_141953C60_3;
struct Object_141953C60_4;
struct Object_141953C60
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0xC];
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
    char _unk0x44[0xC];
};
struct Object_141953C60_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141953C60_2
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141953C60_3
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};
struct Object_141953C60_4
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};

extern __m128 g_0000000146004280;   // 0x0000000146004280
extern __m128 g_0000000146004290;   // 0x0000000146004290
float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E75C0(void*);   // 0x00000001414E75C0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLT(void*, void*);   // 0x0000000141804E10
float sub_0000000141847F30(void*);   // 0x0000000141847F30
float sub_0000000141848820(void*);   // 0x0000000141848820
__m128 sub_00000001418D7890(void*, void*, Object_1418D7890*, Object_1418D7890_1*);   // 0x00000001418D7890

// 0x0000000141953C60
void sub_0000000141953C60(Object_141953C60_3* pArg1, Object_141953C60_1* pArg2, Object_141953C60_2* pArg3)
{
    Object_141953C60 tLocal1;
    sub_0000000141847F30(&tLocal1);
    tLocal1.f20 = 0.0f;
    tLocal1.n00 = pArg2->n00;
    tLocal1.n10 = pArg2->n10;
    sub_0000000141848820(&tLocal1.n30);
    tLocal1.f40 = 0.0f;
    tLocal1.n30 = pArg3->n00;
    __m128 nLocal4;
    __m128 nLocal3;
    __m128 nLocal2 = sub_00000001418D7890(&nLocal3, &nLocal4, (Object_1418D7890*)(&tLocal1), (Object_1418D7890_1*)(&tLocal1.n30));
    __m128 nLocal5 = sub_0000000141123A60(pArg2->f20);
    __m128 nLocal6 = sub_0000000141123A60(pArg3->f10);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = nLocal5;
    __m128 nLocal9 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal8), (Object_141110BF0_1*)(&nLocal7));
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = nLocal2;
    if (dmGT(&nLocal11, &nLocal10))
    {
        pArg1->nF6 = 0;
        return;
    }
    pArg1->nF6 = 1;
    ((Object_141953C60_4*)pArg1)[0].p10 = 0;
    __m128 nLocal12 = g_0000000146004290;
    __m128 nLocal13 = nLocal2;
    if (dmLT(&nLocal13, &nLocal12))
    {
        __m128 nLocal14 = tLocal1.n00;
        __m128 nLocal15 = tLocal1.n10;
        __m128 nLocal16 = sub_0000000141110BB0(&nLocal15, &nLocal14);
        __m128 nLocal17 = nLocal16;
        __m128 nLocal18 = bcNormalize3(&nLocal17);
        nLocal16 = nLocal18;
        __m128 nLocal19 = nLocal16;
        float fLocal20 = bcGetX(&nLocal19);
        __m128 nLocal21 = nLocal16;
        float fLocal22 = bcGetY(&nLocal21);
        __m128 nLocal23 = nLocal16;
        float fLocal24 = bcGetZ(&nLocal23);
        __m128 nLocal25 = g_0000000146004280;
        __m128 nLocal26 = nLocal16;
        __m128 nLocal27 = sub_00000001414E70E0(&nLocal26);
        __m128 nLocal28 = nLocal27;
        __m128 nLocal29 = sub_00000001414E75C0(&nLocal28);
        __m128 nLocal30 = nLocal29;
        __m128 nLocal31 = nLocal25;
        __m128 nLocal32 = nLocal30;
        if (dmGT(&nLocal32, &nLocal31))
        {
            __m128 nLocal33 = bcVecSet(fLocal24, 0.0f, -fLocal20, 0.0f);
            pArg1->nC0 = nLocal33;
        }
        else
        {
            __m128 nLocal34 = bcVecSet(fLocal22, -fLocal20, 0.0f, 0.0f);
            pArg1->nC0 = nLocal34;
        }
        __m128 nLocal35 = pArg1->nC0;
        __m128 nLocal36 = bcNormalize3(&nLocal35);
        pArg1->nC0 = nLocal36;
        ((Object_141953C60_4*)pArg1)[0].n00 = nLocal3;
        __m128 nLocal37 = nLocal9;
        __m128 nLocal38 = sub_00000001418004B0(&nLocal37);
        __m128 nLocal39 = nLocal38;
        ((Object_141953C60_4*)pArg1)[0].f18 = bcGetX(&nLocal39);
        return;
    }
    __m128 nLocal40 = nLocal3;
    __m128 nLocal41 = nLocal4;
    __m128 nLocal42 = sub_0000000141110BB0(&nLocal41, &nLocal40);
    __m128 nLocal43 = nLocal2;
    __m128 nLocal44 = nLocal42;
    __m128 nLocal45 = bcSplat((Object_1418004F0*)(&nLocal44), (Object_1418004F0_1*)(&nLocal43));
    __m128 nLocal46 = nLocal6;
    __m128 nLocal47 = nLocal5;
    __m128 nLocal48 = sub_0000000141110BB0(&nLocal47, &nLocal46);
    __m128 nLocal49 = nLocal45;
    __m128 nLocal50 = nLocal48;
    __m128 nLocal51 = sub_00000001414DCC20(&nLocal50, &nLocal49);
    __m128 nLocal52 = nLocal4;
    __m128 nLocal53 = nLocal3;
    __m128 nLocal54 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal53), (Object_141110BF0_1*)(&nLocal52));
    __m128 nLocal55 = nLocal51;
    __m128 nLocal56 = nLocal54;
    __m128 nLocal57 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal56), (Object_141110BF0_1*)(&nLocal55));
    __m128 nLocal58 = nLocal57;
    __m128 nLocal59 = g_0000000146004280;
    __m128 nLocal60 = sub_00000001414DCC20(&nLocal59, &nLocal58);
    pArg1->nC0 = nLocal45;
    ((Object_141953C60_4*)pArg1)[0].n00 = nLocal60;
    __m128 nLocal61 = nLocal9;
    __m128 nLocal62 = nLocal2;
    __m128 nLocal63 = sub_0000000141110BB0(&nLocal62, &nLocal61);
    __m128 nLocal64 = nLocal63;
    ((Object_141953C60_4*)pArg1)[0].f18 = bcGetX(&nLocal64);
}
