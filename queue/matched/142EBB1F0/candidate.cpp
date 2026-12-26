// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142EBB1F0;
struct Object_142EBB1F0_1;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0_5;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0_7;
struct Object_142EBB1F0_8;
struct Object_142EBB1F0_9;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0_11;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0_13;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0_15;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0_17;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0_19;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0_21;
struct Object_142EBB1F0_2;
struct Object_142EBB1F0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
};
struct Object_142EBB1F0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_142EBB1F0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBB1F0_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBB1F0_8
{
    int _unk0x00[3];
};
struct Object_142EBB1F0_7
{
    Object_142EBB1F0_8 a00[8];
};
struct Object_142EBB1F0_9
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBB1F0_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBB1F0_13
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBB1F0_15
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBB1F0_17
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBB1F0_19
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBB1F0_21
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

Object_142EBB1F0_2 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123820(float, __m128);   // 0x0000000141123820
// iblis: differs a struct is passed by value
void sub_0000000142EBD5D0(void*, Object_142EBB1F0_2, void*);   // 0x0000000142EBD5D0
// iblis: differs a struct is passed by value

// 0x0000000142EBB1F0
void sub_0000000142EBB1F0(Object_142EBB1F0_1* pArg1, Object_142EBB1F0* pArg2, void* pArg3)
{
    __m128 nLocal1 = sub_0000000141123820(pArg2->f0C, pArg1->n00);
    __m128 nLocal2 = sub_0000000141123820(pArg2->f10, pArg1->n10);
    __m128 nLocal3 = sub_0000000141123820(pArg2->f14, pArg1->n20);
    __m128 nLocal4 = sub_0000000141123820(pArg2->f00, pArg1->n00);
    __m128 nLocal5 = sub_0000000141123820(pArg2->f04, pArg1->n10);
    __m128 nLocal6 = sub_0000000141123820(pArg2->f08, pArg1->n20);
    __m128 nLocal7 = sub_0000000141123440(nLocal3, nLocal6);
    __m128 nLocal8 = sub_0000000141123440(nLocal2, nLocal5);
    __m128 nLocal9 = sub_0000000141123440(nLocal1, nLocal4);
    __m128 nLocal10 = sub_0000000141110BF0(nLocal9, nLocal8);
    __m128 nLocal11 = sub_0000000141110BF0(nLocal10, nLocal7);
    __m128 nLocal12 = nLocal11;
    Object_142EBB1F0_2 tLocal13 = sub_000000014046D230(&nLocal12);
    __m128 nLocal14 = sub_0000000141123480(nLocal3, nLocal6);
    __m128 nLocal15 = sub_0000000141123480(nLocal2, nLocal5);
    __m128 nLocal16 = sub_0000000141123480(nLocal1, nLocal4);
    __m128 nLocal17 = sub_0000000141110BF0(nLocal16, nLocal15);
    __m128 nLocal18 = sub_0000000141110BF0(nLocal17, nLocal14);
    __m128 nLocal19 = nLocal18;
    Object_142EBB1F0_2 tLocal20 = sub_000000014046D230(&nLocal19);
    Object_142EBB1F0_5 tLocal21;
    tLocal21.f00 = tLocal20.f00;
    tLocal21.f04 = tLocal20.f04;
    tLocal21.f08 = tLocal20.f08;
    Object_142EBB1F0_2 tLocal22;
    tLocal22 = *(Object_142EBB1F0_2*)(&tLocal21);
    Object_142EBB1F0_7 tLocal23;
    *(Object_142EBB1F0_2*)(&tLocal23.a00[0]) = tLocal22;
    Object_142EBB1F0_9 tLocal24;
    tLocal24.f00 = tLocal20.f00;
    tLocal24.f04 = tLocal13.f04;
    tLocal24.f08 = tLocal20.f08;
    Object_142EBB1F0_2 tLocal25;
    tLocal25 = *(Object_142EBB1F0_2*)(&tLocal24);
    *(Object_142EBB1F0_2*)(&tLocal23.a00[1]) = tLocal25;
    Object_142EBB1F0_11 tLocal26;
    tLocal26.f00 = tLocal13.f00;
    tLocal26.f04 = tLocal13.f04;
    tLocal26.f08 = tLocal20.f08;
    Object_142EBB1F0_2 tLocal27;
    tLocal27 = *(Object_142EBB1F0_2*)(&tLocal26);
    *(Object_142EBB1F0_2*)(&tLocal23.a00[2]) = tLocal27;
    Object_142EBB1F0_13 tLocal28;
    tLocal28.f00 = tLocal13.f00;
    tLocal28.f04 = tLocal20.f04;
    tLocal28.f08 = tLocal20.f08;
    Object_142EBB1F0_2 tLocal29;
    tLocal29 = *(Object_142EBB1F0_2*)(&tLocal28);
    *(Object_142EBB1F0_2*)(&tLocal23.a00[3]) = tLocal29;
    Object_142EBB1F0_15 tLocal30;
    tLocal30.f00 = tLocal20.f00;
    tLocal30.f04 = tLocal20.f04;
    tLocal30.f08 = tLocal13.f08;
    Object_142EBB1F0_2 tLocal31;
    tLocal31 = *(Object_142EBB1F0_2*)(&tLocal30);
    *(Object_142EBB1F0_2*)(&tLocal23.a00[4]) = tLocal31;
    Object_142EBB1F0_17 tLocal32;
    tLocal32.f00 = tLocal20.f00;
    tLocal32.f04 = tLocal13.f04;
    tLocal32.f08 = tLocal13.f08;
    Object_142EBB1F0_2 tLocal33;
    tLocal33 = *(Object_142EBB1F0_2*)(&tLocal32);
    *(Object_142EBB1F0_2*)(&tLocal23.a00[5]) = tLocal33;
    Object_142EBB1F0_19 tLocal34;
    tLocal34.f00 = tLocal13.f00;
    tLocal34.f04 = tLocal13.f04;
    tLocal34.f08 = tLocal13.f08;
    Object_142EBB1F0_2 tLocal35;
    tLocal35 = *(Object_142EBB1F0_2*)(&tLocal34);
    *(Object_142EBB1F0_2*)(&tLocal23.a00[6]) = tLocal35;
    Object_142EBB1F0_21 tLocal36;
    tLocal36.f00 = tLocal13.f00;
    tLocal36.f04 = tLocal20.f04;
    tLocal36.f08 = tLocal13.f08;
    Object_142EBB1F0_2 tLocal37;
    tLocal37 = *(Object_142EBB1F0_2*)(&tLocal36);
    *(Object_142EBB1F0_2*)(&tLocal23.a00[7]) = tLocal37;
    sub_0000000142EBD5D0(&tLocal23, *(Object_142EBB1F0_2*)(&pArg2->n18), pArg3);
}
