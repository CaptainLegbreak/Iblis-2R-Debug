// iblis: lang:c
// lib/strcase.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
#define WIN32_LEAN_AND_MEAN 1
#define NOMINMAX 1
#define SECURITY_WIN32 1
#define _WIN32_WINNT 0x0601
#define _CRT_SECURE_NO_WARNINGS
#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <assert.h>
#include <stdlib.h>

char Curl_raw_toupper(char in);   // 0x000000014369FCB0
// iblis: differs this is the library's own prototype

// 0x000000014369FCE0
void Curl_strntoupper(char *dest, const char *src, size_t n) {
  if(n < 1)
    return;
  do {
    *dest++ = Curl_raw_toupper(*src);
  } while(*src++ && --n);
}
