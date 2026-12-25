// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436A2080)(void*, int, int, void*);
struct Object_1436A2080;
struct Object_1436A2080_1;
struct Object_1436A2080_1
{
    char _unk0x00[0xE8];
    Object_1436A2080* pE8;                  // 0xE8
};
struct Object_1436A2080
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Fn_1436A2080 p10;                       // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

// 0x00000001436A2080
int sub_00000001436A2080(Object_1436A2080_1* pArg1, int nArg2, int nArg3)
{
    Object_1436A2080* pLocal1 = pArg1->pE8;
    if (!pLocal1)
        return 3;
    if (pLocal1->n04 & 1 << nArg2 && pLocal1->p10)
        pLocal1->p10(pArg1, nArg2, nArg3, pLocal1->p20);
    return 0;
}
