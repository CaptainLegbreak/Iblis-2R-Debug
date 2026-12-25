// iblis: lang:c
// vpx_dsp/x86/loopfilter_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <emmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>

__m128i abs_diff(__m128i a, __m128i b);   // 0x00000001443A1820

// 0x000000014439DCD0
void vpx_lpf_vertical_4_sse2(uint8_t *s, int p , const uint8_t *_blimit, const uint8_t *_limit, const uint8_t *_thresh) {
  const __m128i zero = _mm_set1_epi16(0);
  const __m128i limit =
      _mm_unpacklo_epi64(_mm_loadl_epi64((const __m128i *)_blimit),
                         _mm_loadl_epi64((const __m128i *)_limit));
  const __m128i thresh =
      _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)_thresh), zero);
  const __m128i ff = _mm_cmpeq_epi8(zero, zero);
  __m128i x0, x1, x2, x3;
  __m128i q1p1, q0p0, p3p2, p2p1, p1p0, q3q2, q2q1, q1q0, ps1ps0, qs1qs0;
  __m128i mask, hev;
  q1q0 = _mm_unpacklo_epi8(_mm_loadl_epi64((__m128i *)(s + 0 * p - 4)),
                           _mm_loadl_epi64((__m128i *)(s + 1 * p - 4)));
  x1 = _mm_unpacklo_epi8(_mm_loadl_epi64((__m128i *)(s + 2 * p - 4)),
                         _mm_loadl_epi64((__m128i *)(s + 3 * p - 4)));
  x2 = _mm_unpacklo_epi8(_mm_loadl_epi64((__m128i *)(s + 4 * p - 4)),
                         _mm_loadl_epi64((__m128i *)(s + 5 * p - 4)));
  x3 = _mm_unpacklo_epi8(_mm_loadl_epi64((__m128i *)(s + 6 * p - 4)),
                         _mm_loadl_epi64((__m128i *)(s + 7 * p - 4)));
  p1p0 = _mm_unpacklo_epi16(q1q0, x1);
  x0 = _mm_unpacklo_epi16(x2, x3);
  p3p2 = _mm_unpacklo_epi32(p1p0, x0);
  p1p0 = _mm_unpackhi_epi32(p1p0, x0);
  p3p2 = _mm_unpackhi_epi64(p3p2, _mm_slli_si128(p3p2, 8));
  p1p0 = _mm_unpackhi_epi64(p1p0, _mm_slli_si128(p1p0, 8));
  q1q0 = _mm_unpackhi_epi16(q1q0, x1);
  x2 = _mm_unpackhi_epi16(x2, x3);
  q3q2 = _mm_unpackhi_epi32(q1q0, x2);
  q1q0 = _mm_unpacklo_epi32(q1q0, x2);
  q0p0 = _mm_unpacklo_epi64(p1p0, q1q0);
  q1p1 = _mm_unpackhi_epi64(p1p0, q1q0);
  p1p0 = _mm_unpacklo_epi64(q0p0, q1p1);
  p2p1 = _mm_unpacklo_epi64(q1p1, p3p2);
  q2q1 = _mm_unpacklo_epi64(_mm_srli_si128(q1p1, 8), q3q2);
  do { __m128i flat = abs_diff(q1p1, q0p0); const __m128i abs_p1q1p0q0 = abs_diff(p1p0, q1q0); __m128i abs_p0q0, abs_p1q1, work; hev = _mm_unpacklo_epi8(_mm_max_epu8(flat, _mm_srli_si128(flat, 8)), zero); hev = _mm_cmpgt_epi16(hev, thresh); hev = _mm_packs_epi16(hev, hev); abs_p0q0 = _mm_adds_epu8(abs_p1q1p0q0, abs_p1q1p0q0); abs_p1q1 = _mm_unpackhi_epi8(abs_p1q1p0q0, abs_p1q1p0q0); abs_p1q1 = _mm_srli_epi16(abs_p1q1, 9); abs_p1q1 = _mm_packs_epi16(abs_p1q1, abs_p1q1); mask = _mm_adds_epu8(abs_p0q0, abs_p1q1); work = abs_diff(p3p2, p2p1); flat = _mm_max_epu8(work, flat); work = abs_diff(q3q2, q2q1); flat = _mm_max_epu8(work, flat); flat = _mm_max_epu8(flat, _mm_srli_si128(flat, 8)); mask = _mm_unpacklo_epi64(mask, flat); mask = _mm_subs_epu8(mask, limit); mask = _mm_cmpeq_epi8(mask, zero); mask = _mm_and_si128(mask, _mm_srli_si128(mask, 8)); } while (0);
  do { const __m128i t3t4 = _mm_set_epi8(3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4); const __m128i t80 = _mm_set1_epi8(0x80); __m128i filter, filter2filter1, work; ps1ps0 = _mm_xor_si128(p1p0, t80); qs1qs0 = _mm_xor_si128(q1q0, t80); work = _mm_subs_epi8(ps1ps0, qs1qs0); filter = _mm_and_si128(_mm_srli_si128(work, 8), hev); filter = _mm_subs_epi8(filter, work); filter = _mm_subs_epi8(filter, work); filter = _mm_subs_epi8(filter, work); filter = _mm_and_si128(filter, mask); filter = _mm_unpacklo_epi64(filter, filter); filter2filter1 = _mm_adds_epi8(filter, t3t4); filter = _mm_unpackhi_epi8(filter2filter1, filter2filter1); filter2filter1 = _mm_unpacklo_epi8(filter2filter1, filter2filter1); filter2filter1 = _mm_srai_epi16(filter2filter1, 11); filter = _mm_srai_epi16(filter, 11); filter2filter1 = _mm_packs_epi16(filter2filter1, filter); filter = _mm_subs_epi8(filter2filter1, ff); filter = _mm_unpacklo_epi8(filter, filter); filter = _mm_srai_epi16(filter, 9); filter = _mm_packs_epi16(filter, filter); filter = _mm_andnot_si128(hev, filter); hev = _mm_unpackhi_epi64(filter2filter1, filter); filter2filter1 = _mm_unpacklo_epi64(filter2filter1, filter); qs1qs0 = _mm_subs_epi8(qs1qs0, filter2filter1); ps1ps0 = _mm_adds_epi8(ps1ps0, hev); qs1qs0 = _mm_xor_si128(qs1qs0, t80); ps1ps0 = _mm_xor_si128(ps1ps0, t80); } while (0);
  ps1ps0 = _mm_unpackhi_epi64(ps1ps0, _mm_slli_si128(ps1ps0, 8));
  x0 = _mm_unpackhi_epi8(ps1ps0, qs1qs0);
  ps1ps0 = _mm_unpacklo_epi8(ps1ps0, qs1qs0);
  qs1qs0 = _mm_unpackhi_epi8(ps1ps0, x0);
  ps1ps0 = _mm_unpacklo_epi8(ps1ps0, x0);
  *(int *)(s + 0 * p - 2) = _mm_cvtsi128_si32(ps1ps0);
  ps1ps0 = _mm_srli_si128(ps1ps0, 4);
  *(int *)(s + 1 * p - 2) = _mm_cvtsi128_si32(ps1ps0);
  ps1ps0 = _mm_srli_si128(ps1ps0, 4);
  *(int *)(s + 2 * p - 2) = _mm_cvtsi128_si32(ps1ps0);
  ps1ps0 = _mm_srli_si128(ps1ps0, 4);
  *(int *)(s + 3 * p - 2) = _mm_cvtsi128_si32(ps1ps0);
  *(int *)(s + 4 * p - 2) = _mm_cvtsi128_si32(qs1qs0);
  qs1qs0 = _mm_srli_si128(qs1qs0, 4);
  *(int *)(s + 5 * p - 2) = _mm_cvtsi128_si32(qs1qs0);
  qs1qs0 = _mm_srli_si128(qs1qs0, 4);
  *(int *)(s + 6 * p - 2) = _mm_cvtsi128_si32(qs1qs0);
  qs1qs0 = _mm_srli_si128(qs1qs0, 4);
  *(int *)(s + 7 * p - 2) = _mm_cvtsi128_si32(qs1qs0);
}
