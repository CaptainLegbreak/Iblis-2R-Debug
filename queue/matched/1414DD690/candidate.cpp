// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1414DD690 Object_1414DD690;
struct Object_1414DD690
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145F5B520;   // 0x0000000145F5B520

// 0x00000001414DD690
__m128 sub_00000001414DD690(Object_1414DD690* pArg1)
{
    __m128 nLocal1 = g_0000000145F5B520;
    __m128 nLocal2 = _mm_div_ps(nLocal1, pArg1->n00);
    return nLocal2;
}
