// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14329E5C0;
struct Object_14329E5C0_1;
struct Object_14329E5C0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};
struct Object_14329E5C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    Object_14329E5C0_1* p28;                // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

extern char g_0000000148195ED8[];   // 0x0000000148195ED8
extern char g_0000000148196098[];   // 0x0000000148196098
void* sub_000000014327EAD0(void*, void*);   // 0x000000014327EAD0

// 0x000000014329E5C0
void* sub_000000014329E5C0(Object_14329E5C0* pArg1, Object_14329E5C0_1* pArg2)
{
    sub_000000014327EAD0(pArg1, pArg2);
    pArg1->p00 = g_0000000148195ED8;
    pArg1->p20 = g_0000000148196098;
    pArg1->p28 = pArg2;
    pArg1->p30 = nullptr;
    pArg1->n38 = pArg1->p28->n28;
    pArg1->p40 = pArg1->p28->p30;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    return pArg1;
}
