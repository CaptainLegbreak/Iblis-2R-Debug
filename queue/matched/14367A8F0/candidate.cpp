// iblis: lang:c
// lib/cookie.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

typedef __int64 curl_off_t;
typedef void *(*curl_malloc_callback)(size_t size);
typedef void (*curl_free_callback)(void *ptr);
struct Cookie {
  struct Cookie *next;
  char *name;
  char *value;
  char *path;
  char *spath;
  char *domain;
  curl_off_t expires;
  char *expirestr;
  char *version;
  char *maxage;
  _Bool tailmatch;
  _Bool secure;
  _Bool livecookie;
  _Bool httponly;
  int creationtime;
  unsigned char prefix;
};
struct CookieInfo {
  struct Cookie *cookies[256];
  char *filename;
  long numcookies;
  _Bool running;
  _Bool newsession;
  int lastct;
};
struct hostname {
  char *rawalloc;
  char *encalloc;
  char *name;
  const char *dispname;
};
int Curl_strcasecompare(const char *first, const char *second);   // 0x000000014369FAA0
// iblis: differs this is the library's own prototype
extern curl_malloc_callback Curl_cmalloc;   // 0x0000000149ADA070
// iblis: differs this is the library's own prototype
extern curl_free_callback gpfn_00000001418A86E8;   // 0x0000000149ADA078
_Bool tailmatch(const char *cooke_domain, const char *hostname);   // 0x000000014367B4F0
// iblis: differs this is the library's own prototype
_Bool isip(const char *domain);   // 0x000000014367B5A0
// iblis: differs this is the library's own prototype
_Bool pathmatch(const char *cookie_path, const char *request_uri);   // 0x000000014367B5E0
// iblis: differs this is the library's own prototype
size_t cookiehash(const char * const domain);   // 0x000000014367B900
// iblis: differs this is the library's own prototype
void remove_expired(struct CookieInfo *cookies);   // 0x000000014367BAE0
// iblis: differs this is the library's own prototype
int cookie_sort(const void *p1, const void *p2);   // 0x000000014367BC60
// iblis: differs this is the library's own prototype
struct Cookie *dup_cookie(struct Cookie *src);   // 0x000000014367BF00
// iblis: differs this is the library's own prototype
void Curl_cookie_freelist(struct Cookie *co);   // 0x000000014367ABF0
// iblis: differs this is the library's own prototype
void qsort(void*, size_t, size_t, int (__cdecl*)(void const*, void const*));   // 0x0000000143AD9CF0

// 0x000000014367A8F0
struct Cookie *Curl_cookie_getlist(struct CookieInfo *c, const char *host, const char *path, _Bool secure) {
  struct Cookie *newco;
  struct Cookie *co;
  struct Cookie *mainco = ((void *)0);
  size_t matches = 0;
  _Bool is_ip;
  const size_t myhash = cookiehash(host);
  if(!c || !c->cookies[myhash])
    return ((void *)0);
  remove_expired(c);
  is_ip = isip(host);
  co = c->cookies[myhash];
  while(co) {
    if(co->secure?secure:1) {
      if(!co->domain ||
         (co->tailmatch && !is_ip && tailmatch(co->domain, host)) ||
         ((!co->tailmatch || is_ip) && Curl_strcasecompare(host,co->domain)) ) {
        if(!co->spath || pathmatch(co->spath, path) ) {
          newco = dup_cookie(co);
          if(newco) {
            newco->next = mainco;
            mainco = newco;
            matches++;
          }
          else
            goto fail;
        }
      }
    }
    co = co->next;
  }
  if(matches) {
    struct Cookie **array;
    size_t i;
    array = Curl_cmalloc(sizeof(struct Cookie *) * matches);
    if(!array)
      goto fail;
    co = mainco;
    for(i = 0; co; co = co->next)
      array[i++] = co;
    qsort(array, matches, sizeof(struct Cookie *), cookie_sort);
    mainco = array[0];
    for(i = 0; i<matches-1; i++)
      array[i]->next = array[i + 1];
    array[matches-1]->next = ((void *)0);
    gpfn_00000001418A86E8(array);
  }
  return mainco;
fail:
  Curl_cookie_freelist(mainco);
  return ((void *)0);
}
