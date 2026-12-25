// iblis: lang:c
// vp9/common/x86/vp9_idct_intrin_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <emmintrin.h>

typedef int16_t tran_low_t;
__m128i load_input_data(const tran_low_t *data);   // 0x000000014446A580
void idct8_sse2(__m128i *in);   // 0x000000014437DC70
void iadst8_sse2(__m128i *in);   // 0x000000014437F230
void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\x86\\vp9_idct_intrin_sse2.c"
// 0x0000000144469BE0
void vp9_iht8x8_64_add_sse2(const tran_low_t *input, uint8_t *dest, int stride, int tx_type) {
  __m128i in[8];
  const __m128i zero = _mm_setzero_si128();
  const __m128i final_rounding = _mm_set1_epi16(1 << 4);


  in[0] = load_input_data(input);
  in[1] = load_input_data(input + 8 * 1);
  in[2] = load_input_data(input + 8 * 2);
  in[3] = load_input_data(input + 8 * 3);
  in[4] = load_input_data(input + 8 * 4);
  in[5] = load_input_data(input + 8 * 5);
  in[6] = load_input_data(input + 8 * 6);
  in[7] = load_input_data(input + 8 * 7);

  switch (tx_type) {
    case 0:
      idct8_sse2(in);
      idct8_sse2(in);
      break;
    case 1:
      idct8_sse2(in);
      iadst8_sse2(in);
      break;
    case 2:
      iadst8_sse2(in);
      idct8_sse2(in);
      break;
    case 3:
      iadst8_sse2(in);
      iadst8_sse2(in);
      break;
    default: assert(0); break;
  }


  in[0] = _mm_adds_epi16(in[0], final_rounding);
  in[1] = _mm_adds_epi16(in[1], final_rounding);
  in[2] = _mm_adds_epi16(in[2], final_rounding);
  in[3] = _mm_adds_epi16(in[3], final_rounding);
  in[4] = _mm_adds_epi16(in[4], final_rounding);
  in[5] = _mm_adds_epi16(in[5], final_rounding);
  in[6] = _mm_adds_epi16(in[6], final_rounding);
  in[7] = _mm_adds_epi16(in[7], final_rounding);

  in[0] = _mm_srai_epi16(in[0], 5);
  in[1] = _mm_srai_epi16(in[1], 5);
  in[2] = _mm_srai_epi16(in[2], 5);
  in[3] = _mm_srai_epi16(in[3], 5);
  in[4] = _mm_srai_epi16(in[4], 5);
  in[5] = _mm_srai_epi16(in[5], 5);
  in[6] = _mm_srai_epi16(in[6], 5);
  in[7] = _mm_srai_epi16(in[7], 5);

  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 0 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[0], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 0 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 1 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[1], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 1 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 2 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[2], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 2 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 3 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[3], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 3 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 4 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[4], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 4 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 5 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[5], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 5 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 6 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[6], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 6 * stride), d0); };
  { __m128i d0 = _mm_loadl_epi64((__m128i *)(dest + 7 * stride)); d0 = _mm_unpacklo_epi8(d0, zero); d0 = _mm_add_epi16(in[7], d0); d0 = _mm_packus_epi16(d0, d0); _mm_storel_epi64((__m128i *)(dest + 7 * stride), d0); };
}
