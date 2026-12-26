// libvpx 1.6.1 (BSD licence), as the library publishes it.
// iblis: lang:c
#include <emmintrin.h>
#include <xmmintrin.h>
#include <stddef.h>
#include <stdint.h>
typedef int16_t tran_low_t;

// 0x000000014437D790
__m128i load_tran_low(const tran_low_t *a) {
  return _mm_load_si128((const __m128i *)a);
}
