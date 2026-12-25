// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141945F80 Object_141945F80;
struct Object_141945F80
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    int n14;                            // 0x14
};

extern __m128 g_0000000146002940;   // 0x0000000146002940
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0

// 0x0000000141945F80
void* sub_0000000141945F80(Object_141945F80* pArg1)
{
    __m128 nLocal1 = g_0000000146002940;
    pArg1->n00 = sub_00000001418004B0(&nLocal1);
    pArg1->n10 = -1;
    pArg1->n14 = 2;
    return pArg1;
}
