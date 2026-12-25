// iblis: std:c++17
// stbiw.cpp: stb_image.h / stb_image_write.h of the stb libraries (Sean Barrett and contributors, public domain), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stdio.h>
extern "C" void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <assert.h>
extern "C" void* malloc(size_t);   // 0x0000000143AE6080



typedef unsigned int stbiw_uint32;

typedef int stb_image_write_test[sizeof(stbiw_uint32)==4 ? 1 : -1];

void *stbiw__sbgrowf(void **arr, int increment, int itemsize);   // 0x0000000143BB5730
// iblis: differs the types are the library's own

unsigned char *stbiw__zlib_flushf(unsigned char *data, unsigned int *bitbuffer, int *bitcount);   // 0x0000000143BB5860
// iblis: differs the types are the library's own

int stbiw__zlib_bitrev(int code, int codebits);   // 0x0000000143BB5960

unsigned int stbiw__zlib_countm(unsigned char *a, unsigned char *b, int limit);   // 0x0000000143BB59C0
// iblis: differs the types are the library's own

unsigned int stbiw__zhash(unsigned char *data);   // 0x0000000143BB5A30
// iblis: differs the types are the library's own

#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_write.h"
// 0x0000000143BB5AF0
unsigned char * stbi_zlib_compress(unsigned char *data, int data_len, int *out_len, int quality) {

   static unsigned short lengthc[] = { 3,4,5,6,7,8,9,10,11,13,15,17,19,23,27,31,35,43,51,59,67,83,99,115,131,163,195,227,258, 259 };
   static unsigned char lengtheb[]= { 0,0,0,0,0,0,0, 0, 1, 1, 1, 1, 2, 2, 2, 2, 3, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 0 };
   static unsigned short distc[] = { 1,2,3,4,5,7,9,13,17,25,33,49,65,97,129,193,257,385,513,769,1025,1537,2049,3073,4097,6145,8193,12289,16385,24577, 32768 };
   static unsigned char disteb[] = { 0,0,0,0,1,1,2,2,3,3,4,4,5,5,6,6,7,7,8,8,9,9,10,10,11,11,12,12,13,13 };
   unsigned int bitbuf=0;
   int i,j, bitcount=0;
   unsigned char *out = 0;
   unsigned char ***hash_table = (unsigned char***) malloc(16384 * sizeof(char**));
   if (hash_table == 0)
      return 0;
   if (quality < 5) quality = 5;

   ((((out)==0 || ((int *) (out) - 2)[1]+(1) >= ((int *) (out) - 2)[0]) ? stbiw__sbgrowf((void **) &(out), (1), sizeof(*(out))) : 0), (out)[((int *) (out) - 2)[1]++] = (0x78));
   ((((out)==0 || ((int *) (out) - 2)[1]+(1) >= ((int *) (out) - 2)[0]) ? stbiw__sbgrowf((void **) &(out), (1), sizeof(*(out))) : 0), (out)[((int *) (out) - 2)[1]++] = (0x5e));
   (bitbuf |= (1) << bitcount, bitcount += (1), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount)));
   (bitbuf |= (1) << bitcount, bitcount += (2), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount)));

   for (i=0; i < 16384; ++i)
      hash_table[i] = 0;

   i=0;
   while (i < data_len-3) {

      int h = stbiw__zhash(data+i)&(16384 -1), best=3;
      unsigned char *bestloc = 0;
      unsigned char **hlist = hash_table[h];
      int n = ((hlist) ? ((int *) (hlist) - 2)[1] : 0);
      for (j=0; j < n; ++j) {
         if (hlist[j]-data > i-32768) {
            int d = stbiw__zlib_countm(hlist[j], data+i, data_len-i);
            if (d >= best) best=d,bestloc=hlist[j];
         }
      }

      if (hash_table[h] && ((int *) (hash_table[h]) - 2)[1] == 2*quality) {
         memmove(hash_table[h],hash_table[h]+quality,sizeof(hash_table[h][0])*quality);
         ((int *) (hash_table[h]) - 2)[1] = quality;
      }
      ((((hash_table[h])==0 || ((int *) (hash_table[h]) - 2)[1]+(1) >= ((int *) (hash_table[h]) - 2)[0]) ? stbiw__sbgrowf((void **) &(hash_table[h]), (1), sizeof(*(hash_table[h]))) : 0), (hash_table[h])[((int *) (hash_table[h]) - 2)[1]++] = (data+i));

      if (bestloc) {

         h = stbiw__zhash(data+i+1)&(16384 -1);
         hlist = hash_table[h];
         n = ((hlist) ? ((int *) (hlist) - 2)[1] : 0);
         for (j=0; j < n; ++j) {
            if (hlist[j]-data > i-32767) {
               int e = stbiw__zlib_countm(hlist[j], data+i+1, data_len-i-1);
               if (e > best) {
                  bestloc = 0;
                  break;
               }
            }
         }
      }

      if (bestloc) {
         int d = (int) (data+i - bestloc);
#line 876
         assert(d <= 32767 && best <= 258);
         for (j=0; best > lengthc[j+1]-1; ++j);
         ((j+257) <= 143 ? (bitbuf |= (stbiw__zlib_bitrev(0x30 + (j+257),8)) << bitcount, bitcount += (8), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))) : (j+257) <= 255 ? (bitbuf |= (stbiw__zlib_bitrev(0x190 + (j+257)-144,9)) << bitcount, bitcount += (9), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))) : (j+257) <= 279 ? (bitbuf |= (stbiw__zlib_bitrev(0 + (j+257)-256,7)) << bitcount, bitcount += (7), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))) : (bitbuf |= (stbiw__zlib_bitrev(0xc0 + (j+257)-280,8)) << bitcount, bitcount += (8), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))));
         if (lengtheb[j]) (bitbuf |= (best - lengthc[j]) << bitcount, bitcount += (lengtheb[j]), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount)));
         for (j=0; d > distc[j+1]-1; ++j);
         (bitbuf |= (stbiw__zlib_bitrev(j,5)) << bitcount, bitcount += (5), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount)));
         if (disteb[j]) (bitbuf |= (d - distc[j]) << bitcount, bitcount += (disteb[j]), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount)));
         i += best;
      } else {
         ((data[i]) <= 143 ? (bitbuf |= (stbiw__zlib_bitrev(0x30 + (data[i]),8)) << bitcount, bitcount += (8), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))) : (bitbuf |= (stbiw__zlib_bitrev(0x190 + (data[i])-144,9)) << bitcount, bitcount += (9), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))));
         ++i;
      }
   }

   for (;i < data_len; ++i)
      ((data[i]) <= 143 ? (bitbuf |= (stbiw__zlib_bitrev(0x30 + (data[i]),8)) << bitcount, bitcount += (8), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))) : (bitbuf |= (stbiw__zlib_bitrev(0x190 + (data[i])-144,9)) << bitcount, bitcount += (9), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))));
   ((256) <= 143 ? (bitbuf |= (stbiw__zlib_bitrev(0x30 + (256),8)) << bitcount, bitcount += (8), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))) : (256) <= 255 ? (bitbuf |= (stbiw__zlib_bitrev(0x190 + (256)-144,9)) << bitcount, bitcount += (9), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))) : (256) <= 279 ? (bitbuf |= (stbiw__zlib_bitrev(0 + (256)-256,7)) << bitcount, bitcount += (7), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))) : (bitbuf |= (stbiw__zlib_bitrev(0xc0 + (256)-280,8)) << bitcount, bitcount += (8), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount))));

   while (bitcount)
      (bitbuf |= (0) << bitcount, bitcount += (1), (out = stbiw__zlib_flushf(out, &bitbuf, &bitcount)));

   for (i=0; i < 16384; ++i)
      (void) ((hash_table[i]) ? free(((int *) (hash_table[i]) - 2)),0 : 0);   // 0x0000000143AB1430
   free(hash_table);

   {

      unsigned int s1=1, s2=0;
      int blocklen = (int) (data_len % 5552);
      j=0;
      while (j < data_len) {
         for (i=0; i < blocklen; ++i) s1 += data[j+i], s2 += s1;
         s1 %= 65521, s2 %= 65521;
         j += blocklen;
         blocklen = 5552;
      }
      ((((out)==0 || ((int *) (out) - 2)[1]+(1) >= ((int *) (out) - 2)[0]) ? stbiw__sbgrowf((void **) &(out), (1), sizeof(*(out))) : 0), (out)[((int *) (out) - 2)[1]++] = ((unsigned char) ((s2 >> 8) & 0xff)));
      ((((out)==0 || ((int *) (out) - 2)[1]+(1) >= ((int *) (out) - 2)[0]) ? stbiw__sbgrowf((void **) &(out), (1), sizeof(*(out))) : 0), (out)[((int *) (out) - 2)[1]++] = ((unsigned char) ((s2) & 0xff)));
      ((((out)==0 || ((int *) (out) - 2)[1]+(1) >= ((int *) (out) - 2)[0]) ? stbiw__sbgrowf((void **) &(out), (1), sizeof(*(out))) : 0), (out)[((int *) (out) - 2)[1]++] = ((unsigned char) ((s1 >> 8) & 0xff)));
      ((((out)==0 || ((int *) (out) - 2)[1]+(1) >= ((int *) (out) - 2)[0]) ? stbiw__sbgrowf((void **) &(out), (1), sizeof(*(out))) : 0), (out)[((int *) (out) - 2)[1]++] = ((unsigned char) ((s1) & 0xff)));
   }
   *out_len = ((int *) (out) - 2)[1];

   memmove(((int *) (out) - 2),out,*out_len);
   return (unsigned char *) ((int *) (out) - 2);

}

