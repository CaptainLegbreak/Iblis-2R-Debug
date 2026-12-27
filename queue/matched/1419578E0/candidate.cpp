// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141110BB0 Object_141110BB0;
typedef struct Object_141110BB0_1 Object_141110BB0_1;
typedef struct Object_1414E7350 Object_1414E7350;
typedef struct Object_1418041C0 Object_1418041C0;
typedef struct Object_14184C3B0 Object_14184C3B0;
typedef struct Object_1418D7060 Object_1418D7060;
typedef struct Object_1419578E0 Object_1419578E0;
typedef struct Object_1419578E0_1 Object_1419578E0_1;
typedef struct Object_1419578E0_2 Object_1419578E0_2;
typedef struct Object_1419578E0_3 Object_1419578E0_3;
typedef struct Object_1419578E0_4 Object_1419578E0_4;
typedef struct Object_1419578E0_5 Object_1419578E0_5;
struct Object_1419578E0
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    __m128 n40;                         // 0x40
    char _unk0x50[0x10];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0xB];
    unsigned char nEC;                  // 0xEC
    char _unk0xED[0x3];
};
struct Object_1419578E0_1
{
    int _unk0x00[3];
};
struct Object_1419578E0_2
{
    long long _unk0x00[4];
};
struct Object_1419578E0_3
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_1419578E0_4
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    unsigned short nF6;                 // 0xF6
};
struct Object_1419578E0_5
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
// iblis: differs the types here are placeholders, and the code is the same
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmGT(void*, void*);   // 0x0000000141804650
// iblis: differs the types here are placeholders, and the code is the same
bool dmLT(void*, void*);   // 0x0000000141804E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014182FF60(char*);   // 0x000000014182FF60
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
void sub_00000001418D6FA0(void*, void*);   // 0x00000001418D6FA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001418D7060(Object_1418D7060*, void*);   // 0x00000001418D7060
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810
// iblis: differs the types here are placeholders, and the code is the same

extern Object_1419578E0_2 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001419578E0
void sub_00000001419578E0(Object_1419578E0_4* pArg1, void* pArg2, void* pArg3, Object_1419578E0_3* pArg4)
{
    Object_1419578E0 tLocal1;
    sub_0000000141847F90(&tLocal1.n60);
    *(Object_1419578E0_1*)(&tLocal1.nE0) = *(Object_1419578E0_1*)pArg2;
    sub_00000001418D7060((Object_1418D7060*)(&tLocal1.n60), pArg3);
    sub_00000001418D6FA0(&tLocal1.n80, pArg4);
    *(Object_1419578E0_2*)(&tLocal1.nA0) = g_000000014826EEC0;
    *(Object_1419578E0_2*)(&tLocal1.nC0) = g_000000014826EEC0;
    tLocal1.nEC = 0;
    sub_00000001418DB810(&tLocal1, &tLocal1.n60);
    *(Object_1419578E0_1*)pArg2 = *(Object_1419578E0_1*)(&tLocal1.n30);
    __m128 nLocal2 = sub_0000000141123A60(0.032808397f + pArg4->f10);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = tLocal1.n40;
    if (dmGT(&nLocal4, &nLocal3))
    {
        pArg1->nF6 = 0;
        return;
    }
    pArg1->nF6 = 1;
    ((Object_1419578E0_5*)pArg1)[0].p10 = 0;
    __m128 nLocal5 = tLocal1.n20;
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7;
    __m128 nLocal8;
    __m128 nLocal9;
    if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal6)) == 0 || (nLocal7 = sub_0000000141123A60(0.00164041982f), nLocal8 = nLocal7, nLocal9 = tLocal1.n40, dmLT(&nLocal9, &nLocal8)))
    {
        __m128 nLocal10;
        sub_000000014184C3B0((Object_14184C3B0*)pArg3, &nLocal10, 0);
        __m128 nLocal11 = nLocal10;
        __m128 nLocal12 = sub_00000001418041C0((Object_1418041C0*)(&nLocal11));
        __m128 nLocal13 = pArg4->n00;
        __m128 nLocal14 = nLocal10;
        __m128 nLocal15 = bcDot3(&nLocal14, &nLocal13);
        __m128 nLocal16 = nLocal12;
        __m128 nLocal17 = nLocal15;
        __m128 nLocal18 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal17), (Object_141110BB0_1*)(&nLocal16));
        int nLocal19 = 1;
        for (; nLocal19 < sub_000000014182FF60((char*)pArg3); ++nLocal19)
        {
            __m128 nLocal20;
            sub_000000014184C3B0((Object_14184C3B0*)pArg3, &nLocal20, nLocal19);
            __m128 nLocal21 = nLocal20;
            __m128 nLocal22 = sub_00000001418041C0((Object_1418041C0*)(&nLocal21));
            __m128 nLocal23 = pArg4->n00;
            __m128 nLocal24 = nLocal20;
            __m128 nLocal25 = bcDot3(&nLocal24, &nLocal23);
            __m128 nLocal26 = nLocal22;
            __m128 nLocal27 = nLocal25;
            __m128 nLocal28 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal27), (Object_141110BB0_1*)(&nLocal26));
            __m128 nLocal29 = nLocal18;
            __m128 nLocal30 = nLocal28;
            if (dmGT(&nLocal30, &nLocal29))
            {
                nLocal10 = nLocal20;
                nLocal18 = nLocal28;
            }
        }
        __m128 nLocal31 = nLocal10;
        __m128 nLocal32 = nLocal2;
        __m128 nLocal33 = sub_00000001414DCC20(&nLocal32, &nLocal31);
        __m128 nLocal34 = nLocal33;
        __m128 nLocal35 = pArg4->n00;
        __m128 nLocal36 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal35), (Object_141110BB0_1*)(&nLocal34));
        pArg1->nC0 = nLocal10;
        ((Object_1419578E0_5*)pArg1)[0].n00 = nLocal36;
        __m128 nLocal37 = nLocal2;
        __m128 nLocal38 = nLocal18;
        __m128 nLocal39 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal38), (Object_141110BB0_1*)(&nLocal37));
        __m128 nLocal40 = nLocal39;
        ((Object_1419578E0_5*)pArg1)[0].f18 = bcGetX(&nLocal40);
        return;
    }
    __m128 nLocal41 = nLocal5;
    __m128 nLocal42 = bcNormalize3(&nLocal41);
    nLocal5 = nLocal42;
    __m128 nLocal43 = nLocal5;
    __m128 nLocal44 = nLocal2;
    __m128 nLocal45 = sub_00000001414DCC20(&nLocal44, &nLocal43);
    __m128 nLocal46 = nLocal45;
    __m128 nLocal47 = pArg4->n00;
    __m128 nLocal48 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal47), (Object_141110BB0_1*)(&nLocal46));
    pArg1->nC0 = nLocal5;
    ((Object_1419578E0_5*)pArg1)[0].n00 = nLocal48;
    __m128 nLocal49 = nLocal2;
    __m128 nLocal50 = tLocal1.n40;
    __m128 nLocal51 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal50), (Object_141110BB0_1*)(&nLocal49));
    __m128 nLocal52 = nLocal51;
    ((Object_1419578E0_5*)pArg1)[0].f18 = bcGetX(&nLocal52);
}
