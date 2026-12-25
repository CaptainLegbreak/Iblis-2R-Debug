// iblis: std:c++17
// stbi.cpp: stb_image.h / stb_image_write.h of the stb libraries (Sean Barrett and contributors, public domain), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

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

extern "C" {
typedef struct
{
   int (*read) (void *user,char *data,int size);
   void (*skip) (void *user,int n);
   int (*eof) (void *user);
} stbi_io_callbacks;

}

typedef unsigned short stbi__uint16;

typedef signed short stbi__int16;

typedef unsigned int stbi__uint32;

typedef unsigned char validate_uint32[sizeof(stbi__uint32)==4 ? 1 : -1];

typedef struct
{
   stbi__uint32 img_x, img_y;
   int img_n, img_out_n;
   stbi_io_callbacks io;
   void *io_user_data;
   int read_from_callbacks;
   int buflen;
   stbi_uc buffer_start[128];
   stbi_uc *img_buffer, *img_buffer_end;
   stbi_uc *img_buffer_original, *img_buffer_original_end;
} stbi__context;

int stbi__err(const char *str);   // 0x0000000143B98930
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

typedef struct
{
   stbi_uc fast[1 << 9];
   stbi__uint16 code[256];
   stbi_uc values[256];
   stbi_uc size[257];
   unsigned int maxcode[18];
   int delta[17];
} stbi__huffman;

typedef struct
{
   stbi__context *s;
   stbi__huffman huff_dc[4];
   stbi__huffman huff_ac[4];
   stbi__uint16 dequant[4][64];
   stbi__int16 fast_ac[4][1 << 9];
   int img_h_max, img_v_max;
   int img_mcu_x, img_mcu_y;
   int img_mcu_w, img_mcu_h;
   struct
   {
      int id;
      int h,v;
      int tq;
      int hd,ha;
      int dc_pred;
      int x,y,w2,h2;
      stbi_uc *data;
      void *raw_data, *raw_coeff;
      stbi_uc *linebuf;
      short *coeff;
      int coeff_w, coeff_h;
   } img_comp[4];
   stbi__uint32 code_buffer;
   int code_bits;
   unsigned char marker;
   int nomore;
   int progressive;
   int spec_start;
   int spec_end;
   int succ_high;
   int succ_low;
   int eob_run;
   int jfif;
   int app14_color_transform;
   int rgb;
   int scan_n, order[4];
   int restart_interval, todo;
   void (*idct_block_kernel)(stbi_uc *out, int out_stride, short data[64]);
   void (*YCbCr_to_RGB_kernel)(stbi_uc *out, const stbi_uc *y, const stbi_uc *pcb, const stbi_uc *pcr, int count, int step);
   stbi_uc *(*resample_row_hv_2_kernel)(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);
} stbi__jpeg;

void stbi__grow_buffer_unsafe(stbi__jpeg *j);   // 0x0000000143B9BAE0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

__forceinline int stbi__jpeg_huff_decode(stbi__jpeg *j, stbi__huffman *h);   // 0x0000000143B9BBF0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

__forceinline int stbi__extend_receive(stbi__jpeg *j, int n);   // 0x0000000143B9BE90
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

__forceinline int stbi__jpeg_get_bit(stbi__jpeg *j);   // 0x0000000143B9C040
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

// 0x0000000143B9C3C0
int stbi__jpeg_decode_block_prog_dc(stbi__jpeg *j, short data[64], stbi__huffman *hdc, int b)
{
   int diff,dc;
   int t;
   if (j->spec_end != 0) return stbi__err("can't merge dc and ac");
   if (j->code_bits < 16) stbi__grow_buffer_unsafe(j);
   if (j->succ_high == 0) {
      memset(data,0,64*sizeof(data[0]));
      t = stbi__jpeg_huff_decode(j, hdc);
      diff = t ? stbi__extend_receive(j, t) : 0;
      dc = j->img_comp[b].dc_pred + diff;
      j->img_comp[b].dc_pred = dc;
      data[0] = (short) (dc << j->succ_low);
   } else {
      if (stbi__jpeg_get_bit(j))
         data[0] += (short) (1 << j->succ_low);
   }
   return 1;
}

