// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D2B10;
struct Object_1442D2B10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int an08[1];                            // 0x08
    char _unk0x0C[0x40];
};

// 0x00000001442D2B10
int sub_00000001442D2B10(Object_1442D2B10* pArg1, int nArg2)
{
    if (!(nArg2 & 3))
    {
        --pArg1;
        if (pArg1->n00 != 9)
            return pArg1->n04;
        nArg2 += 4;
    }
    return pArg1->an08[nArg2];
}
