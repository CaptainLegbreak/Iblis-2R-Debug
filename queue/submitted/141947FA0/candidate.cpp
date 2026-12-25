// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_1411238B0;
struct Object_1411238B0_1;
struct Object_1411238B0_2;
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_141450650;
struct Object_141450650_1;
struct Object_1414E7190;
struct Object_1414E7190_1;
struct Object_1414E7350;
struct Object_14184C3B0;
struct Object_14194CF00;
struct Object_14194D1B0;
struct Object_14194D320;
struct Object_14194D320_1;
struct Object_14194D360;
struct Object_14194D360_1;
struct Object_141947FA0;
struct Object_141947FA0_1;
struct Object_141947FA0_2;
struct Object_141947FA0_3;
struct Object_141947FA0_4;
struct Object_141947FA0_5;
struct Object_141947FA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    __m128 a80[3];
    __m128 aB0[4];
    __m128 nF0;                         // 0xF0
    void* p100;                         // 0x100
    char _unk0x108[0x8];
    __m128 n110;                        // 0x110
    char _unk0x120[0x40];
    unsigned char n160;                 // 0x160
    char _unk0x161[0xF];
    __m128 n170;                        // 0x170
    int n180;                           // 0x180
    int n184;                           // 0x184
    int n188;                           // 0x188
};
struct Object_141947FA0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_141947FA0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_141947FA0_3
{
    __m128 n00;                         // 0x00
};
struct Object_141947FA0_4
{
    void* _unk0x00[2];
};
struct Object_141947FA0_5
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
};

