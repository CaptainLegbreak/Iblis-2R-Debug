// iblis: lang:c
// vpx_dsp/x86/variance_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>

int vpx_sub_pixel_avg_variance16xh_sse2( const uint8_t *src, ptrdiff_t src_stride, int x_offset, int y_offset, const uint8_t *dst, ptrdiff_t dst_stride, const uint8_t *sec, ptrdiff_t sec_stride, int height, unsigned int *sse, void *unused0, void *unused);   // 0x0000000140229590

// 0x00000001443499E0
unsigned int vpx_sub_pixel_avg_variance16x16_sse2( const uint8_t *src, int src_stride, int x_offset, int y_offset, const uint8_t *dst, int dst_stride, unsigned int *sseptr, const uint8_t *sec) { unsigned int sse; int se = vpx_sub_pixel_avg_variance16xh_sse2( src, src_stride, x_offset, y_offset, dst, dst_stride, sec, 16, 16, &sse, NULL, NULL); if (16 > 16) { unsigned int sse2; int se2 = vpx_sub_pixel_avg_variance16xh_sse2( src + 16, src_stride, x_offset, y_offset, dst + 16, dst_stride, sec + 16, 16, 16, &sse2, NULL, NULL); se += se2; sse += sse2; if (16 > 16 * 2) { se2 = vpx_sub_pixel_avg_variance16xh_sse2( src + 32, src_stride, x_offset, y_offset, dst + 32, dst_stride, sec + 32, 16, 16, &sse2, NULL, NULL); se += se2; sse += sse2; se2 = vpx_sub_pixel_avg_variance16xh_sse2( src + 48, src_stride, x_offset, y_offset, dst + 48, dst_stride, sec + 48, 16, 16, &sse2, NULL, NULL); se += se2; sse += sse2; } } *sseptr = sse; return sse - (unsigned int)((uint32_t)((int64_t) se * se) >> (4 + 4)); }
