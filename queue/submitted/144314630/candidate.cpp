// libvpx 1.6.1 (BSD licence), as the library publishes it.
// iblis: lang:c
#include <emmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <intrin.h>
#include <immintrin.h>
#include <windows.h>
typedef int32_t tran_high_t;
typedef int16_t tran_low_t;

static __forceinline void storeu_output(const __m128i *poutput, tran_low_t *dst_ptr) {
  _mm_storeu_si128((__m128i *)(dst_ptr), *poutput);
}

static __forceinline __m128i mult_round_shift(const __m128i *pin0, const __m128i *pin1,
                                       const __m128i *pmultiplier,
                                       const __m128i *prounding,
                                       const int shift) {
  const __m128i u0 = _mm_madd_epi16(*pin0, *pmultiplier);
  const __m128i u1 = _mm_madd_epi16(*pin1, *pmultiplier);
  const __m128i v0 = _mm_add_epi32(u0, *prounding);
  const __m128i v1 = _mm_add_epi32(u1, *prounding);
  const __m128i w0 = _mm_srai_epi32(v0, shift);
  const __m128i w1 = _mm_srai_epi32(v1, shift);
  return _mm_packs_epi32(w0, w1);
}

static __forceinline void transpose_and_output8x8(
    const __m128i *pin00, const __m128i *pin01, const __m128i *pin02,
    const __m128i *pin03, const __m128i *pin04, const __m128i *pin05,
    const __m128i *pin06, const __m128i *pin07, const int pass,
    int16_t *out0_ptr, tran_low_t *out1_ptr) {
  const __m128i tr0_0 = _mm_unpacklo_epi16(*pin00, *pin01);
  const __m128i tr0_1 = _mm_unpacklo_epi16(*pin02, *pin03);
  const __m128i tr0_2 = _mm_unpackhi_epi16(*pin00, *pin01);
  const __m128i tr0_3 = _mm_unpackhi_epi16(*pin02, *pin03);
  const __m128i tr0_4 = _mm_unpacklo_epi16(*pin04, *pin05);
  const __m128i tr0_5 = _mm_unpacklo_epi16(*pin06, *pin07);
  const __m128i tr0_6 = _mm_unpackhi_epi16(*pin04, *pin05);
  const __m128i tr0_7 = _mm_unpackhi_epi16(*pin06, *pin07);
  const __m128i tr1_0 = _mm_unpacklo_epi32(tr0_0, tr0_1);
  const __m128i tr1_1 = _mm_unpacklo_epi32(tr0_2, tr0_3);
  const __m128i tr1_2 = _mm_unpackhi_epi32(tr0_0, tr0_1);
  const __m128i tr1_3 = _mm_unpackhi_epi32(tr0_2, tr0_3);
  const __m128i tr1_4 = _mm_unpacklo_epi32(tr0_4, tr0_5);
  const __m128i tr1_5 = _mm_unpacklo_epi32(tr0_6, tr0_7);
  const __m128i tr1_6 = _mm_unpackhi_epi32(tr0_4, tr0_5);
  const __m128i tr1_7 = _mm_unpackhi_epi32(tr0_6, tr0_7);
  const __m128i tr2_0 = _mm_unpacklo_epi64(tr1_0, tr1_4);
  const __m128i tr2_1 = _mm_unpackhi_epi64(tr1_0, tr1_4);
  const __m128i tr2_2 = _mm_unpacklo_epi64(tr1_2, tr1_6);
  const __m128i tr2_3 = _mm_unpackhi_epi64(tr1_2, tr1_6);
  const __m128i tr2_4 = _mm_unpacklo_epi64(tr1_1, tr1_5);
  const __m128i tr2_5 = _mm_unpackhi_epi64(tr1_1, tr1_5);
  const __m128i tr2_6 = _mm_unpacklo_epi64(tr1_3, tr1_7);
  const __m128i tr2_7 = _mm_unpackhi_epi64(tr1_3, tr1_7);
  if (pass == 0) {
    _mm_storeu_si128((__m128i *)(out0_ptr + 0 * 16), tr2_0);
    _mm_storeu_si128((__m128i *)(out0_ptr + 1 * 16), tr2_1);
    _mm_storeu_si128((__m128i *)(out0_ptr + 2 * 16), tr2_2);
    _mm_storeu_si128((__m128i *)(out0_ptr + 3 * 16), tr2_3);
    _mm_storeu_si128((__m128i *)(out0_ptr + 4 * 16), tr2_4);
    _mm_storeu_si128((__m128i *)(out0_ptr + 5 * 16), tr2_5);
    _mm_storeu_si128((__m128i *)(out0_ptr + 6 * 16), tr2_6);
    _mm_storeu_si128((__m128i *)(out0_ptr + 7 * 16), tr2_7);
  } else {
    storeu_output(&tr2_0, (out1_ptr + 0 * 16));
    storeu_output(&tr2_1, (out1_ptr + 1 * 16));
    storeu_output(&tr2_2, (out1_ptr + 2 * 16));
    storeu_output(&tr2_3, (out1_ptr + 3 * 16));
    storeu_output(&tr2_4, (out1_ptr + 4 * 16));
    storeu_output(&tr2_5, (out1_ptr + 5 * 16));
    storeu_output(&tr2_6, (out1_ptr + 6 * 16));
    storeu_output(&tr2_7, (out1_ptr + 7 * 16));
  }
}
static const tran_high_t cospi_2_64 = 16305;
static const tran_high_t cospi_4_64 = 16069;
static const tran_high_t cospi_6_64 = 15679;
static const tran_high_t cospi_8_64 = 15137;
static const tran_high_t cospi_10_64 = 14449;
static const tran_high_t cospi_12_64 = 13623;
static const tran_high_t cospi_14_64 = 12665;
static const tran_high_t cospi_16_64 = 11585;
static const tran_high_t cospi_18_64 = 10394;
static const tran_high_t cospi_20_64 = 9102;
static const tran_high_t cospi_22_64 = 7723;
static const tran_high_t cospi_24_64 = 6270;
static const tran_high_t cospi_26_64 = 4756;
static const tran_high_t cospi_28_64 = 3196;
static const tran_high_t cospi_30_64 = 1606;

