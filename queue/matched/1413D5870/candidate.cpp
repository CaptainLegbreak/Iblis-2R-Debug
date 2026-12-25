// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1413D5870 Object_1413D5870;
struct Object_1413D5870
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145BEFCA0;   // 0x0000000145BEFCA0

// 0x00000001413D5870
__m128 bcNegate(Object_1413D5870* pArg1)
{
    __m128 nLocal1 = g_0000000145BEFCA0;
    __m128 nLocal2 = _mm_xor_ps(nLocal1, pArg1->n00);
    return nLocal2;
}
