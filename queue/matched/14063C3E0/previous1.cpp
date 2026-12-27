// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14063C3E0)(int, void*, void*, void*, int, int, int);
struct Object_14063C3E0;
struct Object_14063C3E0_1;
struct Object_14063C3E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    Fn_14063C3E0 p18;                       // 0x18
    char _unk0x20[0x8];
    Object_14063C3E0_1* p28;                // 0x28
};
struct Object_14063C3E0
{
    char _unk0x00[0xE0];
    Object_14063C3E0_1* pE0;                // 0xE0
};

// 0x000000014063C3E0
int sub_000000014063C3E0(int nArg1, Object_14063C3E0* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg2)
        return 0;
    Object_14063C3E0* pLocal1 = pArg2;
    int nLocal2 = 0;
    Object_14063C3E0_1* pLocal3 = pLocal1->pE0;
    while (pLocal3)
    {
        Object_14063C3E0_1* pLocal4 = pLocal3->p28;
        if (pLocal3->n00 == nArg1)
            nLocal2 = pLocal3->p18(nArg1, pArg2, pArg3, pArg4, pLocal3->n0C, pLocal3->n10, pLocal3->n14);
        pLocal3 = pLocal4;
    }
    return nLocal2;
}
