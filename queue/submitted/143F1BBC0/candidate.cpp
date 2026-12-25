// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x84];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0xDB];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    void* p1A8;                             // 0x1A8
    void* p1B0;                             // 0x1B0
    void* p1B8;                             // 0x1B8
    unsigned char n1C0;                     // 0x1C0
};

extern char g_00000001489BE7B8[];   // 0x00000001489BE7B8
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_0000000143F1BB70(void*);   // 0x0000000143F1BB70
void* sub_0000000143F1BD10(void*);   // 0x0000000143F1BD10

// 0x0000000143F1BBC0
void* sub_0000000143F1BBC0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BE7B8;
    sub_0000000143F1BD10(&pArg1->n168);
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    pArg1->p188 = nullptr;
    pArg1->p190 = nullptr;
    pArg1->p198 = nullptr;
    pArg1->p1A0 = nullptr;
    pArg1->p1A8 = nullptr;
    pArg1->p1B0 = nullptr;
    pArg1->p1B8 = nullptr;
    sub_0000000143F1BB70(&pArg1->n1C0);
    pArg1->n8C = 1;
    return pArg1;
}
