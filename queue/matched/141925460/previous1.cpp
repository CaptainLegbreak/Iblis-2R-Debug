// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141450650_1;
struct Object_141801700;
struct Object_141801750;
struct Object_1418032E0;
struct Object_141805A50;
struct Object_14185A000;
struct Object_14185A1A0;
struct Object_14185A1A0_1;
struct Object_1419211D0_1;
struct Object_141925460;
struct Object_141925460_1;
struct Object_141925460_2;
struct Object_141925460_3;
struct Object_141925460_4;
struct Object_141925460_5;
struct Object_141925460_5;
struct Object_141925460_5;
struct Object_141925460_5;
struct Object_141925460_5;
struct Object_141925460_5;
struct Object_141925460_5;
struct Object_141925460_5;
struct Object_141925460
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
struct Object_141925460_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141925460_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_141925460_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x280];
    float f2F0;                         // 0x2F0
    float f2F4;                         // 0x2F4
    float f2F8;                         // 0x2F8
    char _unk0x2FC[0x1];
    char n2FD;                          // 0x2FD
};
struct Object_141925460_4
{
    float f00;                          // 0x00
};
struct Object_141925460_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
};

extern __m128 g_0000000146000E30;   // 0x0000000146000E30
extern __m128 g_0000000146000E50;   // 0x0000000146000E50
extern __m128 g_0000000146000E60;   // 0x0000000146000E60
extern __m128 g_0000000146000E70;   // 0x0000000146000E70
extern __m128 g_00000001460011E0;   // 0x00000001460011E0
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(Object_141450650_1*, __m128);   // 0x0000000141450650
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD200(__m128);   // 0x00000001414DD200
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD330(__m128, __m128);   // 0x00000001414DD330
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
float bcGetW(__m128);   // 0x0000000141802A90
// iblis: differs a struct is passed by value
__m128 sub_0000000141802B10(__m128, __m128);   // 0x0000000141802B10
// iblis: differs a struct is passed by value
Object_141925460_5 sub_00000001418032E0(void*, Object_1418032E0*);   // 0x00000001418032E0
// iblis: differs it hands back a struct
__m128 sub_00000001418037B0(__m128);   // 0x00000001418037B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141804070(__m128);   // 0x0000000141804070
// iblis: differs a struct is passed by value
__m128 sub_00000001418041C0(__m128);   // 0x00000001418041C0
// iblis: differs a struct is passed by value
Object_141925460_5 sub_0000000141805A50(Object_141805A50*);   // 0x0000000141805A50
// iblis: differs it hands back a struct
float sub_00000001418372F0(__m128, __m128);   // 0x00000001418372F0
// iblis: differs a struct is passed by value
float sub_000000014184C6B0(__m128);   // 0x000000014184C6B0
// iblis: differs a struct is passed by value
Object_141925460_5 sub_0000000141858480(void*, void*);   // 0x0000000141858480
// iblis: differs it hands back a struct
__m128 sub_0000000141859D00(void*, __m128);   // 0x0000000141859D00
// iblis: differs a struct is passed by value
Object_141925460_5 sub_000000014185A000(Object_14185A000*);   // 0x000000014185A000
// iblis: differs it hands back a struct
Object_141925460_5 sub_000000014185A1A0(Object_14185A1A0_1*, Object_14185A1A0*);   // 0x000000014185A1A0
// iblis: differs it hands back a struct
float sub_00000001418A1D40(float, float);   // 0x00000001418A1D40
__m128 sub_00000001418B74A0(__m128, __m128);   // 0x00000001418B74A0
// iblis: differs a struct is passed by value
__m128 sub_0000000141920CD0(__m128, __m128);   // 0x0000000141920CD0
// iblis: differs a struct is passed by value
__m128 sub_00000001419211D0(Object_1419211D0_1*, __m128);   // 0x00000001419211D0
// iblis: differs a struct is passed by value

