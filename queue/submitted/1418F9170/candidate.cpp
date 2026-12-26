// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418F60F0;
struct Object_1418F60F0_1;
struct Object_1418F60F0_2;
struct Object_1418F60F0_3;
struct Object_1418F61D0;
struct Object_1418FAC20;
struct Object_1418FAC20_1;
struct Object_1418FB140;
struct Object_1418FB140_1;
struct Object_141901B50;
struct Object_141902600;
struct Object_141902600_1;
struct Object_141902E70_1;
struct Object_1418F9170;
struct Object_1418F9170_1;
struct Object_1418F9170_2;
struct Object_1418F9170_3;
struct Object_1418F9170_4;
struct Object_1418F9170_5;
struct Object_1418F9170_6;
struct Object_1418F9170_7;
struct Object_1418F9170_8;
struct Object_1418F9170_9;
struct Object_1418F9170_10;
struct Object_1418F9170_11;
struct Object_1418F9170_12;
struct Object_1418F9170_13;
struct Object_1418F9170_14;
struct Object_1418F9170_15;
struct Object_1418F9170_16;
struct Object_1418F9170_17;
struct Object_1418F9170_18;
struct Object_1418F9170_19;
struct Object_1418F9170_20;
struct Object_1418F9170_21;
struct Object_1418F9170_22;
struct Object_1418F9170_23;
struct Object_1418F9170_24;
struct Object_1418F9170_25;
struct Object_1418F9170_26;
struct Object_1418F9170
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x34];
    Object_1418F9170_25* p48;           // 0x48
    char _unk0x50[0xC28];
    void* pC78;                         // 0xC78
    char _unk0xC80[0x2C];
    float fCAC;                         // 0xCAC
    float fCB0;                         // 0xCB0
    int nCB4;                           // 0xCB4
    int nCB8;                           // 0xCB8
};
struct Object_1418F9170_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    char _unk0x40[0x10];
};
struct Object_1418F9170_2
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F9170_3
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F9170_4
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F9170_5
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F9170_6
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F9170_7
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F9170_8
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F9170_9
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F9170_10
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F9170_11
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F9170_12
{
    int n00;                            // 0x00
};
struct Object_1418F9170_13
{
    int n00;                            // 0x00
};
struct Object_1418F9170_14
{
    int n00;                            // 0x00
};
struct Object_1418F9170_15
{
    int n00;                            // 0x00
};
struct Object_1418F9170_16
{
    int n00;                            // 0x00
};
struct Object_1418F9170_17
{
    int n00;                            // 0x00
};
struct Object_1418F9170_18
{
    int n00;                            // 0x00
};
struct Object_1418F9170_19
{
    int n00;                            // 0x00
};
struct Object_1418F9170_20
{
    int n00;                            // 0x00
};
struct Object_1418F9170_21
{
    int n00;                            // 0x00
};
struct Object_1418F9170_22
{
    int n00;                            // 0x00
};
struct Object_1418F9170_23
{
    int n00;                            // 0x00
};
struct Object_1418F9170_24
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1418F9170_25
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1418F9170_26
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

struct Object_141901AA0
{
    void* sub_0000000141901AA0();   // 0x0000000141901AA0
    void* _unk0x00[1];
};
struct Object_141902E70
{
    void sub_0000000141902E70(Object_141902E70_1*, float);   // 0x0000000141902E70
    void* _unk0x00[1];
};
struct Object_141902C50
{
    void sub_0000000141902C50();   // 0x0000000141902C50
    void* _unk0x00[1];
};
extern __m128 g_0000000145FFE340;   // 0x0000000145FFE340
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(__m128);   // 0x00000001414E70E0
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmGTZ(__m128);   // 0x00000001418046C0
// iblis: differs a struct is passed by value
bool dmLE(__m128, __m128);   // 0x0000000141804DA0
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
void sub_00000001418F60F0(Object_1418F60F0*, int, void*, void*, void*, Object_1418F60F0_1*, Object_1418F60F0_2*, Object_1418F60F0_3*);   // 0x00000001418F60F0
void sub_00000001418F61D0(Object_1418F61D0*);   // 0x00000001418F61D0
void sub_00000001418FAC20(void*, Object_1418FAC20*, Object_1418FAC20_1*);   // 0x00000001418FAC20
void sub_00000001418FB140(void*, Object_1418FB140*, int, Object_1418FB140_1*, int);   // 0x00000001418FB140
void sub_0000000141900420(void*, void*);   // 0x0000000141900420
void* sub_0000000141901B50(Object_141901B50*);   // 0x0000000141901B50
float sub_0000000141902600(Object_141902600*, Object_141902600_1*);   // 0x0000000141902600

