// Fills a constant vector before main: the start of `static const __m128i`.
#include <emmintrin.h>

extern __m128i g_000000014AFB5E60;   // 0x000000014AFB5E60

// 0x00000001402E7B40
void sub_00000001402E7B40()
{
    g_000000014AFB5E60 = _mm_setr_epi32(0x1C000, 0x1C000, 0x1C000, 0x1C000);
}
