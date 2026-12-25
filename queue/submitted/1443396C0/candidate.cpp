// iblis: lang:c
// vpx_dsp/x86/fwd_txfm_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <emmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>

typedef int32_t tran_high_t;
typedef int16_t tran_low_t;
void storeu_output(const __m128i *poutput, tran_low_t *dst_ptr);   // 0x000000014433B6F0
extern const tran_high_t cospi_8_64;   // 0x0000000148A2D968
extern const tran_high_t cospi_16_64;   // 0x0000000148A2D988
extern const tran_high_t cospi_24_64;   // 0x0000000148A2D9A8

// 0x00000001443396C0
void vpx_fdct4x4_sse2(const int16_t *input, tran_low_t *output, int stride) {
  const __m128i k__cospi_A =
      _mm_setr_epi16((int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64));
  const __m128i k__cospi_B =
      _mm_setr_epi16((int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64));
  const __m128i k__cospi_C =
      _mm_setr_epi16((int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64));
  const __m128i k__cospi_D =
      _mm_setr_epi16((int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64));
  const __m128i k__cospi_E =
      _mm_setr_epi16((int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(cospi_16_64));
  const __m128i k__cospi_F =
      _mm_setr_epi16((int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64), (int16_t)(cospi_16_64), (int16_t)(-cospi_16_64));
  const __m128i k__cospi_G =
      _mm_setr_epi16((int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(-cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(-cospi_24_64));
  const __m128i k__cospi_H =
      _mm_setr_epi16((int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(cospi_24_64), (int16_t)(-cospi_8_64), (int16_t)(-cospi_24_64), (int16_t)(cospi_8_64), (int16_t)(-cospi_24_64), (int16_t)(cospi_8_64));
  const __m128i k__DCT_CONST_ROUNDING = _mm_set1_epi32((1 << (14 - 1)));
  const __m128i k__DCT_CONST_ROUNDING2 =
      _mm_set1_epi32((1 << (14 - 1)) + ((1 << (14 - 1)) << 1));
  const int DCT_CONST_BITS2 = 14 + 2;
  const __m128i k__nonzero_bias_a = _mm_setr_epi16(0, 1, 1, 1, 1, 1, 1, 1);
  const __m128i k__nonzero_bias_b = _mm_setr_epi16(1, 0, 0, 0, 0, 0, 0, 0);
  __m128i in0, in1;
  in0 = _mm_loadl_epi64((const __m128i *)(input + 0 * stride));
  in1 = _mm_loadl_epi64((const __m128i *)(input + 1 * stride));
  in1 = _mm_unpacklo_epi64(
      in1, _mm_loadl_epi64((const __m128i *)(input + 2 * stride)));
  in0 = _mm_unpacklo_epi64(
      in0, _mm_loadl_epi64((const __m128i *)(input + 3 * stride)));
  in0 = _mm_slli_epi16(in0, 4);
  in1 = _mm_slli_epi16(in1, 4);
  {
    __m128i mask = _mm_cmpeq_epi16(in0, k__nonzero_bias_a);
    in0 = _mm_add_epi16(in0, mask);
    in0 = _mm_add_epi16(in0, k__nonzero_bias_b);
  }
  {
    const __m128i r0 = _mm_unpacklo_epi16(in0, in1);
    const __m128i r1 = _mm_unpackhi_epi16(in0, in1);
    const __m128i r2 = _mm_shuffle_epi32(r0, 0xB4);
    const __m128i r3 = _mm_shuffle_epi32(r1, 0xB4);
    const __m128i t0 = _mm_add_epi16(r2, r3);
    const __m128i t1 = _mm_sub_epi16(r2, r3);
    const __m128i u0 = _mm_madd_epi16(t0, k__cospi_A);
    const __m128i u2 = _mm_madd_epi16(t0, k__cospi_B);
    const __m128i u1 = _mm_madd_epi16(t1, k__cospi_C);
    const __m128i u3 = _mm_madd_epi16(t1, k__cospi_D);
    const __m128i v0 = _mm_add_epi32(u0, k__DCT_CONST_ROUNDING);
    const __m128i v1 = _mm_add_epi32(u1, k__DCT_CONST_ROUNDING);
    const __m128i v2 = _mm_add_epi32(u2, k__DCT_CONST_ROUNDING);
    const __m128i v3 = _mm_add_epi32(u3, k__DCT_CONST_ROUNDING);
    const __m128i w0 = _mm_srai_epi32(v0, 14);
    const __m128i w1 = _mm_srai_epi32(v1, 14);
    const __m128i w2 = _mm_srai_epi32(v2, 14);
    const __m128i w3 = _mm_srai_epi32(v3, 14);
    const __m128i x0 = _mm_packs_epi32(w0, w1);
    const __m128i x1 = _mm_packs_epi32(w2, w3);
    in0 = _mm_shuffle_epi32(x0, 0xD8);
    in1 = _mm_shuffle_epi32(x1, 0x8D);
  }
  {
    const __m128i t0 = _mm_add_epi16(in0, in1);
    const __m128i t1 = _mm_sub_epi16(in0, in1);
    {
      const __m128i u0 = _mm_madd_epi16(t0, k__cospi_E);
      const __m128i u1 = _mm_madd_epi16(t0, k__cospi_F);
      const __m128i u2 = _mm_madd_epi16(t1, k__cospi_G);
      const __m128i u3 = _mm_madd_epi16(t1, k__cospi_H);
      const __m128i v0 = _mm_add_epi32(u0, k__DCT_CONST_ROUNDING2);
      const __m128i v1 = _mm_add_epi32(u1, k__DCT_CONST_ROUNDING2);
      const __m128i v2 = _mm_add_epi32(u2, k__DCT_CONST_ROUNDING2);
      const __m128i v3 = _mm_add_epi32(u3, k__DCT_CONST_ROUNDING2);
      const __m128i w0 = _mm_srai_epi32(v0, DCT_CONST_BITS2);
      const __m128i w1 = _mm_srai_epi32(v1, DCT_CONST_BITS2);
      const __m128i w2 = _mm_srai_epi32(v2, DCT_CONST_BITS2);
      const __m128i w3 = _mm_srai_epi32(v3, DCT_CONST_BITS2);
      const __m128i x0 = _mm_packs_epi32(w0, w1);
      const __m128i x1 = _mm_packs_epi32(w2, w3);
      {
        const __m128i y0 = _mm_unpacklo_epi16(x0, x1);
        const __m128i y1 = _mm_unpackhi_epi16(x0, x1);
        in0 = _mm_unpacklo_epi32(y0, y1);
        in1 = _mm_unpackhi_epi32(y0, y1);
      }
    }
  }
  storeu_output(&in0, output + 0 * 4);
  storeu_output(&in1, output + 2 * 4);
}
