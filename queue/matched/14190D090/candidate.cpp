// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_14185A000;
struct Object_141876D60;
struct Object_14190D090;
struct Object_14190D090_1;
struct Object_14190D090_2;
struct Object_14190D090_3;
struct Object_14190D090_4;
struct Object_14190D090_5;
struct Object_14190D090_6;
struct Object_14190D090_7;
struct Object_14190D090_6;
struct Object_14190D090_9;
struct Object_14190D090_10;
struct Object_14190D090_6;
struct Object_14190D090_12;
struct Object_14190D090_13;
struct Object_14190D090_6;
struct Object_14190D090_15;
struct Object_14190D090
{
    char _unk0x00[0x94];
    float f94;                          // 0x94
    char _unk0x98[0x34];
    int nCC;                            // 0xCC
};
struct Object_14190D090_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x5F];
    __m128 n70;                         // 0x70
    char _unk0x80[0xE4];
    float f164;                         // 0x164
};
struct Object_14190D090_2
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    __m128 n100;                        // 0x100
    float f110;                         // 0x110
    char _unk0x114[0x4];
    float f118;                         // 0x118
    float f11C;                         // 0x11C
};
struct Object_14190D090_3
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x38];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_14190D090_4
{
    long long _unk0x00[4];
};
struct Object_14190D090_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
};
struct Object_14190D090_6
{
    long long _unk0x00[8];
};
struct Object_14190D090_7
{
    void* _unk0x00[8];
};
struct Object_14190D090_9
{
    void* _unk0x00[8];
};
struct Object_14190D090_10
{
    long long _unk0x00[8];
};
struct Object_14190D090_12
{
    void* _unk0x00[8];
};
struct Object_14190D090_13
{
    void* _unk0x00[8];
};
struct Object_14190D090_15
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
};

extern __m128 g_0000000146000010;   // 0x0000000146000010
extern __m128 g_0000000146000020;   // 0x0000000146000020
extern __m128 g_0000000146000030;   // 0x0000000146000030
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_00000001418016B0(Object_1418016B0*, Object_1418016B0_1*);   // 0x00000001418016B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141802C90(void*, void*);   // 0x0000000141802C90
void* sub_00000001418032E0(void*, void*, void*);   // 0x00000001418032E0
void* sub_000000014185A000(void*, Object_14185A000*);   // 0x000000014185A000
void* sub_0000000141876D60(Object_141876D60*, float);   // 0x0000000141876D60

