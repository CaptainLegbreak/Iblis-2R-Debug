// Fills a constant vector before main: the start of `static const __m128i`.
#include <emmintrin.h>

extern __m128i g_000000014AFB5E70;   // 0x000000014AFB5E70

// 0x00000001402E7A80
void sub_00000001402E7A80()
{
    g_000000014AFB5E70 = _mm_setr_epi32(0x3FF03FF, 0x3FF03FF, 0x3FF03FF, 0x3FF03FF);
}
