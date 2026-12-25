// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436A2110)(void*, int, void*);
struct Object_1436A2110;
struct Object_1436A2110_1;
struct Object_1436A2110_1
{
    char _unk0x00[0xE8];
    Object_1436A2110* pE8;                  // 0xE8
};
struct Object_1436A2110
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Fn_1436A2110 p18;                       // 0x18
    void* p20;                              // 0x20
};

// 0x00000001436A2110
int sub_00000001436A2110(Object_1436A2110_1* pArg1, int nArg2)
{
    Object_1436A2110* pLocal1 = pArg1->pE8;
    if (!pLocal1)
        return 3;
    if (pLocal1->n04 & 1 << nArg2 && pLocal1->p18)
        pLocal1->p18(pArg1, nArg2, pLocal1->p20);
    return 0;
}
