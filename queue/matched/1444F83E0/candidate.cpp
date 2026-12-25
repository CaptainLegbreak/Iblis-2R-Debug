// iblis: lang:c
// vp9/encoder/vp9_resize.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <assert.h>
#include <limits.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
#include <stdint.h>

uint8_t clip_pixel(int val);   // 0x00000001444F7CB0
// iblis: differs this is the library's own prototype
typedef int16_t interp_kernel[8];
const interp_kernel *choose_interp_filter(int inlength, int outlength);   // 0x00000001444F8360
// iblis: differs this is the library's own prototype

// 0x00000001444F83E0
void interpolate(const uint8_t *const input, int inlength, uint8_t *output, int outlength) {
  const int64_t delta =
      (((uint64_t)inlength << 32) + outlength / 2) / outlength;
  const int64_t offset =
      inlength > outlength
          ? (((int64_t)(inlength - outlength) << 31) + outlength / 2) /
                outlength
          : -(((int64_t)(outlength - inlength) << 31) + outlength / 2) /
                outlength;
  uint8_t *optr = output;
  int x, x1, x2, sum, k, int_pel, sub_pel;
  int64_t y;
  const interp_kernel *interp_filters =
      choose_interp_filter(inlength, outlength);
  x = 0;
  y = offset;
  while ((y >> 32) < (8 / 2 - 1)) {
    x++;
    y += delta;
  }
  x1 = x;
  x = outlength - 1;
  y = delta * x + offset;
  while ((y >> 32) + (int64_t)(8 / 2) >=
         inlength) {
    x--;
    y -= delta;
  }
  x2 = x;
  if (x1 > x2) {
    for (x = 0, y = offset; x < outlength; ++x, y += delta) {
      const int16_t *filter;
      int_pel = y >> 32;
      sub_pel = (y >> (32 - 5)) & ((1 << 5) - 1);
      filter = interp_filters[sub_pel];
      sum = 0;
      for (k = 0; k < 8; ++k) {
        const int pk = int_pel - 8 / 2 + 1 + k;
        sum += filter[k] *
               input[(pk < 0 ? 0 : (pk >= inlength ? inlength - 1 : pk))];
      }
      *optr++ = clip_pixel((((sum) + (1 << ((7)-1))) >> (7)));
    }
  } else {
    for (x = 0, y = offset; x < x1; ++x, y += delta) {
      const int16_t *filter;
      int_pel = y >> 32;
      sub_pel = (y >> (32 - 5)) & ((1 << 5) - 1);
      filter = interp_filters[sub_pel];
      sum = 0;
      for (k = 0; k < 8; ++k)
        sum += filter[k] * input[(int_pel - 8 / 2 + 1 + k < 0
                                      ? 0
                                      : int_pel - 8 / 2 + 1 + k)];
      *optr++ = clip_pixel((((sum) + (1 << ((7)-1))) >> (7)));
    }
    for (; x <= x2; ++x, y += delta) {
      const int16_t *filter;
      int_pel = y >> 32;
      sub_pel = (y >> (32 - 5)) & ((1 << 5) - 1);
      filter = interp_filters[sub_pel];
      sum = 0;
      for (k = 0; k < 8; ++k)
        sum += filter[k] * input[int_pel - 8 / 2 + 1 + k];
      *optr++ = clip_pixel((((sum) + (1 << ((7)-1))) >> (7)));
    }
    for (; x < outlength; ++x, y += delta) {
      const int16_t *filter;
      int_pel = y >> 32;
      sub_pel = (y >> (32 - 5)) & ((1 << 5) - 1);
      filter = interp_filters[sub_pel];
      sum = 0;
      for (k = 0; k < 8; ++k)
        sum += filter[k] * input[(int_pel - 8 / 2 + 1 + k >= inlength
                                      ? inlength - 1
                                      : int_pel - 8 / 2 + 1 + k)];
      *optr++ = clip_pixel((((sum) + (1 << ((7)-1))) >> (7)));
    }
  }
}
