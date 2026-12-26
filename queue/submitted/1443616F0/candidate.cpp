// libvpx 1.6.1 (BSD licence), as the library publishes it.
// iblis: lang:c
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <intrin.h>
#include <immintrin.h>
#include <windows.h>
#include <emmintrin.h>
#include <assert.h>
typedef int32_t tran_high_t;
typedef int16_t tran_low_t;
static const tran_high_t cospi_2_64 = 16305;
static const tran_high_t cospi_4_64 = 16069;
static const tran_high_t cospi_6_64 = 15679;
static const tran_high_t cospi_8_64 = 15137;
static const tran_high_t cospi_16_64 = 11585;
static const tran_high_t cospi_24_64 = 6270;
static const tran_high_t cospi_26_64 = 4756;
static const tran_high_t cospi_28_64 = 3196;
static const tran_high_t cospi_30_64 = 1606;

static __forceinline void array_transpose_4X8(__m128i *in, __m128i *out) {
  const __m128i tr0_0 = _mm_unpacklo_epi16(in[0], in[1]);
  const __m128i tr0_1 = _mm_unpacklo_epi16(in[2], in[3]);
  const __m128i tr0_4 = _mm_unpacklo_epi16(in[4], in[5]);
  const __m128i tr0_5 = _mm_unpacklo_epi16(in[6], in[7]);
  const __m128i tr1_0 = _mm_unpacklo_epi32(tr0_0, tr0_1);
  const __m128i tr1_2 = _mm_unpackhi_epi32(tr0_0, tr0_1);
  const __m128i tr1_4 = _mm_unpacklo_epi32(tr0_4, tr0_5);
  const __m128i tr1_6 = _mm_unpackhi_epi32(tr0_4, tr0_5);
  out[0] = _mm_unpacklo_epi64(tr1_0, tr1_4);
  out[1] = _mm_unpackhi_epi64(tr1_0, tr1_4);
  out[2] = _mm_unpacklo_epi64(tr1_2, tr1_6);
  out[3] = _mm_unpackhi_epi64(tr1_2, tr1_6);
}

static __forceinline __m128i load_input_data(const tran_low_t *data) {
  return _mm_load_si128((const __m128i *)data);
}

