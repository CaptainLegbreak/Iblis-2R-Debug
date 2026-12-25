// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DA3E0;
struct Object_1403DA3E0_1;
struct Object_1403DA3E0_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    unsigned long long nD00;                // 0xD00
};
struct Object_1403DA3E0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    unsigned long long nD00;                // 0xD00
};

// 0x00000001403DA3E0
int sub_00000001403DA3E0(Object_1403DA3E0* pArg1, Object_1403DA3E0_1* pArg2)
{
    if (pArg1->nD00 != pArg2->nD00)
        return pArg1->nD00 < pArg2->nD00 ? -1 : 1;
    unsigned long long nLocal1 = pArg1->nD00;
    while (nLocal1-- > 0)
    {
        if (pArg1->ap00[nLocal1] != pArg2->ap00[nLocal1])
            return pArg1->ap00[nLocal1] < pArg2->ap00[nLocal1] ? -1 : 1;
    }
    return 0;
}
