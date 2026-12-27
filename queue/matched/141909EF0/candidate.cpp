// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141801700;
struct Object_141801700_1;
struct Object_141909EF0;
struct Object_141909EF0_1;
struct Object_141909EF0_2;
struct Object_141909EF0_3;
struct Object_141909EF0
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0xB0];
    float f100;                         // 0x100
    float f104;                         // 0x104
    float f108;                         // 0x108
};
struct Object_141909EF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_141909EF0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141909EF0_3
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

extern __m128 g_0000000145FFFC80;   // 0x0000000145FFFC80
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(void*, void*);   // 0x0000000141801750
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
// iblis: differs the types here are placeholders, and the code is the same
float sub_000000014184C6B0(void*);   // 0x000000014184C6B0
__m128 sub_00000001418B74A0(void*, void*);   // 0x00000001418B74A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141909EF0
void sub_0000000141909EF0(Object_141909EF0* pArg1, Object_141909EF0_3* pArg2, Object_141909EF0_1* pArg3)
{
    if (pArg1->f108 > 0.0f)
    {
        return;
    }
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal4 = sub_0000000141123A60(pArg3->f94);
    __m128 nLocal5 = ((Object_141909EF0_2*)pArg2->p40)[nLocal1].n00;
    __m128 nLocal6 = ((Object_141909EF0_2*)pArg2->p40)[nLocal1].n10;
    __m128 nLocal7 = ((Object_141909EF0_2*)pArg2->p40)[nLocal2].n00;
    __m128 nLocal8 = ((Object_141909EF0_2*)pArg2->p40)[nLocal2].n10;
    __m128 nLocal9 = pArg1->n30;
    __m128 nLocal10 = pArg1->n10;
    __m128 nLocal11 = sub_0000000141110BB0(&nLocal10, &nLocal9);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = nLocal6;
    __m128 nLocal14 = sub_00000001414DD6D0(&nLocal13, &nLocal12);
    __m128 nLocal15 = pArg1->n40;
    __m128 nLocal16 = pArg1->n20;
    __m128 nLocal17 = sub_0000000141110BB0(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = nLocal8;
    __m128 nLocal20 = sub_00000001414DD6D0(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal14;
    __m128 nLocal22 = nLocal20;
    __m128 nLocal23 = sub_0000000141110BB0(&nLocal22, &nLocal21);
    __m128 nLocal24 = nLocal5;
    __m128 nLocal25 = nLocal7;
    __m128 nLocal26 = sub_0000000141110BB0(&nLocal25, &nLocal24);
    __m128 nLocal27 = nLocal23;
    __m128 nLocal28 = nLocal26;
    __m128 nLocal29 = sub_0000000141110BF0(&nLocal28, &nLocal27);
    __m128 nLocal30 = nLocal29;
    float fLocal31 = sub_000000014184C6B0(&nLocal30);
    if (0.0f > fLocal31)
    {
        return;
    }
    __m128 nLocal32 = nLocal29;
    __m128 nLocal33 = bcNormalize3(&nLocal32);
    nLocal29 = nLocal33;
    __m128 nLocal34 = nLocal29;
    __m128 nLocal35 = nLocal14;
    __m128 nLocal36 = bcCross(&nLocal35, &nLocal34);
    __m128 nLocal37 = nLocal29;
    __m128 nLocal38 = nLocal20;
    __m128 nLocal39 = bcCross(&nLocal38, &nLocal37);
    __m128 nLocal40 = nLocal36;
    __m128 nLocal41 = nLocal6;
    __m128 nLocal42 = sub_0000000141802B10(&nLocal41, &nLocal40);
    __m128 nLocal43 = nLocal42;
    __m128 nLocal44 = sub_0000000141450650(&pArg3->n10, &nLocal43);
    __m128 nLocal45 = nLocal44;
    __m128 nLocal46 = nLocal6;
    __m128 nLocal47 = sub_00000001414DD6D0(&nLocal46, &nLocal45);
    __m128 nLocal48 = nLocal39;
    __m128 nLocal49 = nLocal8;
    __m128 nLocal50 = sub_0000000141802B10(&nLocal49, &nLocal48);
    __m128 nLocal51 = nLocal50;
    __m128 nLocal52 = sub_0000000141450650(&pArg3->n50, &nLocal51);
    __m128 nLocal53 = nLocal52;
    __m128 nLocal54 = nLocal8;
    __m128 nLocal55 = sub_00000001414DD6D0(&nLocal54, &nLocal53);
    __m128 nLocal56 = nLocal55;
    __m128 nLocal57 = nLocal39;
    __m128 nLocal58 = bcDot3(&nLocal57, &nLocal56);
    __m128 nLocal59 = nLocal47;
    __m128 nLocal60 = nLocal36;
    __m128 nLocal61 = bcDot3(&nLocal60, &nLocal59);
    __m128 nLocal62 = nLocal4;
    __m128 nLocal63 = nLocal3;
    __m128 nLocal64 = sub_0000000141110BF0(&nLocal63, &nLocal62);
    __m128 nLocal65 = nLocal61;
    __m128 nLocal66 = nLocal64;
    __m128 nLocal67 = sub_0000000141110BF0(&nLocal66, &nLocal65);
    __m128 nLocal68 = nLocal58;
    __m128 nLocal69 = nLocal67;
    __m128 nLocal70 = sub_0000000141110BF0(&nLocal69, &nLocal68);
    __m128 nLocal71 = nLocal70;
    __m128 nLocal72 = sub_0000000141804070(&nLocal71);
    __m128 nLocal74;
    if (pArg1->f100 == pArg1->f104 && pArg1->f100 > 0.0f)
    {
        __m128 nLocal73 = sub_0000000141123A60(fLocal31 - pArg1->f104);
        nLocal74 = nLocal73;
    }
    else
    {
        if (pArg1->f100 > 0.0f && pArg1->f100 > fLocal31)
        {
            __m128 nLocal75 = sub_0000000141123A60(fLocal31 - pArg1->f100);
            nLocal74 = nLocal75;
        }
        else
        {
            if (pArg1->f104 > 0.0f && fLocal31 > pArg1->f104)
            {
                __m128 nLocal76 = sub_0000000141123A60(fLocal31 - pArg1->f104);
                nLocal74 = nLocal76;
            }
            else
            {
                return;
            }
        }
    }
    __m128 nLocal77 = nLocal72;
    __m128 nLocal78 = sub_00000001418004B0(&nLocal77);
    __m128 nLocal79 = nLocal74;
    __m128 nLocal80 = nLocal78;
    __m128 nLocal81 = sub_00000001414DCC20(&nLocal80, &nLocal79);
    __m128 nLocal82 = nLocal29;
    __m128 nLocal83 = nLocal81;
    __m128 nLocal84 = sub_00000001414DCC20(&nLocal83, &nLocal82);
    __m128 nLocal85 = nLocal84;
    __m128 nLocal86 = nLocal3;
    __m128 nLocal87 = sub_00000001414DCC20(&nLocal86, &nLocal85);
    __m128 nLocal88 = nLocal87;
    sub_0000000141801750(&nLocal5, &nLocal88);
    __m128 nLocal89 = nLocal47;
    __m128 nLocal90 = nLocal81;
    __m128 nLocal91 = sub_00000001414DCC20(&nLocal90, &nLocal89);
    __m128 nLocal92 = nLocal6;
    __m128 nLocal93 = nLocal91;
    __m128 nLocal94 = sub_00000001418B74A0(&nLocal93, &nLocal92);
    __m128 nLocal95 = nLocal94;
    __m128 nLocal96 = g_0000000145FFFC80;
    __m128 nLocal97 = sub_00000001414DCC20(&nLocal96, &nLocal95);
    __m128 nLocal98 = nLocal97;
    sub_0000000141801750(&nLocal6, &nLocal98);
    __m128 nLocal99 = nLocal6;
    __m128 nLocal100 = bcNormalize4(&nLocal99);
    nLocal6 = nLocal100;
    __m128 nLocal101 = nLocal84;
    __m128 nLocal102 = nLocal4;
    __m128 nLocal103 = sub_00000001414DCC20(&nLocal102, &nLocal101);
    __m128 nLocal104 = nLocal103;
    sub_0000000141801700((Object_141801700*)(&nLocal7), (Object_141801700_1*)(&nLocal104));
    __m128 nLocal105 = nLocal55;
    __m128 nLocal106 = nLocal81;
    __m128 nLocal107 = sub_00000001414DCC20(&nLocal106, &nLocal105);
    __m128 nLocal108 = nLocal8;
    __m128 nLocal109 = nLocal107;
    __m128 nLocal110 = sub_00000001418B74A0(&nLocal109, &nLocal108);
    __m128 nLocal111 = nLocal110;
    __m128 nLocal112 = g_0000000145FFFC80;
    __m128 nLocal113 = sub_00000001414DCC20(&nLocal112, &nLocal111);
    __m128 nLocal114 = nLocal113;
    sub_0000000141801700((Object_141801700*)(&nLocal8), (Object_141801700_1*)(&nLocal114));
    __m128 nLocal115 = nLocal8;
    __m128 nLocal116 = bcNormalize4(&nLocal115);
    nLocal8 = nLocal116;
    ((Object_141909EF0_2*)pArg2->p40)[nLocal1].n00 = nLocal5;
    ((Object_141909EF0_2*)pArg2->p40)[nLocal1].n10 = nLocal6;
    ((Object_141909EF0_2*)pArg2->p40)[nLocal2].n00 = nLocal7;
    ((Object_141909EF0_2*)pArg2->p40)[nLocal2].n10 = nLocal8;
}
