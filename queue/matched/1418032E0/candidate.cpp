// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1418032E0 Object_1418032E0;
typedef struct Object_1418032E0_1 Object_1418032E0_1;
typedef struct Object_1418032E0_2 Object_1418032E0_2;
struct Object_1418032E0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1418032E0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1418032E0_2
{
    long long _unk0x00[8];
};

extern __m128 g_0000000145FEB0A0;   // 0x0000000145FEB0A0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650

// 0x00000001418032E0
void* sub_00000001418032E0(void* pArg1, void* pArg2, Object_1418032E0* pArg3)
{
    __m128 nLocal1 = pArg3->n00;
    Object_1418032E0_1 tLocal2;
    tLocal2.n00 = sub_0000000141450650(pArg2, &nLocal1);
    __m128 nLocal3 = pArg3->n10;
    tLocal2.n10 = sub_0000000141450650(pArg2, &nLocal3);
    __m128 nLocal4 = pArg3->n20;
    tLocal2.n20 = sub_0000000141450650(pArg2, &nLocal4);
    tLocal2.n30 = g_0000000145FEB0A0;
    *(Object_1418032E0_2*)pArg1 = *(Object_1418032E0_2*)(&tLocal2);
    return pArg1;
}