// 0x00000001418F9170
bool sub_00000001418F9170(Object_1418F9170* pArg1)
{
    if (pArg1->n10 < 4)
    {
        return false;
    }
    __m128 nLocal1 = ((Object_1418F9170_1*)pArg1->p08)[0].n30;
    __m128 nLocal2 = ((Object_1418F9170_1*)pArg1->p08)[0].n30;
    int nLocal3 = 0;
    long long aLocal4[3];
    long long aLocal5[3];
    for (; nLocal3 < 3; ++nLocal3)
    {
        aLocal4[nLocal3] = (long long)pArg1->p08;
        aLocal5[nLocal3] = (long long)pArg1->p08;
    }
    int nLocal6 = 1;
    for (; nLocal6 < pArg1->n10; ++nLocal6)
    {
        __m128 nLocal7 = ((Object_1418F9170_1*)pArg1->p08)[nLocal6].n30;
        __m128 nLocal8 = sub_00000001414E7560(nLocal7);
        __m128 nLocal9 = sub_00000001414E7590(nLocal7);
        __m128 nLocal10 = sub_00000001414E75C0(nLocal7);
        __m128 nLocal11 = sub_00000001414E7560(nLocal1);
        __m128 nLocal12 = sub_00000001414E7590(nLocal1);
        __m128 nLocal13 = sub_00000001414E75C0(nLocal1);
        __m128 nLocal14 = sub_00000001414E7560(nLocal2);
        __m128 nLocal15 = sub_00000001414E7590(nLocal2);
        __m128 nLocal16 = sub_00000001414E75C0(nLocal2);
        if (dmGT(nLocal8, nLocal14))
        {
            aLocal5[0] = (long long)((Object_1418F9170_1*)pArg1->p08 + nLocal6);
        }
        else
        {
            if (dmLT(nLocal8, nLocal11))
            {
                aLocal4[0] = (long long)((Object_1418F9170_1*)pArg1->p08 + nLocal6);
            }
        }
        if (dmGT(nLocal9, nLocal15))
        {
            aLocal5[1] = (long long)((Object_1418F9170_1*)pArg1->p08 + nLocal6);
        }
        else
        {
            if (dmLT(nLocal9, nLocal12))
            {
                aLocal4[1] = (long long)((Object_1418F9170_1*)pArg1->p08 + nLocal6);
            }
        }
        if (dmGT(nLocal10, nLocal16))
        {
            aLocal5[2] = (long long)((Object_1418F9170_1*)pArg1->p08 + nLocal6);
        }
        else
        {
            if (dmLT(nLocal10, nLocal13))
            {
                aLocal4[2] = (long long)((Object_1418F9170_1*)pArg1->p08 + nLocal6);
            }
        }
        __m128 nLocal17 = sub_0000000141123480(nLocal1, nLocal7);
        nLocal1 = nLocal17;
        __m128 nLocal18 = sub_0000000141123440(nLocal2, nLocal7);
        nLocal2 = nLocal18;
    }
    __m128 nLocal19 = sub_00000001414E70E0(nLocal2);
    __m128 nLocal20 = sub_00000001414E70E0(nLocal1);
    __m128 nLocal21 = sub_0000000141123440(nLocal20, nLocal19);
    pArg1->fCAC = 3.57627869e-07f * (bcGetX(nLocal21) + bcGetY(nLocal21) + bcGetZ(nLocal21));
    __m128 nLocal22 = g_0000000145FFE340;
    int nLocal23 = 0;
    __m128 nLocal24 = sub_0000000141110BB0(((Object_1418F9170_2*)aLocal5[0])->n30, ((Object_1418F9170_3*)aLocal4[0])->n30);
    __m128 nLocal25 = sub_00000001414E7560(nLocal24);
    if (dmGT(nLocal25, nLocal22))
    {
        nLocal22 = nLocal25;
        nLocal23 = 0;
    }
    __m128 nLocal26 = sub_0000000141110BB0(((Object_1418F9170_4*)aLocal5[1])->n30, ((Object_1418F9170_5*)aLocal4[1])->n30);
    __m128 nLocal27 = sub_00000001414E7590(nLocal26);
    if (dmGT(nLocal27, nLocal22))
    {
        nLocal22 = nLocal27;
        nLocal23 = 1;
    }
    __m128 nLocal28 = sub_0000000141110BB0(((Object_1418F9170_6*)aLocal5[2])->n30, ((Object_1418F9170_7*)aLocal4[2])->n30);
    __m128 nLocal29 = sub_00000001414E75C0(nLocal28);
    if (dmGT(nLocal29, nLocal22))
    {
        nLocal22 = nLocal29;
        nLocal23 = 2;
    }
    __m128 nLocal30 = sub_0000000141123A60(pArg1->fCAC);
    if (dmLT(nLocal22, nLocal30))
    {
        return false;
    }
    long long aLocal31[4];
    aLocal31[0] = aLocal5[nLocal23];
    aLocal31[1] = aLocal4[nLocal23];
    aLocal31[2] = 0;
    aLocal31[3] = 0;
    __m128 nLocal32 = sub_0000000141110BB0(((Object_1418F9170_8*)aLocal31[1])->n30, ((Object_1418F9170_9*)aLocal31[0])->n30);
    __m128 nLocal33 = bcNormalize3(nLocal32);
    nLocal32 = nLocal33;
    __m128 nLocal34 = g_0000000145FFE340;
    __m128 nLocal35 = g_0000000145FFE340;
    int nLocal36 = 0;
    for (; nLocal36 < pArg1->n10; ++nLocal36)
    {
        __m128 nLocal37 = sub_0000000141110BB0(((Object_1418F9170_1*)pArg1->p08)[nLocal36].n30, ((Object_1418F9170_9*)aLocal31[0])->n30);
        __m128 nLocal38 = bcCross(nLocal32, nLocal37);
        __m128 nLocal39 = bcLenSquared3(nLocal38);
        if (dmGT(nLocal39, nLocal35))
        {
            nLocal35 = nLocal39;
            aLocal31[2] = (long long)((Object_1418F9170_1*)pArg1->p08 + nLocal36);
            nLocal34 = nLocal38;
        }
    }
    __m128 nLocal40 = sub_0000000141123A60(100.0f * pArg1->fCAC);
    __m128 nLocal41 = sub_00000001414DCC20(nLocal40, nLocal40);
    if (dmLE(nLocal35, nLocal41))
    {
        return false;
    }
    __m128 nLocal42 = bcNormalize3(nLocal34);
    nLocal34 = nLocal42;
    nLocal22 = g_0000000145FFE340;
    int nLocal43 = 0;
    for (; nLocal43 < pArg1->n10; ++nLocal43)
    {
        __m128 nLocal44 = sub_0000000141110BB0(((Object_1418F9170_1*)pArg1->p08)[nLocal43].n30, ((Object_1418F9170_10*)aLocal31[2])->n30);
        __m128 nLocal45 = bcDot3(nLocal44, nLocal34);
        __m128 nLocal46 = sub_00000001414E70E0(nLocal45);
        if (dmGT(nLocal46, nLocal22))
        {
            nLocal22 = nLocal46;
            aLocal31[3] = (long long)((Object_1418F9170_1*)pArg1->p08 + nLocal43);
        }
    }
    if (dmLT(nLocal22, nLocal40))
    {
        return false;
    }
    __m128 nLocal47 = sub_0000000141110BB0(((Object_1418F9170_11*)aLocal31[3])->n30, ((Object_1418F9170_10*)aLocal31[2])->n30);
    __m128 nLocal48 = bcDot3(nLocal47, nLocal34);
    if (dmGTZ(nLocal48))
    {
        sub_0000000141900420(&aLocal31[1], &aLocal31[2]);
    }
    Object_1418F9170_12* pLocal49 = (Object_1418F9170_12*)sub_0000000141901B50((Object_141901B50*)pArg1);
    Object_1418F9170_13* pLocal50 = (Object_1418F9170_13*)sub_0000000141901B50((Object_141901B50*)pArg1);
    Object_1418F9170_14* pLocal51 = (Object_1418F9170_14*)sub_0000000141901B50((Object_141901B50*)pArg1);
    long long aLocal52[4];
    aLocal52[0] = (long long)((Object_141901AA0*)pArg1)->sub_0000000141901AA0();
    sub_00000001418F60F0((Object_1418F60F0*)aLocal52[0], pArg1->nCB8, (void*)aLocal31[0], (void*)aLocal31[1], (void*)aLocal31[2], (Object_1418F60F0_1*)pLocal49, (Object_1418F60F0_2*)pLocal50, (Object_1418F60F0_3*)pLocal51);
    int nLocal53 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal49->n00 = nLocal53;
    int nLocal54 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal50->n00 = nLocal54;
    int nLocal55 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal51->n00 = nLocal55;
    ++pArg1->nCB8;
    Object_1418F9170_15* pLocal56 = (Object_1418F9170_15*)sub_0000000141901B50((Object_141901B50*)pArg1);
    Object_1418F9170_16* pLocal57 = (Object_1418F9170_16*)sub_0000000141901B50((Object_141901B50*)pArg1);
    Object_1418F9170_17* pLocal58 = (Object_1418F9170_17*)sub_0000000141901B50((Object_141901B50*)pArg1);
    aLocal52[1] = (long long)((Object_141901AA0*)pArg1)->sub_0000000141901AA0();
    sub_00000001418F60F0((Object_1418F60F0*)aLocal52[1], pArg1->nCB8, (void*)aLocal31[3], (void*)aLocal31[1], (void*)aLocal31[0], (Object_1418F60F0_1*)pLocal56, (Object_1418F60F0_2*)pLocal57, (Object_1418F60F0_3*)pLocal58);
    int nLocal59 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal56->n00 = nLocal59;
    int nLocal60 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal57->n00 = nLocal60;
    int nLocal61 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal58->n00 = nLocal61;
    ++pArg1->nCB8;
    Object_1418F9170_18* pLocal62 = (Object_1418F9170_18*)sub_0000000141901B50((Object_141901B50*)pArg1);
    Object_1418F9170_19* pLocal63 = (Object_1418F9170_19*)sub_0000000141901B50((Object_141901B50*)pArg1);
    Object_1418F9170_20* pLocal64 = (Object_1418F9170_20*)sub_0000000141901B50((Object_141901B50*)pArg1);
    aLocal52[2] = (long long)((Object_141901AA0*)pArg1)->sub_0000000141901AA0();
    sub_00000001418F60F0((Object_1418F60F0*)aLocal52[2], pArg1->nCB8, (void*)aLocal31[3], (void*)aLocal31[2], (void*)aLocal31[1], (Object_1418F60F0_1*)pLocal62, (Object_1418F60F0_2*)pLocal63, (Object_1418F60F0_3*)pLocal64);
    int nLocal65 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal62->n00 = nLocal65;
    int nLocal66 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal63->n00 = nLocal66;
    int nLocal67 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal64->n00 = nLocal67;
    ++pArg1->nCB8;
    Object_1418F9170_21* pLocal68 = (Object_1418F9170_21*)sub_0000000141901B50((Object_141901B50*)pArg1);
    Object_1418F9170_22* pLocal69 = (Object_1418F9170_22*)sub_0000000141901B50((Object_141901B50*)pArg1);
    Object_1418F9170_23* pLocal70 = (Object_1418F9170_23*)sub_0000000141901B50((Object_141901B50*)pArg1);
    aLocal52[3] = (long long)((Object_141901AA0*)pArg1)->sub_0000000141901AA0();
    sub_00000001418F60F0((Object_1418F60F0*)aLocal52[3], pArg1->nCB8, (void*)aLocal31[3], (void*)aLocal31[0], (void*)aLocal31[2], (Object_1418F60F0_1*)pLocal68, (Object_1418F60F0_2*)pLocal69, (Object_1418F60F0_3*)pLocal70);
    int nLocal71 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal68->n00 = nLocal71;
    int nLocal72 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal69->n00 = nLocal72;
    int nLocal73 = pArg1->nCB4;
    ++pArg1->nCB4;
    pLocal70->n00 = nLocal73;
    ++pArg1->nCB8;
    sub_00000001418FB140(pArg1, (Object_1418FB140*)aLocal52[0], 0, (Object_1418FB140_1*)aLocal52[1], 1);
    sub_00000001418FB140(pArg1, (Object_1418FB140*)aLocal52[0], 1, (Object_1418FB140_1*)aLocal52[2], 1);
    sub_00000001418FB140(pArg1, (Object_1418FB140*)aLocal52[0], 2, (Object_1418FB140_1*)aLocal52[3], 1);
    sub_00000001418FB140(pArg1, (Object_1418FB140*)aLocal52[1], 0, (Object_1418FB140_1*)aLocal52[2], 2);
    sub_00000001418FB140(pArg1, (Object_1418FB140*)aLocal52[2], 0, (Object_1418FB140_1*)aLocal52[3], 2);
    sub_00000001418FB140(pArg1, (Object_1418FB140*)aLocal52[3], 0, (Object_1418FB140_1*)aLocal52[1], 2);
    int nLocal74 = 0;
    for (; nLocal74 < 4; ++nLocal74)
    {
        ((Object_1418F9170_24*)aLocal52[nLocal74])->p20 = pArg1->p48;
        if (pArg1->p48)
        {
            pArg1->p48->p18 = (void*)aLocal52[nLocal74];
        }
        pArg1->p48 = (Object_1418F9170_25*)aLocal52[nLocal74];
        sub_00000001418F61D0((Object_1418F61D0*)aLocal52[nLocal74]);
    }
    int nLocal75 = 0;
    for (; nLocal75 < pArg1->n10; ++nLocal75)
    {
        Object_1418F9170_26* pLocal76 = (Object_1418F9170_26*)((Object_1418F9170_1*)pArg1->p08 + nLocal75);
        if ((void*)pLocal76 == (void*)aLocal31[0] || (void*)pLocal76 == (void*)aLocal31[1] || (void*)pLocal76 == (void*)aLocal31[2] || (void*)pLocal76 == (void*)aLocal31[3])
        {
            continue;
        }
        float fLocal77 = pArg1->fCB0;
        void* pLocal78 = 0;
        int nLocal79 = 0;
        for (; nLocal79 < 4; ++nLocal79)
        {
            void* pLocal80 = (void*)aLocal52[nLocal79];
            __m128 nLocal81 = pLocal76->n30;
            float fLocal82 = sub_0000000141902600((Object_141902600*)pLocal80, (Object_141902600_1*)(&nLocal81));
            if (fLocal82 > fLocal77)
            {
                pLocal78 = (void*)aLocal52[nLocal79];
                fLocal77 = fLocal82;
            }
        }
        if (pLocal78)
        {
            sub_00000001418FAC20(pArg1, (Object_1418FAC20*)pLocal76, (Object_1418FAC20_1*)pLocal78);
            void* pLocal83 = pArg1->pC78;
            ((Object_141902E70*)pLocal83)->sub_0000000141902E70((Object_141902E70_1*)pLocal76, -fLocal77);
        }
        else
        {
            pLocal78 = 0;
        }
    }
    ((Object_141902C50*)pArg1->pC78)->sub_0000000141902C50();
    return true;
}
