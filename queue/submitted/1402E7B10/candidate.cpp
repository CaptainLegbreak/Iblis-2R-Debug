// Fills a constant vector before main: the start of `static const __m128i`.
#include <emmintrin.h>

extern __m128i g_000000014AFB5E30;   // 0x000000014AFB5E30

// 0x00000001402E7B10
void sub_00000001402E7B10()
{
    g_000000014AFB5E30 = _mm_setr_epi32((int)0x80008000, (int)0x80008000, (int)0x80008000, (int)0x80008000);
}
