// iblis: lang:c
// lib/x509asn1.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
#define WIN32_LEAN_AND_MEAN 1
#define NOMINMAX 1
#define SECURITY_WIN32 1
#define _WIN32_WINNT 0x0601
#define _CRT_SECURE_NO_WARNINGS
#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <assert.h>
#include <stdlib.h>

char *curl_maprintf(const char *format, ...);   // 0x000000014369C950
// iblis: differs this is the library's own prototype

// 0x00000001436E4C70
const char *UTime2str(const char *beg, const char *end) {
  const char *tzp;
  size_t tzl;
  const char *sec;
  for(tzp = beg; tzp < end && *tzp >= '0' && *tzp <= '9'; tzp++)
    ;
  sec = beg + 10;
  switch(tzp - sec) {
  case 0:
    sec = "00";
  case 2:
    break;
  default:
    return ((void *)0);
  }
  if(tzp >= end)
    return ((void *)0);
  if(*tzp == 'Z') {
    tzp = "GMT";
    end = tzp + 3;
  }
  else
    tzp++;
  tzl = end - tzp;
  return curl_maprintf("%u%.2s-%.2s-%.2s %.2s:%.2s:%.2s %.*s",
                       20 - (*beg >= '5'), beg, beg + 2, beg + 4,
                       beg + 6, beg + 8, sec,
                       tzl, tzp);
}
