// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141886080;
struct Object_141886080_1;
struct Object_141886080_2;
struct Object_141886080_3;
struct Object_141886080_4;
struct Object_141886080_5;
struct Object_141886080
{
    __m128 n00;                         // 0x00
};
struct Object_141886080_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141886080_2
{
    __m128 n00;                         // 0x00
};
struct Object_141886080_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
};
struct Object_141886080_4
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141886080_5
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF5B20;   // 0x0000000145FF5B20
extern __m128 g_0000000145FF5B30;   // 0x0000000145FF5B30
extern __m128 g_0000000145FF5B40;   // 0x0000000145FF5B40
extern __m128 g_0000000145FF5BC0;   // 0x0000000145FF5BC0
extern __m128 g_0000000145FF5BF0;   // 0x0000000145FF5BF0
extern __m128 g_0000000145FF5C00;   // 0x0000000145FF5C00
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 sub_00000001414E75F0(void*, void*);   // 0x00000001414E75F0
__m128 bcSplat(void*, void*);   // 0x00000001418004F0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141802A30(void*, void*, void*);   // 0x0000000141802A30
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLE(void*, void*);   // 0x0000000141804DA0
__m128 sub_0000000141805E40(void*, void*);   // 0x0000000141805E40
__m128 sub_0000000141837620(void*, void*);   // 0x0000000141837620
__m128 sub_000000014188B8D0(void*);   // 0x000000014188B8D0

