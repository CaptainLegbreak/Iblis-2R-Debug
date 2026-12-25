// iblis: lang:c
// lib/connect.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

typedef int curl_socklen_t;
char *Curl_inet_ntop(int af, const void *addr, char *buf, size_t size);   // 0x00000001436D3A00
// iblis: differs this is the library's own prototype

// 0x0000000143697160
_Bool Curl_addr2string(struct sockaddr *sa, curl_socklen_t salen, char *addr, long *port) {
  struct sockaddr_in *si = ((void *)0);
  (void)salen;
  switch(sa->sa_family) {
    case 2:
      si = (struct sockaddr_in *)(void *) sa;
      if(Curl_inet_ntop(sa->sa_family, &si->sin_addr,
                        addr, sizeof("ffff:ffff:ffff:ffff:ffff:ffff:255.255.255.255"))) {
        unsigned short us_port = ntohs(si->sin_port);
        *port = us_port;
        return 1;
      }
      break;
    default:
      break;
  }
  addr[0] = '\0';
  *port = 0;
  (*_errno()) = 10047L;
  return 0;
}
