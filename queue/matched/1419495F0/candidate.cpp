// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_14184C3B0;
struct Object_14194D1B0;
struct Object_1419495F0;
struct Object_1419495F0_1;
struct Object_1419495F0_2;
struct Object_1419495F0_3;
struct Object_1419495F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    __m128 a80[3];
    __m128 aB0[5];
    void* p100;                         // 0x100
};
struct Object_1419495F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1419495F0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_1419495F0_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmGEZ(void*);   // 0x00000001418045E0
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
void sub_000000014194CF90(void*, void*, int);   // 0x000000014194CF90
void* sub_000000014194D1B0(Object_14194D1B0*, int);   // 0x000000014194D1B0

// 0x00000001419495F0
bool sub_00000001419495F0(Object_1419495F0* pArg1, Object_1419495F0_1* pArg2)
{
    void* pLocal1 = pArg1->p100;
    Object_1419495F0_2* pLocal2 = (Object_1419495F0_2*)sub_000000014194D1B0((Object_14194D1B0*)pLocal1, pArg2->n04);
    Object_1419495F0_3* pLocal3 = (Object_1419495F0_3*)(&pLocal2->n04);
    int nLocal4 = pArg2->n00;
    int nLocal5 = (pArg2->n00 + 1) % 3;
    __m128 nLocal6 = pArg1->aB0[0];
    __m128 nLocal7 = pArg1->a80[nLocal4];
    __m128 nLocal8 = pArg1->a80[nLocal5];
    __m128 nLocal9 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal8), (Object_141110BB0_1*)(&nLocal7));
    void* pLocal10 = pArg1->p100;
    __m128 nLocal11;
    sub_000000014184C3B0((Object_14184C3B0*)pLocal10, &nLocal11, pLocal2->n02);
    void* pLocal12 = pArg1->p100;
    __m128 nLocal13;
    sub_000000014184C3B0((Object_14184C3B0*)pLocal12, &nLocal13, pLocal3->n02);
    void* pLocal14 = pArg1->p100;
    __m128 nLocal15;
    sub_000000014194CF90(pLocal14, &nLocal15, pArg2->n04);
    __m128 nLocal16 = nLocal6;
    __m128 nLocal17 = sub_00000001418004B0(&nLocal16);
    nLocal6 = nLocal17;
    __m128 nLocal18 = nLocal11;
    __m128 nLocal19 = sub_0000000141450650(&pArg1->n00, &nLocal18);
    nLocal11 = nLocal19;
    __m128 nLocal20 = nLocal13;
    __m128 nLocal21 = sub_0000000141450650(&pArg1->n00, &nLocal20);
    nLocal13 = nLocal21;
    __m128 nLocal22 = nLocal15;
    __m128 nLocal23 = sub_0000000141450650(&pArg1->n00, &nLocal22);
    nLocal15 = nLocal23;
    __m128 nLocal24 = nLocal9;
    __m128 nLocal25 = nLocal15;
    __m128 nLocal26 = nLocal24;
    __m128 nLocal27 = nLocal11;
    __m128 nLocal28 = bcDot3(&nLocal27, &nLocal26);
    __m128 nLocal29 = nLocal24;
    __m128 nLocal30 = nLocal13;
    __m128 nLocal31 = bcDot3(&nLocal30, &nLocal29);
    __m128 nLocal32 = nLocal25;
    __m128 nLocal33 = nLocal6;
    __m128 nLocal34 = bcDot3(&nLocal33, &nLocal32);
    __m128 nLocal35 = nLocal31;
    __m128 nLocal36 = nLocal28;
    __m128 nLocal37 = sub_00000001414DCC20(&nLocal36, &nLocal35);
    __m128 nLocal38 = nLocal37;
    if (dmGEZ(&nLocal38))
    {
        return false;
    }
    __m128 nLocal39 = nLocal34;
    __m128 nLocal40 = nLocal28;
    __m128 nLocal41 = sub_00000001414DCC20(&nLocal40, &nLocal39);
    __m128 nLocal42 = nLocal41;
    if (dmGEZ(&nLocal42))
    {
        return false;
    }
    return true;
}
