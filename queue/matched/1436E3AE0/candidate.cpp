// iblis: lang:c
// lib/x509asn1.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

struct Curl_asn1Element {
  const char *header;
  const char *beg;
  const char *end;
  unsigned char class;
  unsigned char tag;
  _Bool constructed;
};

// 0x00000001436E3AE0
const char *getASN1Element(struct Curl_asn1Element *elem, const char *beg, const char *end) {
  unsigned char b;
  unsigned long len;
  struct Curl_asn1Element lelem;
  if(!beg || !end || beg >= end || !*beg ||
     (size_t)(end - beg) > ((size_t) 0x40000))
    return ((void *)0);
  elem->header = beg;
  b = (unsigned char) *beg++;
  elem->constructed = (b & 0x20) != 0;
  elem->class = (b >> 6) & 3;
  b &= 0x1F;
  if(b == 0x1F)
    return ((void *)0);
  elem->tag = b;
  if(beg >= end)
    return ((void *)0);
  b = (unsigned char) *beg++;
  if(!(b & 0x80))
    len = b;
  else if(!(b &= 0x7F)) {
    if(!elem->constructed)
      return ((void *)0);
    elem->beg = beg;
    while(beg < end && *beg) {
      beg = getASN1Element(&lelem, beg, end);
      if(!beg)
        return ((void *)0);
    }
    if(beg >= end)
      return ((void *)0);
    elem->end = beg;
    return beg + 1;
  }
  else if((unsigned)b > (size_t)(end - beg))
    return ((void *)0);
  else {
    len = 0;
    do {
      if(len & 0xFF000000L)
        return ((void *)0);
      len = (len << 8) | (unsigned char) *beg++;
    } while(--b);
  }
  if(len > (size_t)(end - beg))
    return ((void *)0);
  elem->beg = beg;
  elem->end = beg + len;
  return elem->end;
}
