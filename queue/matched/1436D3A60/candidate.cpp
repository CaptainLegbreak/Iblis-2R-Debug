// iblis: lang:c
// lib/inet_ntop.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

int curl_msnprintf(char *buffer, size_t maxlength, const char *format, ...);   // 0x000000014369C770
int* __cdecl _errno(void);   // 0x0000000143AFFAF0

// 0x00000001436D3A60
char *inet_ntop4 (const unsigned char *src, char *dst, size_t size) {
  char tmp[sizeof("255.255.255.255")];
  size_t len;
  do { } while(0);
  tmp[0] = '\0';
  (void)curl_msnprintf(tmp, sizeof(tmp), "%d.%d.%d.%d",
                  ((int)((unsigned char)src[0])) & 0xff,
                  ((int)((unsigned char)src[1])) & 0xff,
                  ((int)((unsigned char)src[2])) & 0xff,
                  ((int)((unsigned char)src[3])) & 0xff);
  len = strlen(tmp);
  if(len == 0 || len >= size) {
    (*_errno()) = 28;
    return (((void *)0));
  }
  strcpy(dst, tmp);
  return dst;
}
