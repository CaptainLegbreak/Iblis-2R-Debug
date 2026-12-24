// Starting point from Iblis-2R, Release 0x1406CF9D0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void*, int, unsigned long long);
#pragma intrinsic(memset)
struct ProtoString_14132B2C0;
extern ProtoString_14132B2C0* g_0000000141CFBD30;
extern char g_0000000141661E40[];
struct String_1400357E0;
namespace google { namespace protobuf { namespace internal {
const String_1400357E0& GetEmptyString();   // 0x0000000143BCD9C0
} } }

struct sub_0000000143C15630_Msg
{
    const void* pVtbl;
    void* pMetadata;
    unsigned aHasBits[1];
    int nCachedSize;
    ProtoString_14132B2C0* p18;
    ProtoString_14132B2C0* p20;
    void* p28;
    ProtoString_14132B2C0* p30;
    void* p38;
    void* p40;
    ProtoString_14132B2C0* p48;
    void* p50;
};

// 0x0000000143C15630
sub_0000000143C15630_Msg* sub_0000000143C15630(sub_0000000143C15630_Msg* m)
{
    m->pVtbl = g_0000000141661E40;
    m->pMetadata = 0;
    ::google::protobuf::internal::GetEmptyString();
    ProtoString_14132B2C0* pEmpty = g_0000000141CFBD30;
    m->nCachedSize = 0;
    m->p18 = pEmpty;
    m->p20 = pEmpty;
    m->p30 = pEmpty;
    m->p48 = pEmpty;
    m->p28 = 0;
    m->p38 = 0;
    m->p40 = 0;
    m->p50 = 0;
    memset(m->aHasBits, 0, sizeof(m->aHasBits));
    return m;
}
