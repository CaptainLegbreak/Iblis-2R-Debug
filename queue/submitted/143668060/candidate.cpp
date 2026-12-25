// iblis: lang:c
// lib/strerror.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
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

char* strncpy(char*, char const*, size_t);   // 0x0000000143AD1680

// 0x0000000143668060
const char * get_winsock_error (int err, char *buf, size_t len) {
  const char *p;
  if(!len)
    return ((void *)0);
  *buf = '\0';
  switch(err) {
  case 10004L:
    p = "Call interrupted";
    break;
  case 10009L:
    p = "Bad file";
    break;
  case 10013L:
    p = "Bad access";
    break;
  case 10014L:
    p = "Bad argument";
    break;
  case 10022L:
    p = "Invalid arguments";
    break;
  case 10024L:
    p = "Out of file descriptors";
    break;
  case 10035L:
    p = "Call would block";
    break;
  case 10036L:
  case 10037L:
    p = "Blocking call in progress";
    break;
  case 10038L:
    p = "Descriptor is not a socket";
    break;
  case 10039L:
    p = "Need destination address";
    break;
  case 10040L:
    p = "Bad message size";
    break;
  case 10041L:
    p = "Bad protocol";
    break;
  case 10042L:
    p = "Protocol option is unsupported";
    break;
  case 10043L:
    p = "Protocol is unsupported";
    break;
  case 10044L:
    p = "Socket is unsupported";
    break;
  case 10045L:
    p = "Operation not supported";
    break;
  case 10047L:
    p = "Address family not supported";
    break;
  case 10046L:
    p = "Protocol family not supported";
    break;
  case 10048L:
    p = "Address already in use";
    break;
  case 10049L:
    p = "Address not available";
    break;
  case 10050L:
    p = "Network down";
    break;
  case 10051L:
    p = "Network unreachable";
    break;
  case 10052L:
    p = "Network has been reset";
    break;
  case 10053L:
    p = "Connection was aborted";
    break;
  case 10054L:
    p = "Connection was reset";
    break;
  case 10055L:
    p = "No buffer space";
    break;
  case 10056L:
    p = "Socket is already connected";
    break;
  case 10057L:
    p = "Socket is not connected";
    break;
  case 10058L:
    p = "Socket has been shut down";
    break;
  case 10059L:
    p = "Too many references";
    break;
  case 10060L:
    p = "Timed out";
    break;
  case 10061L:
    p = "Connection refused";
    break;
  case 10062L:
    p = "Loop??";
    break;
  case 10063L:
    p = "Name too long";
    break;
  case 10064L:
    p = "Host down";
    break;
  case 10065L:
    p = "Host unreachable";
    break;
  case 10066L:
    p = "Not empty";
    break;
  case 10067L:
    p = "Process limit reached";
    break;
  case 10068L:
    p = "Too many users";
    break;
  case 10069L:
    p = "Bad quota";
    break;
  case 10070L:
    p = "Something is stale";
    break;
  case 10071L:
    p = "Remote error";
    break;
  case 10101L:
    p = "Disconnected";
    break;
  case 10091L:
    p = "Winsock library is not ready";
    break;
  case 10093L:
    p = "Winsock library not initialised";
    break;
  case 10092L:
    p = "Winsock version not supported";
    break;
  case 11001L:
    p = "Host not found";
    break;
  case 11002L:
    p = "Host not found, try again";
    break;
  case 11003L:
    p = "Unrecoverable error in call to nameserver";
    break;
  case 11004L:
    p = "No data record of requested type";
    break;
  default:
    return ((void *)0);
  }
  strncpy(buf, p, len);
  buf [len-1] = '\0';
  return buf;
}
