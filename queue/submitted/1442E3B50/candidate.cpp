// libvpx (BSD licence), as of August 2016: the library's own text.
// iblis: lang:c
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <emmintrin.h>
int abs(int);   // 0x0000000143AAECE0
typedef void vp8_copy_mem8x8_t(unsigned char *src, int src_pitch, unsigned char *dst, int dst_pitch);
extern vp8_copy_mem8x8_t *vp8_copy_mem8x8;   // 0x000000014B8A17F0
// iblis: differs the library's own declaration
int vp8_denoiser_filter_uv_sse2(unsigned char *mc_running_avg, int mc_avg_stride, unsigned char *running_avg, int avg_stride, unsigned char *sig, int sig_stride, unsigned int motion_magnitude, int increase_denoising);
enum vp8_denoiser_decision { COPY_BLOCK, FILTER_BLOCK };

static __forceinline unsigned int abs_sum_diff_16x1(__m128i acc_diff) {
  const __m128i k_1 = _mm_set1_epi16(1);
  const __m128i acc_diff_lo =
      _mm_srai_epi16(_mm_unpacklo_epi8(acc_diff, acc_diff), 8);
  const __m128i acc_diff_hi =
      _mm_srai_epi16(_mm_unpackhi_epi8(acc_diff, acc_diff), 8);
  const __m128i acc_diff_16 = _mm_add_epi16(acc_diff_lo, acc_diff_hi);
  const __m128i hg_fe_dc_ba = _mm_madd_epi16(acc_diff_16, k_1);
  const __m128i hgfe_dcba =
      _mm_add_epi32(hg_fe_dc_ba, _mm_srli_si128(hg_fe_dc_ba, 8));
  const __m128i hgfedcba =
      _mm_add_epi32(hgfe_dcba, _mm_srli_si128(hgfe_dcba, 4));
  unsigned int sum_diff = abs(_mm_cvtsi128_si32(hgfedcba));
  return sum_diff;
}

