// iblis: lang:c
// vpx_dsp/x86/variance_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <emmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>



// 0x0000000144353BF0
void get4x4var_sse2(const uint8_t *src, int src_stride, const uint8_t *ref, int ref_stride, unsigned int *sse, int *sum) {
  const __m128i zero = _mm_setzero_si128();
  const __m128i src0 = _mm_unpacklo_epi8(_mm_unpacklo_epi8( _mm_cvtsi32_si128(*(const uint32_t *)(src + 0 * src_stride)), _mm_cvtsi32_si128(*(const uint32_t *)(src + (0 + 1) * src_stride))), zero);
  const __m128i src1 = _mm_unpacklo_epi8(_mm_unpacklo_epi8( _mm_cvtsi32_si128(*(const uint32_t *)(src + 2 * src_stride)), _mm_cvtsi32_si128(*(const uint32_t *)(src + (2 + 1) * src_stride))), zero);
  const __m128i ref0 = _mm_unpacklo_epi8(_mm_unpacklo_epi8( _mm_cvtsi32_si128(*(const uint32_t *)(ref + 0 * ref_stride)), _mm_cvtsi32_si128(*(const uint32_t *)(ref + (0 + 1) * ref_stride))), zero);
  const __m128i ref1 = _mm_unpacklo_epi8(_mm_unpacklo_epi8( _mm_cvtsi32_si128(*(const uint32_t *)(ref + 2 * ref_stride)), _mm_cvtsi32_si128(*(const uint32_t *)(ref + (2 + 1) * ref_stride))), zero);
  const __m128i diff0 = _mm_sub_epi16(src0, ref0);
  const __m128i diff1 = _mm_sub_epi16(src1, ref1);
  __m128i vsum = _mm_add_epi16(diff0, diff1);
  vsum = _mm_add_epi16(vsum, _mm_srli_si128(vsum, 8));
  vsum = _mm_add_epi16(vsum, _mm_srli_si128(vsum, 4));
  vsum = _mm_add_epi16(vsum, _mm_srli_si128(vsum, 2));
  *sum = (int16_t)_mm_extract_epi16(vsum, 0);
  vsum =
      _mm_add_epi32(_mm_madd_epi16(diff0, diff0), _mm_madd_epi16(diff1, diff1));
  vsum = _mm_add_epi32(vsum, _mm_srli_si128(vsum, 8));
  vsum = _mm_add_epi32(vsum, _mm_srli_si128(vsum, 4));
  *sse = _mm_cvtsi128_si32(vsum);
}
