// Starting point from Iblis-2R, Release 0x141113010 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void*, int, unsigned long long);
#pragma intrinsic(memset)
struct ProtoString_14132B2C0;
extern ProtoString_14132B2C0* g_0000000141CFBD30;
extern char g_00000001416DF830[];
struct String_1400357E0;
namespace google { namespace protobuf { namespace internal {
const String_1400357E0& GetEmptyString();   // 0x0000000143BCD9C0
} } }

struct sub_0000000144BBAFB0_Msg
{
    const void* pVtbl;
    void* pMetadata;
    unsigned aHasBits[1];
    int nCachedSize;
    void* p18;
    void* p20;
    ProtoString_14132B2C0* pA;
    ProtoString_14132B2C0* pB;
    ProtoString_14132B2C0* pC;
    ProtoString_14132B2C0* pD;
    void* p48;
    void* p50;
    bool b58;
};

// 0x0000000144BBAFB0
sub_0000000144BBAFB0_Msg* sub_0000000144BBAFB0(sub_0000000144BBAFB0_Msg* m)
{
    m->pVtbl = g_00000001416DF830;
    m->pMetadata = 0;
    ::google::protobuf::internal::GetEmptyString();
    ProtoString_14132B2C0* pEmpty = g_0000000141CFBD30;
    m->nCachedSize = 0;
    m->pA = pEmpty;
    m->pB = pEmpty;
    m->pC = pEmpty;
    m->pD = pEmpty;
    m->b58 = false;
    m->p18 = 0;
    m->p20 = 0;
    m->p48 = 0;
    m->p50 = 0;
    memset(m->aHasBits, 0, sizeof(m->aHasBits));
    return m;
}
