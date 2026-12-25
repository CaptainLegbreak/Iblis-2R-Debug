// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141830790;
struct Object_14194D1B0;
struct Object_141949110;
struct Object_141949110_1;
struct Object_141949110_2;
struct Object_141949110_3;
struct Object_141949110_4;
struct Object_141949110_5;
struct Object_141949110
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_141949110_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141949110_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    __m128 a80[7];
    __m128 nF0;                         // 0xF0
    void* p100;                         // 0x100
    char _unk0x108[0x8];
    __m128 n110;                        // 0x110
};
struct Object_141949110_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_141949110_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_141949110_5
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000146002BB0;   // 0x0000000146002BB0
extern __m128 g_0000000146002C70;   // 0x0000000146002C70
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 bcCross(void*, void*);   // 0x00000001414DD240
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmLTZ(void*);   // 0x0000000141804E80
void* sub_0000000141830790(Object_141830790*, void*, int);   // 0x0000000141830790
void* sub_000000014194D1B0(Object_14194D1B0*, int);   // 0x000000014194D1B0
void* sub_000000014194D230(void*);   // 0x000000014194D230

// 0x0000000141949110
void* sub_0000000141949110(Object_141949110_2* pArg1, Object_141949110_5* pArg2, Object_141949110* pArg3, Object_141949110_1* pArg4)
{
    pArg3->n20 = pArg4->n00;
    pArg3->n24 = pArg4->n04;
    pArg3->n28 = 3;
    void* pLocal1 = pArg1->p100;
    Object_141949110_3* pLocal2 = (Object_141949110_3*)sub_000000014194D1B0((Object_14194D1B0*)pLocal1, pArg4->n04);
    Object_141949110_4* pLocal3 = (Object_141949110_4*)sub_000000014194D230(pLocal2);
    __m128 nLocal4 = pArg1->a80[pArg4->n00];
    __m128 nLocal5 = pArg1->a80[(pArg4->n00 + 1) % 3];
    void* pLocal6 = pArg1->p100;
    __m128 nLocal7;
    sub_0000000141830790((Object_141830790*)pLocal6, &nLocal7, pLocal2->n01);
    void* pLocal8 = pArg1->p100;
    __m128 nLocal9;
    sub_0000000141830790((Object_141830790*)pLocal8, &nLocal9, pLocal3->n01);
    __m128 nLocal10 = nLocal4;
    __m128 nLocal11 = nLocal5;
    __m128 nLocal12 = sub_0000000141110BB0(&nLocal11, &nLocal10);
    __m128 nLocal13 = nLocal7;
    __m128 nLocal14 = nLocal9;
    __m128 nLocal15 = sub_0000000141110BB0(&nLocal14, &nLocal13);
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = sub_0000000141450650(&pArg1->n00, &nLocal16);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = nLocal12;
    __m128 nLocal20 = bcCross(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    if (!bcIsZeroSafe3(&nLocal21))
    {
        __m128 nLocal22 = g_0000000146002C70;
        __m128 nLocal23 = sub_00000001418004B0(&nLocal22);
        pArg3->n10 = nLocal23;
        pArg2->n00 = g_0000000146002BB0;
        return pArg2;
    }
    __m128 nLocal24 = nLocal20;
    __m128 nLocal25 = bcNormalize3(&nLocal24);
    nLocal20 = nLocal25;
    __m128 nLocal26 = pArg1->nF0;
    __m128 nLocal27 = nLocal4;
    __m128 nLocal28 = sub_0000000141110BB0(&nLocal27, &nLocal26);
    __m128 nLocal29 = nLocal28;
    __m128 nLocal30 = nLocal20;
    __m128 nLocal31 = bcDot3(&nLocal30, &nLocal29);
    __m128 nLocal32 = nLocal31;
    if (dmLTZ(&nLocal32))
    {
        __m128 nLocal33 = nLocal20;
        __m128 nLocal34 = sub_00000001418004B0(&nLocal33);
        nLocal20 = nLocal34;
    }
    __m128 nLocal35 = pArg1->n110;
    __m128 nLocal36 = nLocal7;
    __m128 nLocal37 = sub_0000000141123AD0(&pArg1->n00, &nLocal36);
    __m128 nLocal38 = nLocal4;
    __m128 nLocal39 = nLocal37;
    __m128 nLocal40 = sub_0000000141110BB0(&nLocal39, &nLocal38);
    __m128 nLocal41 = nLocal40;
    __m128 nLocal42 = nLocal20;
    __m128 nLocal43 = bcDot3(&nLocal42, &nLocal41);
    __m128 nLocal44 = nLocal43;
    __m128 nLocal45 = nLocal35;
    __m128 nLocal46 = nLocal44;
    __m128 nLocal47 = sub_0000000141110BB0(&nLocal46, &nLocal45);
    pArg3->n10 = nLocal47;
    pArg2->n00 = nLocal20;
    return pArg2;
}
