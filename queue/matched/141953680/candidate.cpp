// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141953680;
struct Object_141953680_1;
struct Object_141953680_2;
struct Object_141953680_3;
struct Object_141953680
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141953680_1
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141953680_2
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};
struct Object_141953680_3
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};

extern __m128 g_00000001460040F0;   // 0x00000001460040F0
extern __m128 g_0000000146004160;   // 0x0000000146004160
extern __m128 g_0000000146004170;   // 0x0000000146004170
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLT(void*, void*);   // 0x0000000141804E10
__m128 sub_00000001418371E0(void*);   // 0x00000001418371E0

// 0x0000000141953680
void sub_0000000141953680(Object_141953680_2* pArg1, Object_141953680* pArg2, Object_141953680_1* pArg3)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = sub_0000000141110BB0(&nLocal4, &nLocal3);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = nLocal5;
    __m128 nLocal8 = bcDot3(&nLocal7, &nLocal6);
    __m128 nLocal9 = sub_0000000141123A60(pArg2->f10);
    __m128 nLocal10 = sub_0000000141123A60(pArg3->f10);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = nLocal9;
    __m128 nLocal13 = sub_0000000141110BF0(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = nLocal13;
    __m128 nLocal16 = sub_00000001414DCC20(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal16;
    __m128 nLocal18 = nLocal8;
    if (dmGT(&nLocal18, &nLocal17))
    {
        pArg1->nF6 = 0;
        return;
    }
    pArg1->nF6 = 1;
    ((Object_141953680_3*)pArg1)[0].p10 = 0;
    __m128 nLocal19 = g_0000000146004170;
    __m128 nLocal20 = g_0000000146004170;
    __m128 nLocal21 = sub_00000001414DCC20(&nLocal20, &nLocal19);
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = nLocal8;
    if (dmLT(&nLocal23, &nLocal22))
    {
        pArg1->nC0 = g_00000001460040F0;
        ((Object_141953680_3*)pArg1)[0].n00 = nLocal1;
        __m128 nLocal24 = nLocal13;
        ((Object_141953680_3*)pArg1)[0].f18 = -bcGetX(&nLocal24);
        return;
    }
    __m128 nLocal25 = nLocal8;
    __m128 nLocal26 = sub_00000001418371E0(&nLocal25);
    __m128 nLocal27 = nLocal5;
    __m128 nLocal28 = bcNormalize3(&nLocal27);
    __m128 nLocal29 = nLocal10;
    __m128 nLocal30 = nLocal9;
    __m128 nLocal31 = sub_0000000141110BB0(&nLocal30, &nLocal29);
    __m128 nLocal32 = nLocal28;
    __m128 nLocal33 = nLocal31;
    __m128 nLocal34 = sub_00000001414DCC20(&nLocal33, &nLocal32);
    __m128 nLocal35 = nLocal2;
    __m128 nLocal36 = nLocal1;
    __m128 nLocal37 = sub_0000000141110BF0(&nLocal36, &nLocal35);
    __m128 nLocal38 = nLocal34;
    __m128 nLocal39 = nLocal37;
    __m128 nLocal40 = sub_0000000141110BF0(&nLocal39, &nLocal38);
    __m128 nLocal41 = nLocal40;
    __m128 nLocal42 = g_0000000146004160;
    __m128 nLocal43 = sub_00000001414DCC20(&nLocal42, &nLocal41);
    pArg1->nC0 = nLocal28;
    ((Object_141953680_3*)pArg1)[0].n00 = nLocal43;
    __m128 nLocal44 = nLocal13;
    __m128 nLocal45 = nLocal26;
    __m128 nLocal46 = sub_0000000141110BB0(&nLocal45, &nLocal44);
    __m128 nLocal47 = nLocal46;
    ((Object_141953680_3*)pArg1)[0].f18 = bcGetX(&nLocal47);
}
