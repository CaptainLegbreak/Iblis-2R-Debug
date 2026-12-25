// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_1419211D0;
struct Object_1419211D0_1;
struct Object_14192BF50;
struct Object_14192BF50_1;
struct Object_14192BF50_2;
struct Object_14192BF50_3;
struct Object_14192BF50_4;
struct Object_14192BF50_3;
struct Object_14192BF50_3;
struct Object_14192BF50_7;
struct Object_14192BF50
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_14192BF50_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14192BF50_2
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x38];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_14192BF50_3
{
    long long _unk0x00[8];
};
struct Object_14192BF50_4
{
    long long _unk0x00[8];
};
struct Object_14192BF50_7
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x3F];
    __m128 n160;                        // 0x160
    float f170;                         // 0x170
};

__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
bool dmGT(void*, void*);   // 0x0000000141804650
__m128 sub_00000001419211D0(Object_1419211D0_1*, Object_1419211D0*);   // 0x00000001419211D0

// 0x000000014192BF50
void sub_000000014192BF50(Object_14192BF50_7* pArg1, Object_14192BF50_2* pArg2, Object_14192BF50* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = ((Object_14192BF50_1*)pArg2->p48)[nLocal1].n00;
    __m128 nLocal4 = ((Object_14192BF50_1*)pArg2->p48)[nLocal1].n10;
    __m128 nLocal5 = ((Object_14192BF50_1*)pArg2->p48)[nLocal2].n00;
    __m128 nLocal6 = ((Object_14192BF50_1*)pArg2->p48)[nLocal2].n10;
    Object_14192BF50_3 tLocal7;
    tLocal7 = *(Object_14192BF50_3*)((Object_14192BF50_4*)pArg2->p50 + nLocal1);
    Object_14192BF50_3 tLocal8;
    tLocal8 = *(Object_14192BF50_3*)((Object_14192BF50_4*)pArg2->p50 + nLocal2);
    __m128 nLocal9 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal10 = sub_0000000141123A60(pArg3->f94);
    __m128 nLocal11 = nLocal4;
    __m128 nLocal12 = sub_0000000141450650(&pArg1->nA0, &nLocal11);
    __m128 nLocal13 = nLocal3;
    __m128 nLocal14 = nLocal6;
    __m128 nLocal15 = sub_0000000141450650(&pArg1->nE0, &nLocal14);
    __m128 nLocal16 = nLocal15;
    __m128 nLocal17 = nLocal5;
    __m128 nLocal18 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal17), (Object_141110BF0_1*)(&nLocal16));
    __m128 nLocal19 = nLocal18;
    __m128 nLocal20 = nLocal13;
    __m128 nLocal21 = nLocal19;
    __m128 nLocal22 = sub_0000000141110BB0(&nLocal21, &nLocal20);
    __m128 nLocal23 = nLocal12;
    __m128 nLocal24 = nLocal22;
    __m128 nLocal25 = sub_0000000141110BB0(&nLocal24, &nLocal23);
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = sub_00000001418004B0(&nLocal26);
    __m128 nLocal28 = nLocal27;
    __m128 nLocal29 = sub_0000000141450650(&pArg1->n50, &nLocal28);
    __m128 nLocal30 = nLocal29;
    __m128 nLocal31 = nLocal9;
    __m128 nLocal32 = sub_00000001414DCC20(&nLocal31, &nLocal30);
    __m128 nLocal33 = nLocal32;
    sub_0000000141801750((Object_141801750*)(&nLocal3), (Object_141801750_1*)(&nLocal33));
    __m128 nLocal34 = nLocal29;
    __m128 nLocal35 = sub_00000001419211D0((Object_1419211D0_1*)(&pArg1->nA0), (Object_1419211D0*)(&nLocal34));
    __m128 nLocal36 = nLocal35;
    __m128 nLocal37 = sub_0000000141450650(&tLocal7, &nLocal36);
    __m128 nLocal38 = nLocal37;
    sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal38));
    __m128 nLocal39 = nLocal29;
    __m128 nLocal40 = nLocal10;
    __m128 nLocal41 = sub_00000001414DCC20(&nLocal40, &nLocal39);
    __m128 nLocal42 = nLocal41;
    sub_0000000141801700((Object_141801700*)(&nLocal5), (Object_141801700_1*)(&nLocal42));
    __m128 nLocal43 = nLocal29;
    __m128 nLocal44 = sub_00000001419211D0((Object_1419211D0_1*)(&pArg1->nE0), (Object_1419211D0*)(&nLocal43));
    __m128 nLocal45 = nLocal44;
    __m128 nLocal46 = sub_0000000141450650(&tLocal8, &nLocal45);
    __m128 nLocal47 = nLocal46;
    sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal47));
    __m128 nLocal48 = nLocal29;
    sub_0000000141801700((Object_141801700*)(&pArg1->n90), (Object_141801700_1*)(&nLocal48));
    if (pArg1->f170 > 0.0f)
    {
        __m128 nLocal49 = nLocal4;
        __m128 nLocal50 = nLocal6;
        __m128 nLocal51 = sub_0000000141110BB0(&nLocal50, &nLocal49);
        __m128 nLocal52 = nLocal51;
        __m128 nLocal53 = sub_00000001418004B0(&nLocal52);
        __m128 nLocal54 = nLocal53;
        __m128 nLocal55 = sub_0000000141450650(&pArg1->n120, &nLocal54);
        __m128 nLocal56 = nLocal55;
        __m128 nLocal57 = pArg1->n160;
        __m128 nLocal58 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal57), (Object_141110BF0_1*)(&nLocal56));
        __m128 nLocal59 = sub_0000000141123A60(pArg1->f170);
        __m128 nLocal60 = nLocal59;
        __m128 nLocal61 = pArg2->n00;
        __m128 nLocal62 = sub_00000001414DCC20(&nLocal61, &nLocal60);
        __m128 nLocal63 = nLocal62;
        __m128 nLocal64 = nLocal62;
        __m128 nLocal65 = sub_00000001414DCC20(&nLocal64, &nLocal63);
        __m128 nLocal66 = nLocal58;
        __m128 nLocal67 = bcLenSquared3(&nLocal66);
        __m128 nLocal68 = nLocal65;
        __m128 nLocal69 = nLocal67;
        if (dmGT(&nLocal69, &nLocal68))
        {
            __m128 nLocal70 = nLocal58;
            if (bcIsZeroSafe3(&nLocal70))
            {
                __m128 nLocal71 = nLocal58;
                __m128 nLocal72 = bcNormalize3(&nLocal71);
                __m128 nLocal73 = nLocal72;
                __m128 nLocal74 = nLocal62;
                __m128 nLocal75 = sub_00000001414DCC20(&nLocal74, &nLocal73);
                nLocal58 = nLocal75;
            }
        }
        __m128 nLocal76 = pArg1->n160;
        __m128 nLocal77 = nLocal58;
        __m128 nLocal78 = sub_0000000141110BB0(&nLocal77, &nLocal76);
        nLocal55 = nLocal78;
        pArg1->n160 = nLocal58;
        __m128 nLocal79 = nLocal55;
        __m128 nLocal80 = sub_0000000141450650(&tLocal7, &nLocal79);
        __m128 nLocal81 = nLocal80;
        sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal81));
        __m128 nLocal82 = nLocal55;
        __m128 nLocal83 = sub_0000000141450650(&tLocal8, &nLocal82);
        __m128 nLocal84 = nLocal83;
        sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal84));
    }
    ((Object_14192BF50_1*)pArg2->p48)[nLocal1].n00 = nLocal3;
    ((Object_14192BF50_1*)pArg2->p48)[nLocal1].n10 = nLocal4;
    ((Object_14192BF50_1*)pArg2->p48)[nLocal2].n00 = nLocal5;
    ((Object_14192BF50_1*)pArg2->p48)[nLocal2].n10 = nLocal6;
}
