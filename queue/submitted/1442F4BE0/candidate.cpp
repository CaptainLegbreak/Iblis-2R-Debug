// libvpx 1.6.1 (BSD licence), as the library publishes it.
// iblis: lang:c
#include <tmmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <assert.h>
#include <intrin.h>

// 0x00000001442F4BE0
int bsr(int mask) {
  unsigned long eob;
  _BitScanReverse(&eob, mask);
  eob++;
  if (mask == 0) eob = 0;
  return eob;
}
