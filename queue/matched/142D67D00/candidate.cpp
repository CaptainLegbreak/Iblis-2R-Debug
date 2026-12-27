// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_142D57FD0 Object_142D57FD0;
typedef struct Object_142D71DA0 Object_142D71DA0;
typedef struct Object_142D67D00 Object_142D67D00;
typedef struct Object_142D67D00_1 Object_142D67D00_1;
typedef struct Object_142D67D00_2 Object_142D67D00_2;
typedef struct Object_142D67D00_3 Object_142D67D00_3;
struct Object_142D67D00
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142D67D00_1
{
    __m128 n00;                         // 0x00
};
struct Object_142D67D00_2
{
    __m128 n00;                         // 0x00
};
struct Object_142D67D00_3
{
    __m128 n00;                         // 0x00
};

__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000142D57FD0(Object_142D57FD0*);   // 0x0000000142D57FD0
void sub_0000000142D71DA0(Object_142D71DA0*);   // 0x0000000142D71DA0

// 0x0000000142D67D00
void* sub_0000000142D67D00(Object_142D67D00* pArg1, Object_142D67D00_2* pArg2, Object_142D67D00_3* pArg3, Object_142D67D00_1* pArg4)
{
    pArg1->n00 = pArg4->n00;
    pArg1->n10 = pArg2->n00;
    __m128 nLocal1 = pArg3->n00;
    pArg1->n20 = bcNormalize4(&nLocal1);
    pArg1->n30 = sub_0000000142D57FD0((Object_142D57FD0*)(&pArg1->n20));
    sub_0000000142D71DA0((Object_142D71DA0*)pArg1);
    return pArg1;
}
