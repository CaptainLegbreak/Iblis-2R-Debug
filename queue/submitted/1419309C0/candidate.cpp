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
struct Object_1419309C0;
struct Object_1419309C0_1;
struct Object_1419309C0_2;
struct Object_1419309C0_3;
struct Object_1419309C0_4;
struct Object_1419309C0_3;
struct Object_1419309C0_3;
struct Object_1419309C0_7;
struct Object_1419309C0
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_1419309C0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1419309C0_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_1419309C0_3
{
    long long _unk0x00[8];
};
struct Object_1419309C0_4
{
    long long _unk0x00[8];
};
struct Object_1419309C0_7
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3F];
    __m128 n120;                        // 0x120
    unsigned char n130;                 // 0x130
    char _unk0x131[0x3F];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x3F];
    __m128 n1B0;                        // 0x1B0
    __m128 n1C0;                        // 0x1C0
    __m128 n1D0;                        // 0x1D0
    __m128 n1E0;                        // 0x1E0
};

__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 bcSelect(void*, void*, void*);   // 0x00000001411238B0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
__m128 sub_0000000141802AD0(void*, void*);   // 0x0000000141802AD0
__m128 sub_0000000141805E40(void*, void*);   // 0x0000000141805E40

// 0x00000001419309C0
void sub_00000001419309C0(Object_1419309C0_7* pArg1, Object_1419309C0_2* pArg2, Object_1419309C0* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = ((Object_1419309C0_1*)pArg2->p48)[nLocal1].n00;
    __m128 nLocal4 = ((Object_1419309C0_1*)pArg2->p48)[nLocal1].n10;
    __m128 nLocal5 = ((Object_1419309C0_1*)pArg2->p48)[nLocal2].n00;
    __m128 nLocal6 = ((Object_1419309C0_1*)pArg2->p48)[nLocal2].n10;
    Object_1419309C0_3 tLocal7;
    tLocal7 = *(Object_1419309C0_3*)((Object_1419309C0_4*)pArg2->p50 + nLocal1);
    Object_1419309C0_3 tLocal8;
    tLocal8 = *(Object_1419309C0_3*)((Object_1419309C0_4*)pArg2->p50 + nLocal2);
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = nLocal6;
    __m128 nLocal11 = sub_0000000141110BB0(&nLocal10, &nLocal9);
    __m128 nLocal12 = pArg1->nB0;
    __m128 nLocal13 = pArg1->n1B0;
    __m128 nLocal14 = sub_00000001414DCC20(&nLocal13, &nLocal12);
    __m128 nLocal15 = pArg1->n1C0;
    __m128 nLocal16 = nLocal11;
    __m128 nLocal17 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal16), (Object_141110BF0_1*)(&nLocal15));
    __m128 nLocal18 = nLocal14;
    __m128 nLocal19 = nLocal17;
    __m128 nLocal20 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal19), (Object_141110BF0_1*)(&nLocal18));
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = sub_0000000141450650(&pArg1->n70, &nLocal21);
    __m128 nLocal23 = nLocal22;
    __m128 nLocal24 = sub_00000001418004B0(&nLocal23);
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = pArg1->nB0;
    __m128 nLocal27 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal26), (Object_141110BF0_1*)(&nLocal25));
    __m128 nLocal28 = nLocal27;
    __m128 nLocal29 = bcLenSquared3(&nLocal28);
    __m128 nLocal30 = pArg1->nD0;
    __m128 nLocal31 = nLocal29;
    __m128 nLocal32 = sub_0000000141802AD0(&nLocal31, &nLocal30);
    __m128 nLocal33 = nLocal29;
    __m128 nLocal34 = nLocal27;
    __m128 nLocal35 = sub_0000000141805E40(&nLocal34, &nLocal33);
    __m128 nLocal36 = nLocal35;
    __m128 nLocal37 = pArg1->nC0;
    __m128 nLocal38 = sub_00000001414DCC20(&nLocal37, &nLocal36);
    __m128 nLocal39 = nLocal27;
    __m128 nLocal40 = nLocal38;
    __m128 nLocal41 = nLocal32;
    __m128 nLocal42 = bcSelect(&nLocal41, &nLocal40, &nLocal39);
    nLocal27 = nLocal42;
    __m128 nLocal43 = pArg1->nB0;
    __m128 nLocal44 = nLocal27;
    __m128 nLocal45 = sub_0000000141110BB0(&nLocal44, &nLocal43);
    nLocal24 = nLocal45;
    pArg1->nB0 = nLocal27;
    __m128 nLocal46 = nLocal24;
    __m128 nLocal47 = sub_0000000141450650(&tLocal7, &nLocal46);
    __m128 nLocal48 = nLocal47;
    sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal48));
    __m128 nLocal49 = nLocal24;
    __m128 nLocal50 = sub_0000000141450650(&tLocal8, &nLocal49);
    __m128 nLocal51 = nLocal50;
    sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal51));
    __m128 nLocal52 = nLocal4;
    __m128 nLocal53 = sub_0000000141450650(&pArg1->n130, &nLocal52);
    __m128 nLocal54 = nLocal3;
    __m128 nLocal55 = nLocal6;
    __m128 nLocal56 = sub_0000000141450650(&pArg1->n170, &nLocal55);
    __m128 nLocal57 = nLocal56;
    __m128 nLocal58 = nLocal5;
    __m128 nLocal59 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal58), (Object_141110BF0_1*)(&nLocal57));
    __m128 nLocal60 = nLocal59;
    __m128 nLocal61 = nLocal54;
    __m128 nLocal62 = nLocal60;
    __m128 nLocal63 = sub_0000000141110BB0(&nLocal62, &nLocal61);
    __m128 nLocal64 = nLocal53;
    __m128 nLocal65 = nLocal63;
    __m128 nLocal66 = sub_0000000141110BB0(&nLocal65, &nLocal64);
    __m128 nLocal67 = pArg1->n120;
    __m128 nLocal68 = pArg1->n1D0;
    __m128 nLocal69 = sub_00000001414DCC20(&nLocal68, &nLocal67);
    __m128 nLocal70 = pArg1->n1E0;
    __m128 nLocal71 = nLocal66;
    __m128 nLocal72 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal71), (Object_141110BF0_1*)(&nLocal70));
    __m128 nLocal73 = nLocal69;
    __m128 nLocal74 = nLocal72;
    __m128 nLocal75 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal74), (Object_141110BF0_1*)(&nLocal73));
    __m128 nLocal76 = nLocal75;
    __m128 nLocal77 = sub_0000000141450650(&pArg1->nE0, &nLocal76);
    __m128 nLocal78 = nLocal77;
    __m128 nLocal79 = sub_00000001418004B0(&nLocal78);
    __m128 nLocal80 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal81 = nLocal79;
    __m128 nLocal82 = nLocal80;
    __m128 nLocal83 = sub_00000001414DCC20(&nLocal82, &nLocal81);
    __m128 nLocal84 = nLocal83;
    sub_0000000141801750((Object_141801750*)(&nLocal3), (Object_141801750_1*)(&nLocal84));
    __m128 nLocal85 = nLocal79;
    __m128 nLocal86 = sub_0000000141450650(&pArg1->n130, &nLocal85);
    __m128 nLocal87 = nLocal86;
    __m128 nLocal88 = sub_0000000141450650(&tLocal7, &nLocal87);
    __m128 nLocal89 = nLocal88;
    __m128 nLocal90 = sub_00000001418004B0(&nLocal89);
    __m128 nLocal91 = nLocal90;
    sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal91));
    __m128 nLocal92 = sub_0000000141123A60(pArg3->f94);
    __m128 nLocal93 = nLocal79;
    __m128 nLocal94 = nLocal92;
    __m128 nLocal95 = sub_00000001414DCC20(&nLocal94, &nLocal93);
    __m128 nLocal96 = nLocal95;
    sub_0000000141801700((Object_141801700*)(&nLocal5), (Object_141801700_1*)(&nLocal96));
    __m128 nLocal97 = nLocal79;
    __m128 nLocal98 = sub_0000000141450650(&pArg1->n170, &nLocal97);
    __m128 nLocal99 = nLocal98;
    __m128 nLocal100 = sub_0000000141450650(&tLocal8, &nLocal99);
    __m128 nLocal101 = nLocal100;
    __m128 nLocal102 = sub_00000001418004B0(&nLocal101);
    __m128 nLocal103 = nLocal102;
    sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal103));
    __m128 nLocal104 = nLocal79;
    sub_0000000141801700((Object_141801700*)(&pArg1->n120), (Object_141801700_1*)(&nLocal104));
    ((Object_1419309C0_1*)pArg2->p48)[nLocal1].n00 = nLocal3;
    ((Object_1419309C0_1*)pArg2->p48)[nLocal1].n10 = nLocal4;
    ((Object_1419309C0_1*)pArg2->p48)[nLocal2].n00 = nLocal5;
    ((Object_1419309C0_1*)pArg2->p48)[nLocal2].n10 = nLocal6;
}
