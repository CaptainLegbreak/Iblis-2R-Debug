// iblis: lang:c
// lib/select.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

typedef __int64 curl_off_t;
typedef curl_off_t timediff_t;

// 0x00000001436B9980
int Curl_wait_ms(timediff_t timeout_ms) {
  int r = 0;
  if(!timeout_ms)
    return 0;
  if(timeout_ms < 0) {
    (WSASetLastError((int)(10022L)));
    return -1;
  }
  if(timeout_ms >= 0xffffffffUL)
    timeout_ms = 0xffffffffUL -1;
  Sleep((ULONG)timeout_ms);
  if(r)
    r = -1;
  return r;
}
