// iblis: lang:c
// lib/urlapi.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
#define WIN32_LEAN_AND_MEAN 1
#define NOMINMAX 1
#define SECURITY_WIN32 1
#define _WIN32_WINNT 0x0601
#define _CRT_SECURE_NO_WARNINGS
#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <ws2tcpip.h>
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

typedef char *(*curl_strdup_callback)(const char *str);
typedef enum {
  CURLUE_OK,
  CURLUE_BAD_HANDLE,
  CURLUE_BAD_PARTPOINTER,
  CURLUE_MALFORMED_INPUT,
  CURLUE_BAD_PORT_NUMBER,
  CURLUE_UNSUPPORTED_SCHEME,
  CURLUE_URLDECODE,
  CURLUE_OUT_OF_MEMORY,
  CURLUE_USER_NOT_ALLOWED,
  CURLUE_UNKNOWN_PART,
  CURLUE_NO_SCHEME,
  CURLUE_NO_USER,
  CURLUE_NO_PASSWORD,
  CURLUE_NO_OPTIONS,
  CURLUE_NO_HOST,
  CURLUE_NO_PORT,
  CURLUE_NO_QUERY,
  CURLUE_NO_FRAGMENT
} CURLUcode;
int Curl_isdigit(int c);   // 0x00000001436D3ED0
struct hostname {
  char *rawalloc;
  char *encalloc;
  char *name;
  const char *dispname;
};
int curl_msnprintf(char *buffer, size_t maxlength, const char *format, ...);   // 0x000000014369C770
extern curl_strdup_callback Curl_cstrdup;   // 0x0000000149ADA088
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
int __cdecl sscanf(char const* const, char const* const, ...);   // 0x0000000140451140
// iblis: differs this is the library's own prototype
char* strchr(char const*, int);   // 0x0000000143A467D0
long strtol(char const*, char**, int);   // 0x0000000143AAF760
// iblis: differs this is the library's own prototype

// 0x00000001436CFD00
CURLUcode Curl_parse_port(struct Curl_URL *u, char *hostname, _Bool has_scheme) {
  char *portptr = ((void *)0);
  char endbracket;
  int len;
  if(1 == sscanf(hostname, "[%*45[0123456789abcdefABCDEF:.]%c%n",
                 &endbracket, &len)) {
    if(']' == endbracket)
      portptr = &hostname[len];
    else if('%' == endbracket) {
      int zonelen = len;
      if(1 == sscanf(hostname + zonelen, "%*[^]]%c%n", &endbracket, &len)) {
        if(']' != endbracket)
          return CURLUE_MALFORMED_INPUT;
        portptr = &hostname[--zonelen + len + 1];
      }
      else
        return CURLUE_MALFORMED_INPUT;
    }
    else
      return CURLUE_MALFORMED_INPUT;
    if(portptr && *portptr) {
      if(*portptr != ':')
        return CURLUE_MALFORMED_INPUT;
    }
    else
      portptr = ((void *)0);
  }
  else
    portptr = strchr(hostname, ':');
  if(portptr) {
    char *rest;
    long port;
    char portbuf[7];
    if(!portptr[1]) {
      *portptr = '\0';
      return has_scheme ? CURLUE_OK : CURLUE_BAD_PORT_NUMBER;
    }
    if(!(Curl_isdigit((int) ((unsigned char)portptr[1]))))
      return CURLUE_BAD_PORT_NUMBER;
    port = strtol(portptr + 1, &rest, 10);
    if((port <= 0) || (port > 0xffff))
      return CURLUE_BAD_PORT_NUMBER;
    if(rest[0])
      return CURLUE_BAD_PORT_NUMBER;
    *portptr++ = '\0';
    *rest = 0;
    curl_msnprintf(portbuf, sizeof(portbuf), "%ld", port);
    u->portnum = port;
    u->port = Curl_cstrdup(portbuf);
    if(!u->port)
      return CURLUE_OUT_OF_MEMORY;
  }
  return CURLUE_OK;
}
