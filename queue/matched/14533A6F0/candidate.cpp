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

typedef UINT16 uint16_t;
typedef UINT32 uint32_t;
typedef INT32 int32_t;
typedef struct _DNSServiceRef_t *DNSServiceRef;
typedef struct _DNSRecordRef_t *DNSRecordRef;
struct sockaddr;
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
typedef uint32_t DNSServiceFlags;
typedef int32_t DNSServiceErrorType;
typedef void (__stdcall *DNSServiceRegisterRecordReply)
(
    DNSServiceRef sdRef,
    DNSRecordRef RecordRef,
    DNSServiceFlags flags,
    DNSServiceErrorType errorCode,
    void *context
);
char *win32_strerror(int inErrorCode);   // 0x000000014533CE70
// iblis: differs this is the library's own prototype
typedef enum
{
    request_op_none = 0,
    connection_request = 1,
    reg_record_request,
    remove_record_request,
    enumeration_request,
    reg_service_request,
    browse_request,
    resolve_request,
    query_request,
    reconfirm_record_request,
    add_record_request,
    update_record_request,
    setdomain_request,
    getproperty_request,
    port_mapping_request,
    addrinfo_request,
    send_bpf,
    release_request,
    cancel_request = 63
} request_op_t;
#pragma pack(push,4)
typedef union
{
    void *context;
    uint32_t u32[2];
} client_context_t;
typedef struct
{
    uint32_t version;
    uint32_t datalen;
    uint32_t ipc_flags;
    uint32_t op;
    client_context_t client_context;
    uint32_t reg_index;
} ipc_msg_hdr;
#pragma pack(pop)
void ConvertHeaderBytes(ipc_msg_hdr *hdr);   // 0x000000014533D3E0
// iblis: differs this is the library's own prototype
typedef UINT16 uint16_t;
typedef INT32 int32_t;
typedef UINT32 uint32_t;
void syslog( int priority, const char * message, ...);   // 0x00000001453398B0
// iblis: differs this is the library's own prototype
typedef struct
{
    ipc_msg_hdr ipc_hdr;
    DNSServiceFlags cb_flags;
    uint32_t cb_interface;
    DNSServiceErrorType cb_err;
} CallbackHeader;
typedef struct _DNSServiceRef_t DNSServiceOp;
typedef struct _DNSRecordRef_t DNSRecord;
typedef void (*ProcessReplyFn)(DNSServiceOp *const sdr, const CallbackHeader *const cbh, const char *msg, const char *const end);
struct _DNSServiceRef_t
{
    DNSServiceOp *next;
    DNSServiceOp *primary;
    SOCKET sockfd;
    SOCKET validator;
    client_context_t uid;
    uint32_t op;
    uint32_t max_index;
    uint32_t logcounter;
    int *moreptr;
    ProcessReplyFn ProcessReply;
    void *AppCallback;
    void *AppContext;
    DNSRecord *rec;
    void *kacontext;
};
struct _DNSRecordRef_t
{
    DNSRecord *recnext;
    void *AppContext;
    DNSServiceRegisterRecordReply AppCallback;
    DNSRecordRef recref;
    uint32_t record_index;
    client_context_t uid;
    DNSServiceOp *sdr;
};
int write_all(SOCKET sd, char *buf, size_t len);   // 0x0000000145339950
// iblis: differs this is the library's own prototype
int read_all(SOCKET sd, char *buf, int len);   // 0x0000000145339A60
// iblis: differs this is the library's own prototype
int wait_for_daemon(SOCKET sock, int timeout);   // 0x0000000145339DD0
void free(void*);   // 0x0000000143AB1430

