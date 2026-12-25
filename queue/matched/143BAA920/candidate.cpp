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
// iblis: differs the types are the library's own

__forceinline stbi_uc stbi__get8(stbi__context *s);   // 0x0000000143B99D20
// iblis: differs the types are the library's own

__forceinline int stbi__at_eof(stbi__context *s);   // 0x0000000143B99DD0
// iblis: differs the types are the library's own

int stbi__get16be(stbi__context *s);   // 0x0000000143B9A0B0
// iblis: differs the types are the library's own

typedef struct
{
   stbi_uc size,type,channel;
} stbi__pic_packet;

stbi_uc *stbi__readval(stbi__context *s, int channel, stbi_uc *dest);   // 0x0000000143BAA7F0
// iblis: differs the types are the library's own

void stbi__copyval(int channel,stbi_uc *dest,const stbi_uc *src);   // 0x0000000143BAA8A0
// iblis: differs the types are the library's own

// 0x0000000143BAA920
stbi_uc *stbi__pic_load_core(stbi__context *s,int width,int height,int *comp, stbi_uc *result)
{
   int act_comp=0,num_packets=0,y,chained;
   stbi__pic_packet packets[10];
   do {
      stbi__pic_packet *packet;
      if (num_packets==sizeof(packets)/sizeof(packets[0]))
         return ((unsigned char *)(size_t) (stbi__err("bad format")?0:0));
      packet = &packets[num_packets++];
      chained = stbi__get8(s);
      packet->size = stbi__get8(s);
      packet->type = stbi__get8(s);
      packet->channel = stbi__get8(s);
      act_comp |= packet->channel;
      if (stbi__at_eof(s)) return ((unsigned char *)(size_t) (stbi__err("bad file")?0:0));
      if (packet->size != 8) return ((unsigned char *)(size_t) (stbi__err("bad format")?0:0));
   } while (chained);
   *comp = (act_comp & 0x10 ? 4 : 3);
   for(y=0; y<height; ++y) {
      int packet_idx;
      for(packet_idx=0; packet_idx < num_packets; ++packet_idx) {
         stbi__pic_packet *packet = &packets[packet_idx];
         stbi_uc *dest = result+y*width*4;
         switch (packet->type) {
            default:
               return ((unsigned char *)(size_t) (stbi__err("bad format")?0:0));
            case 0: {
               int x;
               for(x=0;x<width;++x, dest+=4)
                  if (!stbi__readval(s,packet->channel,dest))
                     return 0;
               break;
            }
            case 1:
               {
                  int left=width, i;
                  while (left>0) {
                     stbi_uc count,value[4];
                     count=stbi__get8(s);
                     if (stbi__at_eof(s)) return ((unsigned char *)(size_t) (stbi__err("bad file")?0:0));
                     if (count > left)
                        count = (stbi_uc) left;
                     if (!stbi__readval(s,packet->channel,value)) return 0;
                     for(i=0; i<count; ++i,dest+=4)
                        stbi__copyval(packet->channel,dest,value);
                     left -= count;
                  }
               }
               break;
            case 2: {
               int left=width;
               while (left>0) {
                  int count = stbi__get8(s), i;
                  if (stbi__at_eof(s)) return ((unsigned char *)(size_t) (stbi__err("bad file")?0:0));
                  if (count >= 128) {
                     stbi_uc value[4];
                     if (count==128)
                        count = stbi__get16be(s);
                     else
                        count -= 127;
                     if (count > left)
                        return ((unsigned char *)(size_t) (stbi__err("bad file")?0:0));
                     if (!stbi__readval(s,packet->channel,value))
                        return 0;
                     for(i=0;i<count;++i, dest += 4)
                        stbi__copyval(packet->channel,dest,value);
                  } else {
                     ++count;
                     if (count>left) return ((unsigned char *)(size_t) (stbi__err("bad file")?0:0));
                     for(i=0;i<count;++i, dest+=4)
                        if (!stbi__readval(s,packet->channel,dest))
                           return 0;
                  }
                  left-=count;
               }
               break;
            }
         }
      }
   }
   return result;
}