// 0x0000000141886080
void sub_0000000141886080(Object_141886080_1* pArg1, Object_141886080_3* pArg2, Object_141886080_4* pArg3, Object_141886080* pArg4)
{
    __m128 nLocal1 = g_0000000145FF5BF0;
    __m128 nLocal2 = g_0000000145FF5BF0;
    __m128 nLocal3 = sub_00000001414DCC20(&nLocal2, &nLocal1);
    __m128 nLocal4 = pArg4->n00;
    __m128 nLocal5 = sub_0000000141837620(pArg3, &nLocal4);
    __m128 nLocal6 = sub_0000000141123A60(pArg1->f20);
    __m128 nLocal7 = pArg1->n00;
    __m128 nLocal8 = pArg1->n10;
    __m128 nLocal9 = sub_0000000141110BB0(&nLocal8, &nLocal7);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = bcLenSquared3(&nLocal10);
    __m128 nLocal12 = nLocal3;
    __m128 nLocal13 = nLocal11;
    if (dmGT(&nLocal13, &nLocal12))
    {
        __m128 nLocal14 = pArg1->n00;
        __m128 nLocal15 = nLocal5;
        __m128 nLocal16 = sub_0000000141110BB0(&nLocal15, &nLocal14);
        __m128 nLocal17 = nLocal9;
        __m128 nLocal18 = nLocal16;
        __m128 nLocal19 = bcDot3(&nLocal18, &nLocal17);
        __m128 nLocal20 = nLocal11;
        __m128 nLocal21 = nLocal19;
        __m128 nLocal22 = bcSplat(&nLocal21, &nLocal20);
        __m128 nLocal23 = g_0000000145FF5B30;
        __m128 nLocal24 = g_0000000145FF5B20;
        __m128 nLocal25 = nLocal22;
        __m128 nLocal26 = sub_0000000141802A30(&nLocal25, &nLocal24, &nLocal23);
        nLocal22 = nLocal26;
        __m128 nLocal27 = nLocal9;
        __m128 nLocal28 = nLocal22;
        __m128 nLocal29 = sub_00000001414DCC20(&nLocal28, &nLocal27);
        __m128 nLocal30 = nLocal29;
        __m128 nLocal31 = pArg1->n00;
        __m128 nLocal32 = sub_0000000141110BF0(&nLocal31, &nLocal30);
        __m128 nLocal33 = nLocal32;
        __m128 nLocal34 = nLocal5;
        __m128 nLocal35 = sub_0000000141110BB0(&nLocal34, &nLocal33);
        __m128 nLocal36 = nLocal35;
        __m128 nLocal37 = bcLenSquared3(&nLocal36);
        __m128 nLocal38 = nLocal3;
        __m128 nLocal39 = nLocal37;
        void* pLocal43;
        if (dmGT(&nLocal39, &nLocal38))
        {
            __m128 nLocal40 = nLocal37;
            __m128 nLocal41 = nLocal35;
            __m128 nLocal42 = sub_0000000141805E40(&nLocal41, &nLocal40);
            pLocal43 = &nLocal42;
        }
        else
        {
            __m128 nLocal44 = nLocal11;
            __m128 nLocal45 = nLocal9;
            __m128 nLocal46 = sub_0000000141805E40(&nLocal45, &nLocal44);
            __m128 nLocal47 = nLocal46;
            __m128 nLocal48 = sub_000000014188B8D0(&nLocal47);
            pLocal43 = &nLocal48;
        }
        Object_141886080_2* pLocal49 = (Object_141886080_2*)pLocal43;
        __m128 nLocal50 = pLocal49->n00;
        __m128 nLocal51 = nLocal50;
        __m128 nLocal52 = nLocal6;
        __m128 nLocal53 = sub_00000001414DCC20(&nLocal52, &nLocal51);
        __m128 nLocal54 = nLocal53;
        __m128 nLocal55 = nLocal32;
        __m128 nLocal56 = sub_0000000141110BF0(&nLocal55, &nLocal54);
        __m128 nLocal57 = nLocal56;
        __m128 nLocal58 = sub_00000001414E75F0(pArg3, &nLocal57);
        pArg2->n00 = nLocal58;
        __m128 nLocal59 = nLocal50;
        __m128 nLocal60 = pArg3->n10;
        __m128 nLocal61 = sub_00000001414DD6D0(&nLocal60, &nLocal59);
        pArg2->n10 = nLocal61;
        __m128 nLocal62 = nLocal6;
        __m128 nLocal63 = nLocal6;
        __m128 nLocal64 = sub_00000001414DCC20(&nLocal63, &nLocal62);
        __m128 nLocal65 = nLocal64;
        __m128 nLocal66 = nLocal37;
        pArg2->n20 = (unsigned char)dmLE(&nLocal66, &nLocal65);
        return;
    }
    __m128 nLocal67 = pArg1->n10;
    __m128 nLocal68 = pArg1->n00;
    __m128 nLocal69 = sub_0000000141110BF0(&nLocal68, &nLocal67);
    __m128 nLocal70 = nLocal69;
    __m128 nLocal71 = g_0000000145FF5BC0;
    __m128 nLocal72 = sub_00000001414DCC20(&nLocal71, &nLocal70);
    __m128 nLocal73 = nLocal72;
    __m128 nLocal74 = nLocal5;
    __m128 nLocal75 = sub_0000000141110BB0(&nLocal74, &nLocal73);
    __m128 nLocal76 = nLocal75;
    __m128 nLocal77 = bcLenSquared3(&nLocal76);
    __m128 nLocal78 = g_0000000145FF5C00;
    __m128 nLocal79 = nLocal77;
    void* pLocal83;
    if (dmGT(&nLocal79, &nLocal78))
    {
        __m128 nLocal80 = nLocal77;
        __m128 nLocal81 = nLocal75;
        __m128 nLocal82 = sub_0000000141805E40(&nLocal81, &nLocal80);
        pLocal83 = &nLocal82;
    }
    else
    {
        __m128 nLocal84 = g_0000000145FF5B40;
        pLocal83 = &nLocal84;
    }
    Object_141886080_5* pLocal85 = (Object_141886080_5*)pLocal83;
    __m128 nLocal86 = pLocal85->n00;
    __m128 nLocal87 = nLocal86;
    __m128 nLocal88 = nLocal6;
    __m128 nLocal89 = sub_00000001414DCC20(&nLocal88, &nLocal87);
    __m128 nLocal90 = nLocal89;
    __m128 nLocal91 = nLocal72;
    __m128 nLocal92 = sub_0000000141110BF0(&nLocal91, &nLocal90);
    __m128 nLocal93 = nLocal92;
    __m128 nLocal94 = sub_00000001414E75F0(pArg3, &nLocal93);
    pArg2->n00 = nLocal94;
    __m128 nLocal95 = nLocal86;
    __m128 nLocal96 = pArg3->n10;
    __m128 nLocal97 = sub_00000001414DD6D0(&nLocal96, &nLocal95);
    pArg2->n10 = nLocal97;
    __m128 nLocal98 = nLocal6;
    __m128 nLocal99 = nLocal6;
    __m128 nLocal100 = sub_00000001414DCC20(&nLocal99, &nLocal98);
    __m128 nLocal101 = nLocal100;
    __m128 nLocal102 = nLocal77;
    pArg2->n20 = (unsigned char)dmLE(&nLocal102, &nLocal101);
}
