// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1418777B0 Object_1418777B0;
typedef struct Object_1418777B0_1 Object_1418777B0_1;
typedef struct Object_1418777B0_2 Object_1418777B0_2;
struct Object_1418777B0
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_1418777B0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418777B0_2
{
    __m128 n00;                         // 0x00
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240

// 0x00000001418777B0
void* sub_00000001418777B0(Object_1418777B0* pArg1, Object_1418777B0_2* pArg2, Object_1418777B0_1* pArg3)
{
    __m128 nLocal1 = pArg1->n50;
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = bcCross(pArg1->n40, nLocal3);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = pArg1->n30;
    pArg2->n00 = sub_000000014046D1B0(&nLocal6, &nLocal5);
    return pArg2;
}
