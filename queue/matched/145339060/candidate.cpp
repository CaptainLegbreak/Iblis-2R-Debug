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
void put_uint32(const uint32_t l, char **ptr);   // 0x000000014533CF40
// iblis: differs this is the library's own prototype
void put_uint16(uint16_t s, char **ptr);   // 0x000000014533D0B0
// iblis: differs this is the library's own prototype
int put_string(const char *str, char **ptr);   // 0x000000014533D1B0
// iblis: differs this is the library's own prototype
void put_rdata(const int rdlen, const unsigned char *rdata, char **ptr);   // 0x000000014533D310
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
ipc_msg_hdr *create_hdr(uint32_t op, size_t *len, char **data_start, int SeparateReturnSocket, DNSServiceOp *ref);   // 0x0000000145339EF0
// iblis: differs this is the library's own prototype
DNSServiceErrorType deliver_request(ipc_msg_hdr *hdr, DNSServiceOp *sdr);   // 0x000000014533A6F0
// iblis: differs this is the library's own prototype
int includeP2PWithIndexAny();   // 0x000000014533AE50
void* malloc(size_t);   // 0x0000000143AE6080
void free(void*);   // 0x0000000143AB1430

// 0x0000000145339060
DNSServiceErrorType __stdcall DNSServiceRegisterRecord ( DNSServiceRef sdRef, DNSRecordRef *RecordRef, DNSServiceFlags flags, uint32_t interfaceIndex, const char *fullname, uint16_t rrtype, uint16_t rrclass, uint16_t rdlen, const void *rdata, uint32_t ttl, DNSServiceRegisterRecordReply callBack, void *context ) {
    char *ptr;
    size_t len;
    ipc_msg_hdr *hdr = ((void *)0);
    DNSRecordRef rref = ((void *)0);
    DNSRecord **p;
    int f1 = (flags & kDNSServiceFlagsShared) != 0;
    int f2 = (flags & kDNSServiceFlagsUnique) != 0;
    if (f1 + f2 != 1) return kDNSServiceErr_BadParam;
    if ((interfaceIndex == 0) && includeP2PWithIndexAny())
        flags |= kDNSServiceFlagsIncludeP2P;
    if (!sdRef) { syslog(5000, "dnssd_clientstub DNSServiceRegisterRecord called with NULL DNSServiceRef"); return kDNSServiceErr_BadParam; }
    if (!((((sdRef)->sockfd) != (SOCKET)(~0)) && (((sdRef)->sockfd ^ (sdRef)->validator) == 0x12345678)))
    {
        syslog(5000, "dnssd_clientstub DNSServiceRegisterRecord called with invalid DNSServiceRef %p %08X %08X", sdRef, sdRef->sockfd, sdRef->validator);
        return kDNSServiceErr_BadReference;
    }
    if (sdRef->op != connection_request)
    {
        syslog(5000, "dnssd_clientstub DNSServiceRegisterRecord called with non-DNSServiceCreateConnection DNSServiceRef %p %d", sdRef, sdRef->op);
        return kDNSServiceErr_BadReference;
    }
    *RecordRef = ((void *)0);
    len = sizeof(DNSServiceFlags);
    len += 2 * sizeof(uint32_t);
    len += 3 * sizeof(uint16_t);
    len += strlen(fullname) + 1;
    len += rdlen;
    if (++sdRef->uid.u32[0] == 0)
        ++sdRef->uid.u32[1];
    hdr = create_hdr(reg_record_request, &len, &ptr, 1, sdRef);
    if (!hdr) return kDNSServiceErr_NoMemory;
    put_uint32(flags, &ptr);
    put_uint32(interfaceIndex, &ptr);
    put_string(fullname, &ptr);
    put_uint16(rrtype, &ptr);
    put_uint16(rrclass, &ptr);
    put_uint16(rdlen, &ptr);
    put_rdata(rdlen, rdata, &ptr);
    put_uint32(ttl, &ptr);
    rref = malloc(sizeof(DNSRecord));
    if (!rref) { free(hdr); return kDNSServiceErr_NoMemory; }
    rref->AppContext = context;
    rref->AppCallback = callBack;
    rref->record_index = sdRef->max_index++;
    rref->sdr = sdRef;
    rref->recnext = ((void *)0);
    *RecordRef = rref;
    rref->uid = sdRef->uid;
    hdr->reg_index = rref->record_index;
    p = &(sdRef)->rec;
    while (*p) p = &(*p)->recnext;
    *p = rref;
    return deliver_request(hdr, sdRef);
}
