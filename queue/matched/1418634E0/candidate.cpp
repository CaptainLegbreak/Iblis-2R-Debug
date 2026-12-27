// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418250F0;
struct Object_141837540_1;
struct Object_141837540_3;
struct Object_1418634E0;
struct Object_1418634E0_1;
struct Object_1418634E0_2;
struct Object_1418634E0_3;
struct Object_1418634E0_2;
struct Object_1418634E0_5;
struct Object_1418634E0_6;
struct Object_1418634E0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418634E0_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x20];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    char _unk0xA0[0xB8];
    int n158;                           // 0x158
};
struct Object_1418634E0_2
{
    long long _unk0x00[8];
};
struct Object_1418634E0_3
{
    void* _unk0x00[8];
};
struct Object_1418634E0_5
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_1418634E0_6
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};

__m128 sub_00000001414E75F0(void*, void*);   // 0x00000001414E75F0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void sub_0000000141839FB0(void*, void*, void*);   // 0x0000000141839FB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001418634E0
void sub_00000001418634E0(Object_1418634E0_1* pArg1, Object_1418634E0_5* pArg2, Object_1418634E0* pArg3)
{
    __m128 nLocal1 = pArg3->n10;
    __m128 nLocal2 = bcNormalize4(&nLocal1);
    pArg1->n20 = nLocal2;
    pArg1->n10 = pArg3->n00;
    pArg1->n60 = pArg1->n20;
    pArg1->n90 = pArg1->n60;
    __m128 nLocal3 = pArg1->n70;
    __m128 nLocal4 = sub_00000001414E75F0(&pArg1->n10, &nLocal3);
    pArg1->n50 = nLocal4;
    pArg1->n80 = pArg1->n50;
    Object_1418634E0_2 tLocal6;
    Object_1418634E0_3 tLocal5;
    tLocal6 = *(Object_1418634E0_2*)sub_0000000141837540((Object_141837540_3*)(&tLocal5), (Object_141837540_1*)(&pArg1->n10));
    int nLocal7 = pArg1->n158;
    void* pLocal8;
    for (; nLocal7 != -1; pLocal8 = &pArg2->n628, nLocal7 = ((Object_1418634E0_6*)sub_00000001418250F0((Object_1418250F0*)pLocal8, nLocal7))->n3C)
    {
        void* pLocal9 = &pArg2->n628;
        void* pLocal10 = sub_00000001418250F0((Object_1418250F0*)pLocal9, nLocal7);
        sub_0000000141839FB0(pLocal10, pArg2, &tLocal6);
    }
}
