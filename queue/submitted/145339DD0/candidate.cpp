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

enum
{
    kDNSServiceErr_NoError = 0,
    kDNSServiceErr_Unknown = -65537,
    kDNSServiceErr_NoSuchName = -65538,
    kDNSServiceErr_NoMemory = -65539,
    kDNSServiceErr_BadParam = -65540,
    kDNSServiceErr_BadReference = -65541,
    kDNSServiceErr_BadState = -65542,
    kDNSServiceErr_BadFlags = -65543,
    kDNSServiceErr_Unsupported = -65544,
    kDNSServiceErr_NotInitialized = -65545,
    kDNSServiceErr_AlreadyRegistered = -65547,
    kDNSServiceErr_NameConflict = -65548,
    kDNSServiceErr_Invalid = -65549,
    kDNSServiceErr_Firewall = -65550,
    kDNSServiceErr_Incompatible = -65551,
    kDNSServiceErr_BadInterfaceIndex = -65552,
    kDNSServiceErr_Refused = -65553,
    kDNSServiceErr_NoSuchRecord = -65554,
    kDNSServiceErr_NoAuth = -65555,
    kDNSServiceErr_NoSuchKey = -65556,
    kDNSServiceErr_NATTraversal = -65557,
    kDNSServiceErr_DoubleNAT = -65558,
    kDNSServiceErr_BadTime = -65559,
    kDNSServiceErr_BadSig = -65560,
    kDNSServiceErr_BadKey = -65561,
    kDNSServiceErr_Transient = -65562,
    kDNSServiceErr_ServiceNotRunning = -65563,
    kDNSServiceErr_NATPortMappingUnsupported = -65564,
    kDNSServiceErr_NATPortMappingDisabled = -65565,
    kDNSServiceErr_NoRouter = -65566,
    kDNSServiceErr_PollingMode = -65567,
    kDNSServiceErr_Timeout = -65568
};
#pragma pack(push,4)
#pragma pack(pop)
extern int gDaemonErr;   // 0x000000014B89C1C4
void syslog( int priority, const char * message, ...);   // 0x00000001453398B0
// iblis: differs this is the library's own prototype

// 0x0000000145339DD0
int wait_for_daemon(SOCKET sock, int timeout) {
    if (!gDaemonErr)
    {
        struct timeval tv;
        fd_set set;
        (((fd_set *)(&set))->fd_count=0);
        do { u_int __i; for (__i = 0; __i < ((fd_set *)(&set))->fd_count; __i++) { if (((fd_set *)(&set))->fd_array[__i] == (sock)) { break; } } if (__i == ((fd_set *)(&set))->fd_count) { if (((fd_set *)(&set))->fd_count < 64) { ((fd_set *)(&set))->fd_array[__i] = (sock); ((fd_set *)(&set))->fd_count++; } } } while(0, 0);
        tv.tv_sec = timeout;
        tv.tv_usec = 0;
        if (!select((int)(sock + 1), &set, ((void *)0), ((void *)0), &tv))
        {
            syslog(5000, "dnssd_clientstub wait_for_daemon timed out");
            gDaemonErr = kDNSServiceErr_Timeout;
        }
    }
    return gDaemonErr;
}
