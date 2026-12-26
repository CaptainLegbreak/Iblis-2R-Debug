// libvpx 1.6.1 (BSD licence), as the library publishes it.
// iblis: lang:c
#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
int abs(int);   // 0x0000000143AAECE0
typedef unsigned char uc;

// 0x00000001442F8580
signed char vp8_simple_filter_mask(uc blimit, uc p1, uc p0, uc q0,
                                          uc q1) {
  signed char mask = (abs(p0 - q0) * 2 + abs(p1 - q1) / 2 <= blimit) * -1;
  return mask;
}
