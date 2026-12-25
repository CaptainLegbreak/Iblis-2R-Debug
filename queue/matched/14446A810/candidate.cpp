// iblis: lang:c
// vp9/common/x86/vp9_idct_intrin_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <emmintrin.h>



// 0x000000014446A810
void write_buffer_8x16(uint8_t *dest, __m128i *in, int stride) {
  const __m128i final_rounding = _mm_set1_epi16(1 << 5);
  const __m128i zero = _mm_setzero_si128();
  in[0] = _mm_adds_epi16(in[0], final_rounding);
  in[1] = _mm_adds_epi16(in[1], final_rounding);
  in[2] = _mm_adds_epi16(in[2], final_rounding);
  in[3] = _mm_adds_epi16(in[3], final_rounding);
  in[4] = _mm_adds_epi16(in[4], final_rounding);
  in[5] = _mm_adds_epi16(in[5], final_rounding);
  in[6] = _mm_adds_epi16(in[6], final_rounding);
  in[7] = _mm_adds_epi16(in[7], final_rounding);
  in[8] = _mm_adds_epi16(in[8], final_rounding);
  in[9] = _mm_adds_epi16(in[9], final_rounding);
  in[10] = _mm_adds_epi16(in[10], final_rounding);
  in[11] = _mm_adds_epi16(in[11], final_rounding);
  in[12] = _mm_adds_epi16(in[12], final_rounding);
  in[13] = _mm_adds_epi16(in[13], final_rounding);
  in[14] = _mm_adds_epi16(in[14], final_rounding);
  in[15] = _mm_adds_epi16(in[15], final_rounding);
  in[0] = _mm_srai_epi16(in[0], 6);
  in[1] = _mm_srai_epi16(in[1], 6);
  in[2] = _mm_srai_epi16(in[2], 6);
  in[3] = _mm_srai_epi16(in[3], 6);
  in[4] = _mm_srai_epi16(in[4], 6);
  in[5] = _mm_srai_epi16(in[5], 6);
  in[6] = _mm_srai_epi16(in[6], 6);
  in[7] = _mm_srai_epi16(in[7], 6);
  in[8] = _mm_srai_epi16(in[8], 6);
  in[9] = _mm_srai_epi16(in[9], 6);
  in[10] = _mm_srai_epi16(in[10], 6);
  in[11] = _mm_srai_epi16(in[11], 6);
  in[12] = _mm_srai_epi16(in[12], 6);
  in[13] = _mm_srai_epi16(in[13], 6);
  in[14] = _mm_srai_epi16(in[14], 6);
  in[15] = _mm_srai_epi16(in[15], 6);
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 0 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[0], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 0 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 1 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[1], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 1 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 2 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[2], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 2 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 3 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[3], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 3 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 4 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[4], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 4 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 5 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[5], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 5 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 6 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[6], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 6 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 7 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[7], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 7 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 8 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[8], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 8 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 9 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[9], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 9 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 10 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[10], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 10 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 11 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[11], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 11 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 12 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[12], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 12 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 13 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[13], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 13 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 14 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[14], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 14 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 15 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[15], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 15 * stride), d0); };
}
