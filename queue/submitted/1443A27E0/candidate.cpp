// iblis: lang:c
// vpx_dsp/add_noise.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <math.h>
#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>

double sqrt(double);   // 0x0000000143AE78D0
double exp(double);   // 0x000000014536E550

// 0x00000001443A27E0
double gaussian(double sigma, double mu, double x) {
  return 1 / (sigma * sqrt(2.0 * 3.14159265)) *
         (exp(-(x - mu) * (x - mu) / (2 * sigma * sigma)));
}