struct Object_141830370
{
    void* sub_0000000141830370(void*, int);   // 0x0000000141830370
    void* _unk0x00[1];
};
extern __m128 g_0000000146002BB0;   // 0x0000000146002BB0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 bcSelect(Object_1411238B0*, Object_1411238B0_1*, Object_1411238B0_2*);   // 0x00000001411238B0
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
__m128 sub_0000000141450650(Object_141450650_1*, Object_141450650*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
__m128 sub_00000001414E7190(Object_1414E7190*, Object_1414E7190_1*);   // 0x00000001414E7190
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_0000000141802AD0(void*, void*);   // 0x0000000141802AD0
bool dmGEZ(void*);   // 0x00000001418045E0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmGTZ(void*);   // 0x00000001418046C0
int sub_0000000141830350(void*);   // 0x0000000141830350
void* sub_000000014184C380(void*, void*);   // 0x000000014184C380
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
__m128 sub_0000000141861800(void*, void*);   // 0x0000000141861800
bool sub_00000001418F0550(void*, void*);   // 0x00000001418F0550
void sub_000000014194CF00(Object_14194CF00*);   // 0x000000014194CF00
void sub_000000014194CF90(void*, void*, int);   // 0x000000014194CF90
void* sub_000000014194D1B0(Object_14194D1B0*, int);   // 0x000000014194D1B0
__m128 sub_000000014194D320(Object_14194D320*, Object_14194D320_1*);   // 0x000000014194D320
__m128 sub_000000014194D360(Object_14194D360*, Object_14194D360_1*);   // 0x000000014194D360

// 0x0000000141947FA0
bool sub_0000000141947FA0(Object_141947FA0* pArg1, Object_141947FA0_5* pArg2)
{
    sub_000000014194CF00((Object_14194CF00*)(&pArg1->n160));
    __m128 nLocal1 = pArg1->aB0[0];
    __m128 nLocal2 = sub_00000001418004B0(&nLocal1);
    __m128 nLocal3 = pArg1->a80[0];
    __m128 nLocal4 = pArg1->a80[1];
    __m128 nLocal5 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal4), (Object_141110BB0_1*)(&nLocal3));
    __m128 aLocal6[3];
    aLocal6[0] = nLocal5;
    __m128 nLocal7 = pArg1->a80[1];
    __m128 nLocal8 = pArg1->a80[2];
    __m128 nLocal9 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal8), (Object_141110BB0_1*)(&nLocal7));
    aLocal6[1] = nLocal9;
    __m128 nLocal10 = pArg1->a80[2];
    __m128 nLocal11 = pArg1->a80[0];
    __m128 nLocal12 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal11), (Object_141110BB0_1*)(&nLocal10));
    aLocal6[2] = nLocal12;
    int nLocal13 = sub_0000000141830350(pArg1->p100);
    int nLocal14 = 0;
    for (; nLocal14 < nLocal13; nLocal14 += 2)
    {
        void* pLocal15 = pArg1->p100;
        Object_141947FA0_1* pLocal16 = (Object_141947FA0_1*)sub_000000014194D1B0((Object_14194D1B0*)pLocal15, nLocal14);
        Object_141947FA0_2* pLocal17 = (Object_141947FA0_2*)(&pLocal16->n04);
        void* pLocal18 = pArg1->p100;
        __m128 nLocal19;
        sub_000000014184C3B0((Object_14184C3B0*)pLocal18, &nLocal19, pLocal16->n02);
        void* pLocal20 = pArg1->p100;
        __m128 nLocal21;
        sub_000000014184C3B0((Object_14184C3B0*)pLocal20, &nLocal21, pLocal17->n02);
        void* pLocal22 = pArg1->p100;
        __m128 nLocal23;
        sub_000000014194CF90(pLocal22, &nLocal23, nLocal14);
        __m128 nLocal24 = nLocal19;
        __m128 nLocal25 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n00), (Object_141450650*)(&nLocal24));
        nLocal19 = nLocal25;
        __m128 nLocal26 = nLocal21;
        __m128 nLocal27 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n00), (Object_141450650*)(&nLocal26));
        nLocal21 = nLocal27;
        __m128 nLocal28 = nLocal23;
        __m128 nLocal29 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n00), (Object_141450650*)(&nLocal28));
        nLocal23 = nLocal29;
        __m128 nLocal30 = nLocal23;
        int nLocal31 = 0;
        for (; nLocal31 < 3; ++nLocal31)
        {
            __m128 nLocal32 = aLocal6[nLocal31];
            __m128 nLocal33 = bcDot3(nLocal19, nLocal32);
            __m128 nLocal34 = bcDot3(nLocal21, nLocal32);
            __m128 nLocal35 = bcDot3(nLocal2, nLocal30);
            __m128 nLocal36 = nLocal34;
            __m128 nLocal37 = nLocal33;
            __m128 nLocal38 = sub_00000001414DCC20(&nLocal37, &nLocal36);
            __m128 nLocal39 = nLocal35;
            __m128 nLocal40 = nLocal33;
            __m128 nLocal41 = sub_00000001414DCC20(&nLocal40, &nLocal39);
            __m128 nLocal42 = nLocal41;
            __m128 nLocal43 = nLocal38;
            __m128 nLocal44 = sub_0000000141123440((Object_141123440*)(&nLocal43), (Object_141123440_1*)(&nLocal42));
            __m128 nLocal45 = nLocal44;
            if (dmGEZ(&nLocal45))
            {
                continue;
            }
            __m128 nLocal46 = bcCross(nLocal32, nLocal23);
            __m128 nLocal47 = nLocal46;
            if (!bcIsZeroSafe3((Object_1414E7350*)(&nLocal47)))
            {
                continue;
            }
            __m128 nLocal48 = nLocal46;
            __m128 nLocal49 = bcNormalize3(&nLocal48);
            nLocal46 = nLocal49;
            __m128 nLocal50 = pArg1->a80[nLocal31];
            void* pLocal51 = pArg1->p100;
            __m128 nLocal52;
            ((Object_141830370*)pLocal51)->sub_0000000141830370(&nLocal52, nLocal14);
            __m128 nLocal53 = pArg1->nF0;
            __m128 nLocal54 = nLocal50;
            __m128 nLocal55 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal54), (Object_141110BB0_1*)(&nLocal53));
            void* pLocal56 = pArg1->p100;
            Object_141947FA0_4 tLocal58;
            __m128 nLocal57 = ((Object_141947FA0_3*)sub_000000014184C380(pLocal56, &tLocal58))->n00;
            __m128 nLocal59 = nLocal52;
            __m128 nLocal60 = nLocal57;
            __m128 nLocal61 = nLocal59;
            __m128 nLocal62 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal61), (Object_141110BB0_1*)(&nLocal60));
            __m128 nLocal63 = nLocal62;
            __m128 nLocal64 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n00), (Object_141450650*)(&nLocal63));
            __m128 nLocal65 = bcDot3(nLocal46, nLocal55);
            __m128 nLocal66 = bcDot3(nLocal46, nLocal64);
            __m128 nLocal67 = nLocal66;
            __m128 nLocal68 = sub_00000001414E70E0(&nLocal67);
            __m128 nLocal69 = nLocal65;
            __m128 nLocal70 = sub_00000001414E70E0(&nLocal69);
            __m128 nLocal71 = nLocal68;
            __m128 nLocal72 = nLocal70;
            __m128 nLocal73 = sub_0000000141802AD0(&nLocal72, &nLocal71);
            nLocal38 = nLocal73;
            __m128 nLocal74 = g_0000000146002BB0;
            __m128 nLocal75 = nLocal65;
            __m128 nLocal76 = sub_0000000141861800(&nLocal75, &nLocal74);
            nLocal41 = nLocal76;
            __m128 nLocal77 = g_0000000146002BB0;
            __m128 nLocal78 = nLocal66;
            __m128 nLocal79 = sub_0000000141802AD0(&nLocal78, &nLocal77);
            __m128 nLocal80 = nLocal79;
            __m128 nLocal81 = nLocal38;
            __m128 nLocal82 = sub_000000014194D320((Object_14194D320*)(&nLocal81), (Object_14194D320_1*)(&nLocal80));
            __m128 nLocal83 = nLocal38;
            __m128 nLocal84 = nLocal41;
            __m128 nLocal85 = sub_00000001414E7190((Object_1414E7190*)(&nLocal84), (Object_1414E7190_1*)(&nLocal83));
            __m128 nLocal86 = nLocal82;
            __m128 nLocal87 = nLocal85;
            __m128 nLocal88 = sub_000000014194D360((Object_14194D360*)(&nLocal87), (Object_14194D360_1*)(&nLocal86));
            __m128 nLocal89 = nLocal46;
            __m128 nLocal90 = sub_00000001418004B0(&nLocal89);
            __m128 nLocal91 = nLocal46;
            __m128 nLocal92 = nLocal90;
            __m128 nLocal93 = nLocal88;
            __m128 nLocal94 = bcSelect((Object_1411238B0*)(&nLocal93), (Object_1411238B0_1*)(&nLocal92), (Object_1411238B0_2*)(&nLocal91));
            nLocal46 = nLocal94;
            __m128 nLocal95 = pArg1->n110;
            __m128 nLocal96 = nLocal52;
            __m128 nLocal97 = sub_0000000141123AD0((Object_141123AD0_1*)(&pArg1->n00), (Object_141123AD0*)(&nLocal96));
            __m128 nLocal98 = nLocal50;
            __m128 nLocal99 = nLocal97;
            __m128 nLocal100 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal99), (Object_141110BB0_1*)(&nLocal98));
            __m128 nLocal101 = bcDot3(nLocal46, nLocal100);
            __m128 nLocal102 = nLocal101;
            __m128 nLocal103 = nLocal95;
            __m128 nLocal104 = nLocal102;
            __m128 nLocal105 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal104), (Object_141110BB0_1*)(&nLocal103));
            __m128 nLocal106 = nLocal105;
            if (dmGTZ(&nLocal106))
            {
                pArg2->n06 = 3;
                __m128 nLocal107 = nLocal105;
                pArg2->f00 = bcGetX(&nLocal107);
                pArg2->n04 = *(unsigned char*)((char*)&nLocal31 + 0);
                pArg2->n05 = *(unsigned char*)((char*)&nLocal14 + 0);
                return false;
            }
            void* pLocal108 = pArg1->a80;
            __m128 nLocal109 = nLocal46;
            unsigned char nLocal110 = (unsigned char)sub_00000001418F0550(pLocal108, &nLocal109);
            if (nLocal110)
            {
                __m128 nLocal111 = pArg1->n170;
                __m128 nLocal112 = nLocal105;
                if (dmGT(&nLocal112, &nLocal111))
                {
                    pArg1->n188 = 3;
                    pArg1->n170 = nLocal105;
                    pArg1->n180 = nLocal31;
                    pArg1->n184 = nLocal14;
                }
            }
        }
    }
    return true;
}
