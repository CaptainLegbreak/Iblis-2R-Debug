// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D2B70;
struct Object_1442D2B70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int an0C[1];                            // 0x0C
};

// 0x00000001442D2B70
int sub_00000001442D2B70(Object_1442D2B70* pArg1, int nArg2, int nArg3)
{
    if (!(nArg2 >> 2))
    {
        pArg1 = (Object_1442D2B70*)((long long)pArg1 - (long long)nArg3 * 76);
        if (pArg1->n00 != 9)
            return pArg1->n04;
        nArg2 += 16;
    }
    return pArg1->an0C[nArg2 - 4];
}