// 0x000000014190D090
void sub_000000014190D090(Object_14190D090_2* pArg1, Object_14190D090_1* pArg2, Object_14190D090* pArg3, Object_14190D090_3* pArg4)
{
    int nLocal1 = pArg3->nCC;
    float fLocal2 = pArg2->f164;
    float fLocal3 = 6.28318548f * pArg1->f118;
    float fLocal4 = 2.0f * fLocal2 * pArg1->f11C * fLocal3;
    float fLocal5 = fLocal2 * fLocal3 * fLocal3;
    __m128 nLocal6 = pArg4->n00;
    float fLocal7 = bcGetX(&nLocal6);
    pArg1->f110 = fLocal7 * (fLocal4 + fLocal7 * fLocal5);
    if (pArg1->f110 > 0.0f)
    {
        pArg1->f110 = 1.0f / pArg1->f110;
    }
    Object_14190D090_5 tLocal8;
    *(Object_14190D090_4*)(&tLocal8) = *(Object_14190D090_4*)(&pArg2->n10);
    __m128 nLocal9 = pArg2->n70;
    __m128 nLocal10 = pArg1->n10;
    __m128 nLocal11 = tLocal8.n10;
    __m128 nLocal12 = sub_00000001414DD6D0(&nLocal11, &nLocal10);
    __m128 nLocal13 = tLocal8.n00;
    __m128 nLocal14 = pArg1->n20;
    __m128 nLocal15 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal14), (Object_141110BB0_1*)(&nLocal13));
    __m128 nLocal16 = nLocal12;
    __m128 nLocal17 = nLocal15;
    __m128 nLocal18 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal17), (Object_141110BB0_1*)(&nLocal16));
    __m128 nLocal19 = sub_0000000141123A60(fLocal7 * fLocal5 * pArg1->f110);
    __m128 nLocal20 = nLocal18;
    __m128 nLocal21 = nLocal19;
    __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
    pArg1->n100 = nLocal22;
    __m128 nLocal23 = nLocal9;
    __m128 nLocal24 = pArg1->n10;
    __m128 nLocal25 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal24), (Object_141110BB0_1*)(&nLocal23));
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = tLocal8.n10;
    __m128 nLocal28 = sub_00000001414DD6D0(&nLocal27, &nLocal26);
    __m128 nLocal29 = nLocal28;
    __m128 nLocal30 = sub_00000001418004B0(&nLocal29);
    __m128 nLocal31 = nLocal30;
    Object_14190D090_7 tLocal32;
    Object_14190D090_6 tLocal33;
    tLocal33 = *(Object_14190D090_6*)sub_000000014185A000(&tLocal32, (Object_14185A000*)(&nLocal31));
    *(Object_14190D090_6*)(&pArg1->n40) = tLocal33;
    Object_14190D090_6 tLocal35;
    Object_14190D090_9 tLocal34;
    tLocal35 = *(Object_14190D090_6*)sub_00000001418032E0(&tLocal34, (Object_14190D090_10*)pArg4->p50 + nLocal1, &pArg1->n40);
    *(Object_14190D090_6*)(&pArg1->n80) = tLocal35;
    sub_0000000141876D60((Object_141876D60*)(&pArg1->n80), -1.0f);
    __m128 nLocal36 = sub_0000000141123A60(pArg3->f94);
    Object_14190D090_12 tLocal37;
    *(Object_14190D090_6*)(&tLocal8.n20) = *(Object_14190D090_6*)sub_00000001418032E0(&tLocal37, &pArg1->n40, &pArg1->n80);
    __m128 nLocal38 = g_0000000146000010;
    __m128 nLocal39 = sub_0000000141123A60(pArg1->f110);
    __m128 nLocal40 = nLocal39;
    __m128 nLocal41 = nLocal36;
    __m128 nLocal42 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal41), (Object_141110BF0_1*)(&nLocal40));
    __m128 nLocal43 = nLocal42;
    __m128 nLocal44 = nLocal38;
    __m128 nLocal45 = nLocal43;
    __m128 nLocal46 = sub_00000001414DCC20(&nLocal45, &nLocal44);
    __m128 nLocal47 = nLocal46;
    sub_0000000141801700((Object_141801700*)(&tLocal8.n20), (Object_141801700_1*)(&nLocal47));
    __m128 nLocal48 = g_0000000146000020;
    __m128 nLocal49 = sub_0000000141123A60(pArg1->f110);
    __m128 nLocal50 = nLocal49;
    __m128 nLocal51 = nLocal36;
    __m128 nLocal52 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal51), (Object_141110BF0_1*)(&nLocal50));
    __m128 nLocal53 = nLocal52;
    __m128 nLocal54 = nLocal48;
    __m128 nLocal55 = nLocal53;
    __m128 nLocal56 = sub_00000001414DCC20(&nLocal55, &nLocal54);
    __m128 nLocal57 = nLocal56;
    sub_0000000141801700((Object_141801700*)(&tLocal8.n30), (Object_141801700_1*)(&nLocal57));
    __m128 nLocal58 = g_0000000146000030;
    __m128 nLocal59 = sub_0000000141123A60(pArg1->f110);
    __m128 nLocal60 = nLocal59;
    __m128 nLocal61 = nLocal36;
    __m128 nLocal62 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal61), (Object_141110BF0_1*)(&nLocal60));
    __m128 nLocal63 = nLocal62;
    __m128 nLocal64 = nLocal58;
    __m128 nLocal65 = nLocal63;
    __m128 nLocal66 = sub_00000001414DCC20(&nLocal65, &nLocal64);
    __m128 nLocal67 = nLocal66;
    sub_0000000141801700((Object_141801700*)(&tLocal8.n40), (Object_141801700_1*)(&nLocal67));
    Object_14190D090_6 tLocal69;
    Object_14190D090_13 tLocal68;
    tLocal69 = *(Object_14190D090_6*)sub_0000000141802C90(&tLocal68, &tLocal8.n20);
    *(Object_14190D090_6*)(&pArg1->nC0) = tLocal69;
    __m128 nLocal70 = sub_0000000141123A60(0.980000019f);
    __m128 nLocal71 = nLocal70;
    sub_00000001418016B0((Object_1418016B0*)(&((Object_14190D090_15*)pArg4->p48)[nLocal1].n10), (Object_1418016B0_1*)(&nLocal71));
    __m128 nLocal72 = pArg1->n30;
    __m128 nLocal73 = nLocal36;
    __m128 nLocal74 = sub_00000001414DCC20(&nLocal73, &nLocal72);
    __m128 nLocal75 = nLocal74;
    sub_0000000141801700((Object_141801700*)(&((Object_14190D090_15*)pArg4->p48)[nLocal1].n00), (Object_141801700_1*)(&nLocal75));
    __m128 nLocal76 = pArg1->n30;
    __m128 nLocal77 = sub_0000000141450650(&pArg1->n80, &nLocal76);
    __m128 nLocal78 = nLocal77;
    sub_0000000141801700((Object_141801700*)(&((Object_14190D090_15*)pArg4->p48)[nLocal1].n10), (Object_141801700_1*)(&nLocal78));
}
