// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143475990;
struct Object_143475990
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};

extern char g_00000001481EF7C0[];   // 0x00000001481EF7C0
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void* sub_0000000143475990(Object_143475990*);   // 0x0000000143475990

// 0x0000000143476960
void* sub_0000000143476960(Object_143475990* pArg1, void* pArg2)
{
    sub_0000000143475990(pArg1);
    pArg1->p00 = g_00000001481EF7C0;
    void* pLocal1 = &pArg1->n10;
    sub_00000001433DA1C0(pLocal1, pArg2);
    pArg1->n50 = 0;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    return pArg1;
}
