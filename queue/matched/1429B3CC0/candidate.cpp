// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429B3CC0;
struct Object_1429B3CC0_1;
struct Object_1429B3CC0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x7C];
    short n8C;                              // 0x8C
};
struct Object_1429B3CC0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x7C];
    short n8C;                              // 0x8C
};

// 0x00000001429B3CC0
int sub_00000001429B3CC0(Object_1429B3CC0** pArg1, Object_1429B3CC0_1** pArg2)
{
    Object_1429B3CC0* pLocal1 = *pArg1;
    Object_1429B3CC0_1* pLocal2 = *pArg2;
    int nLocal3 = (pLocal1->n0C & 0x4000000) - (pLocal2->n0C & 0x4000000);
    if (nLocal3 != 0)
        return nLocal3;
    int nLocal4 = (pLocal1->n0C & 0x2000000) - (pLocal2->n0C & 0x2000000);
    if (nLocal4 != 0)
        return nLocal4;
    return pLocal1->n8C - pLocal2->n8C;
}
