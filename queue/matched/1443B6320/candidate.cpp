// iblis: lang:c
// vp9/common/vp9_entropymv.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <errno.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>

typedef enum {
  MV_CLASS_0 = 0,
  MV_CLASS_1 = 1,
  MV_CLASS_2 = 2,
  MV_CLASS_3 = 3,
  MV_CLASS_4 = 4,
  MV_CLASS_5 = 5,
  MV_CLASS_6 = 6,
  MV_CLASS_7 = 7,
  MV_CLASS_8 = 8,
  MV_CLASS_9 = 9,
  MV_CLASS_10 = 10,
} MV_CLASS_TYPE;
typedef struct {
  unsigned int sign[2];
  unsigned int classes[11];
  unsigned int class0[(1 << 1)];
  unsigned int bits[(11 + 1 - 2)][2];
  unsigned int class0_fp[(1 << 1)][4];
  unsigned int fp[4];
  unsigned int class0_hp[2];
  unsigned int hp[2];
} nmv_component_counts;
MV_CLASS_TYPE vp9_get_mv_class(int z, int *offset);   // 0x00000001443B6190
// iblis: differs this is the library's own prototype
void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_entropymv.c"
// 0x00000001443B6320
void inc_mv_component(int v, nmv_component_counts *comp_counts, int incr, int usehp) {
  int s, z, c, o, d, e, f;
  assert(v != 0);
  s = v < 0;
  comp_counts->sign[s] += incr;
  z = (s ? -v : v) - 1;

  c = vp9_get_mv_class(z, &o);
  comp_counts->classes[c] += incr;

  d = (o >> 3);
  f = (o >> 1) & 3;
  e = (o & 1);

  if (c == MV_CLASS_0) {
    comp_counts->class0[d] += incr;
    comp_counts->class0_fp[d][f] += incr;
    comp_counts->class0_hp[e] += usehp * incr;
  } else {
    int i;
    int b = c + 1 - 1;
    for (i = 0; i < b; ++i) comp_counts->bits[i][((d >> i) & 1)] += incr;
    comp_counts->fp[f] += incr;
    comp_counts->hp[e] += usehp * incr;
  }
}
