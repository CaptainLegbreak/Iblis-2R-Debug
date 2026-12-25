// iblis: lang:c
// lib/urlapi.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

typedef void *(*curl_malloc_callback)(size_t size);
typedef void (*curl_free_callback)(void *ptr);
typedef char *(*curl_strdup_callback)(const char *str);
extern curl_malloc_callback Curl_cmalloc;   // 0x0000000149ADA070
// iblis: differs this is the library's own prototype
extern curl_free_callback gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern curl_strdup_callback Curl_cstrdup;   // 0x0000000149ADA088
// iblis: differs this is the library's own prototype
size_t strlen_url(const char *url, _Bool relative);   // 0x00000001436CF440
// iblis: differs this is the library's own prototype
void strcpy_url(char *output, const char *url, _Bool relative);   // 0x00000001436CF550
// iblis: differs this is the library's own prototype
char* strstr(char const*, char const*);   // 0x0000000143A46000
char* strchr(char const*, int);   // 0x0000000143A467D0
char* strrchr(char const*, int);   // 0x0000000143A46A60

// 0x00000001436CF6F0
char *concat_url(const char *base, const char *relurl) {
  char *newest;
  char *protsep;
  char *pathsep;
  size_t newlen;
  _Bool host_changed = 0;
  const char *useurl = relurl;
  size_t urllen;
  char *url_clone = Curl_cstrdup(base);
  if(!url_clone)
    return ((void *)0);
  protsep = strstr(url_clone, "//");
  if(!protsep)
    protsep = url_clone;
  else
    protsep += 2;
  if('/' != relurl[0]) {
    int level = 0;
    pathsep = strchr(protsep, '?');
    if(pathsep)
      *pathsep = 0;
    if(useurl[0] != '?') {
      pathsep = strrchr(protsep, '/');
      if(pathsep)
        *pathsep = 0;
    }
    pathsep = strchr(protsep, '/');
    if(pathsep)
      protsep = pathsep + 1;
    else
      protsep = ((void *)0);
    if((useurl[0] == '.') && (useurl[1] == '/'))
      useurl += 2;
    while((useurl[0] == '.') &&
          (useurl[1] == '.') &&
          (useurl[2] == '/')) {
      level++;
      useurl += 3;
    }
    if(protsep) {
      while(level--) {
        pathsep = strrchr(protsep, '/');
        if(pathsep)
          *pathsep = 0;
        else {
          *protsep = 0;
          break;
        }
      }
    }
  }
  else {
    if(relurl[1] == '/') {
      *protsep = 0;
      useurl = &relurl[2];
      host_changed = 1;
    }
    else {
      pathsep = strchr(protsep, '/');
      if(pathsep) {
        char *sep = strchr(protsep, '?');
        if(sep && (sep < pathsep))
          pathsep = sep;
        *pathsep = 0;
      }
      else {
        pathsep = strchr(protsep, '?');
        if(pathsep)
          *pathsep = 0;
      }
    }
  }
  newlen = strlen_url(useurl, !host_changed);
  urllen = strlen(url_clone);
  newest = Curl_cmalloc(urllen + 1 + newlen + 1);
  if(!newest) {
    gpfn_00000001418A86E8(url_clone);
    return ((void *)0);
  }
  memcpy(newest, url_clone, urllen);
  if(('/' == useurl[0]) || (protsep && !*protsep) || ('?' == useurl[0]))
    ;
  else
    newest[urllen++]='/';
  strcpy_url(&newest[urllen], useurl, !host_changed);
  gpfn_00000001418A86E8(url_clone);
  return newest;
}
