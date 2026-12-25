// iblis: lang:c
// lib/curl_threads.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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
#include <process.h>



// 0x00000001436BF850
HANDLE Curl_thread_create(unsigned int (__stdcall *func) (void *), void *arg) {
  typedef uintptr_t curl_win_thread_handle_t;
  HANDLE t;
  curl_win_thread_handle_t thread_handle;
  thread_handle = _beginthreadex(((void *)0), 0, func, arg, 0, ((void *)0));
  t = (HANDLE)thread_handle;
  if((t == 0) || (t == LongToHandle(-1L))) {
    return (HANDLE)0;
  }
  return t;
}
