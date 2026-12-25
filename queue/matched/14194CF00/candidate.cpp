// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14194CF00;
struct Object_14194CF00
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};

extern __m128 g_0000000146002BB0;   // 0x0000000146002BB0
extern __m128 g_0000000146002C70;   // 0x0000000146002C70
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0

// 0x000000014194CF00
void sub_000000014194CF00(Object_14194CF00* pArg1)
{
    pArg1->n00 = g_0000000146002BB0;
    __m128 nLocal1 = g_0000000146002C70;
    pArg1->n10 = sub_00000001418004B0(&nLocal1);
    pArg1->n20 = -1;
    pArg1->n24 = -1;
    pArg1->n28 = 0;
}
