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

typedef UINT32 uint32_t;
typedef INT32 int32_t;
typedef struct _DNSServiceRef_t *DNSServiceRef;
typedef struct _DNSRecordRef_t *DNSRecordRef;
struct sockaddr;
enum
{
    kDNSServiceFlagsMoreComing = 0x1,
    kDNSServiceFlagsAdd = 0x2,
    kDNSServiceFlagsDefault = 0x4,
    kDNSServiceFlagsNoAutoRename = 0x8,
    kDNSServiceFlagsShared = 0x10,
    kDNSServiceFlagsUnique = 0x20,
    kDNSServiceFlagsBrowseDomains = 0x40,
    kDNSServiceFlagsRegistrationDomains = 0x80,
    kDNSServiceFlagsLongLivedQuery = 0x100,
    kDNSServiceFlagsAllowRemoteQuery = 0x200,
    kDNSServiceFlagsForceMulticast = 0x400,
    kDNSServiceFlagsForce = 0x800,
    kDNSServiceFlagsReturnIntermediates = 0x1000,
    kDNSServiceFlagsNonBrowsable = 0x2000,
    kDNSServiceFlagsShareConnection = 0x4000,
    kDNSServiceFlagsSuppressUnusable = 0x8000,
    kDNSServiceFlagsTimeout = 0x10000,
    kDNSServiceFlagsIncludeP2P = 0x20000,
    kDNSServiceFlagsWakeOnResolve = 0x40000,
    kDNSServiceFlagsBackgroundTrafficClass = 0x80000,
    kDNSServiceFlagsIncludeAWDL = 0x100000
};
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
typedef INT32 int32_t;
typedef UINT32 uint32_t;
BOOL IsSystemServiceDisabled();   // 0x000000014533D5E0
extern int g_initWinsock;   // 0x000000014B89C1C8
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
void FreeDNSServiceOp(DNSServiceOp *x);   // 0x000000014533A070
// iblis: differs this is the library's own prototype
void* malloc(size_t);   // 0x0000000143AE6080

// 0x000000014533A1A0
DNSServiceErrorType ConnectToServer(DNSServiceRef *ref, DNSServiceFlags flags, uint32_t op, ProcessReplyFn ProcessReply, void *AppCallback, void *AppContext) {
    int NumTries = 0;
    struct sockaddr_in saddr;
    DNSServiceOp *sdr;
    if (!ref) { syslog(5000, "dnssd_clientstub DNSService operation with NULL DNSServiceRef"); return kDNSServiceErr_BadParam; }
    if (flags & kDNSServiceFlagsShareConnection)
    {
        if (!*ref)
        {
            syslog(5000, "dnssd_clientstub kDNSServiceFlagsShareConnection used with NULL DNSServiceRef");
            return kDNSServiceErr_BadParam;
        }
        if (!((((*ref)->sockfd) != (SOCKET)(~0)) && (((*ref)->sockfd ^ (*ref)->validator) == 0x12345678)) || (*ref)->op != connection_request || (*ref)->primary)
        {
            syslog(5000, "dnssd_clientstub kDNSServiceFlagsShareConnection used with invalid DNSServiceRef %p %08X %08X",
                   (*ref), (*ref)->sockfd, (*ref)->validator);
            *ref = ((void *)0);
            return kDNSServiceErr_BadReference;
        }
    }
    if (!g_initWinsock)
    {
        WSADATA wsaData;
        g_initWinsock = 1;
        if (WSAStartup(((WORD)(((BYTE)(((DWORD_PTR)(2)) & 0xff)) | ((WORD)((BYTE)(((DWORD_PTR)(2)) & 0xff))) << 8)), &wsaData) != 0) { *ref = ((void *)0); return kDNSServiceErr_ServiceNotRunning; }
    }
    if (IsSystemServiceDisabled()) NumTries = 4;
    sdr = malloc(sizeof(DNSServiceOp));
    if (!sdr) { syslog(5000, "dnssd_clientstub ConnectToServer: malloc failed"); *ref = ((void *)0); return kDNSServiceErr_NoMemory; }
    sdr->next = ((void *)0);
    sdr->primary = ((void *)0);
    sdr->sockfd = (SOCKET)(~0);
    sdr->validator = sdr->sockfd ^ 0x12345678;
    sdr->op = op;
    sdr->max_index = 0;
    sdr->logcounter = 0;
    sdr->moreptr = ((void *)0);
    sdr->uid.u32[0] = 0;
    sdr->uid.u32[1] = 0;
    sdr->ProcessReply = ProcessReply;
    sdr->AppCallback = AppCallback;
    sdr->AppContext = AppContext;
    sdr->rec = ((void *)0);
    sdr->kacontext = ((void *)0);
    if (flags & kDNSServiceFlagsShareConnection)
    {
        DNSServiceOp **p = &(*ref)->next;
        while (*p) p = &(*p)->next;
        *p = sdr;
        if (++(*ref)->uid.u32[0] == 0) ++(*ref)->uid.u32[1];
        sdr->primary = *ref;
        sdr->sockfd = (*ref)->sockfd;
        sdr->validator = (*ref)->validator;
        sdr->uid = (*ref)->uid;
    }
    else
    {
        *ref = ((void *)0);
        sdr->sockfd = socket(2, 1, 0);
        sdr->validator = sdr->sockfd ^ 0x12345678;
        if (!((sdr->sockfd) != (SOCKET)(~0)))
        {
            syslog(5000, "dnssd_clientstub ConnectToServer: socket failed %d %s", WSAGetLastError(), win32_strerror(WSAGetLastError()));
            FreeDNSServiceOp(sdr);
            return kDNSServiceErr_NoMemory;
        }
        saddr.sin_family = 2;
        saddr.sin_addr.S_un.S_addr = inet_addr("127.0.0.1");
        saddr.sin_port = htons(5354);
        while (1)
        {
            int err = connect(sdr->sockfd, (struct sockaddr *) &saddr, sizeof(saddr));
            if (!err) break;
            if (++NumTries < 4) Sleep((1) * 1000);
            else { closesocket(sdr->sockfd); FreeDNSServiceOp(sdr); return kDNSServiceErr_ServiceNotRunning; }
        }
    }
    *ref = sdr;
    return kDNSServiceErr_NoError;
}
