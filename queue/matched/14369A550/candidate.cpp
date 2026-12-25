// iblis: lang:c
// lib/system_win32.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
#define WIN32_LEAN_AND_MEAN 1
#define NOMINMAX 1
#define _MBCS 1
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

typedef void *(*curl_malloc_callback)(size_t size);
typedef void (*curl_free_callback)(void *ptr);
extern curl_malloc_callback Curl_cmalloc;   // 0x0000000149ADA070
// iblis: differs this is the library's own prototype
extern curl_free_callback gpfn_00000001418A86E8;   // 0x0000000149ADA078
typedef HMODULE (__stdcall *LOADLIBRARYEX_FN)(LPCTSTR, HANDLE, DWORD);
unsigned char* __cdecl _mbspbrk(unsigned char const*, unsigned char const*);   // 0x0000000143B012FC

// 0x000000014369A550
HMODULE Curl_load_library(LPCTSTR filename) {
  HMODULE hModule = ((void *)0);
  LOADLIBRARYEX_FN pLoadLibraryEx = ((void *)0);
  HMODULE hKernel32 = GetModuleHandleA("kernel32");
  if(!hKernel32)
    return ((void *)0);
  pLoadLibraryEx =
    (LOADLIBRARYEX_FN)(void (*) (void))((GetProcAddress(hKernel32, "LoadLibraryExA")));
  if(_tcspbrk(filename, "\\/")) {
    hModule = pLoadLibraryEx ?
      pLoadLibraryEx(filename, ((void *)0), 0x00000008) :
      LoadLibraryA(filename);
  }
  else if(pLoadLibraryEx && GetProcAddress(hKernel32, "AddDllDirectory")) {
    hModule = pLoadLibraryEx(filename, ((void *)0), 0x00000800);
  }
  else {
    UINT systemdirlen = GetSystemDirectoryA(((void *)0), 0);
    if(systemdirlen) {
      size_t filenamelen = strlen(filename);
      TCHAR *path = Curl_cmalloc(sizeof(TCHAR) * (systemdirlen + 1 + filenamelen));
      if(path && GetSystemDirectoryA(path, systemdirlen)) {
        strcpy(path + strlen(path), "\\");
        strcpy(path + strlen(path), filename);
        hModule = pLoadLibraryEx ?
          pLoadLibraryEx(path, ((void *)0), 0x00000008) :
          LoadLibraryA(path);
      }
      gpfn_00000001418A86E8(path);
    }
  }
  return hModule;
}
