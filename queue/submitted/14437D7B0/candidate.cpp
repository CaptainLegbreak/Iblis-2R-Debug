// iblis: lang:c
// vpx_dsp/x86/inv_txfm_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <emmintrin.h>
#include <assert.h>

typedef int32_t tran_high_t;
extern const tran_high_t cospi_8_64;   // 0x0000000148A2DB50
extern const tran_high_t cospi_16_64;   // 0x0000000148A2DB70
extern const tran_high_t cospi_24_64;   // 0x0000000148A2DB90
void transpose_4x4(__m128i *res);   // 0x00000001443808D0

// 0x000000014437D7B0
void idct4_sse2(__m128i *in) {
  const __m128i k__cospi_p16_p16 = _mm_set_epi16((int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64));
  const __m128i k__cospi_p16_m16 = _mm_set_epi16((int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64));
  const __m128i k__cospi_p24_m08 = _mm_set_epi16((int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64));
  const __m128i k__cospi_p08_p24 = _mm_set_epi16((int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64));
  const __m128i k__DCT_CONST_ROUNDING = _mm_set1_epi32((1 << (14 - 1)));
  __m128i u[8], v[8];
  transpose_4x4(in);
  u[0] = _mm_unpacklo_epi16(in[0], in[1]);
  u[1] = _mm_unpackhi_epi16(in[0], in[1]);
  v[0] = _mm_madd_epi16(u[0], k__cospi_p16_p16);
  v[1] = _mm_madd_epi16(u[0], k__cospi_p16_m16);
  v[2] = _mm_madd_epi16(u[1], k__cospi_p24_m08);
  v[3] = _mm_madd_epi16(u[1], k__cospi_p08_p24);
  u[0] = _mm_add_epi32(v[0], k__DCT_CONST_ROUNDING);
  u[1] = _mm_add_epi32(v[1], k__DCT_CONST_ROUNDING);
  u[2] = _mm_add_epi32(v[2], k__DCT_CONST_ROUNDING);
  u[3] = _mm_add_epi32(v[3], k__DCT_CONST_ROUNDING);
  v[0] = _mm_srai_epi32(u[0], 14);
  v[1] = _mm_srai_epi32(u[1], 14);
  v[2] = _mm_srai_epi32(u[2], 14);
  v[3] = _mm_srai_epi32(u[3], 14);
  u[0] = _mm_packs_epi32(v[0], v[1]);
  u[1] = _mm_packs_epi32(v[3], v[2]);
  in[0] = _mm_add_epi16(u[0], u[1]);
  in[1] = _mm_sub_epi16(u[0], u[1]);
  in[1] = _mm_shuffle_epi32(in[1], 0x4E);
}
