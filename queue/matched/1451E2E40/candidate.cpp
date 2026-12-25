// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451E2E40;
struct Object_1451E2E40_1;
struct Object_1451E2E40_2;
struct Object_1451E2E40_2
{
    void* _unk0x00[5];
};
struct Object_1451E2E40_1
{
    void* _unk0x00[5];
};
struct Object_1451E2E40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_000000014939C740;   // 0x000000014939C740
extern char g_000000014939C75F[];   // 0x000000014939C75F
extern char g_000000014939C767[];   // 0x000000014939C767
extern char g_000000014939C860[];   // 0x000000014939C860
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450BC890(void*, void*, void*, void*);   // 0x00000001450BC890
void* sub_00000001451E3730(void*);   // 0x00000001451E3730

// 0x00000001451E2E40
void* sub_00000001451E2E40(Object_1451E2E40* pArg1)
{
    sub_00000001451E3730(pArg1);
    pArg1->p00 = g_000000014939C860;
    void* pLocal1 = &pArg1->n08;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_000000014939C75F, (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_1451E2E40_1 tLocal4;
    Object_1451E2E40_1* pLocal5 = &tLocal4;
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = g_000000014939C740;
    void* pLocal9 = sub_00000001403353E0(pLocal5, (void const*)pLocal8, (unsigned long long)pLocal7);
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"Client.Aurora.DnsName", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_00000001450BC890(pLocal1, &tLocal10, pLocal9, &tLocal2);
    FreeBuffer(tLocal10);
    FreeBuffer(tLocal2);
    void* pLocal12 = &pArg1->n18;
    Buffer tLocal13;
    unsigned char nLocal14;
    sub_00000001403353E0(&tLocal13, (void const*)g_000000014939C767, (unsigned long long)sub_0000000140335370(&nLocal14));
    Object_1451E2E40_2 tLocal15;
    Object_1451E2E40_2* pLocal16 = &tLocal15;
    unsigned char nLocal17;
    void* pLocal18 = sub_00000001403353E0(pLocal16, (void const*)"?\?", (unsigned long long)sub_0000000140335370(&nLocal17));
    Buffer tLocal19;
    unsigned char nLocal20;
    sub_00000001403353E0(&tLocal19, (void const*)"Client.Aurora.Region", (unsigned long long)sub_0000000140335370(&nLocal20));
    sub_00000001450BC890(pLocal12, &tLocal19, pLocal18, &tLocal13);
    FreeBuffer(tLocal19);
    FreeBuffer(tLocal13);
    pArg1->n28 = 0;
    return pArg1;
}
