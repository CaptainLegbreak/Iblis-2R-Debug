// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141801700;
struct Object_141801700_1;
struct Object_141906A80;
struct Object_141906A80_1;
struct Object_141906A80_2;
struct Object_141906A80_3;
struct Object_141906A80
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_141906A80_1
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
};
struct Object_141906A80_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_141906A80_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(void*, void*);   // 0x0000000141801750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141906A80
void sub_0000000141906A80(Object_141906A80_3* pArg1, Object_141906A80_2* pArg2, Object_141906A80* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = ((Object_141906A80_1*)pArg2->p48)[nLocal1].n00;
    __m128 nLocal4 = ((Object_141906A80_1*)pArg2->p48)[nLocal2].n00;
    __m128 nLocal5 = nLocal3;
    __m128 nLocal6 = nLocal4;
    __m128 nLocal7 = sub_0000000141110BB0(&nLocal6, &nLocal5);
    __m128 nLocal8 = pArg1->n20;
    __m128 nLocal9 = pArg1->n30;
    __m128 nLocal10 = sub_00000001414DCC20(&nLocal9, &nLocal8);
    __m128 nLocal11 = pArg1->n40;
    __m128 nLocal12 = nLocal7;
    __m128 nLocal13 = sub_0000000141110BF0(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal10;
    __m128 nLocal15 = nLocal13;
    __m128 nLocal16 = sub_0000000141110BF0(&nLocal15, &nLocal14);
    __m128 nLocal17 = pArg1->n10;
    __m128 nLocal18 = sub_00000001418004B0(&nLocal17);
    __m128 nLocal19 = nLocal16;
    __m128 nLocal20 = nLocal18;
    __m128 nLocal21 = sub_00000001414DCC20(&nLocal20, &nLocal19);
    __m128 nLocal22 = nLocal21;
    sub_0000000141801700((Object_141801700*)(&pArg1->n20), (Object_141801700_1*)(&nLocal22));
    __m128 nLocal23 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal24 = nLocal21;
    __m128 nLocal25 = nLocal23;
    __m128 nLocal26 = sub_00000001414DCC20(&nLocal25, &nLocal24);
    __m128 nLocal27 = nLocal26;
    sub_0000000141801750(&nLocal3, &nLocal27);
    __m128 nLocal28 = sub_0000000141123A60(pArg3->f94);
    __m128 nLocal29 = nLocal21;
    __m128 nLocal30 = nLocal28;
    __m128 nLocal31 = sub_00000001414DCC20(&nLocal30, &nLocal29);
    __m128 nLocal32 = nLocal31;
    sub_0000000141801700((Object_141801700*)(&nLocal4), (Object_141801700_1*)(&nLocal32));
    ((Object_141906A80_1*)pArg2->p48)[nLocal1].n00 = nLocal3;
    ((Object_141906A80_1*)pArg2->p48)[nLocal2].n00 = nLocal4;
}
