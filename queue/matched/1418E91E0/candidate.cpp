// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418E91E0;
struct Object_1418E91E0_1;
struct Object_1418E91E0_2;
struct Object_1418E91E0
{
    char _unk0x00[0x140];
    int n140;                           // 0x140
};
struct Object_1418E91E0_1
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x40];
};
struct Object_1418E91E0_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 bcCross(void*, void*);   // 0x00000001414DD240

// 0x00000001418E91E0
void* sub_00000001418E91E0(Object_1418E91E0* pArg1, Object_1418E91E0_2* pArg2)
{
    __m128 nLocal1 = g_0000000145FFCDE0;
    switch (pArg1->n140)
    {
    case 2:
    {
        __m128 nLocal2 = ((Object_1418E91E0_1*)pArg1)[0].n00;
        __m128 nLocal3 = ((Object_1418E91E0_1*)pArg1)[1].n00;
        __m128 nLocal4 = sub_0000000141110BB0(&nLocal3, &nLocal2);
        __m128 nLocal5 = nLocal4;
        __m128 nLocal6 = bcLenSquared3(&nLocal5);
        nLocal1 = nLocal6;
        break;
    }
    case 3:
    {
        __m128 nLocal7 = ((Object_1418E91E0_1*)pArg1)[0].n00;
        __m128 nLocal8 = ((Object_1418E91E0_1*)pArg1)[1].n00;
        __m128 nLocal9 = sub_0000000141110BB0(&nLocal8, &nLocal7);
        __m128 nLocal10 = ((Object_1418E91E0_1*)pArg1)[0].n00;
        __m128 nLocal11 = ((Object_1418E91E0_1*)pArg1)[2].n00;
        __m128 nLocal12 = sub_0000000141110BB0(&nLocal11, &nLocal10);
        __m128 nLocal13 = nLocal9;
        __m128 nLocal14 = nLocal12;
        __m128 nLocal15 = bcCross(&nLocal14, &nLocal13);
        __m128 nLocal16 = nLocal15;
        __m128 nLocal17 = bcLenSquared3(&nLocal16);
        nLocal1 = nLocal17;
        break;
    }
    case 4:
    {
        __m128 nLocal18 = ((Object_1418E91E0_1*)pArg1)[0].n00;
        __m128 nLocal19 = ((Object_1418E91E0_1*)pArg1)[1].n00;
        __m128 nLocal20 = sub_0000000141110BB0(&nLocal19, &nLocal18);
        __m128 nLocal21 = ((Object_1418E91E0_1*)pArg1)[0].n00;
        __m128 nLocal22 = ((Object_1418E91E0_1*)pArg1)[2].n00;
        __m128 nLocal23 = sub_0000000141110BB0(&nLocal22, &nLocal21);
        __m128 nLocal24 = nLocal20;
        __m128 nLocal25 = nLocal23;
        __m128 nLocal26 = bcCross(&nLocal25, &nLocal24);
        __m128 nLocal27 = ((Object_1418E91E0_1*)pArg1)[0].n00;
        __m128 nLocal28 = ((Object_1418E91E0_1*)pArg1)[3].n00;
        __m128 nLocal29 = sub_0000000141110BB0(&nLocal28, &nLocal27);
        __m128 nLocal30 = nLocal26;
        __m128 nLocal31 = nLocal29;
        __m128 nLocal32 = bcDot3(&nLocal31, &nLocal30);
        nLocal1 = nLocal32;
    }
    }
    pArg2->n00 = nLocal1;
    return pArg2;
}
