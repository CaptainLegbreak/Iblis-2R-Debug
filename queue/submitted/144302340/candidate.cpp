// iblis: lang:c
// vpx_dsp/x86/vpx_asm_stubs.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <assert.h>

void vpx_convolve8_horiz_sse2( const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);   // 0x0000000144302BC0
// iblis: differs this is the library's own prototype
void vpx_convolve8_avg_vert_sse2( const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);   // 0x0000000144302920
// iblis: differs this is the library's own prototype
void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_dsp\\x86\\vpx_asm_stubs.c"
// 0x0000000144302340
void vpx_convolve8_avg_sse2( const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h) { assert(filter_x[3] != 128); assert(filter_y[3] != 128); assert(w <= 64); assert(h <= 64); assert(x_step_q4 == 16); assert(y_step_q4 == 16); if (filter_x[0] | filter_x[1] | filter_x[2]) { __declspec(align(16)) uint8_t fdata2[64 * 71]; vpx_convolve8_horiz_sse2(src - 3 * src_stride, src_stride, fdata2, 64, filter_x, x_step_q4, filter_y, y_step_q4, w, h + 7); vpx_convolve8_avg_vert_sse2(fdata2 + 3 * 64, 64, dst, dst_stride, filter_x, x_step_q4, filter_y, y_step_q4, w, h); } else { __declspec(align(16)) uint8_t fdata2[64 * 65]; vpx_convolve8_horiz_sse2(src, src_stride, fdata2, 64, filter_x, x_step_q4, filter_y, y_step_q4, w, h + 1); vpx_convolve8_avg_vert_sse2(fdata2, 64, dst, dst_stride, filter_x, x_step_q4, filter_y, y_step_q4, w, h); } };
