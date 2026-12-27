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
struct Object_141805A50;
struct Object_14185A1A0;
struct Object_14185A1A0_1;
struct Object_1419211D0;
struct Object_1419211D0_1;
struct Object_14192C840;
struct Object_14192C840_1;
struct Object_14192C840_2;
struct Object_14192C840_3;
struct Object_14192C840_4;
struct Object_14192C840_3;
struct Object_14192C840_6;
struct Object_14192C840_3;
struct Object_14192C840_8;
struct Object_14192C840_9;
struct Object_14192C840_3;
struct Object_14192C840_11;
struct Object_14192C840_3;
struct Object_14192C840_13;
struct Object_14192C840_3;
struct Object_14192C840_15;
struct Object_14192C840_3;
struct Object_14192C840_17;
struct Object_14192C840_3;
struct Object_14192C840_19;
struct Object_14192C840_3;
struct Object_14192C840_21;
struct Object_14192C840_3;
struct Object_14192C840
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
struct Object_14192C840_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14192C840_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_14192C840_3
{
    long long _unk0x00[8];
};
struct Object_14192C840_4
{
    void* _unk0x00[8];
};
struct Object_14192C840_6
{
    void* _unk0x00[8];
};
struct Object_14192C840_8
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
};
struct Object_14192C840_9
{
    void* _unk0x00[8];
};
struct Object_14192C840_11
{
    void* _unk0x00[8];
};
struct Object_14192C840_13
{
    void* _unk0x00[8];
};
struct Object_14192C840_15
{
    void* _unk0x00[8];
};
struct Object_14192C840_17
{
    void* _unk0x00[8];
};
struct Object_14192C840_19
{
    void* _unk0x00[8];
};
struct Object_14192C840_21
{
    void* _unk0x00[8];
};

extern __m128 g_0000000146001570;   // 0x0000000146001570
extern __m128 g_0000000146001580;   // 0x0000000146001580
extern __m128 g_0000000146001590;   // 0x0000000146001590
extern __m128 g_00000001460015F0;   // 0x00000001460015F0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
void* sub_00000001418032E0(void*, void*, void*);   // 0x00000001418032E0
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141805A50(void*, Object_141805A50*);   // 0x0000000141805A50
void* sub_0000000141858480(void*, void*, void*);   // 0x0000000141858480
__m128 sub_0000000141859D00(void*, void*);   // 0x0000000141859D00
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014185A000(void*, void*);   // 0x000000014185A000
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014185A1A0(void*, Object_14185A1A0_1*, Object_14185A1A0*);   // 0x000000014185A1A0
__m128 sub_0000000141920CD0(void*, void*);   // 0x0000000141920CD0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001419211D0(Object_1419211D0_1*, Object_1419211D0*);   // 0x00000001419211D0

