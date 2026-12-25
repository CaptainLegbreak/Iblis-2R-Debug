// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141830790;
struct Object_14194D1B0;
struct Object_14195E8B0;
struct Object_14195E8B0_1;
struct Object_14195E8B0_2;
struct Object_14195E8B0_3;
struct Object_14195E8B0_4;
struct Object_14195E8B0_5;
struct Object_14195E8B0_6;
struct Object_14195E8B0_7;
struct Object_14195E8B0_8;
struct Object_14195E8B0
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_14195E8B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14195E8B0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    __m128 n90;                         // 0x90
};
struct Object_14195E8B0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14195E8B0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14195E8B0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14195E8B0_6
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14195E8B0_7
{
    __m128 n00;                         // 0x00
};
struct Object_14195E8B0_8
{
    void* _unk0x00[2];
};

extern __m128 g_00000001460049A0;   // 0x00000001460049A0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 bcCross(void*, void*);   // 0x00000001414DD240
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmLTZ(void*);   // 0x0000000141804E80
void* sub_0000000141830790(Object_141830790*, void*, int);   // 0x0000000141830790
void* sub_000000014184C380(void*, void*);   // 0x000000014184C380
void* sub_000000014194D1B0(Object_14194D1B0*, int);   // 0x000000014194D1B0
void* sub_000000014194D230(void*);   // 0x000000014194D230

// 0x000000014195E8B0
void sub_000000014195E8B0(Object_14195E8B0_2* pArg1, Object_14195E8B0* pArg2, Object_14195E8B0_1* pArg3)
{
    pArg2->n10 = pArg3->n00;
    pArg2->n14 = pArg3->n04;
    pArg2->n18 = 3;
    void* pLocal1 = pArg1->p80;
    Object_14195E8B0_3* pLocal2 = (Object_14195E8B0_3*)sub_000000014194D1B0((Object_14194D1B0*)pLocal1, pArg3->n00);
    Object_14195E8B0_4* pLocal3 = (Object_14195E8B0_4*)sub_000000014194D230(pLocal2);
    void* pLocal4 = pArg1->p88;
    Object_14195E8B0_5* pLocal5 = (Object_14195E8B0_5*)sub_000000014194D1B0((Object_14194D1B0*)pLocal4, pArg3->n04);
    Object_14195E8B0_6* pLocal6 = (Object_14195E8B0_6*)sub_000000014194D230(pLocal5);
    void* pLocal7 = pArg1->p80;
    __m128 nLocal8;
    sub_0000000141830790((Object_141830790*)pLocal7, &nLocal8, pLocal2->n01);
    void* pLocal9 = pArg1->p80;
    __m128 nLocal10;
    sub_0000000141830790((Object_141830790*)pLocal9, &nLocal10, pLocal3->n01);
    void* pLocal11 = pArg1->p88;
    __m128 nLocal12;
    sub_0000000141830790((Object_141830790*)pLocal11, &nLocal12, pLocal5->n01);
    void* pLocal13 = pArg1->p88;
    __m128 nLocal14;
    sub_0000000141830790((Object_141830790*)pLocal13, &nLocal14, pLocal6->n01);
    __m128 nLocal15 = nLocal8;
    __m128 nLocal16 = nLocal10;
    __m128 nLocal17 = sub_0000000141110BB0(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal12;
    __m128 nLocal19 = nLocal14;
    __m128 nLocal20 = sub_0000000141110BB0(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = sub_0000000141450650(&pArg1->n00, &nLocal21);
    __m128 nLocal23 = nLocal22;
    __m128 nLocal24 = nLocal17;
    __m128 nLocal25 = bcCross(&nLocal24, &nLocal23);
    __m128 nLocal26 = nLocal25;
    if (!bcIsZeroSafe3(&nLocal26))
    {
        __m128 nLocal27 = g_00000001460049A0;
        __m128 nLocal28 = sub_00000001418004B0(&nLocal27);
        pArg2->n00 = nLocal28;
        return;
    }
    __m128 nLocal29 = nLocal25;
    __m128 nLocal30 = bcNormalize3(&nLocal29);
    nLocal25 = nLocal30;
    void* pLocal31 = pArg1->p80;
    Object_14195E8B0_8 tLocal33;
    __m128 nLocal32 = ((Object_14195E8B0_7*)sub_000000014184C380(pLocal31, &tLocal33))->n00;
    __m128 nLocal34 = nLocal8;
    __m128 nLocal35 = nLocal32;
    __m128 nLocal36 = nLocal34;
    __m128 nLocal37 = sub_0000000141110BB0(&nLocal36, &nLocal35);
    __m128 nLocal38 = nLocal37;
    __m128 nLocal39 = nLocal25;
    __m128 nLocal40 = bcDot3(&nLocal39, &nLocal38);
    __m128 nLocal41 = nLocal40;
    if (dmLTZ(&nLocal41))
    {
        __m128 nLocal42 = nLocal25;
        __m128 nLocal43 = sub_00000001418004B0(&nLocal42);
        nLocal25 = nLocal43;
    }
    __m128 nLocal44 = pArg1->n90;
    __m128 nLocal45 = nLocal8;
    __m128 nLocal46 = nLocal12;
    __m128 nLocal47 = sub_0000000141123AD0(&pArg1->n00, &nLocal46);
    __m128 nLocal48 = nLocal47;
    __m128 nLocal49 = nLocal45;
    __m128 nLocal50 = nLocal48;
    __m128 nLocal51 = sub_0000000141110BB0(&nLocal50, &nLocal49);
    __m128 nLocal52 = nLocal51;
    __m128 nLocal53 = nLocal25;
    __m128 nLocal54 = bcDot3(&nLocal53, &nLocal52);
    __m128 nLocal55 = nLocal54;
    __m128 nLocal56 = nLocal44;
    __m128 nLocal57 = nLocal55;
    __m128 nLocal58 = sub_0000000141110BB0(&nLocal57, &nLocal56);
    pArg2->n00 = nLocal58;
}
