// libvpx 1.6.1 (BSD licence), as the library publishes it.
// iblis: lang:c
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <intrin.h>
#include <immintrin.h>
#include <windows.h>
struct loop_filter_info;
void vp8_loop_filter_bh_sse2(unsigned char *y, unsigned char *u, unsigned char *v, int ystride, int uv_stride, struct loop_filter_info *lfi);
typedef struct loop_filter_info {
  const unsigned char *mblim;
  const unsigned char *blim;
  const unsigned char *lim;
  const unsigned char *hev_thr;
} loop_filter_info;
typedef void loop_filter_uvfunction(unsigned char *u,
                                    int p,
                                    const unsigned char *blimit,
                                    const unsigned char *limit,
                                    const unsigned char *thresh,
                                    unsigned char *v);
void vp8_loop_filter_bh_y_sse2(unsigned char *src, int pitch, const unsigned char *blimit, const unsigned char *limit, const unsigned char *thresh, int count);   // 0x000000014021D140
extern loop_filter_uvfunction vp8_loop_filter_horizontal_edge_uv_sse2;   // 0x00000001401FCB30

// 0x00000001442F8FA0
void vp8_loop_filter_bh_sse2(unsigned char *y_ptr, unsigned char *u_ptr,
                             unsigned char *v_ptr, int y_stride, int uv_stride,
                             loop_filter_info *lfi) {
  vp8_loop_filter_bh_y_sse2(y_ptr, y_stride, lfi->blim, lfi->lim, lfi->hev_thr,
                            2);
  if (u_ptr) {
    vp8_loop_filter_horizontal_edge_uv_sse2(u_ptr + 4 * uv_stride, uv_stride,
                                            lfi->blim, lfi->lim, lfi->hev_thr,
                                            v_ptr + 4 * uv_stride);
  }
}
