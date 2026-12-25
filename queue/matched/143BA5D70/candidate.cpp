// iblis: std:c++17
// stbi.cpp: stb_image.h / stb_image_write.h of the stb libraries (Sean Barrett and contributors, public domain), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

extern "C" void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#include <stdio.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <assert.h>
#include <emmintrin.h>
#include <intrin.h>



typedef unsigned char stbi_uc;

typedef unsigned short stbi__uint16;

typedef unsigned int stbi__uint32;

typedef unsigned char validate_uint32[sizeof(stbi__uint32)==4 ? 1 : -1];

int stbi__err(const char *str);   // 0x0000000143B98930
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

typedef struct
{
   stbi__uint16 fast[1 << 9];
   stbi__uint16 firstcode[16];
   int maxcode[17];
   stbi__uint16 firstsymbol[16];
   stbi_uc size[288];
   stbi__uint16 value[288];
} stbi__zhuffman;

int stbi__zbuild_huffman(stbi__zhuffman *z, const stbi_uc *sizelist, int num);   // 0x0000000143BA5240
// iblis: differs the types are the library's own

typedef struct
{
   stbi_uc *zbuffer, *zbuffer_end;
   int num_bits;
   stbi__uint32 code_buffer;
   char *zout;
   char *zout_start;
   char *zout_end;
   int z_expandable;
   stbi__zhuffman z_length, z_distance;
} stbi__zbuf;

__forceinline unsigned int stbi__zreceive(stbi__zbuf *z, int n);   // 0x0000000143BA56F0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

__forceinline int stbi__zhuffman_decode(stbi__zbuf *a, stbi__zhuffman *z);   // 0x0000000143BA58C0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

#line 4020 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h"
// 0x0000000143BA5D70
int stbi__compute_huffman_codes(stbi__zbuf *a) {
   static const stbi_uc length_dezigzag[19] = { 16,17,18,0,8,7,9,6,10,5,11,4,12,3,13,2,14,1,15 };
   stbi__zhuffman z_codelength;
   stbi_uc lencodes[286+32+137];
   stbi_uc codelength_sizes[19];
   int i,n;

   int hlit = stbi__zreceive(a,5) + 257;
   int hdist = stbi__zreceive(a,5) + 1;
   int hclen = stbi__zreceive(a,4) + 4;
   int ntot = hlit + hdist;

   memset(codelength_sizes, 0, sizeof(codelength_sizes));   // 0x0000000143A45BE0
   for (i=0; i < hclen; ++i) {
      int s = stbi__zreceive(a,3);
      codelength_sizes[length_dezigzag[i]] = (stbi_uc) s;
   }
   if (!stbi__zbuild_huffman(&z_codelength, codelength_sizes, 19)) return 0;

   n = 0;
   while (n < ntot) {
      int c = stbi__zhuffman_decode(a, &z_codelength);
      if (c < 0 || c >= 19) return stbi__err("bad codelengths");
      if (c < 16)
         lencodes[n++] = (stbi_uc) c;
      else {
         stbi_uc fill = 0;
         if (c == 16) {
            c = stbi__zreceive(a,2)+3;
            if (n == 0) return stbi__err("bad codelengths");
            fill = lencodes[n-1];
         } else if (c == 17)
            c = stbi__zreceive(a,3)+3;
         else {
#line 4055
            assert(c == 18);
            c = stbi__zreceive(a,7)+11;
         }
         if (ntot - n < c) return stbi__err("bad codelengths");
         memset(lencodes+n, fill, c);
         n += c;
      }
   }
   if (n != ntot) return stbi__err("bad codelengths");
   if (!stbi__zbuild_huffman(&a->z_length, lencodes, hlit)) return 0;
   if (!stbi__zbuild_huffman(&a->z_distance, lencodes+hlit, hdist)) return 0;
   return 1;
}

