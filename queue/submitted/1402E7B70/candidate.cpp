// Fills a constant vector before main: the start of `static const __m128i`.
#include <emmintrin.h>

extern __m128i g_000000014AFB5E50;   // 0x000000014AFB5E50

// 0x00000001402E7B70
void sub_00000001402E7B70()
{
    g_000000014AFB5E50 = _mm_setr_epi32(0x7FFFFFFF, 0x7FFFFFFF, 0x7FFFFFFF, 0x7FFFFFFF);
}
