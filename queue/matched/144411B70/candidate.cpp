// iblis: lang:c
// vp9/encoder/x86/vp9_dct_intrin_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <assert.h>
#include <emmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>

typedef int32_t tran_high_t;
extern const tran_high_t cospi_8_64;   // 0x0000000148A41C40
extern const tran_high_t cospi_16_64;   // 0x0000000148A41C60
extern const tran_high_t cospi_24_64;   // 0x0000000148A41C80
void transpose_4x4(__m128i *res);   // 0x0000000144411A50

// 0x0000000144411B70
void fdct4_sse2(__m128i *in) {
  const __m128i k__cospi_p16_p16 = _mm_set1_epi16((int16_t)cospi_16_64);
  const __m128i k__cospi_p16_m16 = _mm_set_epi16((int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64));
  const __m128i k__cospi_p08_p24 = _mm_set_epi16((int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64));
  const __m128i k__cospi_p24_m08 = _mm_set_epi16((int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64));
  const __m128i k__DCT_CONST_ROUNDING = _mm_set1_epi32((1 << (14 - 1)));
  __m128i u[4], v[4];
  u[0] = _mm_unpacklo_epi16(in[0], in[1]);
  u[1] = _mm_unpacklo_epi16(in[3], in[2]);
  v[0] = _mm_add_epi16(u[0], u[1]);
  v[1] = _mm_sub_epi16(u[0], u[1]);
  u[0] = _mm_madd_epi16(v[0], k__cospi_p16_p16);
  u[1] = _mm_madd_epi16(v[0], k__cospi_p16_m16);
  u[2] = _mm_madd_epi16(v[1], k__cospi_p08_p24);
  u[3] = _mm_madd_epi16(v[1], k__cospi_p24_m08);
  v[0] = _mm_add_epi32(u[0], k__DCT_CONST_ROUNDING);
  v[1] = _mm_add_epi32(u[1], k__DCT_CONST_ROUNDING);
  v[2] = _mm_add_epi32(u[2], k__DCT_CONST_ROUNDING);
  v[3] = _mm_add_epi32(u[3], k__DCT_CONST_ROUNDING);
  u[0] = _mm_srai_epi32(v[0], 14);
  u[1] = _mm_srai_epi32(v[1], 14);
  u[2] = _mm_srai_epi32(v[2], 14);
  u[3] = _mm_srai_epi32(v[3], 14);
  in[0] = _mm_packs_epi32(u[0], u[1]);
  in[1] = _mm_packs_epi32(u[2], u[3]);
  transpose_4x4(in);
}
