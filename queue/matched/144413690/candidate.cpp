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
extern const tran_high_t cospi_4_64;   // 0x0000000148A41C30
extern const tran_high_t cospi_8_64;   // 0x0000000148A41C40
extern const tran_high_t cospi_12_64;   // 0x0000000148A41C50
extern const tran_high_t cospi_16_64;   // 0x0000000148A41C60
extern const tran_high_t cospi_20_64;   // 0x0000000148A41C70
extern const tran_high_t cospi_24_64;   // 0x0000000148A41C80
extern const tran_high_t cospi_28_64;   // 0x0000000148A41C90
void array_transpose_8x8(__m128i *in, __m128i *res);   // 0x00000001444132F0

// 0x0000000144413690
void fdct8_sse2(__m128i *in) {
  const __m128i k__cospi_p16_p16 = _mm_set1_epi16((int16_t)cospi_16_64);
  const __m128i k__cospi_p16_m16 = _mm_set_epi16((int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64));
  const __m128i k__cospi_p24_p08 = _mm_set_epi16((int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64));
  const __m128i k__cospi_m08_p24 = _mm_set_epi16((int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64));
  const __m128i k__cospi_p28_p04 = _mm_set_epi16((int16_t)(cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(cospi_4_64), (int16_t)(cospi_28_64));
  const __m128i k__cospi_m04_p28 = _mm_set_epi16((int16_t)(cospi_28_64), (int16_t)(-cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(-cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(-cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(-cospi_4_64));
  const __m128i k__cospi_p12_p20 = _mm_set_epi16((int16_t)(cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(cospi_20_64), (int16_t)(cospi_12_64));
  const __m128i k__cospi_m20_p12 = _mm_set_epi16((int16_t)(cospi_12_64), (int16_t)(-cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(-cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(-cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(-cospi_20_64));
  const __m128i k__DCT_CONST_ROUNDING = _mm_set1_epi32((1 << (14 - 1)));
  __m128i u0, u1, u2, u3, u4, u5, u6, u7;
  __m128i v0, v1, v2, v3, v4, v5, v6, v7;
  __m128i s0, s1, s2, s3, s4, s5, s6, s7;
  s0 = _mm_add_epi16(in[0], in[7]);
  s1 = _mm_add_epi16(in[1], in[6]);
  s2 = _mm_add_epi16(in[2], in[5]);
  s3 = _mm_add_epi16(in[3], in[4]);
  s4 = _mm_sub_epi16(in[3], in[4]);
  s5 = _mm_sub_epi16(in[2], in[5]);
  s6 = _mm_sub_epi16(in[1], in[6]);
  s7 = _mm_sub_epi16(in[0], in[7]);
  u0 = _mm_add_epi16(s0, s3);
  u1 = _mm_add_epi16(s1, s2);
  u2 = _mm_sub_epi16(s1, s2);
  u3 = _mm_sub_epi16(s0, s3);
  v0 = _mm_unpacklo_epi16(u0, u1);
  v1 = _mm_unpackhi_epi16(u0, u1);
  v2 = _mm_unpacklo_epi16(u2, u3);
  v3 = _mm_unpackhi_epi16(u2, u3);
  u0 = _mm_madd_epi16(v0, k__cospi_p16_p16);
  u1 = _mm_madd_epi16(v1, k__cospi_p16_p16);
  u2 = _mm_madd_epi16(v0, k__cospi_p16_m16);
  u3 = _mm_madd_epi16(v1, k__cospi_p16_m16);
  u4 = _mm_madd_epi16(v2, k__cospi_p24_p08);
  u5 = _mm_madd_epi16(v3, k__cospi_p24_p08);
  u6 = _mm_madd_epi16(v2, k__cospi_m08_p24);
  u7 = _mm_madd_epi16(v3, k__cospi_m08_p24);
  v0 = _mm_add_epi32(u0, k__DCT_CONST_ROUNDING);
  v1 = _mm_add_epi32(u1, k__DCT_CONST_ROUNDING);
  v2 = _mm_add_epi32(u2, k__DCT_CONST_ROUNDING);
  v3 = _mm_add_epi32(u3, k__DCT_CONST_ROUNDING);
  v4 = _mm_add_epi32(u4, k__DCT_CONST_ROUNDING);
  v5 = _mm_add_epi32(u5, k__DCT_CONST_ROUNDING);
  v6 = _mm_add_epi32(u6, k__DCT_CONST_ROUNDING);
  v7 = _mm_add_epi32(u7, k__DCT_CONST_ROUNDING);
  u0 = _mm_srai_epi32(v0, 14);
  u1 = _mm_srai_epi32(v1, 14);
  u2 = _mm_srai_epi32(v2, 14);
  u3 = _mm_srai_epi32(v3, 14);
  u4 = _mm_srai_epi32(v4, 14);
  u5 = _mm_srai_epi32(v5, 14);
  u6 = _mm_srai_epi32(v6, 14);
  u7 = _mm_srai_epi32(v7, 14);
  in[0] = _mm_packs_epi32(u0, u1);
  in[2] = _mm_packs_epi32(u4, u5);
  in[4] = _mm_packs_epi32(u2, u3);
  in[6] = _mm_packs_epi32(u6, u7);
  u0 = _mm_unpacklo_epi16(s6, s5);
  u1 = _mm_unpackhi_epi16(s6, s5);
  v0 = _mm_madd_epi16(u0, k__cospi_p16_m16);
  v1 = _mm_madd_epi16(u1, k__cospi_p16_m16);
  v2 = _mm_madd_epi16(u0, k__cospi_p16_p16);
  v3 = _mm_madd_epi16(u1, k__cospi_p16_p16);
  u0 = _mm_add_epi32(v0, k__DCT_CONST_ROUNDING);
  u1 = _mm_add_epi32(v1, k__DCT_CONST_ROUNDING);
  u2 = _mm_add_epi32(v2, k__DCT_CONST_ROUNDING);
  u3 = _mm_add_epi32(v3, k__DCT_CONST_ROUNDING);
  v0 = _mm_srai_epi32(u0, 14);
  v1 = _mm_srai_epi32(u1, 14);
  v2 = _mm_srai_epi32(u2, 14);
  v3 = _mm_srai_epi32(u3, 14);
  u0 = _mm_packs_epi32(v0, v1);
  u1 = _mm_packs_epi32(v2, v3);
  s0 = _mm_add_epi16(s4, u0);
  s1 = _mm_sub_epi16(s4, u0);
  s2 = _mm_sub_epi16(s7, u1);
  s3 = _mm_add_epi16(s7, u1);
  u0 = _mm_unpacklo_epi16(s0, s3);
  u1 = _mm_unpackhi_epi16(s0, s3);
  u2 = _mm_unpacklo_epi16(s1, s2);
  u3 = _mm_unpackhi_epi16(s1, s2);
  v0 = _mm_madd_epi16(u0, k__cospi_p28_p04);
  v1 = _mm_madd_epi16(u1, k__cospi_p28_p04);
  v2 = _mm_madd_epi16(u2, k__cospi_p12_p20);
  v3 = _mm_madd_epi16(u3, k__cospi_p12_p20);
  v4 = _mm_madd_epi16(u2, k__cospi_m20_p12);
  v5 = _mm_madd_epi16(u3, k__cospi_m20_p12);
  v6 = _mm_madd_epi16(u0, k__cospi_m04_p28);
  v7 = _mm_madd_epi16(u1, k__cospi_m04_p28);
  u0 = _mm_add_epi32(v0, k__DCT_CONST_ROUNDING);
  u1 = _mm_add_epi32(v1, k__DCT_CONST_ROUNDING);
  u2 = _mm_add_epi32(v2, k__DCT_CONST_ROUNDING);
  u3 = _mm_add_epi32(v3, k__DCT_CONST_ROUNDING);
  u4 = _mm_add_epi32(v4, k__DCT_CONST_ROUNDING);
  u5 = _mm_add_epi32(v5, k__DCT_CONST_ROUNDING);
  u6 = _mm_add_epi32(v6, k__DCT_CONST_ROUNDING);
  u7 = _mm_add_epi32(v7, k__DCT_CONST_ROUNDING);
  v0 = _mm_srai_epi32(u0, 14);
  v1 = _mm_srai_epi32(u1, 14);
  v2 = _mm_srai_epi32(u2, 14);
  v3 = _mm_srai_epi32(u3, 14);
  v4 = _mm_srai_epi32(u4, 14);
  v5 = _mm_srai_epi32(u5, 14);
  v6 = _mm_srai_epi32(u6, 14);
  v7 = _mm_srai_epi32(u7, 14);
  in[1] = _mm_packs_epi32(v0, v1);
  in[3] = _mm_packs_epi32(v4, v5);
  in[5] = _mm_packs_epi32(v2, v3);
  in[7] = _mm_packs_epi32(v6, v7);
  array_transpose_8x8(in, in);
}
