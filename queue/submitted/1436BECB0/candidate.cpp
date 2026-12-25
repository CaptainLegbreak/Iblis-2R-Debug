// iblis: lang:c
// lib/curl_addrinfo.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

typedef int curl_socklen_t;
typedef void *(*curl_malloc_callback)(size_t size);
struct Curl_addrinfo {
  int ai_flags;
  int ai_family;
  int ai_socktype;
  int ai_protocol;
  curl_socklen_t ai_addrlen;
  char *ai_canonname;
  struct sockaddr *ai_addr;
  struct Curl_addrinfo *ai_next;
};
extern curl_malloc_callback Curl_cmalloc;   // 0x0000000149ADA070
// iblis: differs this is the library's own prototype
void Curl_freeaddrinfo(struct Curl_addrinfo *cahead);   // 0x00000001436BEC60
// iblis: differs this is the library's own prototype

// 0x00000001436BECB0
int Curl_getaddrinfo_ex(const char *nodename, const char *servname, const struct addrinfo *hints, struct Curl_addrinfo **result) {
  const struct addrinfo *ai;
  struct addrinfo *aihead;
  struct Curl_addrinfo *cafirst = ((void *)0);
  struct Curl_addrinfo *calast = ((void *)0);
  struct Curl_addrinfo *ca;
  size_t ss_size;
  int error;
  *result = ((void *)0);
  error = getaddrinfo(nodename, servname, hints, &aihead);
  if(error)
    return error;
  for(ai = aihead; ai != ((void *)0); ai = ai->ai_next) {
    size_t namelen = ai->ai_canonname ? strlen(ai->ai_canonname) + 1 : 0;
    if(ai->ai_family == 2)
      ss_size = sizeof(struct sockaddr_in);
    else
      continue;
    if((ai->ai_addr == ((void *)0)) || !(ai->ai_addrlen > 0))
      continue;
    if((size_t)ai->ai_addrlen < ss_size)
      continue;
    ca = Curl_cmalloc(sizeof(struct Curl_addrinfo) + ss_size + namelen);
    if(!ca) {
      error = (8L);
      break;
    }
    ca->ai_flags = ai->ai_flags;
    ca->ai_family = ai->ai_family;
    ca->ai_socktype = ai->ai_socktype;
    ca->ai_protocol = ai->ai_protocol;
    ca->ai_addrlen = (curl_socklen_t)ss_size;
    ca->ai_addr = ((void *)0);
    ca->ai_canonname = ((void *)0);
    ca->ai_next = ((void *)0);
    ca->ai_addr = (void *)((char *)ca + sizeof(struct Curl_addrinfo));
    memcpy(ca->ai_addr, ai->ai_addr, ss_size);
    if(namelen) {
      ca->ai_canonname = (void *)((char *)ca->ai_addr + ss_size);
      memcpy(ca->ai_canonname, ai->ai_canonname, namelen);
    }
    if(!cafirst)
      cafirst = ca;
    if(calast)
      calast->ai_next = ca;
    calast = ca;
  }
  if(aihead)
    freeaddrinfo(aihead);
  if(error) {
    Curl_freeaddrinfo(cafirst);
    cafirst = ((void *)0);
  }
  else if(!cafirst) {
    error = 11001L;
    (WSASetLastError((int)(error)));
  }
  *result = cafirst;
  return error;
}