// 0x0000000141925460
void sub_0000000141925460(Object_141925460_3* pArg1, Object_141925460_2* pArg2, Object_141925460* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = ((Object_141925460_1*)pArg2->p40)[nLocal1].n00;
    __m128 nLocal4 = ((Object_141925460_1*)pArg2->p40)[nLocal1].n10;
    __m128 nLocal5 = ((Object_141925460_1*)pArg2->p40)[nLocal2].n00;
    __m128 nLocal6 = ((Object_141925460_1*)pArg2->p40)[nLocal2].n10;
    __m128 nLocal7 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal8 = sub_0000000141123A60(pArg3->f94);
    __m128 nLocal9 = sub_00000001414DD330(nLocal4, pArg1->n20);
    __m128 nLocal10 = sub_00000001414DD330(nLocal6, pArg1->n40);
    __m128 nLocal11 = sub_00000001414DD6D0(nLocal9, g_0000000146000E70);
    __m128 nLocal12 = sub_00000001414DD6D0(nLocal10, g_0000000146000E70);
    __m128 nLocal13 = bcCross(nLocal11, nLocal12);
    float fLocal14 = sub_000000014184C6B0(nLocal13);
    float fLocal15 = sub_00000001418372F0(nLocal11, nLocal12);
    float fLocal16 = sub_00000001418A1D40(fLocal14, fLocal15);
    if (pArg1->n2FD && 2.96705961f > fLocal16)
    {
        __m128 nLocal17 = sub_00000001414DD200(nLocal9);
        __m128 nLocal18 = sub_00000001414DD330(nLocal17, nLocal10);
        float fLocal19 = bcGetW(nLocal18);
        float fLocal20 = bcGetZ(nLocal18);
        float fLocal21 = 2.0f * sub_00000001418A1D40(fLocal20, fLocal19);
        if (-3.14159274f > fLocal21)
        {
            fLocal21 += 6.28318548f;
        }
        else
        {
            if (fLocal21 > 3.14159274f)
            {
                fLocal21 -= 6.28318548f;
            }
        }
        __m128 nLocal22 = g_0000000146000E70;
        __m128 nLocal23 = nLocal18;
        __m128 nLocal24 = sub_00000001414E75C0(nLocal23);
        __m128 nLocal25 = sub_00000001418041C0(nLocal18);
        __m128 nLocal26 = sub_00000001414DCC20(nLocal25, nLocal25);
        __m128 nLocal27 = sub_00000001414DCC20(nLocal24, nLocal24);
        __m128 nLocal28 = sub_0000000141110BF0(nLocal27, nLocal26);
        __m128 nLocal29 = sub_00000001414DCC20(nLocal24, nLocal23);
        __m128 nLocal30 = bcCross(nLocal23, nLocal22);
        __m128 nLocal31 = sub_00000001414DCC20(nLocal25, nLocal22);
        __m128 nLocal32 = sub_0000000141110BF0(nLocal31, nLocal30);
        __m128 nLocal33 = sub_00000001414DCC20(nLocal25, nLocal32);
        __m128 nLocal34 = sub_0000000141110BF0(nLocal33, nLocal29);
        __m128 nLocal35 = sub_00000001414DD6D0(nLocal9, nLocal34);
        __m128 nLocal36 = sub_0000000141804070(nLocal28);
        __m128 nLocal37 = sub_00000001414DCC20(nLocal36, nLocal35);
        __m128 nLocal38 = sub_0000000141802B10(nLocal4, nLocal37);
        __m128 nLocal39 = sub_0000000141450650((Object_141450650_1*)(&pArg3->n10), nLocal38);
        __m128 nLocal40 = sub_00000001414DD6D0(nLocal4, nLocal39);
        __m128 nLocal41 = sub_0000000141802B10(nLocal6, nLocal37);
        __m128 nLocal42 = sub_0000000141450650((Object_141450650_1*)(&pArg3->n50), nLocal41);
        __m128 nLocal43 = sub_00000001414DD6D0(nLocal6, nLocal42);
        __m128 nLocal44 = sub_0000000141110BF0(nLocal40, nLocal43);
        __m128 nLocal45 = bcDot3(nLocal37, nLocal44);
        __m128 nLocal46 = sub_0000000141804070(nLocal45);
        __m128 nLocal47 = g_0000000146000E30;
        if (pArg1->n2FD == 4)
        {
            float fLocal48 = 0.52359879f;
            float fLocal49 = -0.52359879f;
            float fLocal50 = 0.200000003f * ((Object_141925460_4*)sub_00000001404ED230(&fLocal21, &fLocal49, &fLocal48))->f00;
            __m128 nLocal51 = sub_0000000141123A60(fLocal50);
            __m128 nLocal52 = sub_00000001418004B0(nLocal46);
            __m128 nLocal53 = sub_00000001414DCC20(nLocal52, nLocal51);
            nLocal47 = nLocal53;
        }
        else
        {
            if (pArg1->f2F0 >= fLocal21)
            {
                float fLocal54 = 0.0f;
                float fLocal55 = -0.52359879f;
                float fLocal56 = fLocal21 - pArg1->f2F0 + 0.0349065885f;
                float fLocal57 = 0.200000003f * ((Object_141925460_4*)sub_00000001404ED230(&fLocal56, &fLocal55, &fLocal54))->f00;
                __m128 nLocal58 = sub_0000000141123A60(fLocal57);
                __m128 nLocal59 = sub_00000001418004B0(nLocal46);
                __m128 nLocal60 = sub_00000001414DCC20(nLocal59, nLocal58);
                nLocal47 = nLocal60;
            }
            else
            {
                if (fLocal21 >= pArg1->f2F4)
                {
                    float fLocal61 = 0.52359879f;
                    float fLocal62 = 0.0f;
                    float fLocal63 = fLocal21 - pArg1->f2F4 - 0.0349065885f;
                    float fLocal64 = 0.200000003f * ((Object_141925460_4*)sub_00000001404ED230(&fLocal63, &fLocal62, &fLocal61))->f00;
                    __m128 nLocal65 = sub_0000000141123A60(fLocal64);
                    __m128 nLocal66 = sub_00000001418004B0(nLocal46);
                    __m128 nLocal67 = sub_00000001414DCC20(nLocal66, nLocal65);
                    nLocal47 = nLocal67;
                }
            }
        }
        __m128 nLocal68 = sub_00000001414DCC20(nLocal47, nLocal40);
        __m128 nLocal69 = sub_00000001414DCC20(nLocal47, nLocal43);
        __m128 nLocal70 = sub_00000001418B74A0(nLocal68, nLocal4);
        __m128 nLocal71 = sub_00000001414DCC20(g_00000001460011E0, nLocal70);
        sub_0000000141801750((Object_141801750*)(&nLocal4), nLocal71);
        __m128 nLocal72 = sub_00000001418037B0(nLocal4);
        nLocal4 = nLocal72;
        __m128 nLocal73 = sub_00000001418B74A0(nLocal69, nLocal6);
        __m128 nLocal74 = sub_00000001414DCC20(g_00000001460011E0, nLocal73);
        sub_0000000141801700((Object_141801700*)(&nLocal6), nLocal74);
        __m128 nLocal75 = sub_00000001418037B0(nLocal6);
        nLocal6 = nLocal75;
    }
    __m128 nLocal76 = sub_00000001414DD330(nLocal4, pArg1->n20);
    nLocal9 = nLocal76;
    __m128 nLocal77 = sub_00000001414DD330(nLocal6, pArg1->n40);
    nLocal10 = nLocal77;
    __m128 nLocal78 = sub_00000001414DD6D0(nLocal9, g_0000000146000E70);
    nLocal11 = nLocal78;
    __m128 nLocal79 = sub_00000001414DD6D0(nLocal10, g_0000000146000E70);
    nLocal12 = nLocal79;
    __m128 nLocal80 = bcCross(nLocal11, nLocal12);
    nLocal13 = nLocal80;
    fLocal14 = 0.0f;
    fLocal15 = sub_00000001418372F0(nLocal11, nLocal12);
    if (bcIsZeroSafe3(nLocal13))
    {
        fLocal14 = sub_000000014184C6B0(nLocal13);
        __m128 nLocal81 = bcNormalize3(nLocal13);
        nLocal13 = nLocal81;
    }
    fLocal16 = sub_00000001418A1D40(fLocal14, fLocal15);
    if (fLocal16 >= pArg1->f2F8)
    {
        __m128 nLocal82 = nLocal13;
        __m128 nLocal83 = sub_0000000141802B10(nLocal4, nLocal82);
        __m128 nLocal84 = sub_0000000141450650((Object_141450650_1*)(&pArg3->n10), nLocal83);
        __m128 nLocal85 = sub_00000001414DD6D0(nLocal4, nLocal84);
        __m128 nLocal86 = sub_0000000141802B10(nLocal6, nLocal82);
        __m128 nLocal87 = sub_0000000141450650((Object_141450650_1*)(&pArg3->n50), nLocal86);
        __m128 nLocal88 = sub_00000001414DD6D0(nLocal6, nLocal87);
        __m128 nLocal89 = sub_0000000141110BF0(nLocal85, nLocal88);
        __m128 nLocal90 = bcDot3(nLocal82, nLocal89);
        __m128 nLocal91 = sub_0000000141804070(nLocal90);
        float fLocal92 = 0.52359879f;
        float fLocal93 = 0.0f;
        float fLocal94 = fLocal16 - pArg1->f2F8 - 0.0349065885f;
        float fLocal95 = 0.200000003f * ((Object_141925460_4*)sub_00000001404ED230(&fLocal94, &fLocal93, &fLocal92))->f00;
        __m128 nLocal96 = sub_0000000141123A60(fLocal95);
        __m128 nLocal97 = sub_00000001418004B0(nLocal91);
        __m128 nLocal98 = sub_00000001414DCC20(nLocal97, nLocal96);
        __m128 nLocal99 = sub_00000001414DCC20(nLocal98, nLocal85);
        __m128 nLocal100 = sub_00000001414DCC20(nLocal98, nLocal88);
        __m128 nLocal101 = sub_00000001418B74A0(nLocal99, nLocal4);
        __m128 nLocal102 = sub_00000001414DCC20(g_00000001460011E0, nLocal101);
        sub_0000000141801750((Object_141801750*)(&nLocal4), nLocal102);
        __m128 nLocal103 = sub_00000001418037B0(nLocal4);
        nLocal4 = nLocal103;
        __m128 nLocal104 = sub_00000001418B74A0(nLocal100, nLocal6);
        __m128 nLocal105 = sub_00000001414DCC20(g_00000001460011E0, nLocal104);
        sub_0000000141801700((Object_141801700*)(&nLocal6), nLocal105);
        __m128 nLocal106 = sub_00000001418037B0(nLocal6);
        nLocal6 = nLocal106;
    }
    __m128 nLocal107 = nLocal4;
    Object_141925460_5 tLocal108 = sub_0000000141805A50((Object_141805A50*)(&nLocal107));
    __m128 nLocal109 = nLocal6;
    Object_141925460_5 tLocal110 = sub_0000000141805A50((Object_141805A50*)(&nLocal109));
    __m128 nLocal111 = sub_0000000141110BB0(pArg1->n10, pArg1->n50);
    __m128 nLocal112 = sub_0000000141110BB0(pArg1->n30, pArg1->n60);
    __m128 nLocal113 = sub_0000000141450650((Object_141450650_1*)(&tLocal108), nLocal111);
    __m128 nLocal114 = sub_0000000141450650((Object_141450650_1*)(&tLocal110), nLocal112);
    __m128 nLocal115 = sub_0000000141110BB0(nLocal5, nLocal3);
    __m128 nLocal116 = sub_0000000141110BF0(nLocal115, nLocal114);
    __m128 nLocal117 = sub_0000000141110BB0(nLocal116, nLocal113);
    __m128 nLocal118 = nLocal111;
    Object_141925460_5 tLocal119 = sub_000000014185A000((Object_14185A000*)(&nLocal118));
    __m128 nLocal120 = nLocal112;
    Object_141925460_5 tLocal121 = sub_000000014185A000((Object_14185A000*)(&nLocal120));
    Object_141925460_5 tLocal122 = sub_00000001418032E0(&tLocal108, (Object_1418032E0*)(&tLocal119));
    Object_141925460_5 tLocal123 = sub_00000001418032E0(&tLocal110, (Object_1418032E0*)(&tLocal121));
    __m128 nLocal124 = sub_0000000141110BF0(nLocal7, nLocal8);
    Object_141925460_5 tLocal125 = sub_0000000141858480((void*)&(const Object_141925460_5&)sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal122), (Object_14185A1A0*)(&pArg3->n10)), (void*)&(const Object_141925460_5&)sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal123), (Object_14185A1A0*)(&pArg3->n50)));
    __m128 nLocal126 = sub_00000001414DCC20(nLocal124, g_0000000146000E50);
    sub_0000000141801700((Object_141801700*)(&tLocal125), nLocal126);
    __m128 nLocal127 = sub_00000001414DCC20(nLocal124, g_0000000146000E60);
    sub_0000000141801700((Object_141801700*)(&tLocal125.n10), nLocal127);
    __m128 nLocal128 = sub_00000001414DCC20(nLocal124, g_0000000146000E70);
    sub_0000000141801700((Object_141801700*)(&tLocal125.n20), nLocal128);
    __m128 nLocal129 = sub_00000001418004B0(nLocal117);
    __m128 nLocal130 = sub_0000000141859D00(&tLocal125, nLocal129);
    __m128 nLocal131 = sub_00000001414DCC20(nLocal7, nLocal130);
    sub_0000000141801750((Object_141801750*)(&nLocal3), nLocal131);
    __m128 nLocal132 = sub_00000001414DCC20(nLocal8, nLocal130);
    sub_0000000141801700((Object_141801700*)(&nLocal5), nLocal132);
    __m128 nLocal133 = sub_00000001419211D0((Object_1419211D0_1*)(&tLocal122), nLocal130);
    __m128 nLocal134 = sub_0000000141450650((Object_141450650_1*)(&pArg3->n10), nLocal133);
    __m128 nLocal135 = sub_00000001418004B0(nLocal134);
    __m128 nLocal136 = sub_0000000141920CD0(nLocal4, nLocal135);
    __m128 nLocal137 = sub_00000001414DCC20(g_00000001460011E0, nLocal136);
    sub_0000000141801750((Object_141801750*)(&nLocal4), nLocal137);
    __m128 nLocal138 = sub_00000001418037B0(nLocal4);
    nLocal4 = nLocal138;
    __m128 nLocal139 = sub_00000001419211D0((Object_1419211D0_1*)(&tLocal123), nLocal130);
    __m128 nLocal140 = sub_0000000141450650((Object_141450650_1*)(&pArg3->n50), nLocal139);
    __m128 nLocal141 = sub_00000001418004B0(nLocal140);
    __m128 nLocal142 = sub_0000000141920CD0(nLocal6, nLocal141);
    __m128 nLocal143 = sub_00000001414DCC20(g_00000001460011E0, nLocal142);
    sub_0000000141801700((Object_141801700*)(&nLocal6), nLocal143);
    __m128 nLocal144 = sub_00000001418037B0(nLocal6);
    nLocal6 = nLocal144;
    ((Object_141925460_1*)pArg2->p40)[nLocal1].n00 = nLocal3;
    ((Object_141925460_1*)pArg2->p40)[nLocal1].n10 = nLocal4;
    ((Object_141925460_1*)pArg2->p40)[nLocal2].n00 = nLocal5;
    ((Object_141925460_1*)pArg2->p40)[nLocal2].n10 = nLocal6;
}
