// iblis: lang:c
// lib/system_win32.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

typedef unsigned int(__stdcall *IF_NAMETOINDEX_FN)(const char *);
extern IF_NAMETOINDEX_FN Curl_if_nametoindex;   // 0x000000014B07C068
// iblis: differs this is the library's own prototype
void Curl_sspi_global_cleanup(void);   // 0x00000001436D5D70
extern HMODULE s_hIpHlpApiDll;   // 0x000000014B07C070
// iblis: differs this is the library's own prototype

// 0x000000014369A4F0
void Curl_win32_cleanup(long init_flags) {
  if(s_hIpHlpApiDll) {
    FreeLibrary(s_hIpHlpApiDll);
    s_hIpHlpApiDll = ((void *)0);
    Curl_if_nametoindex = ((void *)0);
  }
  Curl_sspi_global_cleanup();
  if(init_flags & (1<<1)) {
    WSACleanup();
  }
}
