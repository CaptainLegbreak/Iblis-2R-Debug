// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141801700;
struct Object_141801700_1;
struct Object_14190D950;
struct Object_14190D950_1;
struct Object_14190D950_2;
struct Object_14190D950_3;
struct Object_14190D950
{
    char _unk0x00[0x94];
    float f94;                          // 0x94
    char _unk0x98[0x34];
    int nCC;                            // 0xCC
};
struct Object_14190D950_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14190D950_2
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x38];
    void* p48;                          // 0x48
};
struct Object_14190D950_3
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    __m128 n100;                        // 0x100
    float f110;                         // 0x110
    float f114;                         // 0x114
};

__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
bool dmGT(void*, void*);   // 0x0000000141804650

// 0x000000014190D950
void sub_000000014190D950(Object_14190D950_3* pArg1, Object_14190D950_2* pArg2, Object_14190D950* pArg3)
{
    int nLocal1 = pArg3->nCC;
    __m128 nLocal2 = ((Object_14190D950_1*)pArg2->p48)[nLocal1].n00;
    __m128 nLocal3 = ((Object_14190D950_1*)pArg2->p48)[nLocal1].n10;
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_0000000141450650(&pArg1->n40, &nLocal4);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = nLocal2;
    __m128 nLocal8 = sub_0000000141110BF0(&nLocal7, &nLocal6);
    __m128 nLocal9 = pArg1->n30;
    __m128 nLocal10 = sub_0000000141123A60(pArg1->f110);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = nLocal9;
    __m128 nLocal13 = nLocal11;
    __m128 nLocal14 = sub_00000001414DCC20(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal8;
    __m128 nLocal16 = pArg1->n100;
    __m128 nLocal17 = sub_0000000141110BB0(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal14;
    __m128 nLocal19 = nLocal17;
    __m128 nLocal20 = sub_0000000141110BB0(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = sub_0000000141450650(&pArg1->nC0, &nLocal21);
    __m128 nLocal23 = pArg1->n30;
    __m128 nLocal24 = nLocal22;
    sub_0000000141801700((Object_141801700*)(&pArg1->n30), (Object_141801700_1*)(&nLocal24));
    __m128 nLocal25 = sub_0000000141123A60(pArg1->f114);
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = pArg2->n00;
    __m128 nLocal28 = sub_00000001414DCC20(&nLocal27, &nLocal26);
    __m128 nLocal29 = nLocal28;
    __m128 nLocal30 = nLocal28;
    __m128 nLocal31 = sub_00000001414DCC20(&nLocal30, &nLocal29);
    __m128 nLocal32 = pArg1->n30;
    __m128 nLocal33 = bcLenSquared3(&nLocal32);
    __m128 nLocal34 = nLocal31;
    __m128 nLocal35 = nLocal33;
    if (dmGT(&nLocal35, &nLocal34))
    {
        __m128 nLocal36 = pArg1->n30;
        __m128 nLocal37 = bcNormalize3(&nLocal36);
        __m128 nLocal38 = nLocal37;
        __m128 nLocal39 = nLocal28;
        __m128 nLocal40 = sub_00000001414DCC20(&nLocal39, &nLocal38);
        pArg1->n30 = nLocal40;
    }
    __m128 nLocal41 = nLocal23;
    __m128 nLocal42 = pArg1->n30;
    __m128 nLocal43 = sub_0000000141110BB0(&nLocal42, &nLocal41);
    nLocal22 = nLocal43;
    __m128 nLocal44 = sub_0000000141123A60(pArg3->f94);
    __m128 nLocal45 = nLocal22;
    __m128 nLocal46 = nLocal44;
    __m128 nLocal47 = sub_00000001414DCC20(&nLocal46, &nLocal45);
    __m128 nLocal48 = nLocal47;
    sub_0000000141801700((Object_141801700*)(&nLocal2), (Object_141801700_1*)(&nLocal48));
    __m128 nLocal49 = nLocal22;
    __m128 nLocal50 = sub_0000000141450650(&pArg1->n80, &nLocal49);
    __m128 nLocal51 = nLocal50;
    sub_0000000141801700((Object_141801700*)(&nLocal3), (Object_141801700_1*)(&nLocal51));
    ((Object_14190D950_1*)pArg2->p48)[nLocal1].n00 = nLocal2;
    ((Object_14190D950_1*)pArg2->p48)[nLocal1].n10 = nLocal3;
}
