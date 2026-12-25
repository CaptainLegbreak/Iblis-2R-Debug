// iblis: lang:c
// vp9/encoder/x86/vp9_frame_scale_ssse3.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <tmmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>

__m128i filter(const __m128i *const a, const __m128i *const b, const __m128i *const c, const __m128i *const d, const __m128i *const e, const __m128i *const f, const __m128i *const g, const __m128i *const h);   // 0x000000014447E3E0

// 0x000000014447E590
void eight_tap_row_ssse3(const uint8_t *src, uint8_t *dst, int w) {
  const int max_width = w & ~7;
  int x = 0;
  for (; x < max_width; x += 8) {
    const __m128i a = _mm_loadl_epi64((const __m128i *)(src + x + 0));
    const __m128i b = _mm_loadl_epi64((const __m128i *)(src + x + 1));
    const __m128i c = _mm_loadl_epi64((const __m128i *)(src + x + 2));
    const __m128i d = _mm_loadl_epi64((const __m128i *)(src + x + 3));
    const __m128i e = _mm_loadl_epi64((const __m128i *)(src + x + 4));
    const __m128i f = _mm_loadl_epi64((const __m128i *)(src + x + 5));
    const __m128i g = _mm_loadl_epi64((const __m128i *)(src + x + 6));
    const __m128i h = _mm_loadl_epi64((const __m128i *)(src + x + 7));
    const __m128i pack = filter(&a, &b, &c, &d, &e, &f, &g, &h);
    _mm_storel_epi64((__m128i *)(dst + x), pack);
  }
}
