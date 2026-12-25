// iblis: lang:c
// vpx_dsp/x86/vpx_asm_stubs.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <assert.h>

typedef void filter8_1dfunction(const uint8_t *src_ptr, ptrdiff_t src_pitch,
                                uint8_t *output_ptr, ptrdiff_t out_pitch,
                                uint32_t output_height, const int16_t *filter);
extern filter8_1dfunction vpx_filter_block1d16_v8_avg_sse2;   // 0x000000014021F701
extern filter8_1dfunction vpx_filter_block1d8_v8_avg_sse2;   // 0x000000014021F501
extern filter8_1dfunction vpx_filter_block1d4_v8_avg_sse2;   // 0x000000014021F35C
extern filter8_1dfunction vpx_filter_block1d16_v2_avg_sse2;   // 0x00000001402211D2
extern filter8_1dfunction vpx_filter_block1d8_v2_avg_sse2;   // 0x0000000140221111
extern filter8_1dfunction vpx_filter_block1d4_v2_avg_sse2;   // 0x0000000140221068
void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_asm_stubs.c"
// 0x0000000144302920
void vpx_convolve8_avg_vert_sse2( const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h) { assert(filter_y[3] != 128); assert(y_step_q4 == 16); if (filter_y[0] | filter_y[1] | filter_y[2]) { while (w >= 16) { vpx_filter_block1d16_v8_avg_sse2(src - src_stride * 3, src_stride, dst, dst_stride, h, filter_y); src += 16; dst += 16; w -= 16; } if (w == 8) { vpx_filter_block1d8_v8_avg_sse2(src - src_stride * 3, src_stride, dst, dst_stride, h, filter_y); } else if (w == 4) { vpx_filter_block1d4_v8_avg_sse2(src - src_stride * 3, src_stride, dst, dst_stride, h, filter_y); } } else { while (w >= 16) { vpx_filter_block1d16_v2_avg_sse2(src, src_stride, dst, dst_stride, h, filter_y); src += 16; dst += 16; w -= 16; } if (w == 8) { vpx_filter_block1d8_v2_avg_sse2(src, src_stride, dst, dst_stride, h, filter_y); } else if (w == 4) { vpx_filter_block1d4_v2_avg_sse2(src, src_stride, dst, dst_stride, h, filter_y); } } };
