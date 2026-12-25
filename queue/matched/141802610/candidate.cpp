// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141123870 Object_141123870;
typedef struct Object_141123870_1 Object_141123870_1;
typedef struct Object_141802610 Object_141802610;
typedef struct Object_141802610_1 Object_141802610_1;
struct Object_141802610
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141802610_1
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FECBD0;   // 0x0000000145FECBD0
__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870

// 0x0000000141802610
void* sub_0000000141802610(Object_141802610* pArg1, Object_141802610_1* pArg2)
{
    __m128 nLocal1 = pArg1->n10;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_000000014046D1B0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = g_0000000145FECBD0;
    pArg2->n00 = sub_0000000141123870((Object_141123870*)(&nLocal5), (Object_141123870_1*)(&nLocal4));
    return pArg2;
}
