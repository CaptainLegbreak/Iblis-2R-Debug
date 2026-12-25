// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141803630 Object_141803630;
typedef struct Object_141803630_1 Object_141803630_1;
typedef struct Object_141803630_2 Object_141803630_2;
typedef struct Object_141803630_3 Object_141803630_3;
struct Object_141803630
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141803630_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141803630_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141803630_3
{
    long long _unk0x00[4];
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001414DD330(void*, void*);   // 0x00000001414DD330
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0

// 0x0000000141803630
void* sub_0000000141803630(void* pArg1, Object_141803630* pArg2, Object_141803630_1* pArg3)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = pArg2->n10;
    __m128 nLocal4 = sub_00000001414DD6D0(&nLocal3, &nLocal2);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = nLocal1;
    __m128 nLocal7 = nLocal5;
    Object_141803630_2 tLocal8;
    tLocal8.n00 = sub_000000014046D1B0(&nLocal7, &nLocal6);
    __m128 nLocal9 = pArg3->n10;
    __m128 nLocal10 = pArg2->n10;
    tLocal8.n10 = sub_00000001414DD330(&nLocal10, &nLocal9);
    *(Object_141803630_3*)pArg1 = *(Object_141803630_3*)(&tLocal8);
    return pArg1;
}