// 0x00000001443616F0
void vpx_idct16x16_10_add_sse2(const tran_low_t *input, uint8_t *dest,
                               int stride) {
  const __m128i rounding = _mm_set1_epi32((1 << (14 - 1)));
  const __m128i final_rounding = _mm_set1_epi16(1 << 5);
  const __m128i zero = _mm_setzero_si128();
  const __m128i stg2_0 = _mm_set_epi16((int16_t)(-cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(-cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(-cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(-cospi_2_64), (int16_t)(cospi_30_64));
  const __m128i stg2_1 = _mm_set_epi16((int16_t)(cospi_30_64), (int16_t)(cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(cospi_2_64));
  const __m128i stg2_6 = _mm_set_epi16((int16_t)(-cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(-cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(-cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(-cospi_26_64), (int16_t)(cospi_6_64));
  const __m128i stg2_7 = _mm_set_epi16((int16_t)(cospi_6_64), (int16_t)(cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(cospi_26_64));
  const __m128i stg3_0 = _mm_set_epi16((int16_t)(-cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(-cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(-cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(-cospi_4_64), (int16_t)(cospi_28_64));
  const __m128i stg3_1 = _mm_set_epi16((int16_t)(cospi_28_64), (int16_t)(cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(cospi_4_64));
  const __m128i stg4_0 = _mm_set_epi16((int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64));
  const __m128i stg4_1 = _mm_set_epi16((int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64));
  const __m128i stg4_4 = _mm_set_epi16((int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64));
  const __m128i stg4_5 = _mm_set_epi16((int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64));
  const __m128i stg4_6 = _mm_set_epi16((int16_t)(-cospi_8_64), (int16_t)(-cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(-cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(-cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(-cospi_24_64));
  const __m128i stg4_7 = _mm_set_epi16((int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64));
  const __m128i stg6_0 = _mm_set_epi16((int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64));
  __m128i in[16], l[16];
  __m128i stp1_0, stp1_1, stp1_2, stp1_3, stp1_4, stp1_5, stp1_6, stp1_8,
      stp1_9, stp1_10, stp1_11, stp1_12, stp1_13, stp1_14, stp1_15, stp1_8_0,
      stp1_12_0;
  __m128i stp2_0, stp2_1, stp2_2, stp2_3, stp2_4, stp2_5, stp2_6, stp2_7,
      stp2_8, stp2_9, stp2_10, stp2_11, stp2_12, stp2_13, stp2_14;
  __m128i tmp0, tmp1, tmp2, tmp3, tmp4, tmp5, tmp6, tmp7;
  int i;
  in[0] = load_input_data(input);
  in[1] = load_input_data(input + 8 * 2);
  in[2] = load_input_data(input + 8 * 4);
  in[3] = load_input_data(input + 8 * 6);
  { const __m128i tr0_0 = _mm_unpacklo_epi16(in[0], in[1]); const __m128i tr0_1 = _mm_unpacklo_epi16(in[2], in[3]); in[0] = _mm_unpacklo_epi32(tr0_0, tr0_1); in[1] = _mm_unpackhi_epi32(tr0_0, tr0_1); };
  {
    const __m128i lo_1_15 = _mm_unpackhi_epi16(in[0], zero);
    const __m128i lo_13_3 = _mm_unpackhi_epi16(zero, in[1]);
    tmp0 = _mm_madd_epi16(lo_1_15, stg2_0);
    tmp2 = _mm_madd_epi16(lo_1_15, stg2_1);
    tmp5 = _mm_madd_epi16(lo_13_3, stg2_6);
    tmp7 = _mm_madd_epi16(lo_13_3, stg2_7);
    tmp0 = _mm_add_epi32(tmp0, rounding);
    tmp2 = _mm_add_epi32(tmp2, rounding);
    tmp5 = _mm_add_epi32(tmp5, rounding);
    tmp7 = _mm_add_epi32(tmp7, rounding);
    tmp0 = _mm_srai_epi32(tmp0, 14);
    tmp2 = _mm_srai_epi32(tmp2, 14);
    tmp5 = _mm_srai_epi32(tmp5, 14);
    tmp7 = _mm_srai_epi32(tmp7, 14);
    stp2_8 = _mm_packs_epi32(tmp0, tmp2);
    stp2_11 = _mm_packs_epi32(tmp5, tmp7);
  }
  {
    const __m128i lo_2_14 = _mm_unpacklo_epi16(in[1], zero);
    tmp0 = _mm_madd_epi16(lo_2_14, stg3_0);
    tmp2 = _mm_madd_epi16(lo_2_14, stg3_1);
    tmp0 = _mm_add_epi32(tmp0, rounding);
    tmp2 = _mm_add_epi32(tmp2, rounding);
    tmp0 = _mm_srai_epi32(tmp0, 14);
    tmp2 = _mm_srai_epi32(tmp2, 14);
    stp1_13 = _mm_unpackhi_epi64(stp2_11, zero);
    stp1_14 = _mm_unpackhi_epi64(stp2_8, zero);
    stp1_4 = _mm_packs_epi32(tmp0, tmp2);
  }
  {
    const __m128i lo_0_8 = _mm_unpacklo_epi16(in[0], zero);
    const __m128i lo_9_14 = _mm_unpacklo_epi16(stp2_8, stp1_14);
    const __m128i lo_10_13 = _mm_unpacklo_epi16(stp2_11, stp1_13);
    tmp0 = _mm_madd_epi16(lo_0_8, stg4_0);
    tmp2 = _mm_madd_epi16(lo_0_8, stg4_1);
    tmp1 = _mm_madd_epi16(lo_9_14, stg4_4);
    tmp3 = _mm_madd_epi16(lo_9_14, stg4_5);
    tmp5 = _mm_madd_epi16(lo_10_13, stg4_6);
    tmp7 = _mm_madd_epi16(lo_10_13, stg4_7);
    tmp0 = _mm_add_epi32(tmp0, rounding);
    tmp2 = _mm_add_epi32(tmp2, rounding);
    tmp1 = _mm_add_epi32(tmp1, rounding);
    tmp3 = _mm_add_epi32(tmp3, rounding);
    tmp5 = _mm_add_epi32(tmp5, rounding);
    tmp7 = _mm_add_epi32(tmp7, rounding);
    tmp0 = _mm_srai_epi32(tmp0, 14);
    tmp2 = _mm_srai_epi32(tmp2, 14);
    tmp1 = _mm_srai_epi32(tmp1, 14);
    tmp3 = _mm_srai_epi32(tmp3, 14);
    tmp5 = _mm_srai_epi32(tmp5, 14);
    tmp7 = _mm_srai_epi32(tmp7, 14);
    stp1_0 = _mm_packs_epi32(tmp0, tmp0);
    stp1_1 = _mm_packs_epi32(tmp2, tmp2);
    stp2_9 = _mm_packs_epi32(tmp1, tmp3);
    stp2_10 = _mm_packs_epi32(tmp5, tmp7);
    stp2_6 = _mm_unpackhi_epi64(stp1_4, zero);
  }
  {
    tmp0 = _mm_add_epi16(stp2_8, stp2_11);
    tmp1 = _mm_sub_epi16(stp2_8, stp2_11);
    tmp2 = _mm_add_epi16(stp2_9, stp2_10);
    tmp3 = _mm_sub_epi16(stp2_9, stp2_10);
    stp1_9 = _mm_unpacklo_epi64(tmp2, zero);
    stp1_10 = _mm_unpacklo_epi64(tmp3, zero);
    stp1_8 = _mm_unpacklo_epi64(tmp0, zero);
    stp1_11 = _mm_unpacklo_epi64(tmp1, zero);
    stp1_13 = _mm_unpackhi_epi64(tmp3, zero);
    stp1_14 = _mm_unpackhi_epi64(tmp2, zero);
    stp1_12 = _mm_unpackhi_epi64(tmp1, zero);
    stp1_15 = _mm_unpackhi_epi64(tmp0, zero);
  }
  {
    const __m128i lo_6_5 = _mm_unpacklo_epi16(stp2_6, stp1_4);
    const __m128i lo_10_13 = _mm_unpacklo_epi16(stp1_10, stp1_13);
    const __m128i lo_11_12 = _mm_unpacklo_epi16(stp1_11, stp1_12);
    tmp1 = _mm_madd_epi16(lo_6_5, stg4_1);
    tmp3 = _mm_madd_epi16(lo_6_5, stg4_0);
    tmp0 = _mm_madd_epi16(lo_10_13, stg6_0);
    tmp2 = _mm_madd_epi16(lo_10_13, stg4_0);
    tmp4 = _mm_madd_epi16(lo_11_12, stg6_0);
    tmp6 = _mm_madd_epi16(lo_11_12, stg4_0);
    tmp1 = _mm_add_epi32(tmp1, rounding);
    tmp3 = _mm_add_epi32(tmp3, rounding);
    tmp0 = _mm_add_epi32(tmp0, rounding);
    tmp2 = _mm_add_epi32(tmp2, rounding);
    tmp4 = _mm_add_epi32(tmp4, rounding);
    tmp6 = _mm_add_epi32(tmp6, rounding);
    tmp1 = _mm_srai_epi32(tmp1, 14);
    tmp3 = _mm_srai_epi32(tmp3, 14);
    tmp0 = _mm_srai_epi32(tmp0, 14);
    tmp2 = _mm_srai_epi32(tmp2, 14);
    tmp4 = _mm_srai_epi32(tmp4, 14);
    tmp6 = _mm_srai_epi32(tmp6, 14);
    stp1_6 = _mm_packs_epi32(tmp3, tmp1);
    stp2_10 = _mm_packs_epi32(tmp0, zero);
    stp2_13 = _mm_packs_epi32(tmp2, zero);
    stp2_11 = _mm_packs_epi32(tmp4, zero);
    stp2_12 = _mm_packs_epi32(tmp6, zero);
    tmp0 = _mm_add_epi16(stp1_0, stp1_4);
    tmp1 = _mm_sub_epi16(stp1_0, stp1_4);
    tmp2 = _mm_add_epi16(stp1_1, stp1_6);
    tmp3 = _mm_sub_epi16(stp1_1, stp1_6);
    stp2_0 = _mm_unpackhi_epi64(tmp0, zero);
    stp2_1 = _mm_unpacklo_epi64(tmp2, zero);
    stp2_2 = _mm_unpackhi_epi64(tmp2, zero);
    stp2_3 = _mm_unpacklo_epi64(tmp0, zero);
    stp2_4 = _mm_unpacklo_epi64(tmp1, zero);
    stp2_5 = _mm_unpackhi_epi64(tmp3, zero);
    stp2_6 = _mm_unpacklo_epi64(tmp3, zero);
    stp2_7 = _mm_unpackhi_epi64(tmp1, zero);
  }
  l[0] = _mm_add_epi16(stp2_0, stp1_15);
  l[1] = _mm_add_epi16(stp2_1, stp1_14);
  l[2] = _mm_add_epi16(stp2_2, stp2_13);
  l[3] = _mm_add_epi16(stp2_3, stp2_12);
  l[4] = _mm_add_epi16(stp2_4, stp2_11);
  l[5] = _mm_add_epi16(stp2_5, stp2_10);
  l[6] = _mm_add_epi16(stp2_6, stp1_9);
  l[7] = _mm_add_epi16(stp2_7, stp1_8);
  l[8] = _mm_sub_epi16(stp2_7, stp1_8);
  l[9] = _mm_sub_epi16(stp2_6, stp1_9);
  l[10] = _mm_sub_epi16(stp2_5, stp2_10);
  l[11] = _mm_sub_epi16(stp2_4, stp2_11);
  l[12] = _mm_sub_epi16(stp2_3, stp2_12);
  l[13] = _mm_sub_epi16(stp2_2, stp2_13);
  l[14] = _mm_sub_epi16(stp2_1, stp1_14);
  l[15] = _mm_sub_epi16(stp2_0, stp1_15);
  for (i = 0; i < 2; i++) {
    int j;
    array_transpose_4X8(l + 8 * i, in);
    { const __m128i lo_1_15 = _mm_unpacklo_epi16(in[1], zero); const __m128i hi_1_15 = _mm_unpackhi_epi16(in[1], zero); const __m128i lo_13_3 = _mm_unpacklo_epi16(zero, in[3]); const __m128i hi_13_3 = _mm_unpackhi_epi16(zero, in[3]); { tmp0 = _mm_madd_epi16(lo_1_15, stg2_0); tmp1 = _mm_madd_epi16(hi_1_15, stg2_0); tmp2 = _mm_madd_epi16(lo_1_15, stg2_1); tmp3 = _mm_madd_epi16(hi_1_15, stg2_1); tmp4 = _mm_madd_epi16(lo_13_3, stg2_6); tmp5 = _mm_madd_epi16(hi_13_3, stg2_6); tmp6 = _mm_madd_epi16(lo_13_3, stg2_7); tmp7 = _mm_madd_epi16(hi_13_3, stg2_7); tmp0 = _mm_add_epi32(tmp0, rounding); tmp1 = _mm_add_epi32(tmp1, rounding); tmp2 = _mm_add_epi32(tmp2, rounding); tmp3 = _mm_add_epi32(tmp3, rounding); tmp4 = _mm_add_epi32(tmp4, rounding); tmp5 = _mm_add_epi32(tmp5, rounding); tmp6 = _mm_add_epi32(tmp6, rounding); tmp7 = _mm_add_epi32(tmp7, rounding); tmp0 = _mm_srai_epi32(tmp0, 14); tmp1 = _mm_srai_epi32(tmp1, 14); tmp2 = _mm_srai_epi32(tmp2, 14); tmp3 = _mm_srai_epi32(tmp3, 14); tmp4 = _mm_srai_epi32(tmp4, 14); tmp5 = _mm_srai_epi32(tmp5, 14); tmp6 = _mm_srai_epi32(tmp6, 14); tmp7 = _mm_srai_epi32(tmp7, 14); stp1_8_0 = _mm_packs_epi32(tmp0, tmp1); stp1_15 = _mm_packs_epi32(tmp2, tmp3); stp1_11 = _mm_packs_epi32(tmp4, tmp5); stp1_12_0 = _mm_packs_epi32(tmp6, tmp7); } } { const __m128i lo_2_14 = _mm_unpacklo_epi16(in[2], zero); const __m128i hi_2_14 = _mm_unpackhi_epi16(in[2], zero); { tmp0 = _mm_madd_epi16(lo_2_14, stg3_0); tmp1 = _mm_madd_epi16(hi_2_14, stg3_0); tmp2 = _mm_madd_epi16(lo_2_14, stg3_1); tmp3 = _mm_madd_epi16(hi_2_14, stg3_1); tmp0 = _mm_add_epi32(tmp0, rounding); tmp1 = _mm_add_epi32(tmp1, rounding); tmp2 = _mm_add_epi32(tmp2, rounding); tmp3 = _mm_add_epi32(tmp3, rounding); tmp0 = _mm_srai_epi32(tmp0, 14); tmp1 = _mm_srai_epi32(tmp1, 14); tmp2 = _mm_srai_epi32(tmp2, 14); tmp3 = _mm_srai_epi32(tmp3, 14); stp2_4 = _mm_packs_epi32(tmp0, tmp1); stp2_7 = _mm_packs_epi32(tmp2, tmp3); } stp1_9 = stp1_8_0; stp1_10 = stp1_11; stp1_13 = stp1_12_0; stp1_14 = stp1_15; } { const __m128i lo_0_8 = _mm_unpacklo_epi16(in[0], zero); const __m128i hi_0_8 = _mm_unpackhi_epi16(in[0], zero); const __m128i lo_9_14 = _mm_unpacklo_epi16(stp1_9, stp1_14); const __m128i hi_9_14 = _mm_unpackhi_epi16(stp1_9, stp1_14); const __m128i lo_10_13 = _mm_unpacklo_epi16(stp1_10, stp1_13); const __m128i hi_10_13 = _mm_unpackhi_epi16(stp1_10, stp1_13); { tmp0 = _mm_madd_epi16(lo_0_8, stg4_0); tmp1 = _mm_madd_epi16(hi_0_8, stg4_0); tmp2 = _mm_madd_epi16(lo_0_8, stg4_1); tmp3 = _mm_madd_epi16(hi_0_8, stg4_1); tmp0 = _mm_add_epi32(tmp0, rounding); tmp1 = _mm_add_epi32(tmp1, rounding); tmp2 = _mm_add_epi32(tmp2, rounding); tmp3 = _mm_add_epi32(tmp3, rounding); tmp0 = _mm_srai_epi32(tmp0, 14); tmp1 = _mm_srai_epi32(tmp1, 14); tmp2 = _mm_srai_epi32(tmp2, 14); tmp3 = _mm_srai_epi32(tmp3, 14); stp1_0 = _mm_packs_epi32(tmp0, tmp1); stp1_1 = _mm_packs_epi32(tmp2, tmp3); } stp2_5 = stp2_4; stp2_6 = stp2_7; { tmp0 = _mm_madd_epi16(lo_9_14, stg4_4); tmp1 = _mm_madd_epi16(hi_9_14, stg4_4); tmp2 = _mm_madd_epi16(lo_9_14, stg4_5); tmp3 = _mm_madd_epi16(hi_9_14, stg4_5); tmp4 = _mm_madd_epi16(lo_10_13, stg4_6); tmp5 = _mm_madd_epi16(hi_10_13, stg4_6); tmp6 = _mm_madd_epi16(lo_10_13, stg4_7); tmp7 = _mm_madd_epi16(hi_10_13, stg4_7); tmp0 = _mm_add_epi32(tmp0, rounding); tmp1 = _mm_add_epi32(tmp1, rounding); tmp2 = _mm_add_epi32(tmp2, rounding); tmp3 = _mm_add_epi32(tmp3, rounding); tmp4 = _mm_add_epi32(tmp4, rounding); tmp5 = _mm_add_epi32(tmp5, rounding); tmp6 = _mm_add_epi32(tmp6, rounding); tmp7 = _mm_add_epi32(tmp7, rounding); tmp0 = _mm_srai_epi32(tmp0, 14); tmp1 = _mm_srai_epi32(tmp1, 14); tmp2 = _mm_srai_epi32(tmp2, 14); tmp3 = _mm_srai_epi32(tmp3, 14); tmp4 = _mm_srai_epi32(tmp4, 14); tmp5 = _mm_srai_epi32(tmp5, 14); tmp6 = _mm_srai_epi32(tmp6, 14); tmp7 = _mm_srai_epi32(tmp7, 14); stp2_9 = _mm_packs_epi32(tmp0, tmp1); stp2_14 = _mm_packs_epi32(tmp2, tmp3); stp2_10 = _mm_packs_epi32(tmp4, tmp5); stp2_13 = _mm_packs_epi32(tmp6, tmp7); } } { const __m128i lo_6_5 = _mm_unpacklo_epi16(stp2_6, stp2_5); const __m128i hi_6_5 = _mm_unpackhi_epi16(stp2_6, stp2_5); stp1_2 = stp1_1; stp1_3 = stp1_0; tmp0 = _mm_madd_epi16(lo_6_5, stg4_1); tmp1 = _mm_madd_epi16(hi_6_5, stg4_1); tmp2 = _mm_madd_epi16(lo_6_5, stg4_0); tmp3 = _mm_madd_epi16(hi_6_5, stg4_0); tmp0 = _mm_add_epi32(tmp0, rounding); tmp1 = _mm_add_epi32(tmp1, rounding); tmp2 = _mm_add_epi32(tmp2, rounding); tmp3 = _mm_add_epi32(tmp3, rounding); tmp0 = _mm_srai_epi32(tmp0, 14); tmp1 = _mm_srai_epi32(tmp1, 14); tmp2 = _mm_srai_epi32(tmp2, 14); tmp3 = _mm_srai_epi32(tmp3, 14); stp1_5 = _mm_packs_epi32(tmp0, tmp1); stp1_6 = _mm_packs_epi32(tmp2, tmp3); stp1_8 = _mm_add_epi16(stp1_8_0, stp1_11); stp1_9 = _mm_add_epi16(stp2_9, stp2_10); stp1_10 = _mm_sub_epi16(stp2_9, stp2_10); stp1_11 = _mm_sub_epi16(stp1_8_0, stp1_11); stp1_12 = _mm_sub_epi16(stp1_15, stp1_12_0); stp1_13 = _mm_sub_epi16(stp2_14, stp2_13); stp1_14 = _mm_add_epi16(stp2_14, stp2_13); stp1_15 = _mm_add_epi16(stp1_15, stp1_12_0); } { const __m128i lo_10_13 = _mm_unpacklo_epi16(stp1_10, stp1_13); const __m128i hi_10_13 = _mm_unpackhi_epi16(stp1_10, stp1_13); const __m128i lo_11_12 = _mm_unpacklo_epi16(stp1_11, stp1_12); const __m128i hi_11_12 = _mm_unpackhi_epi16(stp1_11, stp1_12); stp2_0 = _mm_add_epi16(stp1_0, stp2_7); stp2_1 = _mm_add_epi16(stp1_1, stp1_6); stp2_2 = _mm_add_epi16(stp1_2, stp1_5); stp2_3 = _mm_add_epi16(stp1_3, stp2_4); stp2_4 = _mm_sub_epi16(stp1_3, stp2_4); stp2_5 = _mm_sub_epi16(stp1_2, stp1_5); stp2_6 = _mm_sub_epi16(stp1_1, stp1_6); stp2_7 = _mm_sub_epi16(stp1_0, stp2_7); { tmp0 = _mm_madd_epi16(lo_10_13, stg6_0); tmp1 = _mm_madd_epi16(hi_10_13, stg6_0); tmp2 = _mm_madd_epi16(lo_10_13, stg4_0); tmp3 = _mm_madd_epi16(hi_10_13, stg4_0); tmp4 = _mm_madd_epi16(lo_11_12, stg6_0); tmp5 = _mm_madd_epi16(hi_11_12, stg6_0); tmp6 = _mm_madd_epi16(lo_11_12, stg4_0); tmp7 = _mm_madd_epi16(hi_11_12, stg4_0); tmp0 = _mm_add_epi32(tmp0, rounding); tmp1 = _mm_add_epi32(tmp1, rounding); tmp2 = _mm_add_epi32(tmp2, rounding); tmp3 = _mm_add_epi32(tmp3, rounding); tmp4 = _mm_add_epi32(tmp4, rounding); tmp5 = _mm_add_epi32(tmp5, rounding); tmp6 = _mm_add_epi32(tmp6, rounding); tmp7 = _mm_add_epi32(tmp7, rounding); tmp0 = _mm_srai_epi32(tmp0, 14); tmp1 = _mm_srai_epi32(tmp1, 14); tmp2 = _mm_srai_epi32(tmp2, 14); tmp3 = _mm_srai_epi32(tmp3, 14); tmp4 = _mm_srai_epi32(tmp4, 14); tmp5 = _mm_srai_epi32(tmp5, 14); tmp6 = _mm_srai_epi32(tmp6, 14); tmp7 = _mm_srai_epi32(tmp7, 14); stp2_10 = _mm_packs_epi32(tmp0, tmp1); stp2_13 = _mm_packs_epi32(tmp2, tmp3); stp2_11 = _mm_packs_epi32(tmp4, tmp5); stp2_12 = _mm_packs_epi32(tmp6, tmp7); } }
    in[0] = _mm_add_epi16(stp2_0, stp1_15);
    in[1] = _mm_add_epi16(stp2_1, stp1_14);
    in[2] = _mm_add_epi16(stp2_2, stp2_13);
    in[3] = _mm_add_epi16(stp2_3, stp2_12);
    in[4] = _mm_add_epi16(stp2_4, stp2_11);
    in[5] = _mm_add_epi16(stp2_5, stp2_10);
    in[6] = _mm_add_epi16(stp2_6, stp1_9);
    in[7] = _mm_add_epi16(stp2_7, stp1_8);
    in[8] = _mm_sub_epi16(stp2_7, stp1_8);
    in[9] = _mm_sub_epi16(stp2_6, stp1_9);
    in[10] = _mm_sub_epi16(stp2_5, stp2_10);
    in[11] = _mm_sub_epi16(stp2_4, stp2_11);
    in[12] = _mm_sub_epi16(stp2_3, stp2_12);
    in[13] = _mm_sub_epi16(stp2_2, stp2_13);
    in[14] = _mm_sub_epi16(stp2_1, stp1_14);
    in[15] = _mm_sub_epi16(stp2_0, stp1_15);
    for (j = 0; j < 16; ++j) {
      in[j] = _mm_adds_epi16(in[j], final_rounding);
      in[j] = _mm_srai_epi16(in[j], 6);
      { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + j * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[j], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + j * stride), d0); };
    }
    dest += 8;
  }
}
