// iblis: lang:c
// vpx_dsp/add_noise.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <math.h>
#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>

double gaussian(double sigma, double mu, double x);   // 0x00000001443A27E0
int rand(void);   // 0x0000000143AD0A10

// 0x00000001443A2880
int vpx_setup_noise(double sigma, int8_t *noise, int size) {
  int8_t char_dist[256];
  int next = 0, i, j;
  for (i = -32; i < 32; ++i) {
    const int a_i = (int)(0.5 + 256 * gaussian(sigma, 0, i));
    if (a_i) {
      for (j = 0; j < a_i; ++j) {
        char_dist[next + j] = (int8_t)i;
      }
      next = next + j;
    }
  }
  for (; next < 256; ++next) {
    char_dist[next] = 0;
  }
  for (i = 0; i < size; ++i) {
    noise[i] = char_dist[rand() & 0xff];
  }
  return -char_dist[0];
}
