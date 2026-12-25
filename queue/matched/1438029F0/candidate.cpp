// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438029F0;
struct Object_1438029F0_1;
struct Object_1438029F0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
struct Object_1438029F0
{
    char _unk0x00[0xBC];
    Object_1438029F0_1 atBC[1];             // 0xBC
};

// 0x00000001438029F0
int sub_00000001438029F0(Object_1438029F0* pArg1)
{
    unsigned int nLocal1 = 0xF3FFC07F;
    int nLocal2 = 0;
    for (; nLocal2 <= 31; ++nLocal2, nLocal1 >>= 1)
    {
        if (nLocal1 & 1 && pArg1->atBC[nLocal2].n00)
            return 0;
    }
    if (pArg1->atBC[9].n00 || pArg1->atBC[10].n00 || pArg1->atBC[13].n00)
        return 1;
    nLocal2 = 32;
    for (; nLocal2 < 256; ++nLocal2)
    {
        if (pArg1->atBC[nLocal2].n00)
            return 1;
    }
    return 0;
}
