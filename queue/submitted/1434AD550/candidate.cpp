// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AD550;
struct Object_1434AD550
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3F];
    int n98;                                // 0x98
};

extern char g_00000001481F6278[];   // 0x00000001481F6278
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void* sub_000000014347ABC0(void*, int);   // 0x000000014347ABC0

// 0x00000001434AD550
void* sub_00000001434AD550(Object_1434AD550* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    sub_000000014347ABC0(pArg1, nArg5);
    pArg1->p00 = g_00000001481F6278;
    pArg1->p50 = pArg2;
    void* pLocal1 = &pArg1->n58;
    sub_00000001433DA1C0(pLocal1, pArg3);
    pArg1->n98 = nArg4;
    return pArg1;
}
