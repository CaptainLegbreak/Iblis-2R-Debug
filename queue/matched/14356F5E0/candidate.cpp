// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14356F5E0;
struct Object_14356F5E0_1;
struct Object_14356F5E0_1
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};
struct Object_14356F5E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_14356F5E0_1* p10;                // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x47];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x3F];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x10];
    void* pF0;                              // 0xF0
};

extern char g_000000014821AF68[];   // 0x000000014821AF68
void sub_0000000143531190(void*);   // 0x0000000143531190
void sub_0000000143549360(void*);   // 0x0000000143549360
int sub_000000014354EC10(void*, void*);   // 0x000000014354EC10
void sub_0000000143573590(void*);   // 0x0000000143573590

// 0x000000014356F5E0
void sub_000000014356F5E0(Object_14356F5E0* pArg1)
{
    pArg1->p00 = g_000000014821AF68;
    if (pArg1->pD8)
    {
        sub_000000014354EC10(&pArg1->p10->n890, pArg1->pD8);
        pArg1->pD8 = nullptr;
    }
    if (pArg1->pF0)
    {
        sub_000000014354EC10(&pArg1->p10->n890, pArg1->pF0);
        pArg1->pF0 = nullptr;
    }
    sub_0000000143573590(&pArg1->n98);
    sub_0000000143531190(&pArg1->n50);
    sub_0000000143549360(pArg1);
}
