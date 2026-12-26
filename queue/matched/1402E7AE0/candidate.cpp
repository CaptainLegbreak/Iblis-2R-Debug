// Fills a constant vector before main: the start of `static const __m128i`.
#include <emmintrin.h>

extern __m128i g_000000014AFB5E80;   // 0x000000014AFB5E80

// 0x00000001402E7AE0
void sub_00000001402E7AE0()
{
    g_000000014AFB5E80 = _mm_setr_epi32(0x7C007C00, 0x7C007C00, 0x7C007C00, 0x7C007C00);
}
