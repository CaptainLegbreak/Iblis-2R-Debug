// iblis: lang:c
// vpx_dsp/x86/vpx_subpixel_8t_intrin_ssse3.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <tmmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>



// 0x0000000144305470
void transpose8x8_to_dst(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride) {
  __m128i A, B, C, D, E, F, G, H;
  A = _mm_loadl_epi64((const __m128i *)src);
  B = _mm_loadl_epi64((const __m128i *)(src + src_stride));
  C = _mm_loadl_epi64((const __m128i *)(src + src_stride * 2));
  D = _mm_loadl_epi64((const __m128i *)(src + src_stride * 3));
  E = _mm_loadl_epi64((const __m128i *)(src + src_stride * 4));
  F = _mm_loadl_epi64((const __m128i *)(src + src_stride * 5));
  G = _mm_loadl_epi64((const __m128i *)(src + src_stride * 6));
  H = _mm_loadl_epi64((const __m128i *)(src + src_stride * 7));
  { const __m128i tr0_0 = _mm_unpacklo_epi8(A, B); const __m128i tr0_1 = _mm_unpacklo_epi8(C, D); const __m128i tr0_2 = _mm_unpacklo_epi8(E, F); const __m128i tr0_3 = _mm_unpacklo_epi8(G, H); const __m128i tr1_0 = _mm_unpacklo_epi16(tr0_0, tr0_1); const __m128i tr1_1 = _mm_unpackhi_epi16(tr0_0, tr0_1); const __m128i tr1_2 = _mm_unpacklo_epi16(tr0_2, tr0_3); const __m128i tr1_3 = _mm_unpackhi_epi16(tr0_2, tr0_3); const __m128i tr2_0 = _mm_unpacklo_epi32(tr1_0, tr1_2); const __m128i tr2_1 = _mm_unpackhi_epi32(tr1_0, tr1_2); const __m128i tr2_2 = _mm_unpacklo_epi32(tr1_1, tr1_3); const __m128i tr2_3 = _mm_unpackhi_epi32(tr1_1, tr1_3); A = _mm_unpacklo_epi64(tr2_0, tr2_0); B = _mm_unpackhi_epi64(tr2_0, tr2_0); C = _mm_unpacklo_epi64(tr2_1, tr2_1); D = _mm_unpackhi_epi64(tr2_1, tr2_1); E = _mm_unpacklo_epi64(tr2_2, tr2_2); F = _mm_unpackhi_epi64(tr2_2, tr2_2); G = _mm_unpacklo_epi64(tr2_3, tr2_3); H = _mm_unpackhi_epi64(tr2_3, tr2_3); };
  _mm_storel_epi64((__m128i *)dst, A);
  _mm_storel_epi64((__m128i *)(dst + dst_stride * 1), B);
  _mm_storel_epi64((__m128i *)(dst + dst_stride * 2), C);
  _mm_storel_epi64((__m128i *)(dst + dst_stride * 3), D);
  _mm_storel_epi64((__m128i *)(dst + dst_stride * 4), E);
  _mm_storel_epi64((__m128i *)(dst + dst_stride * 5), F);
  _mm_storel_epi64((__m128i *)(dst + dst_stride * 6), G);
  _mm_storel_epi64((__m128i *)(dst + dst_stride * 7), H);
}
