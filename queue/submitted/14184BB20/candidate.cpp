// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14184BB20;
struct Object_14184BB20_1;
struct Object_14184BB20_2;
struct Object_14184BB20
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    char _unk0x60[0xD0];
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
    char _unk0x150[0x5E];
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
};
struct Object_14184BB20_1
{
    __m128 n00;                         // 0x00
};
struct Object_14184BB20_2
{
    __m128 n00;                         // 0x00
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 bcCross(void*, void*);   // 0x00000001414DD240
void sub_0000000141863EC0(void*, void*, unsigned char);   // 0x0000000141863EC0

// 0x000000014184BB20
void sub_000000014184BB20(Object_14184BB20* pArg1, void* pArg2, Object_14184BB20_1* pArg3, Object_14184BB20_2* pArg4, unsigned char nArg5)
{
    if (!pArg1->n1AF)
    {
        return;
    }
    if (nArg5)
    {
        sub_0000000141863EC0(pArg1, pArg2, 1);
    }
    if (pArg1->n1AE)
    {
        __m128 nLocal1 = pArg3->n00;
        __m128 nLocal2 = pArg1->n130;
        __m128 nLocal3 = sub_000000014046D1B0(&nLocal2, &nLocal1);
        pArg1->n130 = nLocal3;
        __m128 nLocal4 = pArg3->n00;
        __m128 nLocal5 = pArg1->n50;
        __m128 nLocal6 = pArg4->n00;
        __m128 nLocal7 = sub_00000001406EA9F0(&nLocal6, &nLocal5);
        __m128 nLocal8 = nLocal7;
        __m128 nLocal9 = nLocal4;
        __m128 nLocal10 = nLocal8;
        __m128 nLocal11 = bcCross(&nLocal10, &nLocal9);
        __m128 nLocal12 = nLocal11;
        __m128 nLocal13 = pArg1->n140;
        __m128 nLocal14 = sub_000000014046D1B0(&nLocal13, &nLocal12);
        pArg1->n140 = nLocal14;
    }
}
