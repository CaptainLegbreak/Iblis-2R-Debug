// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>



extern __m128 g_000000014ADD2A40;   // 0x000000014ADD2A40
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60

// 0x00000001402D27B0
void sub_00000001402D27B0()
{
    g_000000014ADD2A40 = sub_0000000141123A60(0.100000001f);
}
