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
typedef SOCKET curl_socket_t;
typedef curl_off_t timediff_t;
int Curl_wait_ms(timediff_t timeout_ms);   // 0x00000001436B9980
// iblis: differs this is the library's own prototype

// 0x00000001436B9A00
int our_select(curl_socket_t maxfd, fd_set *fds_read, fd_set *fds_write, fd_set *fds_err, timediff_t timeout_ms) {
  struct timeval pending_tv;
  struct timeval *ptimeout;
  if((!fds_read || fds_read->fd_count == 0) &&
     (!fds_write || fds_write->fd_count == 0) &&
     (!fds_err || fds_err->fd_count == 0)) {
    return Curl_wait_ms(timeout_ms);
  }
  ptimeout = &pending_tv;
  if(timeout_ms < 0) {
    ptimeout = ((void *)0);
  }
  else if(timeout_ms > 0) {
    timediff_t tv_sec = timeout_ms / 1000;
    timediff_t tv_usec = (timeout_ms % 1000) * 1000;
    if(tv_sec > 2147483647L)
      tv_sec = 2147483647L;
    pending_tv.tv_sec = (long)tv_sec;
    pending_tv.tv_usec = (long)tv_usec;
  }
  else {
    pending_tv.tv_sec = 0;
    pending_tv.tv_usec = 0;
  }
  return select((int)maxfd + 1,
                fds_read && fds_read->fd_count ? fds_read : ((void *)0),
                fds_write && fds_write->fd_count ? fds_write : ((void *)0),
                fds_err && fds_err->fd_count ? fds_err : ((void *)0), ptimeout);
}
