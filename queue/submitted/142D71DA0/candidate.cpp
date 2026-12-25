// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142D71DA0;
struct Object_142D71DA0_1;
struct Object_142D71DA0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    unsigned char n40;                  // 0x40
};
struct Object_142D71DA0_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123820(float, void*);   // 0x0000000141123820
__m128 sub_0000000141123870(void*, void*);   // 0x0000000141123870
void* sub_0000000142D68B60(void*, void*);   // 0x0000000142D68B60

// 0x0000000142D71DA0
void sub_0000000142D71DA0(Object_142D71DA0* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = sub_0000000141123820(0.5f, &nLocal1);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = pArg1->n20;
    __m128 nLocal5 = sub_0000000141123870(&nLocal4, &nLocal3);
    __m128 nLocal6 = pArg1->n00;
    __m128 nLocal7 = sub_0000000141123820(0.5f, &nLocal6);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = pArg1->n30;
    __m128 nLocal10 = sub_0000000141123870(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal5;
    __m128 nLocal12 = pArg1->n10;
    __m128 nLocal13 = sub_0000000141110BB0(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal10;
    __m128 nLocal15 = nLocal13;
    __m128 nLocal16 = sub_0000000141110BB0(&nLocal15, &nLocal14);
    void* pLocal17 = &pArg1->n40;
    ((Object_142D71DA0_1*)sub_0000000142D68B60(pLocal17, 0))->n00 = nLocal16;
    __m128 nLocal18 = nLocal5;
    __m128 nLocal19 = pArg1->n10;
    __m128 nLocal20 = sub_0000000141110BF0(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal10;
    __m128 nLocal22 = nLocal20;
    __m128 nLocal23 = sub_0000000141110BB0(&nLocal22, &nLocal21);
    void* pLocal24 = &pArg1->n40;
    ((Object_142D71DA0_1*)sub_0000000142D68B60(pLocal24, (void*)1))->n00 = nLocal23;
    __m128 nLocal25 = nLocal5;
    __m128 nLocal26 = pArg1->n10;
    __m128 nLocal27 = sub_0000000141110BF0(&nLocal26, &nLocal25);
    __m128 nLocal28 = nLocal10;
    __m128 nLocal29 = nLocal27;
    __m128 nLocal30 = sub_0000000141110BF0(&nLocal29, &nLocal28);
    void* pLocal31 = &pArg1->n40;
    ((Object_142D71DA0_1*)sub_0000000142D68B60(pLocal31, (void*)2))->n00 = nLocal30;
    __m128 nLocal32 = nLocal5;
    __m128 nLocal33 = pArg1->n10;
    __m128 nLocal34 = sub_0000000141110BB0(&nLocal33, &nLocal32);
    __m128 nLocal35 = nLocal10;
    __m128 nLocal36 = nLocal34;
    __m128 nLocal37 = sub_0000000141110BF0(&nLocal36, &nLocal35);
    void* pLocal38 = &pArg1->n40;
    ((Object_142D71DA0_1*)sub_0000000142D68B60(pLocal38, (void*)3))->n00 = nLocal37;
}
