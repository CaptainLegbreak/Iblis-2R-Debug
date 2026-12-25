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
void eight_tap_row_ssse3(const uint8_t *src, uint8_t *dst, int w);   // 0x000000014447E590

// 0x000000014447E760
void upsample_1_to_2_ssse3(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, int dst_w, int dst_h) {
  dst_w /= 2;
  dst_h /= 2;
  {
    __declspec(align(16)) uint8_t tmp[1920 * 8];
    uint8_t *tmp0 = tmp + dst_w * 0;
    uint8_t *tmp1 = tmp + dst_w * 1;
    uint8_t *tmp2 = tmp + dst_w * 2;
    uint8_t *tmp3 = tmp + dst_w * 3;
    uint8_t *tmp4 = tmp + dst_w * 4;
    uint8_t *tmp5 = tmp + dst_w * 5;
    uint8_t *tmp6 = tmp + dst_w * 6;
    uint8_t *tmp7 = tmp + dst_w * 7;
    uint8_t *tmp8 = NULL;
    const int max_width = dst_w & ~7;
    int y;
    eight_tap_row_ssse3(src - src_stride * 3 - 3, tmp0, dst_w);
    eight_tap_row_ssse3(src - src_stride * 2 - 3, tmp1, dst_w);
    eight_tap_row_ssse3(src - src_stride * 1 - 3, tmp2, dst_w);
    eight_tap_row_ssse3(src + src_stride * 0 - 3, tmp3, dst_w);
    eight_tap_row_ssse3(src + src_stride * 1 - 3, tmp4, dst_w);
    eight_tap_row_ssse3(src + src_stride * 2 - 3, tmp5, dst_w);
    eight_tap_row_ssse3(src + src_stride * 3 - 3, tmp6, dst_w);
    for (y = 0; y < dst_h; y++) {
      int x;
      eight_tap_row_ssse3(src + src_stride * 4 - 3, tmp7, dst_w);
      for (x = 0; x < max_width; x += 8) {
        const __m128i A = _mm_loadl_epi64((const __m128i *)(src + x));
        const __m128i B = _mm_loadl_epi64((const __m128i *)(tmp3 + x));
        const __m128i AB = _mm_unpacklo_epi8(A, B);
        __m128i C, D, CD;
        _mm_storeu_si128((__m128i *)(dst + x * 2), AB);
        {
          const __m128i a =
              _mm_loadl_epi64((const __m128i *)(src + x - src_stride * 3));
          const __m128i b =
              _mm_loadl_epi64((const __m128i *)(src + x - src_stride * 2));
          const __m128i c =
              _mm_loadl_epi64((const __m128i *)(src + x - src_stride * 1));
          const __m128i d =
              _mm_loadl_epi64((const __m128i *)(src + x + src_stride * 0));
          const __m128i e =
              _mm_loadl_epi64((const __m128i *)(src + x + src_stride * 1));
          const __m128i f =
              _mm_loadl_epi64((const __m128i *)(src + x + src_stride * 2));
          const __m128i g =
              _mm_loadl_epi64((const __m128i *)(src + x + src_stride * 3));
          const __m128i h =
              _mm_loadl_epi64((const __m128i *)(src + x + src_stride * 4));
          C = filter(&a, &b, &c, &d, &e, &f, &g, &h);
        }
        {
          const __m128i a = _mm_loadl_epi64((const __m128i *)(tmp0 + x));
          const __m128i b = _mm_loadl_epi64((const __m128i *)(tmp1 + x));
          const __m128i c = _mm_loadl_epi64((const __m128i *)(tmp2 + x));
          const __m128i d = _mm_loadl_epi64((const __m128i *)(tmp3 + x));
          const __m128i e = _mm_loadl_epi64((const __m128i *)(tmp4 + x));
          const __m128i f = _mm_loadl_epi64((const __m128i *)(tmp5 + x));
          const __m128i g = _mm_loadl_epi64((const __m128i *)(tmp6 + x));
          const __m128i h = _mm_loadl_epi64((const __m128i *)(tmp7 + x));
          D = filter(&a, &b, &c, &d, &e, &f, &g, &h);
        }
        CD = _mm_unpacklo_epi8(C, D);
        _mm_storeu_si128((__m128i *)(dst + x * 2 + dst_stride), CD);
      }
      src += src_stride;
      dst += dst_stride * 2;
      tmp8 = tmp0;
      tmp0 = tmp1;
      tmp1 = tmp2;
      tmp2 = tmp3;
      tmp3 = tmp4;
      tmp4 = tmp5;
      tmp5 = tmp6;
      tmp6 = tmp7;
      tmp7 = tmp8;
    }
  }
}
