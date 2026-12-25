// iblis: lang:c
// lib/x509asn1.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
#define WIN32_LEAN_AND_MEAN 1
#define NOMINMAX 1
#define SECURITY_WIN32 1
#define _WIN32_WINNT 0x0601
#define _CRT_SECURE_NO_WARNINGS
#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <ws2tcpip.h>
#include <stdio.h>
#include <sys/types.h>
#include <time.h>
#include <tchar.h>
#include <assert.h>
#include <io.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <malloc.h>
#include <fcntl.h>
#include <stdbool.h>
#include <security.h>
#include <rpc.h>
#include <schnlsp.h>

typedef void *(*curl_malloc_callback)(size_t size);
typedef void (*curl_free_callback)(void *ptr);
extern curl_malloc_callback Curl_cmalloc;   // 0x0000000149ADA070
// iblis: differs this is the library's own prototype
extern curl_free_callback gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x00000001436E40C0
__int64 utf8asn1str(char **to, int type, const char *from, const char *end) {
  size_t inlength = end - from;
  int size = 1;
  size_t outlength;
  char *buf;
  *to = ((void *)0);
  switch(type) {
  case 30:
    size = 2;
    break;
  case 28:
    size = 4;
    break;
  case 18:
  case 19:
  case 20:
  case 22:
  case 26:
  case 12:
    break;
  default:
    return -1;
  }
  if(inlength % size)
    return -1;
  if(inlength / size > (18446744073709551615U - 1) / 4)
    return -1;
  buf = Curl_cmalloc(4 * (inlength / size) + 1);
  if(!buf)
    return -1;
  if(type == 12) {
    outlength = inlength;
    if(outlength)
      memcpy(buf, from, outlength);
  }
  else {
    for(outlength = 0; from < end;) {
      int charsize;
      unsigned int wc;
      wc = 0;
      switch(size) {
      case 4:
        wc = (wc << 8) | *(const unsigned char *) from++;
        wc = (wc << 8) | *(const unsigned char *) from++;
      case 2:
        wc = (wc << 8) | *(const unsigned char *) from++;
      default:
        wc = (wc << 8) | *(const unsigned char *) from++;
      }
      charsize = 1;
      if(wc >= 0x00000080) {
        if(wc >= 0x00000800) {
          if(wc >= 0x00010000) {
            if(wc >= 0x00200000) {
              gpfn_00000001418A86E8(buf);
              return -1;
            }
            buf[outlength + 3] = (char) (0x80 | (wc & 0x3F));
            wc = (wc >> 6) | 0x00010000;
            charsize++;
          }
          buf[outlength + 2] = (char) (0x80 | (wc & 0x3F));
          wc = (wc >> 6) | 0x00000800;
          charsize++;
        }
        buf[outlength + 1] = (char) (0x80 | (wc & 0x3F));
        wc = (wc >> 6) | 0x000000C0;
        charsize++;
      }
      buf[outlength] = (char) wc;
      outlength += charsize;
    }
  }
  buf[outlength] = '\0';
  *to = buf;
  return outlength;
}