// 0x000000014533A6F0
DNSServiceErrorType deliver_request(ipc_msg_hdr *hdr, DNSServiceOp *sdr) {
    uint32_t datalen = hdr->datalen;
    char *const data = (char *)hdr + sizeof(ipc_msg_hdr);
    SOCKET listenfd = (SOCKET)(~0), errsd = (SOCKET)(~0);
    DNSServiceErrorType err = kDNSServiceErr_Unknown;
    int MakeSeparateReturnSocket = 0;
    if (sdr->primary ||
        hdr->op == reg_record_request || hdr->op == add_record_request || hdr->op == update_record_request || hdr->op == remove_record_request)
        MakeSeparateReturnSocket = 1;
    if (!((((sdr)->sockfd) != (SOCKET)(~0)) && (((sdr)->sockfd ^ (sdr)->validator) == 0x12345678)))
    {
        syslog(5000, "dnssd_clientstub deliver_request: invalid DNSServiceRef %p %08X %08X", sdr, sdr->sockfd, sdr->validator);
        return kDNSServiceErr_BadReference;
    }
    if (!hdr) { syslog(5000, "dnssd_clientstub deliver_request: !hdr"); return kDNSServiceErr_Unknown; }
    if (MakeSeparateReturnSocket)
    {
        {
            union { uint16_t s; u_char b[2]; } port;
            struct sockaddr_in caddr;
            int len = (int) sizeof(caddr);
            listenfd = socket(2, 1, 0);
            if (!((listenfd) != (SOCKET)(~0))) do { syslog(5000, "dnssd_clientstub deliver_request: %s failed %d (%s)", ("TCP socket"), WSAGetLastError(), win32_strerror(WSAGetLastError())); goto cleanup; } while(0);
            caddr.sin_family = 2;
            caddr.sin_port = 0;
            caddr.sin_addr.S_un.S_addr = inet_addr("127.0.0.1");
            if (bind(listenfd, (struct sockaddr*) &caddr, sizeof(caddr)) < 0) do { syslog(5000, "dnssd_clientstub deliver_request: %s failed %d (%s)", ("TCP bind"), WSAGetLastError(), win32_strerror(WSAGetLastError())); goto cleanup; } while(0);
            if (getsockname(listenfd, (struct sockaddr*) &caddr, &len) < 0) do { syslog(5000, "dnssd_clientstub deliver_request: %s failed %d (%s)", ("TCP getsockname"), WSAGetLastError(), win32_strerror(WSAGetLastError())); goto cleanup; } while(0);
            if (listen(listenfd, 1) < 0) do { syslog(5000, "dnssd_clientstub deliver_request: %s failed %d (%s)", ("TCP listen"), WSAGetLastError(), win32_strerror(WSAGetLastError())); goto cleanup; } while(0);
            port.s = caddr.sin_port;
            data[0] = port.b[0];
            data[1] = port.b[1];
        }
    }
    ConvertHeaderBytes(hdr);
    if (write_all(sdr->sockfd, (char *)hdr, datalen + sizeof(ipc_msg_hdr)) < 0)
    {
        syslog(1000, "dnssd_clientstub deliver_request ERROR: write_all(%d, %lu bytes) failed",
               sdr->sockfd, (unsigned long)(datalen + sizeof(ipc_msg_hdr)));
        goto cleanup;
    }
    if (!MakeSeparateReturnSocket) errsd = sdr->sockfd;
    if (MakeSeparateReturnSocket || sdr->op == send_bpf)
    {
        struct sockaddr_in daddr;
        int len = sizeof(daddr);
        if ((err = wait_for_daemon(listenfd, 10)) != kDNSServiceErr_NoError) goto cleanup;
        errsd = accept(listenfd, (struct sockaddr *)&daddr, &len);
        if (!((errsd) != (SOCKET)(~0))) do { syslog(5000, "dnssd_clientstub deliver_request: %s failed %d (%s)", ("accept"), WSAGetLastError(), win32_strerror(WSAGetLastError())); goto cleanup; } while(0);
        closesocket(listenfd);
        listenfd = (SOCKET)(~0);
    }
    if (sdr->op == send_bpf)
        err = kDNSServiceErr_NoError;
    else if ((err = wait_for_daemon(errsd, 10)) == kDNSServiceErr_NoError)
    {
        if (read_all(errsd, (char*)&err, (int)sizeof(err)) < 0)
            err = kDNSServiceErr_ServiceNotRunning;
        else
            err = ntohl(err);
    }
cleanup:
    if (MakeSeparateReturnSocket)
    {
        if (((listenfd) != (SOCKET)(~0))) closesocket(listenfd);
        if (((errsd) != (SOCKET)(~0))) closesocket(errsd);
    }
    free(hdr);
    return err;
}
