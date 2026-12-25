// iblis: lang:c
// vp9/encoder/x86/vp9_frame_scale_ssse3.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <tmmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>



// 0x000000014447E3E0
__m128i filter(const __m128i *const a, const __m128i *const b, const __m128i *const c, const __m128i *const d, const __m128i *const e, const __m128i *const f, const __m128i *const g, const __m128i *const h) {
  const __m128i coeffs_ab =
      _mm_set_epi8(6, -1, 6, -1, 6, -1, 6, -1, 6, -1, 6, -1, 6, -1, 6, -1);
  const __m128i coeffs_cd = _mm_set_epi8(78, -19, 78, -19, 78, -19, 78, -19, 78,
                                         -19, 78, -19, 78, -19, 78, -19);
  const __m128i const64_x16 = _mm_set1_epi16(64);
  const __m128i ab = _mm_unpacklo_epi8(*a, *b);
  const __m128i cd = _mm_unpacklo_epi8(*c, *d);
  const __m128i fe = _mm_unpacklo_epi8(*f, *e);
  const __m128i hg = _mm_unpacklo_epi8(*h, *g);
  const __m128i ab_terms = _mm_maddubs_epi16(ab, coeffs_ab);
  const __m128i cd_terms = _mm_maddubs_epi16(cd, coeffs_cd);
  const __m128i fe_terms = _mm_maddubs_epi16(fe, coeffs_cd);
  const __m128i hg_terms = _mm_maddubs_epi16(hg, coeffs_ab);
  const __m128i abcd_terms = _mm_add_epi16(ab_terms, cd_terms);
  const __m128i fehg_terms = _mm_add_epi16(fe_terms, hg_terms);
  const __m128i terms = _mm_adds_epi16(abcd_terms, fehg_terms);
  const __m128i round = _mm_adds_epi16(terms, const64_x16);
  const __m128i shift = _mm_srai_epi16(round, 7);
  return _mm_packus_epi16(shift, shift);
}
