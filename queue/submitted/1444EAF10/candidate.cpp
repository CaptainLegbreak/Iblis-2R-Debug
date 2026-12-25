// iblis: lang:c
// vp9/encoder/vp9_svc_layercontext.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdarg.h>
#include <setjmp.h>
#include <errno.h>
#include <limits.h>



// 0x00000001444EAF10
void get_layer_resolution(const int width_org, const int height_org, const int num, const int den, int *width_out, int *height_out) {
  int w, h;
  if (width_out == NULL || height_out == NULL || den == 0) return;
  w = width_org * num / den;
  h = height_org * num / den;
  w += w % 2;
  h += h % 2;
  *width_out = w;
  *height_out = h;
}
