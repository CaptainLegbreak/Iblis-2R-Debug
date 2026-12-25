// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141805A50;
struct Object_14188D540;
struct Object_14188D540_1;
struct Object_14188D540_2;
struct Object_14188D540_1;
struct Object_14188D540_4;
struct Object_14188D540_5;
struct Object_14188D540_6;
struct Object_14188D540
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_14188D540_1
{
    long long _unk0x00[8];
};
struct Object_14188D540_2
{
    void* _unk0x00[8];
};
struct Object_14188D540_4
{
    __m128 n00;                         // 0x00
};
struct Object_14188D540_5
{
    __m128 n00;                         // 0x00
};
struct Object_14188D540_6
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF6200;   // 0x0000000145FF6200
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141805A50(void*, Object_141805A50*);   // 0x0000000141805A50

// 0x000000014188D540
void* sub_000000014188D540(Object_14188D540* pArg1, Object_14188D540_6* pArg2, Object_14188D540_4* pArg3, Object_14188D540_5* pArg4)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = pArg1->n50;
    if (pArg1->n38 > 0)
    {
        __m128 nLocal4 = pArg1->n40;
        Object_14188D540_1 tLocal6;
        Object_14188D540_2 tLocal5;
        tLocal6 = *(Object_14188D540_1*)sub_0000000141805A50(&tLocal5, (Object_141805A50*)(&nLocal4));
        __m128 nLocal7 = ((__m128*)pArg1->p30)[0];
        __m128 nLocal8 = sub_0000000141450650(&tLocal6, &nLocal7);
        __m128 nLocal9 = nLocal8;
        __m128 nLocal10 = nLocal8;
        int nLocal11 = 1;
        for (; nLocal11 < pArg1->n38; ++nLocal11)
        {
            __m128 nLocal12 = ((__m128*)pArg1->p30)[nLocal11];
            __m128 nLocal13 = sub_0000000141450650(&tLocal6, &nLocal12);
            nLocal8 = nLocal13;
            __m128 nLocal14 = nLocal8;
            __m128 nLocal15 = nLocal9;
            __m128 nLocal16 = sub_0000000141123480(&nLocal15, &nLocal14);
            nLocal9 = nLocal16;
            __m128 nLocal17 = nLocal8;
            __m128 nLocal18 = nLocal10;
            __m128 nLocal19 = sub_0000000141123440(&nLocal18, &nLocal17);
            nLocal10 = nLocal19;
        }
        __m128 nLocal20 = nLocal10;
        __m128 nLocal21 = nLocal9;
        __m128 nLocal22 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal21), (Object_141110BF0_1*)(&nLocal20));
        __m128 nLocal23 = nLocal22;
        __m128 nLocal24 = g_0000000145FF6200;
        __m128 nLocal25 = sub_00000001414DCC20(&nLocal24, &nLocal23);
        __m128 nLocal26 = nLocal25;
        sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal26));
        __m128 nLocal27 = nLocal25;
        sub_0000000141801700((Object_141801700*)(&nLocal2), (Object_141801700_1*)(&nLocal27));
        __m128 nLocal28 = nLocal9;
        __m128 nLocal29 = nLocal10;
        __m128 nLocal30 = sub_0000000141110BB0(&nLocal29, &nLocal28);
        __m128 nLocal31 = nLocal30;
        __m128 nLocal32 = g_0000000145FF6200;
        __m128 nLocal33 = sub_00000001414DCC20(&nLocal32, &nLocal31);
        nLocal3 = nLocal33;
        __m128 nLocal34 = pArg1->n50;
        sub_0000000141801700((Object_141801700*)(&nLocal3), (Object_141801700_1*)(&nLocal34));
    }
    pArg3->n00 = nLocal1;
    pArg4->n00 = nLocal2;
    pArg2->n00 = nLocal3;
    return pArg2;
}
