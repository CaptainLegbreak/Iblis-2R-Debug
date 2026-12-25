// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14329D970;
struct Object_14329D970_1;
struct Object_14329D970_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};
struct Object_14329D970
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    Object_14329D970_1* p28;                // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
};

extern char g_0000000148195E38[];   // 0x0000000148195E38
extern char g_0000000148195E48[];   // 0x0000000148195E48
void* sub_000000014327EA60(void*, void*);   // 0x000000014327EA60

// 0x000000014329D970
void* sub_000000014329D970(Object_14329D970* pArg1, Object_14329D970_1* pArg2)
{
    sub_000000014327EA60(pArg1, pArg2);
    pArg1->p00 = g_0000000148195E38;
    pArg1->p20 = g_0000000148195E48;
    pArg1->p28 = pArg2;
    pArg1->p30 = nullptr;
    pArg1->n38 = pArg1->p28->n28;
    pArg1->p40 = pArg1->p28->p30;
    return pArg1;
}
