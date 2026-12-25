// iblis: lang:c
// mDNSShared/dnssd_clientstub.c of Apple's mDNSResponder (BSD 3-clause, Copyright Apple Inc.), preprocessed and cut to what the function needs.
#define WIN32_LEAN_AND_MEAN 1
#define _WINSOCK_DEPRECATED_NO_WARNINGS 1
#define _CRT_SECURE_NO_WARNINGS
#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <errno.h>
#include <stdlib.h>
#include <windows.h>
#include <winsock2.h>
#include <ws2tcpip.h>
#include <stdio.h>

#pragma pack(push,4)
#pragma pack(pop)
void syslog( int priority, const char * message, ...);   // 0x00000001453398B0
// iblis: differs this is the library's own prototype
void* calloc(size_t, size_t);   // 0x0000000143AFF980
// iblis: differs this is the library's own prototype
void free(void*);   // 0x0000000143AB1430

// 0x0000000145339C20
int more_bytes(SOCKET sd) {
    struct timeval tv = { 0, 0 };
    fd_set readfds;
    fd_set *fs;
    int ret;
    if (sd < 64)
    {
        fs = &readfds;
        (((fd_set *)(fs))->fd_count=0);
    }
    else
    {
        int nfdbits = sizeof (int) * 8;
        int nints = (sd/nfdbits) + 1;
        fs = (fd_set *)calloc(nints, sizeof(int));
        if (fs == ((void *)0)) { syslog(5000, "dnssd_clientstub more_bytes: malloc failed"); return 0; }
    }
    do { u_int __i; for (__i = 0; __i < ((fd_set *)(fs))->fd_count; __i++) { if (((fd_set *)(fs))->fd_array[__i] == (sd)) { break; } } if (__i == ((fd_set *)(fs))->fd_count) { if (((fd_set *)(fs))->fd_count < 64) { ((fd_set *)(fs))->fd_array[__i] = (sd); ((fd_set *)(fs))->fd_count++; } } } while(0, 0);
    ret = select((int)sd+1, fs, (fd_set*)((void *)0), (fd_set*)((void *)0), &tv);
    if (fs != &readfds) free(fs);
    return (ret > 0);
}
