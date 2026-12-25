// iblis: lang:c
// lib/strerror.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

size_t __cdecl wcstombs(char*, wchar_t const*, size_t);   // 0x0000000143B01000
// iblis: differs this is the library's own prototype
char* strchr(char const*, int);   // 0x0000000143A467D0

// 0x00000001436685B0
const char * get_winapi_error(int err, char *buf, size_t buflen) {
  char *p;
  wchar_t wbuf[256];
  if(!buflen)
    return ((void *)0);
  *buf = '\0';
  *wbuf = L'\0';
  if(FormatMessageW((0x00001000 |
                     0x00000200), ((void *)0), err,
                    0x00, wbuf, sizeof(wbuf)/sizeof(wchar_t), ((void *)0))) {
    size_t written = wcstombs(buf, wbuf, buflen - 1);
    if(written != (size_t)-1)
      buf[written] = '\0';
    else
      *buf = '\0';
  }
  p = strchr(buf, '\n');
  if(p) {
    if(p > buf && *(p-1) == '\r')
      *(p-1) = '\0';
    else
      *p = '\0';
  }
  return (*buf ? buf : ((void *)0));
}