// 0x00000001442E3B50
int vp8_denoiser_filter_uv_sse2(unsigned char *mc_running_avg,
                                int mc_avg_stride, unsigned char *running_avg,
                                int avg_stride, unsigned char *sig,
                                int sig_stride, unsigned int motion_magnitude,
                                int increase_denoising) {
  unsigned char *running_avg_start = running_avg;
  unsigned char *sig_start = sig;
  unsigned int sum_diff_thresh;
  int r;
  int shift_inc =
      (increase_denoising && motion_magnitude <= (8 * 3))
          ? 1
          : 0;
  __m128i acc_diff = _mm_setzero_si128();
  const __m128i k_0 = _mm_setzero_si128();
  const __m128i k_4 = _mm_set1_epi8(4 + shift_inc);
  const __m128i k_8 = _mm_set1_epi8(8);
  const __m128i k_16 = _mm_set1_epi8(16);
  const __m128i l3 = _mm_set1_epi8(
      (motion_magnitude <= (8 * 3)) ? 7 + shift_inc : 6);
  const __m128i l32 = _mm_set1_epi8(2);
  const __m128i l21 = _mm_set1_epi8(1);
  {
    const __m128i k_1 = _mm_set1_epi16(1);
    __m128i vec_sum_block = _mm_setzero_si128();
    for (r = 0; r < 8; ++r) {
      const __m128i v_sig = _mm_loadl_epi64((__m128i *)(&sig[0]));
      const __m128i v_sig_unpack = _mm_unpacklo_epi8(v_sig, k_0);
      vec_sum_block = _mm_add_epi16(vec_sum_block, v_sig_unpack);
      sig += sig_stride;
    }
    sig -= sig_stride * 8;
    {
      const __m128i hg_fe_dc_ba = _mm_madd_epi16(vec_sum_block, k_1);
      const __m128i hgfe_dcba =
          _mm_add_epi32(hg_fe_dc_ba, _mm_srli_si128(hg_fe_dc_ba, 8));
      const __m128i hgfedcba =
          _mm_add_epi32(hgfe_dcba, _mm_srli_si128(hgfe_dcba, 4));
      const int sum_block = _mm_cvtsi128_si32(hgfedcba);
      if (abs(sum_block - (128 * 8 * 8)) < (8 * 8 * 8)) {
        return COPY_BLOCK;
      }
    }
  }
  for (r = 0; r < 4; ++r) {
    const __m128i v_sig_low =
        _mm_castpd_si128(_mm_load_sd((double *)(&sig[0])));
    const __m128i v_sig = _mm_castpd_si128(_mm_loadh_pd(
        _mm_castsi128_pd(v_sig_low), (double *)(&sig[sig_stride])));
    const __m128i v_mc_running_avg_low =
        _mm_castpd_si128(_mm_load_sd((double *)(&mc_running_avg[0])));
    const __m128i v_mc_running_avg = _mm_castpd_si128(
        _mm_loadh_pd(_mm_castsi128_pd(v_mc_running_avg_low),
                     (double *)(&mc_running_avg[mc_avg_stride])));
    const __m128i pdiff = _mm_subs_epu8(v_mc_running_avg, v_sig);
    const __m128i ndiff = _mm_subs_epu8(v_sig, v_mc_running_avg);
    const __m128i diff_sign = _mm_cmpeq_epi8(pdiff, k_0);
    const __m128i clamped_absdiff =
        _mm_min_epu8(_mm_or_si128(pdiff, ndiff), k_16);
    const __m128i mask2 = _mm_cmpgt_epi8(k_16, clamped_absdiff);
    const __m128i mask1 = _mm_cmpgt_epi8(k_8, clamped_absdiff);
    const __m128i mask0 = _mm_cmpgt_epi8(k_4, clamped_absdiff);
    __m128i adj2 = _mm_and_si128(mask2, l32);
    const __m128i adj1 = _mm_and_si128(mask1, l21);
    const __m128i adj0 = _mm_and_si128(mask0, clamped_absdiff);
    __m128i adj, padj, nadj;
    __m128i v_running_avg;
    adj2 = _mm_add_epi8(adj2, adj1);
    adj = _mm_sub_epi8(l3, adj2);
    adj = _mm_andnot_si128(mask0, adj);
    adj = _mm_or_si128(adj, adj0);
    padj = _mm_andnot_si128(diff_sign, adj);
    nadj = _mm_and_si128(diff_sign, adj);
    v_running_avg = _mm_adds_epu8(v_sig, padj);
    v_running_avg = _mm_subs_epu8(v_running_avg, nadj);
    _mm_storel_pd((double *)&running_avg[0], _mm_castsi128_pd(v_running_avg));
    _mm_storeh_pd((double *)&running_avg[avg_stride],
                  _mm_castsi128_pd(v_running_avg));
    acc_diff = _mm_adds_epi8(acc_diff, padj);
    acc_diff = _mm_subs_epi8(acc_diff, nadj);
    sig += sig_stride * 2;
    mc_running_avg += mc_avg_stride * 2;
    running_avg += avg_stride * 2;
  }
  {
    unsigned int abs_sum_diff = abs_sum_diff_16x1(acc_diff);
    sum_diff_thresh = (96);
    if (increase_denoising) sum_diff_thresh = (8 * 8 * 2);
    if (abs_sum_diff > sum_diff_thresh) {
      int delta = ((abs_sum_diff - sum_diff_thresh) >> 8) + 1;
      if (delta < 4) {
        const __m128i k_delta = _mm_set1_epi8(delta);
        sig -= sig_stride * 8;
        mc_running_avg -= mc_avg_stride * 8;
        running_avg -= avg_stride * 8;
        for (r = 0; r < 4; ++r) {
          const __m128i v_sig_low =
              _mm_castpd_si128(_mm_load_sd((double *)(&sig[0])));
          const __m128i v_sig = _mm_castpd_si128(_mm_loadh_pd(
              _mm_castsi128_pd(v_sig_low), (double *)(&sig[sig_stride])));
          const __m128i v_mc_running_avg_low =
              _mm_castpd_si128(_mm_load_sd((double *)(&mc_running_avg[0])));
          const __m128i v_mc_running_avg = _mm_castpd_si128(
              _mm_loadh_pd(_mm_castsi128_pd(v_mc_running_avg_low),
                           (double *)(&mc_running_avg[mc_avg_stride])));
          const __m128i pdiff = _mm_subs_epu8(v_mc_running_avg, v_sig);
          const __m128i ndiff = _mm_subs_epu8(v_sig, v_mc_running_avg);
          const __m128i diff_sign = _mm_cmpeq_epi8(pdiff, k_0);
          const __m128i adj = _mm_min_epu8(_mm_or_si128(pdiff, ndiff), k_delta);
          __m128i padj, nadj;
          const __m128i v_running_avg_low =
              _mm_castpd_si128(_mm_load_sd((double *)(&running_avg[0])));
          __m128i v_running_avg = _mm_castpd_si128(
              _mm_loadh_pd(_mm_castsi128_pd(v_running_avg_low),
                           (double *)(&running_avg[avg_stride])));
          padj = _mm_andnot_si128(diff_sign, adj);
          nadj = _mm_and_si128(diff_sign, adj);
          v_running_avg = _mm_subs_epu8(v_running_avg, padj);
          v_running_avg = _mm_adds_epu8(v_running_avg, nadj);
          _mm_storel_pd((double *)&running_avg[0],
                        _mm_castsi128_pd(v_running_avg));
          _mm_storeh_pd((double *)&running_avg[avg_stride],
                        _mm_castsi128_pd(v_running_avg));
          acc_diff = _mm_subs_epi8(acc_diff, padj);
          acc_diff = _mm_adds_epi8(acc_diff, nadj);
          sig += sig_stride * 2;
          mc_running_avg += mc_avg_stride * 2;
          running_avg += avg_stride * 2;
        }
        abs_sum_diff = abs_sum_diff_16x1(acc_diff);
        if (abs_sum_diff > sum_diff_thresh) {
          return COPY_BLOCK;
        }
      } else {
        return COPY_BLOCK;
      }
    }
  }
  vp8_copy_mem8x8(running_avg_start, avg_stride, sig_start, sig_stride);
  return FILTER_BLOCK;
}
