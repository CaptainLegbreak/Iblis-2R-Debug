// iblis: lang:c
// lib/progress.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

typedef __int64 curl_off_t;
int curl_msnprintf(char *buffer, size_t maxlength, const char *format, ...);   // 0x000000014369C770

// 0x00000001436B7BF0
char *max5data(curl_off_t bytes, char *max5) {
  if(bytes < 100000i64)
    curl_msnprintf(max5, 6, "%5" "I64d", bytes);
  else if(bytes < 10000i64 * 1024i64)
    curl_msnprintf(max5, 6, "%4" "I64d" "k", bytes/1024i64);
  else if(bytes < 100i64 * (1024i64 * 1024i64))
    curl_msnprintf(max5, 6, "%2" "I64d" ".%0"
              "I64d" "M", bytes/(1024i64 * 1024i64),
              (bytes%(1024i64 * 1024i64)) / ((1024i64 * 1024i64)/10i64) );
  else if(bytes < 10000i64 * (1024i64 * 1024i64))
    curl_msnprintf(max5, 6, "%4" "I64d" "M", bytes/(1024i64 * 1024i64));
  else if(bytes < 100i64 * (1024i64 * (1024i64 * 1024i64)))
    curl_msnprintf(max5, 6, "%2" "I64d" ".%0"
              "I64d" "G", bytes/(1024i64 * (1024i64 * 1024i64)),
              (bytes%(1024i64 * (1024i64 * 1024i64))) / ((1024i64 * (1024i64 * 1024i64))/10i64) );
  else if(bytes < 10000i64 * (1024i64 * (1024i64 * 1024i64)))
    curl_msnprintf(max5, 6, "%4" "I64d" "G", bytes/(1024i64 * (1024i64 * 1024i64)));
  else if(bytes < 10000i64 * (1024i64 * (1024i64 * (1024i64 * 1024i64))))
    curl_msnprintf(max5, 6, "%4" "I64d" "T", bytes/(1024i64 * (1024i64 * (1024i64 * 1024i64))));
  else
    curl_msnprintf(max5, 6, "%4" "I64d" "P", bytes/(1024i64 * (1024i64 * (1024i64 * (1024i64 * 1024i64)))));
  return max5;
}
