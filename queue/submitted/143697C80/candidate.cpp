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
typedef SOCKET curl_socket_t;

// 0x0000000143697C80
_Bool verifyconnect(curl_socket_t sockfd, int *error) {
  _Bool rc = 1;
  int err = 0;
  curl_socklen_t errSize = sizeof(err);
  SleepEx(0, 0);
  if(0 != getsockopt(sockfd, 0xffff, 0x1007, (void *)&err, &errSize))
    err = ((int)WSAGetLastError());
  if((0 == err) || (10056L == err))
    rc = 1;
  else
    rc = 0;
  if(error)
    *error = err;
  return rc;
}
