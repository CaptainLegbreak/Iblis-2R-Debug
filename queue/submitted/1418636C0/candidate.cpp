// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1418636C0;
struct Object_1418636C0_1;
struct Object_1418636C0_2;
struct Object_1418636C0
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0x90];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x77];
    float f168;                         // 0x168
    char _unk0x16C[0x28];
    int n194;                           // 0x194
    char _unk0x198[0x17];
    unsigned char n1AF;                 // 0x1AF
    char _unk0x1B0[0x5];
    unsigned char n1B5;                 // 0x1B5
};
struct Object_1418636C0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418636C0_2
{
    __m128 n00;                         // 0x00
};

__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void sub_00000001418016B0(void*, void*);   // 0x00000001418016B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
bool dmGT(void*, void*);   // 0x0000000141804650
void sub_0000000141863EC0(void*, void*, unsigned char);   // 0x0000000141863EC0

// 0x00000001418636C0
void sub_00000001418636C0(Object_1418636C0* pArg1, void* pArg2, Object_1418636C0_1* pArg3, Object_1418636C0_2* pArg4, unsigned char nArg5)
{
    if (!pArg1->n1AF)
    {
        return;
    }
    if (nArg5)
    {
        sub_0000000141863EC0(pArg1, pArg2, 1);
    }
    if (pArg1->n194 != -1)
    {
        __m128 nLocal1 = pArg3->n00;
        __m128 nLocal2 = sub_0000000141123A60(pArg1->f168);
        __m128 nLocal3 = nLocal2;
        __m128 nLocal4 = nLocal1;
        __m128 nLocal5 = nLocal3;
        __m128 nLocal6 = sub_00000001414DCC20(&nLocal5, &nLocal4);
        __m128 nLocal7 = nLocal6;
        sub_0000000141801700((Object_141801700*)(&pArg1->n30), (Object_141801700_1*)(&nLocal7));
        __m128 nLocal8 = pArg1->n30;
        __m128 nLocal9 = bcLenSquared3(&nLocal8);
        __m128 nLocal10 = sub_0000000141123A60(787.401611f);
        __m128 nLocal11 = nLocal10;
        __m128 nLocal12 = nLocal10;
        __m128 nLocal13 = sub_00000001414DCC20(&nLocal12, &nLocal11);
        __m128 nLocal14 = nLocal13;
        __m128 nLocal15 = nLocal9;
        if (dmGT(&nLocal15, &nLocal14))
        {
            __m128 nLocal16 = pArg1->n30;
            __m128 nLocal17 = sub_00000001413D5490(&nLocal16);
            __m128 nLocal18 = nLocal17;
            __m128 nLocal19 = nLocal10;
            __m128 nLocal20 = bcSplat((Object_1418004F0*)(&nLocal19), (Object_1418004F0_1*)(&nLocal18));
            __m128 nLocal21 = nLocal20;
            sub_00000001418016B0(&pArg1->n30, &nLocal21);
        }
        __m128 nLocal22 = pArg3->n00;
        __m128 nLocal23 = pArg1->n50;
        __m128 nLocal24 = pArg4->n00;
        __m128 nLocal25 = sub_0000000141110BB0(&nLocal24, &nLocal23);
        __m128 nLocal26 = nLocal25;
        __m128 nLocal27 = nLocal22;
        __m128 nLocal28 = nLocal26;
        __m128 nLocal29 = bcCross(&nLocal28, &nLocal27);
        __m128 nLocal30 = nLocal29;
        __m128 nLocal31 = pArg1->n20;
        __m128 nLocal32 = sub_0000000141802B10(&nLocal31, &nLocal30);
        __m128 nLocal33 = nLocal32;
        __m128 nLocal34 = sub_0000000141450650(&pArg1->nF0, &nLocal33);
        __m128 nLocal35 = nLocal34;
        __m128 nLocal36 = pArg1->n20;
        __m128 nLocal37 = sub_00000001414DD6D0(&nLocal36, &nLocal35);
        __m128 nLocal38 = nLocal37;
        sub_0000000141801700((Object_141801700*)(&pArg1->n40), (Object_141801700_1*)(&nLocal38));
        __m128 nLocal39 = pArg1->n40;
        __m128 nLocal40 = bcLenSquared3(&nLocal39);
        __m128 nLocal41 = sub_0000000141123A60(47.1238899f);
        if (!pArg1->n1B5)
        {
            __m128 nLocal42 = nLocal41;
            __m128 nLocal43 = nLocal41;
            __m128 nLocal44 = sub_00000001414DCC20(&nLocal43, &nLocal42);
            __m128 nLocal45 = nLocal44;
            __m128 nLocal46 = nLocal40;
            if (dmGT(&nLocal46, &nLocal45))
            {
                __m128 nLocal47 = pArg1->n40;
                __m128 nLocal48 = sub_00000001413D5490(&nLocal47);
                __m128 nLocal49 = nLocal48;
                __m128 nLocal50 = nLocal41;
                __m128 nLocal51 = bcSplat((Object_1418004F0*)(&nLocal50), (Object_1418004F0_1*)(&nLocal49));
                __m128 nLocal52 = nLocal51;
                sub_00000001418016B0(&pArg1->n40, &nLocal52);
            }
        }
    }
}
