// iblis: lang:c
// lib/warnless.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

unsigned int curlx_uztoui(size_t uznum);   // 0x0000000143699B90
// iblis: differs this is the library's own prototype
int __cdecl _read(int, void*, unsigned int);   // 0x0000000143B20760

// 0x0000000143699D00
__int64 curlx_read(int fd, void *buf, size_t count) {
  return (__int64)_read(fd, buf, curlx_uztoui(count));
}