// 0x0000000144314630
void vpx_fdct16x16_sse2(const int16_t *input, tran_low_t *output, int stride) {
  int pass;
  __declspec(align(16)) int16_t intermediate[256];
  const int16_t *in = input;
  int16_t *out0 = intermediate;
  tran_low_t *out1 = output;
  const __m128i k__cospi_p16_p16 = _mm_set1_epi16((int16_t)cospi_16_64);
  const __m128i k__cospi_p16_m16 = _mm_set_epi16((int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64));
  const __m128i k__cospi_p24_p08 = _mm_set_epi16((int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64));
  const __m128i k__cospi_p08_m24 = _mm_set_epi16((int16_t)(-cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(-cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(-cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(-cospi_24_64), (int16_t)(cospi_8_64));
  const __m128i k__cospi_m08_p24 = _mm_set_epi16((int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64));
  const __m128i k__cospi_p28_p04 = _mm_set_epi16((int16_t)(cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(cospi_4_64), (int16_t)(cospi_28_64));
  const __m128i k__cospi_m04_p28 = _mm_set_epi16((int16_t)(cospi_28_64), (int16_t)(-cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(-cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(-cospi_4_64), (int16_t)(cospi_28_64), (int16_t)(-cospi_4_64));
  const __m128i k__cospi_p12_p20 = _mm_set_epi16((int16_t)(cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(cospi_20_64), (int16_t)(cospi_12_64));
  const __m128i k__cospi_m20_p12 = _mm_set_epi16((int16_t)(cospi_12_64), (int16_t)(-cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(-cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(-cospi_20_64), (int16_t)(cospi_12_64), (int16_t)(-cospi_20_64));
  const __m128i k__cospi_p30_p02 = _mm_set_epi16((int16_t)(cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(cospi_2_64), (int16_t)(cospi_30_64));
  const __m128i k__cospi_p14_p18 = _mm_set_epi16((int16_t)(cospi_18_64), (int16_t)(cospi_14_64), (int16_t)(cospi_18_64), (int16_t)(cospi_14_64), (int16_t)(cospi_18_64), (int16_t)(cospi_14_64), (int16_t)(cospi_18_64), (int16_t)(cospi_14_64));
  const __m128i k__cospi_m02_p30 = _mm_set_epi16((int16_t)(cospi_30_64), (int16_t)(-cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(-cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(-cospi_2_64), (int16_t)(cospi_30_64), (int16_t)(-cospi_2_64));
  const __m128i k__cospi_m18_p14 = _mm_set_epi16((int16_t)(cospi_14_64), (int16_t)(-cospi_18_64), (int16_t)(cospi_14_64), (int16_t)(-cospi_18_64), (int16_t)(cospi_14_64), (int16_t)(-cospi_18_64), (int16_t)(cospi_14_64), (int16_t)(-cospi_18_64));
  const __m128i k__cospi_p22_p10 = _mm_set_epi16((int16_t)(cospi_10_64), (int16_t)(cospi_22_64), (int16_t)(cospi_10_64), (int16_t)(cospi_22_64), (int16_t)(cospi_10_64), (int16_t)(cospi_22_64), (int16_t)(cospi_10_64), (int16_t)(cospi_22_64));
  const __m128i k__cospi_p06_p26 = _mm_set_epi16((int16_t)(cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(cospi_26_64), (int16_t)(cospi_6_64));
  const __m128i k__cospi_m10_p22 = _mm_set_epi16((int16_t)(cospi_22_64), (int16_t)(-cospi_10_64), (int16_t)(cospi_22_64), (int16_t)(-cospi_10_64), (int16_t)(cospi_22_64), (int16_t)(-cospi_10_64), (int16_t)(cospi_22_64), (int16_t)(-cospi_10_64));
  const __m128i k__cospi_m26_p06 = _mm_set_epi16((int16_t)(cospi_6_64), (int16_t)(-cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(-cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(-cospi_26_64), (int16_t)(cospi_6_64), (int16_t)(-cospi_26_64));
  const __m128i k__DCT_CONST_ROUNDING = _mm_set1_epi32((1 << (14 - 1)));
  const __m128i kOne = _mm_set1_epi16(1);
  for (pass = 0; pass < 2; ++pass) {
    int column_start;
    for (column_start = 0; column_start < 16; column_start += 8) {
      __m128i in00, in01, in02, in03, in04, in05, in06, in07;
      __m128i in08, in09, in10, in11, in12, in13, in14, in15;
      __m128i input0, input1, input2, input3, input4, input5, input6, input7;
      __m128i step1_0, step1_1, step1_2, step1_3;
      __m128i step1_4, step1_5, step1_6, step1_7;
      __m128i step2_1, step2_2, step2_3, step2_4, step2_5, step2_6;
      __m128i step3_0, step3_1, step3_2, step3_3;
      __m128i step3_4, step3_5, step3_6, step3_7;
      __m128i res00, res01, res02, res03, res04, res05, res06, res07;
      __m128i res08, res09, res10, res11, res12, res13, res14, res15;
      if (0 == pass) {
        in00 = _mm_load_si128((const __m128i *)(in + 0 * stride));
        in01 = _mm_load_si128((const __m128i *)(in + 1 * stride));
        in02 = _mm_load_si128((const __m128i *)(in + 2 * stride));
        in03 = _mm_load_si128((const __m128i *)(in + 3 * stride));
        in04 = _mm_load_si128((const __m128i *)(in + 4 * stride));
        in05 = _mm_load_si128((const __m128i *)(in + 5 * stride));
        in06 = _mm_load_si128((const __m128i *)(in + 6 * stride));
        in07 = _mm_load_si128((const __m128i *)(in + 7 * stride));
        in08 = _mm_load_si128((const __m128i *)(in + 8 * stride));
        in09 = _mm_load_si128((const __m128i *)(in + 9 * stride));
        in10 = _mm_load_si128((const __m128i *)(in + 10 * stride));
        in11 = _mm_load_si128((const __m128i *)(in + 11 * stride));
        in12 = _mm_load_si128((const __m128i *)(in + 12 * stride));
        in13 = _mm_load_si128((const __m128i *)(in + 13 * stride));
        in14 = _mm_load_si128((const __m128i *)(in + 14 * stride));
        in15 = _mm_load_si128((const __m128i *)(in + 15 * stride));
        in00 = _mm_slli_epi16(in00, 2);
        in01 = _mm_slli_epi16(in01, 2);
        in02 = _mm_slli_epi16(in02, 2);
        in03 = _mm_slli_epi16(in03, 2);
        in04 = _mm_slli_epi16(in04, 2);
        in05 = _mm_slli_epi16(in05, 2);
        in06 = _mm_slli_epi16(in06, 2);
        in07 = _mm_slli_epi16(in07, 2);
        in08 = _mm_slli_epi16(in08, 2);
        in09 = _mm_slli_epi16(in09, 2);
        in10 = _mm_slli_epi16(in10, 2);
        in11 = _mm_slli_epi16(in11, 2);
        in12 = _mm_slli_epi16(in12, 2);
        in13 = _mm_slli_epi16(in13, 2);
        in14 = _mm_slli_epi16(in14, 2);
        in15 = _mm_slli_epi16(in15, 2);
      } else {
        in00 = _mm_load_si128((const __m128i *)(in + 0 * 16));
        in01 = _mm_load_si128((const __m128i *)(in + 1 * 16));
        in02 = _mm_load_si128((const __m128i *)(in + 2 * 16));
        in03 = _mm_load_si128((const __m128i *)(in + 3 * 16));
        in04 = _mm_load_si128((const __m128i *)(in + 4 * 16));
        in05 = _mm_load_si128((const __m128i *)(in + 5 * 16));
        in06 = _mm_load_si128((const __m128i *)(in + 6 * 16));
        in07 = _mm_load_si128((const __m128i *)(in + 7 * 16));
        in08 = _mm_load_si128((const __m128i *)(in + 8 * 16));
        in09 = _mm_load_si128((const __m128i *)(in + 9 * 16));
        in10 = _mm_load_si128((const __m128i *)(in + 10 * 16));
        in11 = _mm_load_si128((const __m128i *)(in + 11 * 16));
        in12 = _mm_load_si128((const __m128i *)(in + 12 * 16));
        in13 = _mm_load_si128((const __m128i *)(in + 13 * 16));
        in14 = _mm_load_si128((const __m128i *)(in + 14 * 16));
        in15 = _mm_load_si128((const __m128i *)(in + 15 * 16));
        in00 = _mm_add_epi16(in00, kOne);
        in01 = _mm_add_epi16(in01, kOne);
        in02 = _mm_add_epi16(in02, kOne);
        in03 = _mm_add_epi16(in03, kOne);
        in04 = _mm_add_epi16(in04, kOne);
        in05 = _mm_add_epi16(in05, kOne);
        in06 = _mm_add_epi16(in06, kOne);
        in07 = _mm_add_epi16(in07, kOne);
        in08 = _mm_add_epi16(in08, kOne);
        in09 = _mm_add_epi16(in09, kOne);
        in10 = _mm_add_epi16(in10, kOne);
        in11 = _mm_add_epi16(in11, kOne);
        in12 = _mm_add_epi16(in12, kOne);
        in13 = _mm_add_epi16(in13, kOne);
        in14 = _mm_add_epi16(in14, kOne);
        in15 = _mm_add_epi16(in15, kOne);
        in00 = _mm_srai_epi16(in00, 2);
        in01 = _mm_srai_epi16(in01, 2);
        in02 = _mm_srai_epi16(in02, 2);
        in03 = _mm_srai_epi16(in03, 2);
        in04 = _mm_srai_epi16(in04, 2);
        in05 = _mm_srai_epi16(in05, 2);
        in06 = _mm_srai_epi16(in06, 2);
        in07 = _mm_srai_epi16(in07, 2);
        in08 = _mm_srai_epi16(in08, 2);
        in09 = _mm_srai_epi16(in09, 2);
        in10 = _mm_srai_epi16(in10, 2);
        in11 = _mm_srai_epi16(in11, 2);
        in12 = _mm_srai_epi16(in12, 2);
        in13 = _mm_srai_epi16(in13, 2);
        in14 = _mm_srai_epi16(in14, 2);
        in15 = _mm_srai_epi16(in15, 2);
      }
      in += 8;
      {
        input0 = _mm_add_epi16(in00, in15);
        input1 = _mm_add_epi16(in01, in14);
        input2 = _mm_add_epi16(in02, in13);
        input3 = _mm_add_epi16(in03, in12);
        input4 = _mm_add_epi16(in04, in11);
        input5 = _mm_add_epi16(in05, in10);
        input6 = _mm_add_epi16(in06, in09);
        input7 = _mm_add_epi16(in07, in08);
      }
      {
        step1_0 = _mm_sub_epi16(in07, in08);
        step1_1 = _mm_sub_epi16(in06, in09);
        step1_2 = _mm_sub_epi16(in05, in10);
        step1_3 = _mm_sub_epi16(in04, in11);
        step1_4 = _mm_sub_epi16(in03, in12);
        step1_5 = _mm_sub_epi16(in02, in13);
        step1_6 = _mm_sub_epi16(in01, in14);
        step1_7 = _mm_sub_epi16(in00, in15);
      }
      {
        const __m128i q0 = _mm_add_epi16(input0, input7);
        const __m128i q1 = _mm_add_epi16(input1, input6);
        const __m128i q2 = _mm_add_epi16(input2, input5);
        const __m128i q3 = _mm_add_epi16(input3, input4);
        const __m128i q4 = _mm_sub_epi16(input3, input4);
        const __m128i q5 = _mm_sub_epi16(input2, input5);
        const __m128i q6 = _mm_sub_epi16(input1, input6);
        const __m128i q7 = _mm_sub_epi16(input0, input7);
        {
          const __m128i r0 = _mm_add_epi16(q0, q3);
          const __m128i r1 = _mm_add_epi16(q1, q2);
          const __m128i r2 = _mm_sub_epi16(q1, q2);
          const __m128i r3 = _mm_sub_epi16(q0, q3);
          {
            const __m128i t0 = _mm_unpacklo_epi16(r0, r1);
            const __m128i t1 = _mm_unpackhi_epi16(r0, r1);
            const __m128i t2 = _mm_unpacklo_epi16(r2, r3);
            const __m128i t3 = _mm_unpackhi_epi16(r2, r3);
            res00 = mult_round_shift(&t0, &t1, &k__cospi_p16_p16,
                                     &k__DCT_CONST_ROUNDING, 14);
            res08 = mult_round_shift(&t0, &t1, &k__cospi_p16_m16,
                                     &k__DCT_CONST_ROUNDING, 14);
            res04 = mult_round_shift(&t2, &t3, &k__cospi_p24_p08,
                                     &k__DCT_CONST_ROUNDING, 14);
            res12 = mult_round_shift(&t2, &t3, &k__cospi_m08_p24,
                                     &k__DCT_CONST_ROUNDING, 14);
          }
        }
        {
          const __m128i d0 = _mm_unpacklo_epi16(q6, q5);
          const __m128i d1 = _mm_unpackhi_epi16(q6, q5);
          const __m128i r0 =
              mult_round_shift(&d0, &d1, &k__cospi_p16_m16,
                               &k__DCT_CONST_ROUNDING, 14);
          const __m128i r1 =
              mult_round_shift(&d0, &d1, &k__cospi_p16_p16,
                               &k__DCT_CONST_ROUNDING, 14);
          {
            const __m128i x0 = _mm_add_epi16(q4, r0);
            const __m128i x1 = _mm_sub_epi16(q4, r0);
            const __m128i x2 = _mm_sub_epi16(q7, r1);
            const __m128i x3 = _mm_add_epi16(q7, r1);
            {
              const __m128i t0 = _mm_unpacklo_epi16(x0, x3);
              const __m128i t1 = _mm_unpackhi_epi16(x0, x3);
              const __m128i t2 = _mm_unpacklo_epi16(x1, x2);
              const __m128i t3 = _mm_unpackhi_epi16(x1, x2);
              res02 = mult_round_shift(&t0, &t1, &k__cospi_p28_p04,
                                       &k__DCT_CONST_ROUNDING, 14);
              res14 = mult_round_shift(&t0, &t1, &k__cospi_m04_p28,
                                       &k__DCT_CONST_ROUNDING, 14);
              res10 = mult_round_shift(&t2, &t3, &k__cospi_p12_p20,
                                       &k__DCT_CONST_ROUNDING, 14);
              res06 = mult_round_shift(&t2, &t3, &k__cospi_m20_p12,
                                       &k__DCT_CONST_ROUNDING, 14);
            }
          }
        }
      }
      {
        {
          const __m128i t0 = _mm_unpacklo_epi16(step1_5, step1_2);
          const __m128i t1 = _mm_unpackhi_epi16(step1_5, step1_2);
          const __m128i t2 = _mm_unpacklo_epi16(step1_4, step1_3);
          const __m128i t3 = _mm_unpackhi_epi16(step1_4, step1_3);
          step2_2 = mult_round_shift(&t0, &t1, &k__cospi_p16_m16,
                                     &k__DCT_CONST_ROUNDING, 14);
          step2_3 = mult_round_shift(&t2, &t3, &k__cospi_p16_m16,
                                     &k__DCT_CONST_ROUNDING, 14);
          step2_5 = mult_round_shift(&t0, &t1, &k__cospi_p16_p16,
                                     &k__DCT_CONST_ROUNDING, 14);
          step2_4 = mult_round_shift(&t2, &t3, &k__cospi_p16_p16,
                                     &k__DCT_CONST_ROUNDING, 14);
        }
        {
          step3_0 = _mm_add_epi16(step1_0, step2_3);
          step3_1 = _mm_add_epi16(step1_1, step2_2);
          step3_2 = _mm_sub_epi16(step1_1, step2_2);
          step3_3 = _mm_sub_epi16(step1_0, step2_3);
          step3_4 = _mm_sub_epi16(step1_7, step2_4);
          step3_5 = _mm_sub_epi16(step1_6, step2_5);
          step3_6 = _mm_add_epi16(step1_6, step2_5);
          step3_7 = _mm_add_epi16(step1_7, step2_4);
        }
        {
          const __m128i t0 = _mm_unpacklo_epi16(step3_1, step3_6);
          const __m128i t1 = _mm_unpackhi_epi16(step3_1, step3_6);
          const __m128i t2 = _mm_unpacklo_epi16(step3_2, step3_5);
          const __m128i t3 = _mm_unpackhi_epi16(step3_2, step3_5);
          step2_1 = mult_round_shift(&t0, &t1, &k__cospi_m08_p24,
                                     &k__DCT_CONST_ROUNDING, 14);
          step2_2 = mult_round_shift(&t2, &t3, &k__cospi_p24_p08,
                                     &k__DCT_CONST_ROUNDING, 14);
          step2_6 = mult_round_shift(&t0, &t1, &k__cospi_p24_p08,
                                     &k__DCT_CONST_ROUNDING, 14);
          step2_5 = mult_round_shift(&t2, &t3, &k__cospi_p08_m24,
                                     &k__DCT_CONST_ROUNDING, 14);
        }
        {
          step1_0 = _mm_add_epi16(step3_0, step2_1);
          step1_1 = _mm_sub_epi16(step3_0, step2_1);
          step1_2 = _mm_add_epi16(step3_3, step2_2);
          step1_3 = _mm_sub_epi16(step3_3, step2_2);
          step1_4 = _mm_sub_epi16(step3_4, step2_5);
          step1_5 = _mm_add_epi16(step3_4, step2_5);
          step1_6 = _mm_sub_epi16(step3_7, step2_6);
          step1_7 = _mm_add_epi16(step3_7, step2_6);
        }
        {
          const __m128i t0 = _mm_unpacklo_epi16(step1_0, step1_7);
          const __m128i t1 = _mm_unpackhi_epi16(step1_0, step1_7);
          const __m128i t2 = _mm_unpacklo_epi16(step1_1, step1_6);
          const __m128i t3 = _mm_unpackhi_epi16(step1_1, step1_6);
          res01 = mult_round_shift(&t0, &t1, &k__cospi_p30_p02,
                                   &k__DCT_CONST_ROUNDING, 14);
          res09 = mult_round_shift(&t2, &t3, &k__cospi_p14_p18,
                                   &k__DCT_CONST_ROUNDING, 14);
          res15 = mult_round_shift(&t0, &t1, &k__cospi_m02_p30,
                                   &k__DCT_CONST_ROUNDING, 14);
          res07 = mult_round_shift(&t2, &t3, &k__cospi_m18_p14,
                                   &k__DCT_CONST_ROUNDING, 14);
        }
        {
          const __m128i t0 = _mm_unpacklo_epi16(step1_2, step1_5);
          const __m128i t1 = _mm_unpackhi_epi16(step1_2, step1_5);
          const __m128i t2 = _mm_unpacklo_epi16(step1_3, step1_4);
          const __m128i t3 = _mm_unpackhi_epi16(step1_3, step1_4);
          res05 = mult_round_shift(&t0, &t1, &k__cospi_p22_p10,
                                   &k__DCT_CONST_ROUNDING, 14);
          res13 = mult_round_shift(&t2, &t3, &k__cospi_p06_p26,
                                   &k__DCT_CONST_ROUNDING, 14);
          res11 = mult_round_shift(&t0, &t1, &k__cospi_m10_p22,
                                   &k__DCT_CONST_ROUNDING, 14);
          res03 = mult_round_shift(&t2, &t3, &k__cospi_m26_p06,
                                   &k__DCT_CONST_ROUNDING, 14);
        }
      }
      transpose_and_output8x8(&res00, &res01, &res02, &res03, &res04, &res05,
                              &res06, &res07, pass, out0, out1);
      transpose_and_output8x8(&res08, &res09, &res10, &res11, &res12, &res13,
                              &res14, &res15, pass, out0 + 8, out1 + 8);
      if (pass == 0) {
        out0 += 8 * 16;
      } else {
        out1 += 8 * 16;
      }
    }
    in = intermediate;
  }
}
