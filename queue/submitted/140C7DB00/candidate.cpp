// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C7DB00;
struct Object_140C7DB00
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
};

// 0x0000000140C7DB00
int sub_0000000140C7DB00(void* pArg1, void* pArg2, Object_140C7DB00* pArg3, int nArg4)
{
    int nLocal1 = nArg4 - pArg3->n04;
    if (nLocal1 == 0)
        return 0;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal1 > 8)
    {
        pArg3->n0C = 0;
        pArg3->n04 = nArg4;
        return 1;
    }
    ++pArg3->n0C;
    if (pArg3->n0C > 6)
    {
        pArg3->n0C = 0;
        pArg3->n04 = nArg4;
        return 1;
    }
    return 0;
}
