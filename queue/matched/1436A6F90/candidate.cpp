// iblis: lang:c
// lib/transfer.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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
#include <signal.h>
#include <security.h>
#include <rpc.h>
#include <schnlsp.h>

typedef SOCKET curl_socket_t;

// 0x00000001436A6F90
void win_update_buffer_size(curl_socket_t sockfd) {
  int result;
  ULONG ideal;
  DWORD ideallen;
  result = WSAIoctl(sockfd, (0x40000000|(((long)sizeof(ULONG)&0x7f)<<16)|(('t')<<8)|(123)), 0, 0,
                    &ideal, sizeof(ideal), &ideallen, 0, 0);
  if(result == 0) {
    setsockopt(sockfd, 0xffff, 0x1001,
               (const char *)&ideal, sizeof(ideal));
  }
}
