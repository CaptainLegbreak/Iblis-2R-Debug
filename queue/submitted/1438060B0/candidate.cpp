// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1438060B0)(void*, void*);
struct Object_1438060B0;
struct Object_1438060B0_1;
struct Object_1438060B0_1
{
    Object_1438060B0* p00;                  // 0x00
    char _unk0x08[0xC48];
    void* pC50;                             // 0xC50
    void* pC58;                             // 0xC58
    void* pC60;                             // 0xC60
};
struct Object_1438060B0
{
    char _unk0x00[0x30];
    Object_1438060B0_1* p30;                // 0x30
    char _unk0x38[0x8];
    Fn_1438060B0 p40;                       // 0x40
    void* p48;                              // 0x48
};

// 0x00000001438060B0
int sub_00000001438060B0(Object_1438060B0* pArg1)
{
    if (!pArg1)
        return -2;
    Object_1438060B0_1* pLocal1 = pArg1->p30;
    if (!pLocal1)
        return -2;
    if (pLocal1->p00 != pArg1)
        return -2;
    if (pLocal1->pC50)
        pArg1->p40(pArg1->p48, pLocal1->pC50);
    if (pLocal1->pC58)
        pArg1->p40(pArg1->p48, pLocal1->pC58);
    if (pLocal1->pC60)
        pArg1->p40(pArg1->p48, pLocal1->pC60);
    pArg1->p40(pArg1->p48, pArg1->p30);
    pArg1->p30 = nullptr;
    return 0;
}
