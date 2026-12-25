// iblis: lang:c
// vpx_dsp/x86/inv_txfm_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <emmintrin.h>
#include <assert.h>

typedef int32_t tran_high_t;
typedef int16_t tran_low_t;
extern const tran_high_t cospi_16_64;   // 0x0000000148A2DB70
tran_high_t dct_const_round_shift(tran_high_t input);   // 0x000000014437D020

// 0x0000000144379AC0
void vpx_idct4x4_1_add_sse2(const tran_low_t *input, uint8_t *dest, int stride) {
  __m128i dc_value;
  const __m128i zero = _mm_setzero_si128();
  int a;
  a = (int)dct_const_round_shift(input[0] * cospi_16_64);
  a = (int)dct_const_round_shift(a * cospi_16_64);
  a = (((a) + (1 << ((4)-1))) >> (4));
  dc_value = _mm_set1_epi16(a);
  { __m128i d0 = _mm_cvtsi32_si128(*(const int *)(dest + 0 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(dc_value, d0); d0 = _mm_packus_epi16(d0, d0); *(int *)(dest + 0 * stride) = _mm_cvtsi128_si32(d0); };
  { __m128i d0 = _mm_cvtsi32_si128(*(const int *)(dest + 1 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(dc_value, d0); d0 = _mm_packus_epi16(d0, d0); *(int *)(dest + 1 * stride) = _mm_cvtsi128_si32(d0); };
  { __m128i d0 = _mm_cvtsi32_si128(*(const int *)(dest + 2 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(dc_value, d0); d0 = _mm_packus_epi16(d0, d0); *(int *)(dest + 2 * stride) = _mm_cvtsi128_si32(d0); };
  { __m128i d0 = _mm_cvtsi32_si128(*(const int *)(dest + 3 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(dc_value, d0); d0 = _mm_packus_epi16(d0, d0); *(int *)(dest + 3 * stride) = _mm_cvtsi128_si32(d0); };
}
