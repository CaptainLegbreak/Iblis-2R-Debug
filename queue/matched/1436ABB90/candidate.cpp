// iblis: lang:c
// lib/splay.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

struct curltime {
  time_t tv_sec;
  int tv_usec;
};
struct Curl_tree {
  struct Curl_tree *smaller;
  struct Curl_tree *larger;
  struct Curl_tree *samen;
  struct Curl_tree *samep;
  struct curltime key;
  void *payload;
};
struct Curl_tree *Curl_splay(struct curltime i, struct Curl_tree *t);   // 0x00000001436AB440
// iblis: differs this is the library's own prototype

// 0x00000001436ABB90
struct Curl_tree *Curl_splaygetbest(struct curltime i, struct Curl_tree *t, struct Curl_tree **removed) {
  static struct curltime tv_zero = {0, 0};
  struct Curl_tree *x;
  if(!t) {
    *removed = ((void *)0);
    return ((void *)0);
  }
  t = Curl_splay(tv_zero, t);
  if(( (((i).tv_sec) < ((t->key).tv_sec)) ? -1 : ( (((i).tv_sec) > ((t->key).tv_sec)) ? 1 : ( (((i).tv_usec) < ((t->key).tv_usec)) ? -1 : ( (((i).tv_usec) > ((t->key).tv_usec)) ? 1 : 0)))) < 0) {
    *removed = ((void *)0);
    return t;
  }
  x = t->samen;
  if(x != t) {
    x->key = t->key;
    x->larger = t->larger;
    x->smaller = t->smaller;
    x->samep = t->samep;
    t->samep->samen = x;
    *removed = t;
    return x;
  }
  x = t->larger;
  *removed = t;
  return x;
}
