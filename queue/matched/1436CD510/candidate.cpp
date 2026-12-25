// iblis: lang:c
// lib/urlapi.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

typedef char *(*curl_strdup_callback)(const char *str);
typedef void *(*curl_calloc_callback)(size_t nmemb, size_t size);
typedef struct Curl_URL CURLU;
extern curl_strdup_callback Curl_cstrdup;   // 0x0000000149ADA088
// iblis: differs this is the library's own prototype
extern curl_calloc_callback Curl_ccalloc;   // 0x0000000149ADA090
// iblis: differs this is the library's own prototype
struct Curl_URL {
  char *scheme;
  char *user;
  char *password;
  char *options;
  char *host;
  char *zoneid;
  char *port;
  char *path;
  char *query;
  char *fragment;
  char *scratch;
  char *temppath;
  long portnum;
};
void curl_url_cleanup(CURLU *u);   // 0x00000001436CD4D0
// iblis: differs this is the library's own prototype

// 0x00000001436CD510
CURLU *curl_url_dup(CURLU *in) {
  struct Curl_URL *u = Curl_ccalloc(sizeof(struct Curl_URL), 1);
  if(u) {
    do { if(in->scheme) { u->scheme = Curl_cstrdup(in->scheme); if(!u->scheme) goto fail; } } while(0);
    do { if(in->user) { u->user = Curl_cstrdup(in->user); if(!u->user) goto fail; } } while(0);
    do { if(in->password) { u->password = Curl_cstrdup(in->password); if(!u->password) goto fail; } } while(0);
    do { if(in->options) { u->options = Curl_cstrdup(in->options); if(!u->options) goto fail; } } while(0);
    do { if(in->host) { u->host = Curl_cstrdup(in->host); if(!u->host) goto fail; } } while(0);
    do { if(in->port) { u->port = Curl_cstrdup(in->port); if(!u->port) goto fail; } } while(0);
    do { if(in->path) { u->path = Curl_cstrdup(in->path); if(!u->path) goto fail; } } while(0);
    do { if(in->query) { u->query = Curl_cstrdup(in->query); if(!u->query) goto fail; } } while(0);
    do { if(in->fragment) { u->fragment = Curl_cstrdup(in->fragment); if(!u->fragment) goto fail; } } while(0);
    u->portnum = in->portnum;
  }
  return u;
  fail:
  curl_url_cleanup(u);
  return ((void *)0);
}
