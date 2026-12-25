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
int our_select(curl_socket_t maxfd, fd_set *fds_read, fd_set *fds_write, fd_set *fds_err, timediff_t timeout_ms);   // 0x00000001436B9A00
int PASCAL FAR __WSAFDIsSet(SOCKET, fd_set*);   // 0x0000000143A448F3

// 0x00000001436B92B0
int Curl_poll(struct pollfd ufds[], unsigned int nfds, timediff_t timeout_ms) {
  fd_set fds_read;
  fd_set fds_write;
  fd_set fds_err;
  curl_socket_t maxfd;
  _Bool fds_none = 1;
  unsigned int i;
  int r;
  if(ufds) {
    for(i = 0; i < nfds; i++) {
      if(ufds[i].fd != (SOCKET)(~0)) {
        fds_none = 0;
        break;
      }
    }
  }
  if(fds_none) {
    return Curl_wait_ms(timeout_ms);
  }
  (((fd_set *)(&fds_read))->fd_count=0);
  (((fd_set *)(&fds_write))->fd_count=0);
  (((fd_set *)(&fds_err))->fd_count=0);
  maxfd = (curl_socket_t)-1;
  for(i = 0; i < nfds; i++) {
    ufds[i].revents = 0;
    if(ufds[i].fd == (SOCKET)(~0))
      continue;
    do { if(!((ufds[i].fd) < (SOCKET)(~0))) { (WSASetLastError((int)(10022L))); return -1; } } while(0);
    if(ufds[i].events & ((0x0100 | 0x0200)|(0x0010)|0x0400|
                         0x0100|0x0010|0x0200)) {
      if(ufds[i].fd > maxfd)
        maxfd = ufds[i].fd;
      if(ufds[i].events & (0x0100|(0x0100 | 0x0200)))
        do { u_int __i; for (__i = 0; __i < ((fd_set *)(&fds_read))->fd_count; __i++) { if (((fd_set *)(&fds_read))->fd_array[__i] == (ufds[i].fd)) { break; } } if (__i == ((fd_set *)(&fds_read))->fd_count) { if (((fd_set *)(&fds_read))->fd_count < 64) { ((fd_set *)(&fds_read))->fd_array[__i] = (ufds[i].fd); ((fd_set *)(&fds_read))->fd_count++; } } } while(0, 0);
      if(ufds[i].events & (0x0010|(0x0010)))
        do { u_int __i; for (__i = 0; __i < ((fd_set *)(&fds_write))->fd_count; __i++) { if (((fd_set *)(&fds_write))->fd_array[__i] == (ufds[i].fd)) { break; } } if (__i == ((fd_set *)(&fds_write))->fd_count) { if (((fd_set *)(&fds_write))->fd_count < 64) { ((fd_set *)(&fds_write))->fd_array[__i] = (ufds[i].fd); ((fd_set *)(&fds_write))->fd_count++; } } } while(0, 0);
      if(ufds[i].events & (0x0200|0x0400))
        do { u_int __i; for (__i = 0; __i < ((fd_set *)(&fds_err))->fd_count; __i++) { if (((fd_set *)(&fds_err))->fd_array[__i] == (ufds[i].fd)) { break; } } if (__i == ((fd_set *)(&fds_err))->fd_count) { if (((fd_set *)(&fds_err))->fd_count < 64) { ((fd_set *)(&fds_err))->fd_array[__i] = (ufds[i].fd); ((fd_set *)(&fds_err))->fd_count++; } } } while(0, 0);
    }
  }
  r = our_select(maxfd, &fds_read, &fds_write, &fds_err, timeout_ms);
  if(r <= 0)
    return r;
  r = 0;
  for(i = 0; i < nfds; i++) {
    ufds[i].revents = 0;
    if(ufds[i].fd == (SOCKET)(~0))
      continue;
    if(__WSAFDIsSet((SOCKET)(ufds[i].fd), (fd_set *)(&fds_read))) {
      if(ufds[i].events & 0x0100)
        ufds[i].revents |= 0x0100;
      if(ufds[i].events & (0x0100 | 0x0200))
        ufds[i].revents |= (0x0100 | 0x0200);
    }
    if(__WSAFDIsSet((SOCKET)(ufds[i].fd), (fd_set *)(&fds_write))) {
      if(ufds[i].events & 0x0010)
        ufds[i].revents |= 0x0010;
      if(ufds[i].events & (0x0010))
        ufds[i].revents |= (0x0010);
    }
    if(__WSAFDIsSet((SOCKET)(ufds[i].fd), (fd_set *)(&fds_err))) {
      if(ufds[i].events & 0x0200)
        ufds[i].revents |= 0x0200;
      if(ufds[i].events & 0x0400)
        ufds[i].revents |= 0x0400;
    }
    if(ufds[i].revents != 0)
      r++;
  }
  return r;
}
