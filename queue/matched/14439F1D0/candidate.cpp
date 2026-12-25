// iblis: lang:c
// vpx_dsp/x86/loopfilter_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <emmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>



// 0x000000014439F1D0
void transpose(unsigned char *src[], int in_p, unsigned char *dst[], int out_p, int num_8x8_to_transpose) {
  int idx8x8 = 0;
  __m128i x0, x1, x2, x3, x4, x5, x6, x7;
  do {
    unsigned char *in = src[idx8x8];
    unsigned char *out = dst[idx8x8];
    x0 =
        _mm_loadl_epi64((__m128i *)(in + 0 * in_p));
    x1 =
        _mm_loadl_epi64((__m128i *)(in + 1 * in_p));
    x0 = _mm_unpacklo_epi8(x0, x1);
    x2 =
        _mm_loadl_epi64((__m128i *)(in + 2 * in_p));
    x3 =
        _mm_loadl_epi64((__m128i *)(in + 3 * in_p));
    x1 = _mm_unpacklo_epi8(x2, x3);
    x4 =
        _mm_loadl_epi64((__m128i *)(in + 4 * in_p));
    x5 =
        _mm_loadl_epi64((__m128i *)(in + 5 * in_p));
    x2 = _mm_unpacklo_epi8(x4, x5);
    x6 =
        _mm_loadl_epi64((__m128i *)(in + 6 * in_p));
    x7 =
        _mm_loadl_epi64((__m128i *)(in + 7 * in_p));
    x3 = _mm_unpacklo_epi8(x6, x7);
    x4 = _mm_unpacklo_epi16(x0, x1);
    x5 = _mm_unpacklo_epi16(x2, x3);
    x6 = _mm_unpacklo_epi32(x4, x5);
    _mm_storel_pd((double *)(out + 0 * out_p),
                  _mm_castsi128_pd(x6));
    _mm_storeh_pd((double *)(out + 1 * out_p),
                  _mm_castsi128_pd(x6));
    x7 = _mm_unpackhi_epi32(x4, x5);
    _mm_storel_pd((double *)(out + 2 * out_p),
                  _mm_castsi128_pd(x7));
    _mm_storeh_pd((double *)(out + 3 * out_p),
                  _mm_castsi128_pd(x7));
    x4 = _mm_unpackhi_epi16(x0, x1);
    x5 = _mm_unpackhi_epi16(x2, x3);
    x6 = _mm_unpacklo_epi32(x4, x5);
    _mm_storel_pd((double *)(out + 4 * out_p),
                  _mm_castsi128_pd(x6));
    _mm_storeh_pd((double *)(out + 5 * out_p),
                  _mm_castsi128_pd(x6));
    x7 = _mm_unpackhi_epi32(x4, x5);
    _mm_storel_pd((double *)(out + 6 * out_p),
                  _mm_castsi128_pd(x7));
    _mm_storeh_pd((double *)(out + 7 * out_p),
                  _mm_castsi128_pd(x7));
  } while (++idx8x8 < num_8x8_to_transpose);
}
