// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442BAB00)();
struct Object_1442BAB00;
struct Object_1442BAB00
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                    // 0x12C0
    char _unk0x12C1[0xBA7];
    int n1E68;                              // 0x1E68
    char _unk0x1E6C[0x197C];
    void* p37E8;                            // 0x37E8
    int n37F0;                              // 0x37F0
};

extern Fn_1442BAB00 g_000000014B8A1810;   // 0x000000014B8A1810
int sub_00000001443AAE20(void*, void*, void*);   // 0x00000001443AAE20

// 0x00000001442BAB00
int sub_00000001442BAB00(Object_1442BAB00* pArg1, void* pArg2, void** pArg3, void** pArg4, void* pArg5)
{
    int nLocal1 = -1;
    if (pArg1->n37F0 == 1)
        return nLocal1;
    if (pArg1->n1E68 == 0)
        return nLocal1;
    pArg1->n37F0 = 1;
    *pArg3 = pArg1->p37E8;
    *pArg4 = nullptr;
    nLocal1 = sub_00000001443AAE20(&pArg1->n12C0, pArg2, pArg5);
    g_000000014B8A1810();
    return nLocal1;
}
