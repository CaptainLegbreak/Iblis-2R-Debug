// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141863BF0;
struct Object_141863BF0_1;
struct Object_141863BF0_2;
struct Object_141863BF0_3;
struct Object_141863BF0_2;
struct Object_141863BF0
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x30];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    char _unk0x90[0x20];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x73];
    float f164;                         // 0x164
    float f168;                         // 0x168
    char _unk0x16C[0x20];
    float f18C;                         // 0x18C
};
struct Object_141863BF0_1
{
    __m128 n00;                         // 0x00
};
struct Object_141863BF0_2
{
    long long _unk0x00[8];
};
struct Object_141863BF0_3
{
    void* _unk0x00[8];
};

float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141802C90(void*, void*);   // 0x0000000141802C90
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141877D80(void*);   // 0x0000000141877D80
// iblis: differs the types here are placeholders, and the code is the same

extern Object_141863BF0_2 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141863BF0
void sub_0000000141863BF0(Object_141863BF0* pArg1, float fArg2, Object_141863BF0_1* pArg3, void* pArg4)
{
    if (fArg2 >= 1.17549435e-35f)
    {
        pArg1->f164 = fArg2;
        pArg1->f168 = 1.0f / fArg2;
    }
    else
    {
        pArg1->f164 = 0.0f;
        pArg1->f168 = 0.0f;
    }
    pArg1->n70 = pArg3->n00;
    __m128 nLocal1 = sub_0000000141877D80(pArg4);
    __m128 nLocal2 = nLocal1;
    if (bcGetX(&nLocal2) > 1.17549435e-35f)
    {
        *(Object_141863BF0_2*)(&pArg1->nB0) = *(Object_141863BF0_2*)pArg4;
        Object_141863BF0_3 tLocal3;
        Object_141863BF0_2 tLocal4;
        tLocal4 = *(Object_141863BF0_2*)sub_0000000141802C90(&tLocal3, pArg4);
        *(Object_141863BF0_2*)(&pArg1->nF0) = tLocal4;
    }
    else
    {
        *(Object_141863BF0_2*)(&pArg1->nB0) = g_000000014826EF10;
        *(Object_141863BF0_2*)(&pArg1->nF0) = g_000000014826EF10;
    }
    __m128 nLocal5 = pArg1->n70;
    __m128 nLocal6 = pArg1->n60;
    __m128 nLocal7 = sub_00000001414DD6D0(&nLocal6, &nLocal5);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = pArg1->n10;
    __m128 nLocal10 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal9), (Object_141110BF0_1*)(&nLocal8));
    pArg1->n50 = nLocal10;
    pArg1->n80 = pArg1->n50;
    pArg1->f18C = 1.0f;
}