// 0x000000014192C840
void sub_000000014192C840(Object_14192C840_8* pArg1, Object_14192C840_2* pArg2, Object_14192C840* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = ((Object_14192C840_1*)pArg2->p40)[nLocal1].n00;
    __m128 nLocal4 = ((Object_14192C840_1*)pArg2->p40)[nLocal1].n10;
    __m128 nLocal5 = ((Object_14192C840_1*)pArg2->p40)[nLocal2].n00;
    __m128 nLocal6 = ((Object_14192C840_1*)pArg2->p40)[nLocal2].n10;
    __m128 nLocal7 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal8 = sub_0000000141123A60(pArg3->f94);
    __m128 nLocal9 = nLocal4;
    Object_14192C840_3 tLocal11;
    Object_14192C840_4 tLocal10;
    tLocal11 = *(Object_14192C840_3*)sub_0000000141805A50(&tLocal10, (Object_141805A50*)(&nLocal9));
    __m128 nLocal12 = nLocal6;
    Object_14192C840_6 tLocal13;
    Object_14192C840_3 tLocal14;
    tLocal14 = *(Object_14192C840_3*)sub_0000000141805A50(&tLocal13, (Object_141805A50*)(&nLocal12));
    __m128 nLocal15 = pArg1->n30;
    __m128 nLocal16 = pArg1->n10;
    __m128 nLocal17 = sub_0000000141110BB0(&nLocal16, &nLocal15);
    __m128 nLocal18 = pArg1->n40;
    __m128 nLocal19 = pArg1->n20;
    __m128 nLocal20 = sub_0000000141110BB0(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal17;
    __m128 nLocal22 = sub_0000000141450650(&tLocal11, &nLocal21);
    __m128 nLocal23 = nLocal20;
    __m128 nLocal24 = sub_0000000141450650(&tLocal14, &nLocal23);
    __m128 nLocal25 = nLocal3;
    __m128 nLocal26 = nLocal5;
    __m128 nLocal27 = sub_0000000141110BB0(&nLocal26, &nLocal25);
    __m128 nLocal28 = nLocal24;
    __m128 nLocal29 = nLocal27;
    __m128 nLocal30 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal29), (Object_141110BF0_1*)(&nLocal28));
    __m128 nLocal31 = nLocal22;
    __m128 nLocal32 = nLocal30;
    __m128 nLocal33 = sub_0000000141110BB0(&nLocal32, &nLocal31);
    __m128 nLocal34 = nLocal17;
    Object_14192C840_3 tLocal36;
    Object_14192C840_9 tLocal35;
    tLocal36 = *(Object_14192C840_3*)sub_000000014185A000(&tLocal35, &nLocal34);
    __m128 nLocal37 = nLocal20;
    Object_14192C840_11 tLocal38;
    Object_14192C840_3 tLocal39;
    tLocal39 = *(Object_14192C840_3*)sub_000000014185A000(&tLocal38, &nLocal37);
    Object_14192C840_13 tLocal40;
    Object_14192C840_3 tLocal41;
    tLocal41 = *(Object_14192C840_3*)sub_00000001418032E0(&tLocal40, &tLocal11, &tLocal36);
    Object_14192C840_15 tLocal42;
    Object_14192C840_3 tLocal43;
    tLocal43 = *(Object_14192C840_3*)sub_00000001418032E0(&tLocal42, &tLocal14, &tLocal39);
    __m128 nLocal44 = nLocal8;
    __m128 nLocal45 = nLocal7;
    __m128 nLocal46 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal45), (Object_141110BF0_1*)(&nLocal44));
    Object_14192C840_3 tLocal48;
    Object_14192C840_17 tLocal47;
    tLocal48 = *(Object_14192C840_3*)sub_000000014185A1A0(&tLocal47, (Object_14185A1A0_1*)(&tLocal43), (Object_14185A1A0*)(&pArg3->n50));
    Object_14192C840_3 tLocal50;
    Object_14192C840_19 tLocal49;
    tLocal50 = *(Object_14192C840_3*)sub_000000014185A1A0(&tLocal49, (Object_14185A1A0_1*)(&tLocal41), (Object_14185A1A0*)(&pArg3->n10));
    Object_14192C840_3 tLocal52;
    Object_14192C840_21 tLocal51;
    tLocal52 = *(Object_14192C840_3*)sub_0000000141858480(&tLocal51, &tLocal50, &tLocal48);
    *(Object_14192C840_3*)(&pArg1->n50) = tLocal52;
    __m128 nLocal53 = g_0000000146001570;
    __m128 nLocal54 = nLocal46;
    __m128 nLocal55 = sub_00000001414DCC20(&nLocal54, &nLocal53);
    __m128 nLocal56 = nLocal55;
    sub_0000000141801700((Object_141801700*)(&pArg1->n50), (Object_141801700_1*)(&nLocal56));
    __m128 nLocal57 = g_0000000146001580;
    __m128 nLocal58 = nLocal46;
    __m128 nLocal59 = sub_00000001414DCC20(&nLocal58, &nLocal57);
    __m128 nLocal60 = nLocal59;
    sub_0000000141801700((Object_141801700*)(&pArg1->n60), (Object_141801700_1*)(&nLocal60));
    __m128 nLocal61 = g_0000000146001590;
    __m128 nLocal62 = nLocal46;
    __m128 nLocal63 = sub_00000001414DCC20(&nLocal62, &nLocal61);
    __m128 nLocal64 = nLocal63;
    sub_0000000141801700((Object_141801700*)(&pArg1->n70), (Object_141801700_1*)(&nLocal64));
    __m128 nLocal65 = nLocal33;
    __m128 nLocal66 = sub_00000001418004B0(&nLocal65);
    __m128 nLocal67 = nLocal66;
    __m128 nLocal68 = sub_0000000141859D00(&pArg1->n50, &nLocal67);
    __m128 nLocal69 = nLocal68;
    __m128 nLocal70 = nLocal7;
    __m128 nLocal71 = sub_00000001414DCC20(&nLocal70, &nLocal69);
    __m128 nLocal72 = nLocal71;
    sub_0000000141801750((Object_141801750*)(&nLocal3), (Object_141801750_1*)(&nLocal72));
    __m128 nLocal73 = nLocal68;
    __m128 nLocal74 = nLocal8;
    __m128 nLocal75 = sub_00000001414DCC20(&nLocal74, &nLocal73);
    __m128 nLocal76 = nLocal75;
    sub_0000000141801700((Object_141801700*)(&nLocal5), (Object_141801700_1*)(&nLocal76));
    __m128 nLocal77 = nLocal68;
    __m128 nLocal78 = sub_00000001419211D0((Object_1419211D0_1*)(&tLocal41), (Object_1419211D0*)(&nLocal77));
    __m128 nLocal79 = nLocal78;
    __m128 nLocal80 = sub_0000000141450650(&pArg3->n10, &nLocal79);
    __m128 nLocal81 = nLocal80;
    __m128 nLocal82 = sub_00000001418004B0(&nLocal81);
    __m128 nLocal83 = nLocal82;
    __m128 nLocal84 = nLocal4;
    __m128 nLocal85 = sub_0000000141920CD0(&nLocal84, &nLocal83);
    __m128 nLocal86 = nLocal85;
    __m128 nLocal87 = g_00000001460015F0;
    __m128 nLocal88 = sub_00000001414DCC20(&nLocal87, &nLocal86);
    __m128 nLocal89 = nLocal88;
    sub_0000000141801750((Object_141801750*)(&nLocal4), (Object_141801750_1*)(&nLocal89));
    __m128 nLocal90 = nLocal4;
    __m128 nLocal91 = bcNormalize4(&nLocal90);
    nLocal4 = nLocal91;
    __m128 nLocal92 = nLocal68;
    __m128 nLocal93 = sub_00000001419211D0((Object_1419211D0_1*)(&tLocal43), (Object_1419211D0*)(&nLocal92));
    __m128 nLocal94 = nLocal93;
    __m128 nLocal95 = sub_0000000141450650(&pArg3->n50, &nLocal94);
    __m128 nLocal96 = nLocal95;
    __m128 nLocal97 = sub_00000001418004B0(&nLocal96);
    __m128 nLocal98 = nLocal97;
    __m128 nLocal99 = nLocal6;
    __m128 nLocal100 = sub_0000000141920CD0(&nLocal99, &nLocal98);
    __m128 nLocal101 = nLocal100;
    __m128 nLocal102 = g_00000001460015F0;
    __m128 nLocal103 = sub_00000001414DCC20(&nLocal102, &nLocal101);
    __m128 nLocal104 = nLocal103;
    sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal104));
    __m128 nLocal105 = nLocal6;
    __m128 nLocal106 = bcNormalize4(&nLocal105);
    nLocal6 = nLocal106;
    ((Object_14192C840_1*)pArg2->p40)[nLocal1].n00 = nLocal3;
    ((Object_14192C840_1*)pArg2->p40)[nLocal1].n10 = nLocal4;
    ((Object_14192C840_1*)pArg2->p40)[nLocal2].n00 = nLocal5;
    ((Object_14192C840_1*)pArg2->p40)[nLocal2].n10 = nLocal6;
}
