// iblis: lang:c
// vpx_dsp/x86/inv_txfm_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <emmintrin.h>
#include <assert.h>

typedef int32_t tran_high_t;
extern const tran_high_t sinpi_1_9;   // 0x0000000148A2DBB0
extern const tran_high_t sinpi_2_9;   // 0x0000000148A2DBB4
extern const tran_high_t sinpi_3_9;   // 0x0000000148A2DBB8
extern const tran_high_t sinpi_4_9;   // 0x0000000148A2DBBC
void transpose_4x4(__m128i *res);   // 0x00000001443808D0

// 0x000000014437EB30
void iadst4_sse2(__m128i *in) {
  const __m128i k__sinpi_p01_p04 = _mm_set_epi16((int16_t)(sinpi_4_9), (int16_t)(sinpi_1_9), (int16_t)(sinpi_4_9), (int16_t)(sinpi_1_9), (int16_t)(sinpi_4_9), (int16_t)(sinpi_1_9), (int16_t)(sinpi_4_9), (int16_t)(sinpi_1_9));
  const __m128i k__sinpi_p03_p02 = _mm_set_epi16((int16_t)(sinpi_2_9), (int16_t)(sinpi_3_9), (int16_t)(sinpi_2_9), (int16_t)(sinpi_3_9), (int16_t)(sinpi_2_9), (int16_t)(sinpi_3_9), (int16_t)(sinpi_2_9), (int16_t)(sinpi_3_9));
  const __m128i k__sinpi_p02_m01 = _mm_set_epi16((int16_t)(-sinpi_1_9), (int16_t)(sinpi_2_9), (int16_t)(-sinpi_1_9), (int16_t)(sinpi_2_9), (int16_t)(-sinpi_1_9), (int16_t)(sinpi_2_9), (int16_t)(-sinpi_1_9), (int16_t)(sinpi_2_9));
  const __m128i k__sinpi_p03_m04 = _mm_set_epi16((int16_t)(-sinpi_4_9), (int16_t)(sinpi_3_9), (int16_t)(-sinpi_4_9), (int16_t)(sinpi_3_9), (int16_t)(-sinpi_4_9), (int16_t)(sinpi_3_9), (int16_t)(-sinpi_4_9), (int16_t)(sinpi_3_9));
  const __m128i k__sinpi_p03_p03 = _mm_set1_epi16((int16_t)sinpi_3_9);
  const __m128i kZero = _mm_set1_epi16(0);
  const __m128i k__DCT_CONST_ROUNDING = _mm_set1_epi32((1 << (14 - 1)));
  __m128i u[8], v[8], in7;
  transpose_4x4(in);
  in7 = _mm_srli_si128(in[1], 8);
  in7 = _mm_add_epi16(in7, in[0]);
  in7 = _mm_sub_epi16(in7, in[1]);
  u[0] = _mm_unpacklo_epi16(in[0], in[1]);
  u[1] = _mm_unpackhi_epi16(in[0], in[1]);
  u[2] = _mm_unpacklo_epi16(in7, kZero);
  u[3] = _mm_unpackhi_epi16(in[0], kZero);
  v[0] = _mm_madd_epi16(u[0], k__sinpi_p01_p04);
  v[1] = _mm_madd_epi16(u[1], k__sinpi_p03_p02);
  v[2] = _mm_madd_epi16(u[2], k__sinpi_p03_p03);
  v[3] = _mm_madd_epi16(u[0], k__sinpi_p02_m01);
  v[4] = _mm_madd_epi16(u[1], k__sinpi_p03_m04);
  v[5] = _mm_madd_epi16(u[3], k__sinpi_p03_p03);
  u[0] = _mm_add_epi32(v[0], v[1]);
  u[1] = _mm_add_epi32(v[3], v[4]);
  u[2] = v[2];
  u[3] = _mm_add_epi32(u[0], u[1]);
  u[4] = _mm_slli_epi32(v[5], 2);
  u[5] = _mm_add_epi32(u[3], v[5]);
  u[6] = _mm_sub_epi32(u[5], u[4]);
  v[0] = _mm_add_epi32(u[0], k__DCT_CONST_ROUNDING);
  v[1] = _mm_add_epi32(u[1], k__DCT_CONST_ROUNDING);
  v[2] = _mm_add_epi32(u[2], k__DCT_CONST_ROUNDING);
  v[3] = _mm_add_epi32(u[6], k__DCT_CONST_ROUNDING);
  u[0] = _mm_srai_epi32(v[0], 14);
  u[1] = _mm_srai_epi32(v[1], 14);
  u[2] = _mm_srai_epi32(v[2], 14);
  u[3] = _mm_srai_epi32(v[3], 14);
  in[0] = _mm_packs_epi32(u[0], u[1]);
  in[1] = _mm_packs_epi32(u[2], u[3]);
}
