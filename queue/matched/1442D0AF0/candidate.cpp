// libvpx (BSD licence), as of August 2016: the library's own text.
// iblis: lang:c
#include <stddef.h>
#include <stdint.h>
struct blockd;
struct block;
struct macroblock;
struct variance_vtable;
union int_mv;
extern void (*vp8_bilinear_predict16x16)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_bilinear_predict8x8)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_copy32xn)(const unsigned char *src_ptr, int source_stride, unsigned char *dst_ptr, int dst_stride, int n);
extern int (*vp8_diamond_search_sad)(struct macroblock *x, struct block *b, struct blockd *d, union int_mv *ref_mv, union int_mv *best_mv, int search_param, int sad_per_bit, int *num00, struct variance_vtable *fn_ptr, int *mvcost[2], union int_mv *center_mv);
extern void (*vp8_fast_quantize_b)(struct block *, struct blockd *);
extern int (*vp8_full_search_sad)(struct macroblock *x, struct block *b, struct blockd *d, union int_mv *ref_mv, int sad_per_bit, int distance, struct variance_vtable *fn_ptr, int *mvcost[2], union int_mv *center_mv);
extern int (*vp8_refining_search_sad)(struct macroblock *x, struct block *b, struct blockd *d, union int_mv *ref_mv, int sad_per_bit, int distance, struct variance_vtable *fn_ptr, int *mvcost[2], union int_mv *center_mv);
extern void (*vp8_regular_quantize_b)(struct block *, struct blockd *);
void vp8_sixtap_predict16x16_mmx(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_sixtap_predict16x16)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_sixtap_predict4x4)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_sixtap_predict8x4)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_sixtap_predict8x8)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern const short vp8_six_tap_mmx[8][6 * 8];
typedef const short vp8_six_tap_mmx_row[6 * 8];
extern vp8_six_tap_mmx_row vp8_six_tap_mmx[8];   // 0x000000014BD31310
// iblis: differs the library's own declaration
extern void vp8_filter_block1d_h6_mmx(unsigned char *src_ptr, unsigned short *output_ptr, unsigned int src_pixels_per_line, unsigned int pixel_step, unsigned int output_height, unsigned int output_width, const short *vp8_filter);   // 0x00000001401F9F60
// iblis: differs the library's own declaration
extern void vp8_filter_block1dc_v6_mmx( unsigned short *src_ptr, unsigned char *output_ptr, int output_pitch, unsigned int pixels_per_line, unsigned int pixel_step, unsigned int output_height, unsigned int output_width, const short *vp8_filter);   // 0x00000001401FA01B
// iblis: differs the library's own declaration

// 0x00000001442D0AF0
void vp8_sixtap_predict16x16_mmx(unsigned char *src_ptr,
                                 int src_pixels_per_line, int xoffset,
                                 int yoffset, unsigned char *dst_ptr,
                                 int dst_pitch) {
  __declspec(align(16)) unsigned short FData2[24 * 24]
                                  ;
  const short *HFilter, *VFilter;
  HFilter = vp8_six_tap_mmx[xoffset];
  vp8_filter_block1d_h6_mmx(src_ptr - (2 * src_pixels_per_line), FData2,
                            src_pixels_per_line, 1, 21, 32, HFilter);
  vp8_filter_block1d_h6_mmx(src_ptr - (2 * src_pixels_per_line) + 4, FData2 + 4,
                            src_pixels_per_line, 1, 21, 32, HFilter);
  vp8_filter_block1d_h6_mmx(src_ptr - (2 * src_pixels_per_line) + 8, FData2 + 8,
                            src_pixels_per_line, 1, 21, 32, HFilter);
  vp8_filter_block1d_h6_mmx(src_ptr - (2 * src_pixels_per_line) + 12,
                            FData2 + 12, src_pixels_per_line, 1, 21, 32,
                            HFilter);
  VFilter = vp8_six_tap_mmx[yoffset];
  vp8_filter_block1dc_v6_mmx(FData2 + 32, dst_ptr, dst_pitch, 32, 16, 16, 16,
                             VFilter);
  vp8_filter_block1dc_v6_mmx(FData2 + 36, dst_ptr + 4, dst_pitch, 32, 16, 16,
                             16, VFilter);
  vp8_filter_block1dc_v6_mmx(FData2 + 40, dst_ptr + 8, dst_pitch, 32, 16, 16,
                             16, VFilter);
  vp8_filter_block1dc_v6_mmx(FData2 + 44, dst_ptr + 12, dst_pitch, 32, 16, 16,
                             16, VFilter);
}
