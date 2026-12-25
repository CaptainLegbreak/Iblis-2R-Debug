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



// 0x000000014447E240
void downsample_2_to_1_ssse3(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, int w, int h) {
  const __m128i mask = _mm_set1_epi16(0x00FF);
  const int max_width = w & ~15;
  int y;
  for (y = 0; y < h; ++y) {
    int x;
    for (x = 0; x < max_width; x += 16) {
      const __m128i a = _mm_loadu_si128((const __m128i *)(src + x * 2 + 0));
      const __m128i b = _mm_loadu_si128((const __m128i *)(src + x * 2 + 16));
      const __m128i a_and = _mm_and_si128(a, mask);
      const __m128i b_and = _mm_and_si128(b, mask);
      const __m128i c = _mm_packus_epi16(a_and, b_and);
      _mm_storeu_si128((__m128i *)(dst + x), c);
    }
    for (; x < w; ++x) dst[x] = src[x * 2];
    src += src_stride * 2;
    dst += dst_stride;
  }
}
