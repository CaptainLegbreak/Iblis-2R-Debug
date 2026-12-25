// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434290F0;
struct Object_1434290F0_1;
struct Object_1434290F0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void** p18;                             // 0x18
};
struct Object_1434290F0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void** p18;                             // 0x18
};

// 0x00000001434290F0
unsigned char sub_00000001434290F0(Object_1434290F0* pArg1, Object_1434290F0_1* pArg2)
{
    if (pArg1->n08 != pArg2->n08)
        return 0;
    for (int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        if (pArg1->p18[nLocal1] != pArg2->p18[nLocal1])
            return 0;
    }
    return 1;
}
